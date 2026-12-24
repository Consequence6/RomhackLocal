#!/usr/bin/env python3
"""Reject trainer overrides that Tate and Liza's species cannot actually have."""
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[1]
allowed = {}
for path in (ROOT / 'src/data/pokemon/species_info').glob('*.h'):
    entries = re.split(r'^[ \t]*\[(SPECIES_\w+)\]\s*=\s*\{', path.read_text(), flags=re.M)
    for species, body in zip(entries[1::2], entries[2::2]):
        abilities = re.search(r'\.abilities\s*=\s*\{([^}]+)\}', body)
        if abilities:
            allowed[species] = set(re.findall(r'ABILITY_\w+', abilities[1])) - {'ABILITY_NONE'}

party = (ROOT / 'src/data/trainers.party').read_text()
trainers = re.split(r'^=== (TRAINER_\w+) ===\s*$', party, flags=re.M)
checked, teams = 0, []
for trainer, body in zip(trainers[1::2], trainers[2::2]):
    if not trainer.startswith('TRAINER_TATE_AND_LIZA_'):
        continue
    teams.append(trainer)
    for pokemon in re.split(r'\n\s*\n', body):
        lines = pokemon.strip().splitlines()
        if not lines or not any(line.startswith('Level: ') for line in lines):
            continue
        species = lines[0].split(' @ ')[0]
        assert species in allowed, f'{trainer}: missing species ability definition for {species}'
        override = next((line.split(': ', 1)[1] for line in lines if line.startswith('Ability: ')), None)
        if override:
            assert override in allowed[species], f'{trainer}: {species} cannot have {override}; allowed: {sorted(allowed[species])}'
        checked += 1
assert set(teams) == {f'TRAINER_TATE_AND_LIZA_{i}' for i in range(1, 6)}, teams
assert checked == 30, f'Expected six Pokemon in each of five teams; checked {checked}'
print(f'PASS: all {checked} Pokemon across Tate and Liza\'s five teams have legal ability overrides.')
