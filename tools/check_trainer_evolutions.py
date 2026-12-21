#!/usr/bin/env python3
"""Check all trainer levels and special-method NPC evolution stages."""
from pathlib import Path
import re,json,collections
root=Path(__file__).resolve().parents[1];info={};alias={};evos={}
for p in (root/'src/data/pokemon/species_info').glob('*.h'):
 for m in re.finditer(r'\[SPECIES_(\w+)\]\s*=\s*\{(.*?)(?=\n\s*\[SPECIES_|\Z)',p.read_text(),re.S):
  sid,b=m[1],m[2];info[sid]=b;n=re.search(r'\.speciesName\s*=\s*_\("([^"]+)"\)',b)
  if n:alias.setdefault(n[1].upper(),sid)
  e=re.search(r'\.evolutions\s*=\s*EVOLUTION\(\{EVO_LEVEL,\s*(\d+),\s*SPECIES_(\w+)\}\)',b)
  if e:evos[sid]=(int(e[1]),e[2])
# NPC-only standards, bounded by the current minimum evolution levels.
NPC_SPECIAL_EVOLUTIONS = {'PIFLET': (26, ('MAGPILLAGE',)), 'KINDLIT': (24, ('CINDACOTTA',)), 'BULLIONT': (36, ('HOARDOPTERA',)), 'PYROPHITE': (36, ('CHLORAFLORA', 'PYROETTE')), 'ORTHWORM': (36, ('ORTHAUGER',)), 'SOLROCK': (40, ('CORONOVA',)), 'LUNATONE': (40, ('LUNACLYSM',))}


# Special conditions may still apply to the player; NPCs must respect their
# current minimum level as well as the roster policy above.
for sid, (threshold, targets) in list(NPC_SPECIAL_EVOLUTIONS.items()):
    match = re.search(r'\{EVO_LEVEL,\s*(\d+),', info.get(sid, ''))
    if match:
        NPC_SPECIAL_EVOLUTIONS[sid] = (max(threshold, int(match[1])), targets)

# Only enforce minimum stages for active regional species. Multiple evolution
# paths to a target use the earliest legal level.
dex = (root / 'include/constants/pokedex.h').read_text()
section = dex.split('#define FOREACH_SPECIES_IN_HOENN_DEX_ORDER(F)', 1)[1].split('enum HoennDexOrder', 1)[0]
active = set(re.findall(r'F\((\w+)\)', section))
active = { {'CASTFORM': 'CASTFORM_NORMAL', 'GRAPBEL': 'BELDENT', 'SEDGESKIT': 'SURSKIT', 'BORIBBLE': 'ORTHWORM', 'RIFTJAW': 'DRACOVISH', 'DINGHOUL': 'DHELMISE'}.get(sid, sid) for sid in active }
minimums = {}
for sid in active:
    for match in re.finditer(r'\{EVO_LEVEL,\s*(\d+),\s*SPECIES_(\w+)', info.get(sid, '')):
        level, target = int(match[1]), match[2]
        if target in active and level:
            minimums[target] = min(level, minimums.get(target, level))

def evolve(sid,level):
 seen=set()
 while sid in evos and level>=evos[sid][0] and sid not in seen:seen.add(sid);sid=evos[sid][1]
 if sid in NPC_SPECIAL_EVOLUTIONS and level >= NPC_SPECIAL_EVOLUTIONS[sid][0]:
  return NPC_SPECIAL_EVOLUTIONS[sid][1][0]
 return sid

if __name__ == '__main__':
    source = (root / 'src/data/trainers.party').read_text()
    team_count = len(re.findall(r'^=== TRAINER_\w+ ===$', source, re.M))
    count = 0
    errors = []
    for block in re.split(r'(?=^=== TRAINER_)', source, flags=re.M):
        match = re.match(r'=== (TRAINER_\w+) ===', block)
        if not match:
            continue
        for mon in re.finditer(r'^([^\n@]+?)( @[^\n]*)?\nLevel: (\d+)', block, re.M):
            count += 1
            token, level = mon[1], int(mon[3])
            sid = token[8:] if token.startswith('SPECIES_') else alias.get(token.upper(), token.upper() if token.upper() in info else None)
            if not sid or sid not in info:
                errors.append(f'{match[1]}: unrecognized species {token}')
                continue
            if sid in minimums and level < minimums[sid]:
                errors.append(f'{match[1]}: Lv. {level} {token} evolves no earlier than Lv. {minimums[sid]}')
            target = evolve(sid, level)
            if target != sid:
                errors.append(f'{match[1]}: Lv. {level} {token} should be SPECIES_{target}')
    expected = len(re.findall(r'^Level:', source, re.M))
    if count != expected:
        errors.append(f'Parsed {count} of {expected} trainer Pokemon')
    if errors:
        raise SystemExit('\n'.join(errors))
    print(f'PASS: {team_count} teams, {count} Pokemon; no overdue or premature regional evolution stages.')
