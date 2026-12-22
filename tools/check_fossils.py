#!/usr/bin/env python3
"""Check fossil revival, registration, approved progression and sprite contracts."""
from pathlib import Path
import re, struct
ROOT = Path(__file__).resolve().parents[1]

def check(root=ROOT):
    read = lambda p: (root / p).read_text()
    info = read('src/data/pokemon/species_info/afterlight_new_families.h')
    dex = read('include/constants/pokedex.h')
    ids = read('include/constants/species.h')
    gfx = read('src/data/graphics/afterlight_new_pokemon.h')
    script = read('data/maps/RustboroCity_DevonCorp_2F/scripts.inc')
    items = read('src/data/items.h')
    families = [('SPOROCK', 'EXEGGNEISS', 'ROOT', 'Shell'),
                ('RIMEPRINT', 'CRYOLITH', 'CLAW', 'Imprint')]
    for base, final, item, display in families:
        assert re.search(r'\[ITEM_'+item+r'_FOSSIL\][\s\S]*?ITEM_NAME\("'+display+r' Fossil"\)', items)
        branch = 'GiveRootFossil' if item == 'ROOT' else 'GiveClawFossil'
        label = 'Lileep' if item == 'ROOT' else 'Anorith'
        give = re.search(r'EventScript_'+branch+r'::\n(.*?)(?=\n\w+::)', script, re.S)[1]
        assert 'removeitem ITEM_'+item+'_FOSSIL' in give
        assert 'VAR_WHICH_FOSSIL_REVIVED, '+('1' if item == 'ROOT' else '2') in give
        ready = re.search(r'EventScript_'+label+r'Ready::\n(.*?)(?=\n\w+::)', script,re.S)[1]
        receive = re.search(r'EventScript_Receive'+label+r'::\n(.*?)(?=\n\w+::)', script,re.S)[1]
        assert 'bufferspeciesname STR_VAR_2, SPECIES_'+base in ready
        assert 'givemon SPECIES_'+base+', 35' in receive
        assert 'MON_GIVEN_TO_PARTY' in receive and 'MON_GIVEN_TO_PC' in receive
        assert 'Common_EventScript_NoMoreRoomForPokemon' in receive
        for species, bst in [(base, 400), (final, 550)]:
            block = re.search(r'\[SPECIES_'+species+r'\]\s*=\s*\{(.*?)(?=\n\s*\[SPECIES_|\Z)',info,re.S)[1]
            stats = [int(re.search(r'\.base'+stat+r'\s*=\s*(\d+)',block)[1]) for stat in ['HP','Attack','Defense','SpAttack','SpDefense','Speed']]
            assert sum(stats) == bst, (species, stats)
            if species == base: assert '{EVO_LEVEL, 44, SPECIES_'+final+'}' in block
            assert ids.index('    SPECIES_'+species+',') < ids.index('    SPECIES_CUSTOM_END,')
            assert len(re.findall(r'^\s*NATIONAL_DEX_'+species+r',',dex,re.M)) == 1
            assert len(re.findall(r'F\('+species+r'\)',dex)) == 1
            assert 'CircledQuestionMark' not in block and 'sPicTable_Substitute' not in block
            for symbol in re.findall(r'\b(g(?:Mon|ObjectEvent|Overworld)\w+AfterlightNew\w+)\b',block):assert symbol in gfx, symbol
            folder=root/'graphics/pokemon/afterlight'/species.lower()
            for filename, expected in [('anim_front.png',(64,128)),('back.png',(64,64)),('icon.png',(32,64)),('overworld.png',(32,128))]:
                png=(folder/filename).read_bytes()
                assert png[:8]==b'\x89PNG\r\n\x1a\n'
                width,height,depth,mode=struct.unpack('>IIBB',png[16:26])
                assert (width,height)==expected and mode==3 and depth<=4, (species,filename)
    print('PASS: both fossil branches, revival at 35, full-PC guards, four appended species, BST 400/550, evolution at 44 and indexed sprite layouts.')

if __name__ == '__main__':
    check()
