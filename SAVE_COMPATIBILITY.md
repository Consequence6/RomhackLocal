# Afterlight save compatibility

## Current expanded-bag format

The current v0.2.3.4 work-in-progress branch retains the expanded-bag format
introduced by the v0.2.4.2 commit. The version label was subsequently changed
at the project owner's request; do not infer save compatibility by sorting
version numbers.

| Structure | Bytes |
| --- | ---: |
| SaveBlock1 | 17,052 |
| SaveBlock2 | 3,884 |
| SaveBlock3 | 4 |
| PokemonStorage | 31,736 |

The 128 KiB raw flash save has two rotating 14-sector slots. Each slot uses
one SaveBlock2 sector, five SaveBlock1 sectors and eight PC storage sectors.
PC storage contains 13 boxes (390 Pokémon). Bag capacities are 240 general
items, 64 key items, 32 Poké Balls, 128 TMs/HMs and 80 berries. Stack capacity
remains 999. Bag offset is 0x560; the next field begins at 0xDE0.

The fossil integration adds four species and their dex entries without changing
these saved structures. Existing species and national dex IDs retain their
values; custom species are appended before the non-persistent egg sentinel.
Existing fossil item IDs and flags are retained. The Imprint Fossil uses the
old Claw Fossil ID; the Shell Fossil uses the old Root Fossil ID.

## Pokédex storage

The original 156-byte seen and caught arrays are fixed independently of the
live dex count. The existing 52-byte reserved field holds an `ADX1` tag and
two 24-byte overflow arrays, providing 1,440 national flag slots. Initializing
the overflow preserves existing base flags. Reset clears both regions.
Species additions within this capacity do not enlarge any save block.

## Older saves

The earlier 15,620-byte SaveBlock1 format, including the v0.2.4.1 build, must
be converted before use with this expanded-bag branch. Follow
[the expanded-bag migration instructions](EXPANDED_BAG_SAVE_MIGRATION.txt).
Back up the old ROM and raw save, empty Box 14, select another box and save
twice in the old ROM before running the converter. Do not load old emulator
save states into the new ROM. New games and saves already created or converted
for the expanded-bag format need no additional conversion for the fossils.

Pre-Batch-2 saves used 15,612 bytes and 151-byte dex arrays. The supplied bag
converter does not convert that format or repair saves overwritten by an
incompatible ROM. Identify the last saving ROM before attempting migration.

## Verification

`tools/check_afterlight_save.py` runs the production dex flag helpers with
memory guards. `tools/check_expanded_bag_save.py` compiles the current bag and
PC declarations against ABI contracts and exercises conversion of both rotated
save slots, all 28 checksums, preservation and unsafe-input rejection.
`test/save.c` pins the complete sizes above; `src/save.c` enforces bag/PC
layout assertions and sector bounds during ROM compilation.

These native host checks pass on the fossil integration. A full ARM ROM build,
native ROM test suite, and emulator Continue/save/reload test remain pending.
No actual player save was supplied for conversion or verification.
