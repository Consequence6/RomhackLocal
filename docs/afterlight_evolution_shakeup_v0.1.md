# Afterlight evolution shakeup v0.1

Based on main b61fda6058110ca352c772558b65ad4b88932bce.

## Result

82 of the regional roster’s 103 ordinary level-up paths change. Level 32 falls from 39 paths to five. Evolution levels expand from 18 distinct values to 26; median falls from 32 to 30. This is a strength- and pacing-led schedule rather than a strict monotonic BST formula. Ability strength, stage and encounter context also matter.

Most 460–490 BST ordinary finals now arrive around 18–28, most 500–510 around 27–34, and stronger 515–550 lines mainly at 33–38. First-to-middle stages are generally 17–22, alongside the unchanged starter level-16 stages. The repeated 20/40 schedules no longer create a universal final-form bottleneck.

Only Dracovore (42), Hydrantics (50), Knellhart (48) and Regabanner (48) retain level-40+ requirements. Dracovore retains its later threshold as an additional evolution of an already strong Dracovish, found in deeper Meteor Falls/underwater areas. Legends and the pseudo-legendary keep their existing late levels.

## What stays unchanged

- All stats, BSTs, typings, abilities, moves, item definitions, species IDs and other source fields.
- Starter lines at 16/36; legend and Hydrantics levels.
- Stone/item, friendship, trade alternatives, step-count and move-use evolution methods and their conditions. Those methods are not given new numeric floors.
- Trainer teams, battle levels, moves, abilities, EVs/IVs, held items, encounter species, slot weights and encounter levels. Existing unevolved wild Pokémon above their evolution level remain possible, as in standard games; the patch does not force all eligible wild or trainer Pokémon to evolve.
- All Castform weather forms and both shared Minior color/form macros receive the same level adjustment as their base evolution. These are not counted as extra regional paths in the totals above.

## Validation

- Every regional ordinary path matches the new schedule; other methods retain their current source parameters.
- Replacing only EVO_LEVEL numeric parameters makes each changed header byte-identical to its pinned original.
- Ordinary first-to-middle levels remain below the following final evolution level.
- Every matched regional trainer Pokémon is at or above its new ordinary incoming evolution threshold. All five raised thresholds fit current trainers, with no team edits.
- All 13 wild slots affected by raised thresholds are already at/above the new minimum, including unused variants; no encounter edits are required.
- Installer check/apply/reapply, payload integrity, expected source hashes, and conflict refusal are tested.
- Full ARM build and emulator progression testing are still required; local checks here are source/data checks.

## Complete list of changed paths

| Pokémon | Evolution | Before | After |
|---|---|---:|---:|
| Quillvolt | Bristorm | 20 | 17 |
| Pouchip | Posshell | 20 | 17 |
| Lilip | Reedly | 18 | 17 |
| Sleetip | Glacilance | 20 | 18 |
| Piprairie | Holleroy | 24 | 18 |
| Clay Grub | Kilnscarab | 20 | 18 |
| Surskit | Masquerain | 22 | 18 |
| Tinkatink | Tinkatuff | 24 | 18 |
| Aurmite | Bulliont | 24 | 19 |
| Tusslet | Burrumble | 20 | 19 |
| Mimask | Marionox | 20 | 19 |
| Ashoot | Pyrophite | 22 | 19 |
| Nippent | Rimadder | 20 | 19 |
| Pebbool | Crysoner | 22 | 20 |
| Timburr | Gurdurr | 25 | 20 |
| Simmerian | Onsenian | 22 | 20 |
| Wishawn | Whimsiwish | 20 | 21 |
| Tumblever | Brambunny | 32 | 22 |
| Markling | Foldrake | 24 | 22 |
| Fumidge | Ventisect | 28 | 23 |
| Sootuft | Smouldust | 26 | 24 |
| Spoolit | Tapestrix | 32 | 24 |
| Velvittle | Velvenom | 32 | 24 |
| Foldidge | Creascythe | 32 | 25 |
| Dustbun | Hearthare | 32 | 25 |
| Siphlet | Nautalisk | 32 | 25 |
| Shuppet | Banette | 37 | 26 |
| Poislug | Chromatox | 32 | 26 |
| Hopgrip | Ratapult | 32 | 26 |
| Slovenleaf | Canopoth | 32 | 27 |
| Matchlit | Frillignite | 32 | 27 |
| Pyram | Pyrampere | 30 | 27 |
| Whiffet | Toxique | 32 | 27 |
| Pufferig | Aerogate | 32 | 28 |
| Clodlet | Fallowark | 32 | 28 |
| Snorunt | Glalie | 42 | 28 |
| Baitkit | Lurkinger | 32 | 28 |
| Pyukumuku | Pyukumbra | 30 | 28 |
| Nibnox | Venoshrew | 32 | 28 |
| Dripir | Aquapir | 32 | 29 |
| Cobblub | Basaltrum | 32 | 29 |
| Bagrit | Dojoyama | 32 | 29 |
| Nibblenny | Parroreef | 30 | 29 |
| Sprar | Bambutsu | 32 | 30 |
| Cairnlet | Barrowraith | 32 | 30 |
| Pumimp | Caldogre | 32 | 30 |
| Breezray | Mantakite | 32 | 30 |
| Posshell | Matriossum | 40 | 30 |
| Drizzlet | Parasolus | 32 | 30 |
| Cindillo | Pyroscale | 32 | 30 |
| Ferrule | Temperion | 32 | 30 |
| Wickrime | Frostern | 32 | 31 |
| Twirlace | Grandribbon | 32 | 31 |
| Rimelet | Lacearach | 32 | 31 |
| Clinkstone | Monolyth | 32 | 31 |
| Clipjaw | Rivetile | 32 | 31 |
| Grainamel | Sandglassel | 32 | 31 |
| Coilkind | Voltforge | 32 | 31 |
| Divingel | Bathysbell | 34 | 32 |
| Tinkatuff | Tinkaton | 38 | 32 |
| Gecklick | Dynomodo | 32 | 33 |
| Reedly | Marshesty | 36 | 33 |
| Hissper | Nightwight | 32 | 33 |
| Glintlet | Rimeflect | 32 | 33 |
| Crysoner | Thrallethyst | 40 | 33 |
| Kilnscarab | Bastibeetle | 40 | 34 |
| Carbink | Carbrilliant | 38 | 34 |
| Snowbrick | Citadice | 32 | 34 |
| Castform | Cumulord (source: Tempraform) | 36 | 34 |
| Bristorm | Quillossus | 40 | 34 |
| Burrumble | Wombrawl | 36 | 34 |
| Heatmor | Bellowtorch | 36 | 35 |
| Marionox | Puppetrick | 40 | 35 |
| Onsenian | Thermacaque | 38 | 35 |
| Glacilance | Borealisk | 40 | 36 |
| Shogundo | Dondozo | 38 | 36 |
| Loxocall | Mnemonarch | 40 | 36 |
| Whimsiwish | Serenhart | 40 | 37 |
| Foldrake | Fablewyrm | 48 | 38 |
| Minior | Majeteor | 40 | 38 |
| Dhelmise | Wreckquiem | 42 | 38 |
| Dracovish | Dracovore | 48 | 42 |

## Distribution

| Level | Paths |
|---|---:|
| 16 | 3 |
| 17 | 3 |
| 18 | 5 |
| 19 | 5 |
| 20 | 4 |
| 21 | 1 |
| 22 | 2 |
| 23 | 1 |
| 24 | 4 |
| 25 | 3 |
| 26 | 3 |
| 27 | 4 |
| 28 | 8 |
| 29 | 4 |
| 30 | 11 |
| 31 | 7 |
| 32 | 5 |
| 33 | 5 |
| 34 | 7 |
| 35 | 3 |
| 36 | 7 |
| 37 | 1 |
| 38 | 3 |
| 42 | 1 |
| 48 | 2 |
| 50 | 1 |

## Installation

Run `python apply_patch.py PATH_TO_SOURCE` to check, then add `--apply` to write. The installer checks all files before writing, accepts files already at the target, rejects conflicts and backs up originals. Full replacement headers are included for the pinned baseline; use the installer to avoid overwriting later edits.
