#!/usr/bin/env python3
"""Regression checks for expanded-bag layout and strict legacy-save conversion."""
from pathlib import Path
import importlib.util
import json
import re
import struct
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
spec = importlib.util.spec_from_file_location('bag_converter', Path(__file__).with_name('convert_afterlight_bag_save.py'))
converter = importlib.util.module_from_spec(spec)
spec.loader.exec_module(converter)


def make_save():
    raw = bytearray((i * 29 + 3) % 256 for i in range(131072))
    expected = []
    for slot, rotation in [(0, 3), (1, 9)]:
        key = 0x4a12 + slot
        sb = bytearray(4 * 3968)
        sb[:15620] = bytes((i * 7 + slot) % 256 for i in range(15620))
        at = 0x560
        for size in (30, 30, 16, 64, 46):
            for i in range(size):
                item, quantity = (20 + i, 1 + i) if i < 2 else (0, 0)
                struct.pack_into('<HH', sb, at, item, quantity ^ key)
                at += 4
        pc = bytearray(9 * 3968)
        pc[0] = 5
        pc[4:31204] = bytes((i * 13 + slot + 1) % 256 for i in range(31200))
        pc[33604:33730] = bytes((i * 11 + slot) % 256 for i in range(126))
        pc[33730:33744] = bytes(range(14))
        pc[33744:34144] = bytes((i * 19 + 2) % 256 for i in range(400))
        sb2 = bytes((i * 31 + slot) % 256 for i in range(3884)) + bytes(84)
        chunks = [sb2] + [sb[i:i+3968] for i in range(0,len(sb),3968)] + [pc[i:i+3968] for i in range(0,len(pc),3968)]
        for sid, chunk in enumerate(chunks):
            physical = slot * 14 + (sid + rotation) % 14
            begin = physical * 4096
            raw[begin:begin+3968] = chunk
            struct.pack_into('<HHII', raw, begin+4084, sid, converter.checksum(chunk), 0x08012025, 200-slot)
        expected.append((bytes(sb),bytes(pc),sb2,key))
    return bytes(raw), expected


def sector(raw, slot, sid):
    for physical in range(slot*14,(slot+1)*14):
        b=raw[physical*4096:(physical+1)*4096]
        if struct.unpack_from('<H',b,4084)[0]==sid:return b
    raise AssertionError(sid)


def reject(raw):
    try:converter.convert(raw)
    except ValueError:return
    raise AssertionError('Unsafe/unsupported input accepted')


def main():
    raw, expected=make_save()
    converted, reports=converter.convert(raw)
    assert len(converted)==len(raw)==131072 and len(reports)==2
    for slot,(sb,pc,sb2,key) in enumerate(expected):
        new_sb=b''.join(sector(converted,slot,i)[:3968] for i in range(1,6))
        new_pc=b''.join(sector(converted,slot,i)[:3968] for i in range(6,14))
        assert sector(converted,slot,0)[:3968]==sb2
        assert new_sb[:0x560]==sb[:0x560]
        assert new_sb[0xde0:0xde0+len(sb)-0x848]==sb[0x848:]
        assert new_pc[:31204]==pc[:31204]
        assert new_pc[31204:31321]==pc[33604:33721]
        assert new_pc[31321:31334]==pc[33730:33743]
        assert new_pc[31336:31736]==pc[33744:34144]
        before=0x560;after=0x560
        for a,b in zip((30,30,16,64,46),(240,64,32,128,80)):
            assert new_sb[after:after+4*a]==sb[before:before+4*a]
            assert new_sb[after+4*a:after+4*b]==struct.pack('<HH',0,key)*(b-a)
            before+=4*a;after+=4*b
    for physical in range(28):
        a=raw[physical*4096:(physical+1)*4096];b=converted[physical*4096:(physical+1)*4096]
        assert b[3968:4084]==a[3968:4084] and b[4088:]==a[4088:]
        assert converter.checksum(b[:3968])==struct.unpack_from('<H',b,4086)[0]
        sid=struct.unpack_from('<H',b,4084)[0]
        old_sizes=[3884]+[3968]*3+[3716]+[3968]*8+[2400]
        new_sizes=[3884]+[3968]*4+[1180]+[3968]*7+[3960]
        assert converter.checksum(a[:old_sizes[sid]])==struct.unpack_from('<H',a,4086)[0]
        assert converter.checksum(b[:new_sizes[sid]])==struct.unpack_from('<H',b,4086)[0]
    assert converted[28*4096:]==raw[28*4096:]
    reject(raw[:-1]);bad=bytearray(raw);bad[0]^=1;reject(bad)
    # Re-check valid checksums after injecting selected/occupied box 14 and PC tail data.
    for offset in (0,31204,34144):
        bad=bytearray(raw)
        for physical in range(14):
            begin=physical*4096;sid=struct.unpack_from('<H',bad,begin+4084)[0]
            wanted=5+offset//3968
            if sid==wanted:
                bad[begin+offset%3968]=13 if offset==0 else 1
                struct.pack_into('<H',bad,begin+4086,converter.checksum(bad[begin:begin+3968]));break
        reject(bad)
    with tempfile.TemporaryDirectory() as temp:
        temp=Path(temp);source=temp/'old.sav';dest=temp/'new.sav';source.write_bytes(raw);dest.write_bytes(b'keep')
        result=subprocess.run(['python3',str(Path(__file__).with_name('convert_afterlight_bag_save.py')),str(source),str(dest)],capture_output=True)
        assert result.returncode!=0 and dest.read_bytes()==b'keep' and source.read_bytes()==raw
        # Compile actual Bag and PC field declarations with the ABI sizes pinned by ROM assertions.
        glob=(ROOT/'include/global.h').read_text();storage=(ROOT/'include/pokemon_storage_system.h').read_text()
        structures='\n'.join(re.search(r'struct '+name+r'\n\{.*?\n\};',text,re.S)[0] for name,text in [('ItemSlot',glob),('Bag',glob),('PokemonStorage',storage)])
        constants='\n'.join(line for line in (ROOT/'include/constants/global.h').read_text().splitlines() if re.match(r'#define BAG_\w+_COUNT ',line))
        constants+='\n'+'\n'.join(line for line in storage.splitlines() if re.match(r'#define (TOTAL_BOXES_COUNT|IN_BOX_ROWS|IN_BOX_COLUMNS|IN_BOX_COUNT|BOX_NAME_LENGTH|MAX_FUSION_STORAGE) ',line))
        program='''#include <stdint.h>
#include <stddef.h>
typedef uint8_t u8;typedef uint16_t u16;typedef uint32_t u32;
enum Item { ITEM_ZERO, ITEM_LAST=65535 };
struct BoxPokemon { u32 data[20]; };struct Pokemon { u32 data[25]; };
'''+constants+'\n'+structures+'''
_Static_assert(sizeof(struct ItemSlot)==4,"slot");
_Static_assert(sizeof(struct Bag)==2176,"bag");
_Static_assert(offsetof(struct PokemonStorage,boxNames)==31204,"names");
_Static_assert(offsetof(struct PokemonStorage,fusions)==31336,"fusions");
_Static_assert(sizeof(struct PokemonStorage)==31736,"PC");
int main(void){return 0;}
'''
        (temp/'layout.c').write_text(program)
        subprocess.run(['cc','-std=c11','-fshort-enums','-Wall','-Wextra','-Werror',str(temp/'layout.c'),'-o',str(temp/'layout')],check=True)
        subprocess.run([str(temp/'layout')],check=True)
    print('PASS: layout contracts; both rotated save slots; all 28 checksums; encrypted bag expansion; party/post-bag data, 13 boxes, metadata, fusions and SaveBlock3 preservation; unsafe input and overwrite rejection.')


if __name__=='__main__':main()
