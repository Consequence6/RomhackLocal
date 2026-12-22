#!/usr/bin/env python3
"""Guard the approved stone methods and evolution-only wild availability."""
from pathlib import Path
import re,json
root=Path(__file__).resolve().parents[1]
info={}
for p in (root/'src/data/pokemon/species_info').glob('*families.h'):
 for m in re.finditer(r'\[SPECIES_(\w+)\]\s*=\s*\{(.*?)(?=\n\s*\[SPECIES_|\Z)',p.read_text(),re.S):info[m[1]]=m[2]
for sid,item,target in [('FULMIGALE','THUNDER','STRATOVOLT'),('DRACOVISH','WATER','DRACOVORE'),('GLIMGRIFT','DUSK','COVETWISH'),('WHIMSIWISH','SHINY','SERENHART')]:
 assert '{EVO_ITEM, ITEM_'+item+'_STONE, SPECIES_'+target+'}' in info[sid],sid
assert '{EVO_LEVEL, 0, SPECIES_MAGPILLAGE, CONDITIONS({IF_USED_MOVE_X_TIMES, MOVE_PAY_DAY, 20})}' in info['PIFLET']
s=(root/'src/data/pokemon/afterlight_audited_learnsets.h').read_text()
for sid in ['PIFLET','MAGPILLAGE']:
 b=re.search(r'sAfterlightAudit'+sid+r'LevelUpLearnset\[\]\s*=\s*\{(.*?)\};',s,re.S)[1]
 assert re.findall(r'LEVEL_UP_MOVE\((\d+), MOVE_PAY_DAY\)',b)==['22']
dex=(root/'include/constants/pokedex.h').read_text().split('#define FOREACH_SPECIES_IN_HOENN_DEX_ORDER(F)',1)[1].split('enum HoennDexOrder',1)[0]
active=set(re.findall(r'F\((\w+)\)',dex));active|={'DRACOVISH','DHELMISE','SURSKIT','ORTHWORM'}
stone={target for sid,b in info.items() if sid in active for target in re.findall(r'\{EVO_ITEM,\s*\w+,\s*SPECIES_(\w+)',b)}
enc=json.loads((root/'src/data/wild_encounters.json').read_text());serenhart=set()
for g in enc['wild_encounter_groups']:
 if g['label']!='gWildMonHeaders':continue
 for h in g['encounters']:
  for tab in h.values():
   if not isinstance(tab,dict):continue
   for slot in tab.get('mons',[]):
    sid=slot['species'][8:]
    if sid not in stone:continue
    assert sid=='SERENHART' and h['map'] in ['MAP_ARTISAN_CAVE_1F','MAP_ARTISAN_CAVE_B1F'],(h['map'],sid)
    serenhart.add(h['map'])
assert serenhart=={'MAP_ARTISAN_CAVE_1F','MAP_ARTISAN_CAVE_B1F'}
print('PASS: four stone methods, Pay Day condition/timing, and evolution-only wild availability with Artisan Cave exception.')
