#!/usr/bin/env python3
"""Check the selection slots and every Hoenn rival starter matchup."""
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[1]
STAGES = {
    'Niplup': ('Niplup', 'Shivergeist', 'Emperish'),
    'Dunosis': ('Dunosis', 'Siltseer', 'Djinolith'),
    'Grapbel': ('Grapbel', 'Ferrocity', 'Victorque'),
}
SPECIES_IDS = {'Grapbel': 'BELDENT'}
EXPECTED = {'TREECKO': 'Niplup', 'TORCHIC': 'Dunosis', 'MUDKIP': 'Grapbel'}
BATTLES = {'Route103': ('ROUTE_103', 0), 'Route110': ('ROUTE_110', 1),
           'Route119': ('ROUTE_119', 2), 'RustboroCity': ('RUSTBORO', 1),
           'LilycoveCity': ('LILYCOVE', 2)}

def party_has_species(party, name):
    species_id = 'SPECIES_' + SPECIES_IDS.get(name, name.upper())
    tokens = '|'.join(re.escape(token) for token in (name, species_id))
    return re.search(r'^(?:' + tokens + r')(?: @[^\n]+)?\nLevel:', party, re.M) is not None


def check():
    selection = (ROOT / 'src/starter_choose.c').read_text()
    for slot, species in [('GRASS', 'DUNOSIS'), ('FIRE', 'BELDENT'), ('WATER', 'NIPLUP')]:
        assert re.search(r'#define ' + slot + r'_STARTER\s+\(IS_FRLG\s*\?\s*SPECIES_\w+\s*:\s*SPECIES_' + species + r'\s*\)', selection), slot
    assert re.search(r'sStarterMon\[STARTER_MON_COUNT\]\s*=\s*\{\s*GRASS_STARTER,\s*FIRE_STARTER,\s*WATER_STARTER,\s*\}', selection)
    text = (ROOT / 'src/data/trainers.party').read_text()
    entries = list(re.finditer(r'^=== (\w+) ===\n', text, re.M))
    parties = {m[1]: text[m.end():entries[i+1].start() if i+1<len(entries) else len(text)] for i,m in enumerate(entries)}
    count = 0
    for map_name, (battle, stage) in BATTLES.items():
        script = (ROOT / 'data/maps' / map_name / 'scripts.inc').read_text()
        switches = re.findall(r'switch VAR_STARTER_MON\n((?:\s*case[^\n]*\n)+)', script)
        assert len(switches) == 2, map_name
        for switch in switches:
            cases = dict(re.findall(r'case (\d+), (\w+)', switch))
            assert set(cases) == {'0','1','2'}, map_name
            for slot,suffix in enumerate(EXPECTED):
                label = cases[str(slot)]
                assert label.endswith(suffix.title()), label
                block = re.search(r'^'+re.escape(label)+r'::?\n(.*?)(?=^\w+::?\n|\Z)', script,re.M|re.S)
                assert block, label
                trainer = re.search(r'trainerbattle\w*\s+(TRAINER_(MAY|BRENDAN)_'+battle+'_'+suffix+r')\b', block[1])
                assert trainer, label
                expected = STAGES[EXPECTED[suffix]][stage]
                party = parties[trainer[1]]
                starters = [n for family in STAGES.values() for n in family if party_has_species(party, n)]
                assert starters == [expected], (trainer[1], starters, expected)
                count += 1
    assert count == 30
    print('PASS: all three choices, both rivals, and all five battle locations (30 matchups).')

if __name__ == '__main__':
    check()
