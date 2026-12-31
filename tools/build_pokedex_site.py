#!/usr/bin/env python3
"""Build the Pages Pokédex from a curated presentation snapshot plus live source.

Requires lxml. Stats, EV yields, evolutions, learnsets, trainer teams, wild data and species
front art are refreshed from source. Curated map art and scripted item/shop
locations are retained from the snapshot; review those when scripts change.
Unknown regional species fail the build so additions cannot silently disappear.
"""
from pathlib import Path
from lxml import html,etree
from pokedex_sprites import install_front_sprites
from pokedex_ui import install_pokedex_ui
import argparse,gzip,re,json,collections,copy,base64,hashlib,os,shutil
parser=argparse.ArgumentParser();parser.add_argument('--output',default='_site');args=parser.parse_args()
r=Path(__file__).resolve().parents[1];out=Path(args.output).resolve()
if out==r or r in out.parents and out.name in ['src','tools','web','docs']:raise SystemExit('Unsafe output directory')
out.mkdir(parents=True,exist_ok=True)
doc=html.fromstring(gzip.decompress((r/'web/pokedex.snapshot.html.gz').read_bytes()));E=etree.SubElement
w=json.loads((r/'src/data/wild_encounters.json').read_text())
info={};alias={}
for p in (r/'src/data/pokemon/species_info').glob('*families.h'):
 for m in re.finditer(r'\[SPECIES_(\w+)\]\s*=\s*\{(.*?)(?=\n\s*\[SPECIES_|\Z)',p.read_text(),re.S):
  n=re.search(r'\.speciesName\s*=\s*_\("([^"]+)"',m[2]);info[m[1]]=n[1] if n else m[1]
  if n:alias.setdefault(n[1].upper(),m[1])
def name(t):return info.get(t.removeprefix('SPECIES_'),t.replace('_',' ').title())
def title(t):return t.removeprefix('ABILITY_').removeprefix('MOVE_').replace('_',' ').title()
def clear(n):
 for x in list(n):n.remove(x)
 n.text=''
party=(r/'src/data/trainers.party').read_text();teams={}
for m in re.finditer(r'^=== (TRAINER_\w+) ===\n(.*?)(?=^=== |\Z)',party,re.M|re.S):
 team=[]
 for x in re.finditer(r'^([^\n]+)\nLevel: (\d+)(.*?)(?=\n\n|\Z)',m[2],re.M|re.S):
  token=x[1].split(' @ ')[0];b=x[3]
  def field(k,default):
   match=re.search(r'^'+k+': (.*)',b,re.M);return match[1] if match else default
  team.append([name(token),x[2],title(x[1].split(' @ ')[1].removeprefix('ITEM_')) if ' @ ' in x[1] else '—',title(field('Ability','Species default')),field('Nature','Hardy'),field('EVs','0 HP / 0 Atk / 0 Def / 0 SpA / 0 SpD / 0 Spe'),field('IVs','0 HP / 0 Atk / 0 Def / 0 SpA / 0 SpD / 0 Spe'),', '.join(title(t) for t in re.findall(r'^- (.*)',b,re.M)) or 'Level-up defaults'])
 teams[m[1]]=team
for t in doc.xpath('//*[@data-trainer]'):
 team=teams.get(t.get('data-trainer'));bodies=t.xpath('./div/table/tbody')
 if not team or not bodies:continue
 tbody=bodies[0];clear(tbody)
 for mon in team:
  tr=E(tbody,'tr')
  for txt in mon:E(tr,'td').text=txt
 sm=t.find('summary');sm.text=re.sub(r'\d+ Pokémon',str(len(team))+' Pokémon',sm.text or '')
# Full live Hoenn encounter tables and species sources.
locs=doc.xpath('//details[@class="route-entry"]');ids=[x.get('id')[9:] for x in locs];sources=collections.defaultdict(list);locations=collections.defaultdict(lambda:collections.defaultdict(list))
for g in w['wild_encounter_groups']:
 if not g.get('for_maps'):continue
 fields={f['type']:f for f in g.get('fields',[])}
 for h in g['encounters']:
  loc=h.get('map','').removeprefix('MAP_');norm=re.sub('[^a-z0-9]','',loc.lower());matches=[s for s in ids if norm.startswith(re.sub('[^a-z0-9]','',s))]
  if not matches:continue
  lid=max(matches,key=len)
  for key,tab in h.items():
   if key not in fields or not isinstance(tab,dict):continue
   groups={}
   for i,x in enumerate(tab.get('mons',[])):
    method={'land_mons':'Land','water_mons':'Surf','rock_smash_mons':'Rock Smash'}.get(key)
    if key=='fishing_mons':method='Old Rod' if i<2 else 'Good Rod' if i<5 else 'Super Rod'
    k=x['species'][8:];a=(method,k)
    if a not in groups:groups[a]=[x['min_level'],x['max_level'],0]
    row=groups[a];row[0]=min(row[0],x['min_level']);row[1]=max(row[1],x['max_level']);row[2]+=fields[key]['encounter_rates'][i]
   for (method,k),(lo,hi,rate) in groups.items():
    row=(loc,lid,method,k,lo,hi,rate);sources[k].append(row);locations[lid][method].append(row)
for c in doc.xpath('//details[@class="mon-card"]'):
 k=alias.get(c.get('data-name','').upper());section=c.xpath('.//section[@class="sources-section"]')[0]
 for group in section.xpath('./details[@class="source-group"]'):
  method=group.get('data-source-method');extra=[copy.deepcopy(li) for li in group.xpath('.//li') if (' · Lv.' not in ''.join(li.itertext()) or 'scripted' in ''.join(li.itertext()).lower()) and 'No direct sources' not in ''.join(li.itertext())];rows=[row for row in sources[k] if (row[2]==method if method!='Other sources' else row[2] not in ['Old Rod','Good Rod','Super Rod'])]
  clear(group);E(group,'summary').text=('Non-fishing sources' if method=='Other sources' else method)+f' ({len(rows)+len(extra)})';ul=E(group,'ul')
  for li in extra:ul.append(li)
  for loc,lid,mt,sid,lo,hi,rate in rows:
   li=E(ul,'li');li.text=name(sid)+' · ';a=E(li,'a',href='#location-'+lid);a.text=loc.replace('_',' ');a.tail=f' · {mt} · Lv. {lo}–{hi} · {rate}%'
  if not len(ul):E(ul,'li').text='No direct sources listed.'
 if c.get('data-name') in ['Aurmite','Bulliont','Hoardoptera']:
  method=c.xpath('.//*[@class="evolution-methods"]')[0]
  for small in method.xpath('.//small'):
   if 'Pay Day' in (small.text or ''):small.text='Lv. 50'
 c.set('data-search',' '.join(''.join(c.itertext()).lower().split()))
for loc in locs:
 groups=locations.get(loc.get('id')[9:])
 if not groups:continue
 for d in loc.xpath('./div/details[contains(@class,"route-subsection")]'):
  method=d.findtext('summary')
  if method not in ['Land','Surf','Rock Smash','Old Rod','Good Rod','Super Rod']:continue
  body=d.find('.//tbody');clear(body)
  for _,_,_,sid,lo,hi,rate in groups.get(method,[]):
   tr=E(body,'tr')
   for txt in [name(sid),f'{lo}–{hi}',f'{rate}%']:E(tr,'td').text=txt

# Live species fields and learnset arrays.
blocks={};arrays={}
for path in (r/'src/data/pokemon/species_info').glob('*families.h'):
 for m in re.finditer(r'\[SPECIES_(\w+)\]\s*=\s*\{(.*?)(?=\n\s*\[SPECIES_|\Z)',path.read_text(),re.S):blocks[m[1]]=m[2]
for path in (r/'src/data/pokemon').rglob('*.h'):
 if 'species_info' in path.parts:continue
 for m in re.finditer(r'\b(\w+)\s*\[\s*\]\s*=\s*\{(.*?)\};',path.read_text(errors='replace'),re.S):
  if 'Learnset' in m[1]:arrays[m[1]]=m[2]
cards={c.xpath('.//details[@class="learnset-dropdown"]')[0].get('data-species'):c for c in doc.xpath('//details[@class="mon-card"]')}
dex=(r/'include/constants/pokedex.h').read_text().split('#define FOREACH_SPECIES_IN_HOENN_DEX_ORDER(F)',1)[1].split('enum HoennDexOrder',1)[0]
active=re.findall(r'F\((\w+)\)',dex);aliases={'GRAPBEL':'BELDENT','CASTFORM':'CASTFORM_NORMAL','SEDGESKIT':'SURSKIT','BORIBBLE':'ORTHWORM','RIFTJAW':'DRACOVISH','DINGHOUL':'DHELMISE'}
active=[aliases.get(k,k) for k in active]
# Reviewed new legendary cards; unknown roster changes still fail below.
legend_sources = {'ISKAVRA':'Island Cave · Lv. 40', 'VOWARDEN':'Desert Ruins · Lv. 40', 'VAULZHAR':'Ancient Tomb · Lv. 40', 'VERDIGRAND':'Terra Cave · Lv. 70', 'ORUVIAN':'Sky Pillar · Lv. 70', 'THUNDALARA':'Marine Cave · Lv. 70'}
ability_source=(r/'src/data/abilities.h').read_text()
legend_card_template = '''<details class="mon-card">
<summary><span class="dex-number"></span><img alt=""><strong></strong></summary>
<div class="mon-content">
<p class="type-line"></p><p class="ability-line"></p><dl class="ability-descriptions"></dl>
<dl class="mobile-stats"></dl><p class="base-exp-yield"></p>
<section class="evolution-section"><h3>Evolution line</h3><p class="family-links"></p><div class="evolution-methods">Does not evolve.</div></section>
<section class="sources-section"><h3>Where to obtain</h3><p class="availability">Direct sources listed below</p></section>
<details class="learnset-dropdown"><summary>Learnset</summary>
<p class="learnset-note">Level 1 moves can be recovered with Move Relearn. Evolution moves are learned when evolving.</p>
<div class="learnset-scroll"><table class="learnset-table"><thead><tr><th scope="col">Level</th><th scope="col">Move</th><th scope="col">Type / category</th></tr></thead><tbody></tbody></table></div>
<details class="teachable-dropdown"><summary>Teachable moves</summary>
<p class="learnset-note">TM and tutor compatibility. Availability depends on the TMs and tutors found in game.</p>
<ul class="teachable-list"></ul></details></details>
</div></details>'''
for sid,location in legend_sources.items():
 if sid not in active or sid in cards:continue
 c=html.fromstring(legend_card_template)
 c.set('id','mon-'+sid.lower());c.set('data-name',name(sid));c.set('data-family',sid.lower())
 c.find('./summary/strong').text=name(sid);c.find('./summary/img').set('alt',name(sid))
 c.xpath('.//details[@class="learnset-dropdown"]')[0].set('data-species',sid)
 grid=c.xpath('.//dl[@class="mobile-stats"]')[0]
 for label in ['HP','Atk','Def','SpA','SpD','Spe','BST']:
  div=E(grid,'div',{'class':'stat-chip'});E(div,'dt').text=label;E(div,'dd').text='—'
 family=c.xpath('.//p[@class="family-links"]')[0]
 E(family,'a',href='#'+c.get('id')).text=name(sid)
 sources_section=c.xpath('.//section[@class="sources-section"]')[0]
 for method in ['Other sources','Old Rod','Good Rod','Super Rod']:
  group=E(sources_section,'details',{'class':'source-group','data-source-method':method})
  E(group,'summary').text=('Non-fishing sources' if method=='Other sources' else method)+(' (1)' if method=='Other sources' else ' (0)')
  E(E(group,'ul'),'li').text=location if method=='Other sources' else 'No direct sources listed.'
 abilities=re.search(r'\.abilities\s*=\s*\{([^}]+)',blocks[sid])[1]
 descriptions=c.xpath('.//dl[@class="ability-descriptions"]')[0]
 for token in re.findall(r'ABILITY_(\w+)',abilities):
  if token=='NONE':continue
  entry=re.search(r'\[ABILITY_'+token+r'\]\s*=\s*\{(.*?)\n?\s*\},',ability_source,re.S)
  display=title(token);description='See the ability reference.'
  if entry:
   nm=re.search(r'\.name\s*=\s*_\("([^"\n]+)"',entry[1]);ds=re.search(r'\.description\s*=\s*COMPOUND_STRING\("([^"\n]+)"',entry[1])
   if nm:display=nm[1]
   if ds:description=ds[1]
  c.xpath('.//p[@class="ability-line"]')[0].text=display
  div=E(descriptions,'div');E(div,'dt').text=display;E(div,'dd').text=description
 doc.xpath('//details[@class="mon-card"]')[0].getparent().append(c);cards[sid]=c
assert set(active)==set(cards), 'Snapshot card roster changed: add/remove reviewed cards before publishing'
move_cells={}
for row in doc.xpath('//tr[@data-move]'):
 cells=row.findall('td')
 if len(cells)==3:move_cells.setdefault(row.get('data-move'),copy.deepcopy(cells[2]))
# Current move typing/category, resolving standard latest-generation ternaries.
ms=(r/'src/data/moves_info.h').read_text()+'\n'+(r/'src/data/moves_info/afterlight_custom_moves.h').read_text();matches=list(re.finditer(r'\[MOVE_(\w+)\]\s*=\s*\{',ms))
for i,m in enumerate(matches):
 b=ms[m.end():matches[i+1].start() if i+1<len(matches) else len(ms)];typ=re.search(r'\.type\s*=([^,]+)',b);cat=re.search(r'DAMAGE_CATEGORY_(\w+)',b);types=re.findall(r'TYPE_(\w+)',typ[1]) if typ else []
 if types and cat:
  cell=html.Element('td');cell.text=title(types[0]);E(cell,'br');E(cell,'small').text=title(cat[1]);move_cells[m[1]]=cell
methods=[]
for k in active:
 for e in re.finditer(r'\{(EVO_LEVEL|EVO_ITEM),\s*(\w+),\s*SPECIES_(\w+)([^}\n]*)',blocks[k]):
  target=e[3]
  if target not in cards:continue
  text='Use '+title(e[2].removeprefix('ITEM_')) if e[1]=='EVO_ITEM' else 'Lv. '+e[2]
  if 'IF_USED_MOVE_X_TIMES' in e[4]:text=('Level up' if e[2]=='0' else text)+' after using Pay Day 20 times'+('; no minimum level' if e[2]=='0' else '')
  if 'IF_MIN_FRIENDSHIP' in e[4]:text+=' with high friendship'
  methods.append((name(k)+' → '+name(target),text))
gfx='\n'.join(p.read_text() for p in (r/'src/data/graphics').glob('*.h'))
for num,k in enumerate(active,1):
 c=cards[k];b=blocks[k];c.set('data-number',str(num));c.xpath('./summary/span[@class="dex-number"]')[0].text=f'#{num:03}'
 stats=[re.search(r'\.base'+key+r'\s*=\s*(\d+)',b) for key in ['HP','Attack','Defense','SpAttack','SpDefense','Speed']]
 if all(stats):
  values=[int(x[1]) for x in stats]
  for grid in c.xpath('./div/dl[@class="mobile-stats"]'):
   for div,val in zip(grid.findall('div'),values+[sum(values)]):
    div.find('dd').text=str(val)
    if k in legend_sources:
     div.set('class','stat-chip')
     div.set('style','' if div.findtext('dt')=='BST' else f'background:hsl({max(0,min(120,int((val-30)*1.1+0.5)))} 66% 87%);color:#182b36')
 xp=re.search(r'\.expYield\s*=\s*(\d+)',b)
 if xp:
  for node in c.xpath('.//p[@class="base-exp-yield"]'):node.text='Base EXP yield: '+xp[1]
 # EVs awarded when this species is defeated (omitted fields default to zero).
 ev_labels=[('HP','HP'),('Attack','Atk'),('Defense','Def'),('SpAttack','Sp. Atk'),('SpDefense','Sp. Def'),('Speed','Speed')]
 ev_yields=[]
 for field,label in ev_labels:
  match=re.search(r'\.evYield_'+field+r'\s*=\s*(\d+)\b',b)
  value=int(match[1]) if match else 0
  if value:ev_yields.append(f'{value} {label}')
 ev_nodes=c.xpath('./div/p[@class="ev-yield"]')
 ev_node=ev_nodes[0] if ev_nodes else html.Element('p',{'class':'ev-yield'})
 ev_node.text='EV yield: '+(', '.join(ev_yields) if ev_yields else 'None')
 if not ev_nodes:
  xp_nodes=c.xpath('./div/p[@class="base-exp-yield"]')
  if xp_nodes:xp_nodes[0].addnext(ev_node)
  else:c.find('div').insert(0,ev_node)
 typ=re.search(r'\.types\s*=\s*MON_TYPES\(([^)]+)',b)
 if typ:
  types=list(dict.fromkeys(title(x) for x in re.findall(r'TYPE_(\w+)',typ[1])));c.set('data-types','/'.join(types));c.xpath('.//p[@class="type-line"]')[0].text=' / '.join(types)
 for div in c.xpath('.//*[@class="evolution-methods"]/div'):
  for label,method in methods:
   if div.text==label:div.find('small').text=method
 ls=c.xpath('.//details[@class="learnset-dropdown"]')[0]
 lm=re.search(r'\.levelUpLearnset\s*=\s*(\w+)',b);tm=re.search(r'\.teachableLearnset\s*=\s*(\w+)',b)
 if lm and lm[1] in arrays:
  moves=re.findall(r'LEVEL_UP_MOVE\(\s*(\d+),\s*MOVE_(\w+)\)',arrays[lm[1]]);body=ls.find('.//tbody');clear(body);ls.find('summary').text=f'Learnset · {len(moves)} level-up moves'
  for level,m in moves:
   tr=E(body,'tr',{'data-level':level,'data-move':m});E(tr,'td').text='Evolution' if level=='0' else level;E(tr,'td').text=title(m);tr.append(copy.deepcopy(move_cells.get(m,html.fromstring('<td>—</td>'))))
 if tm and tm[1] in arrays:
  moves=sorted(set(re.findall(r'MOVE_(\w+)',arrays[tm[1]]))-{'UNAVAILABLE'});d=ls.xpath('./details[@class="teachable-dropdown"]')[0];d.find('summary').text=f'Teachable moves · {len(moves)}';ul=d.find('ul');clear(ul)
  for move in moves:E(ul,'li',{'data-move':move}).text=title(move)
 # Preserve snapshot art offline; use live front files when a full checkout is present.
 front=re.search(r'\.frontPic\s*=\s*(\w+)',b)
 if front:
  path=re.search(r'\b'+re.escape(front[1])+r'\[\]\s*=\s*INCGFX_U32\("([^"]+)"',gfx)
  if path and (r/path[1]).is_file():
   image=c.xpath('./summary//img')[0];image.set('src','data:image/png;base64,'+base64.b64encode((r/path[1]).read_bytes()).decode())
 c.set('data-search',' '.join(''.join(c.itertext()).lower().split()))
# Reviewed v0.2.5.0 mechanic descriptions supplement the snapshot.
celestial={'LUNACLYSM':('Lunar Frost','Boosts Ice-type move power by 50%.'),'CORONOVA':('Solar Flare','Boosts Fire-type move power by 50%.')}
for sid,(ability,description) in celestial.items():
 c=cards[sid];line=c.xpath('.//p[@class="ability-line"]')[0];line.text=(line.text or '').replace('Levitate',ability)
 for div in c.xpath('.//dl[@class="ability-descriptions"]/div'):
  if div.findtext('dt')=='Levitate':div.find('dt').text=ability;div.find('dd').text=description
body=doc.get_element_by_id('new-abilities').find('.//tbody')
for ability,description in celestial.values():
 tr=E(body,'tr',{'data-reference-row':'','data-kind':'ability'});E(tr,'td').text=ability;E(tr,'td').text=description
tr=E(doc.get_element_by_id('new-moves').find('.//tbody'),'tr',{'data-reference-row':'','data-kind':'move'})
for text in ['Jackpot','Steel · Physical','100','90%','10','0','Hoardoptera signature. Scatters coins on hit, then attempts a guaranteed one-stage Defense drop. Offered on evolution and at 60; also relearnable.']:E(tr,'td').text=text
for row in doc.xpath('//tr[@data-kind="move"]'):
 cells=row.findall('td')
 if cells and ''.join(cells[0].itertext()).strip()=='Pay Day':cells[1].text='Steel · Physical'
for row in doc.xpath('//tr[@data-move="PAY_DAY"]'):
 cells=row.findall('td')
 if len(cells)==3:clear(cells[2]);cells[2].text='Steel';E(cells[2],'br');E(cells[2],'small').text='Physical'
for name0 in ['Mimask','Marionox','Puppetrick']:
 c=next(c for c in cards.values() if c.get('data-name')==name0)
 for li in c.xpath('.//section[@class="sources-section"]//li'):
  if any(x in ''.join(li.itertext()).lower() for x in ['devon scope','invisible','steven']):li.getparent().remove(li)
section=cards['PUPPETRICK'].xpath('.//section[@class="sources-section"]')[0];section.xpath('./p[@class="availability"]')[0].text='Devon Scope encounters · Lv. 45';E(section,'p').text='Devon Scope: level-45 Puppetrick at Steven’s Route 120 bridge and seven shared Route 119/120 reveals. Overworld reveal graphics retain their legacy appearance.'
for row in doc.xpath('//*[@id="items-table"]//tbody/tr'):
 cells=row.findall('td')
 if cells and 'Training Kit' in ''.join(cells[0].itertext()):clear(cells[1]);cells[1].text='Legacy item retained for save compatibility. Summary editing requires a purchased Training Station and your own Secret Base. EV editing only reduces values. IV training caps: 11 initially, 21 after four badges, 31 after five; higher natural IVs are preserved.'
E(doc.get_element_by_id('items-panel'),'p').text='Secret Base upgrades: Mauville Mart Expert M sells Training Station for 15,000 after badge 3; PC for 10,000 after badge 4; Resting Bed for 20,000 after badge 6 and Fly. Place Train Station (Desks), Storage PC (Ornaments), and Resting Bed (Chairs) using the base decoration menu. Existing owners receive furniture when opening that menu; if a category is full, free a slot and reopen it. Interact with placed furniture for services; the original PC manages the base. EV editing only reduces EVs; raise them through battles or training items. IV training caps are 11 initially, 21 after four badges and 31 after five; higher natural IVs remain intact. Bed rest is once per nurse heal. Temporary graphics: small desk, TV, and comfort chair.'
# Read Lilycove vendor inventories and prices directly from source.
shop_source=(r/'data/maps/LilycoveCity_DepartmentStore_3F/scripts.inc').read_text()
item_source=(r/'src/data/items.h').read_text()
item_definitions={m[1]:m[2] for m in re.finditer(r'\[ITEM_(\w+)\]\s*=\s*\{(.*?)\n    \},',item_source,re.S)}
for suffix,heading in [('CompetitiveItems','Competitive battle items'),('Berries','Berries')]:
 stock=re.search(r'LilycoveCity_DepartmentStore_3F_Pokemart_'+suffix+r':\n(.*?)\tpokemartlistend',shop_source,re.S)
 assert stock, 'Missing Lilycove vendor: '+suffix
 section=E(doc.get_element_by_id('items-panel'),'section')
 E(section,'h3').text='Lilycove Department Store 3F: '+heading
 E(section,'p').text='Global prices also affect other shops and resale values. Consumables are priced per unit; shop discounts may apply.'
 table=E(section,'table');head=E(E(table,'thead'),'tr')
 for label in ['Item','Price']:E(head,'th').text=label
 body=E(table,'tbody')
 for token in re.findall(r'\.2byte ITEM_(\w+)',stock[1]):
  definition=item_definitions[token]
  display=re.search(r'\.name\s*=\s*_\("([^"]+)"\)',definition)
  price=re.findall(r'\.price\s*=\s*(\d+)\s*,',definition)
  assert len(price)==1, 'Ambiguous vendor price: '+token
  row=E(body,'tr');E(row,'td').text=display[1] if display else token.replace('_',' ').title()
  E(row,'td').text=f'{int(price[0]):,}'
# Display order and every family-link label follow the same live regional order.
container=cards[active[0]].getparent()
assert all(cards[k].getparent() is container for k in active), 'Unexpected card grouping'
by_id={cards[k].get('id'):(i+1,cards[k].get('data-name')) for i,k in enumerate(active)}
for k in active:
 container.append(cards[k])
for c in cards.values():
 for link in c.xpath('.//p[@class="family-links"]/a'):
  key=link.get('href','').removeprefix('#')
  if key in by_id:
   number,display=by_id[key]
   link.text=f'#{number:03} {display}'
 c.set('data-search',' '.join(''.join(c.itertext()).lower().split()))
assert [int(c.get('data-number')) for c in container if c.get('class')=='mon-card']==list(range(1,len(active)+1)), 'Card order differs from regional dex'
# Refresh changed fossil text while retaining curated item location/evolution notes.
for row in doc.xpath('//*[@id="items-table"]//tbody/tr'):
 cells=row.findall('td')
 if cells and ''.join(cells[0].itertext()).strip()=='Shell Fossil':
  E(cells[1],'p').text='An ancient shell with roots trapped inside the stone.'
version=(r/'VERSION').read_text().strip();doc.find('head/title').text='Afterlight Pokédex v'+version
first=doc.find('.//h1');first.text='Afterlight Pokédex v'+version
banner=html.Element('p',{'class':'preview-note'});banner.text='Version '+version+' · Source '+os.environ.get('GITHUB_SHA','local source')[:12]+' · '+str(len(cards))+' species. '
E(banner,'a',href='patch-notes.html').text='Patch notes';E(banner,'span').text=' · ';E(banner,'a',href='Afterlight-Pokedex.html',download='').text='Download offline Pokédex';doc.find('body').insert(0,banner)
# Remove the obsolete one-off source stamp; the source SHA above is authoritative.
for node in doc.xpath('//p[contains(@class,"preview-note")]'):
 if node is not banner and ('source 505' in (node.text or '') or ((node.text or '').startswith('v0.2.') and 'source' in (node.text or '').lower())):node.getparent().remove(node)
# Keep the offline artifact self-contained, then externalize deduplicated image data
# so Pages can cache sprites/maps separately without reducing quality or animation.
install_front_sprites(doc)
install_pokedex_ui(doc)
(out/'Afterlight-Pokedex.html').write_text('<!DOCTYPE html>\n'+html.tostring(doc,encoding='unicode',method='html'))
assets=out/'assets';assets.mkdir(exist_ok=True)
for image in doc.xpath('//img[starts-with(@src,"data:image/")]'):
 url=image.get('src');header,data=url.split(',',1);blob=base64.b64decode(data);ext='png' if 'png' in header else 'gif' if 'gif' in header else 'jpg';filename=hashlib.sha256(blob).hexdigest()[:24]+'.'+ext;(assets/filename).write_bytes(blob);image.set('src','assets/'+filename)
(out/'index.html').write_text('<!DOCTYPE html>\n'+html.tostring(doc,encoding='unicode',method='html'));(out/'.nojekyll').touch()
ids=[e.get('id') for e in doc.xpath('//*[@id]')];assert len(ids)==len(set(ids)), 'Duplicate page IDs'
assert not [a.get('href') for a in doc.xpath('//a[starts-with(@href,"#")]') if a.get('href')!='#' and a.get('href')[1:] not in ids], 'Broken page links'
notes=(r/'docs/afterlight_patch_notes.md').read_text()+'\n'+(r/'docs/afterlight_commit_index.txt').read_text()
# Render the notes without a second Markdown dependency.
import html as stdhtml
lines=[]
for line in notes.splitlines():
 escaped=stdhtml.escape(line)
 escaped=re.sub(r'\[([^\]]+)\]\((https://github.com/[^)]+)\)',r'<a href="\2">\1</a>',escaped)
 if line.startswith('# '):lines.append('<h1>'+escaped[2:]+'</h1>')
 elif line.startswith('## '):lines.append('<h2>'+escaped[3:]+'</h2>')
 else:lines.append(escaped+'\n')
(out/'patch-notes.html').write_text('<!doctype html><meta charset="utf-8"><meta name="viewport" content="width=device-width"><title>Afterlight patch notes</title><style>body{font:16px/1.5 system-ui;max-width:900px;margin:30px auto;padding:0 16px}pre{white-space:pre-wrap;font:inherit}</style><a href="./">Pokédex</a><main style="white-space:pre-wrap">'+''.join(lines)+'</main>')
print('Built',len(cards),'species,',len(list(assets.iterdir())),'cached images:',out)



