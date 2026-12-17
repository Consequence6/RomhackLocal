# Batch 3 integration

Based on `5325cce1589eade05f66ad980fd34511223ee346`.

- Added the 17 species in seven Flying/Dark families, bringing the regional dex
  from 215 to 232 entries, with the supplied stats, abilities, evolutions and
  level-up/teachable pools.
- Applied the 12 regional gameplay redesigns and supplied updated artwork.
  Existing ordinary species and regional IDs are preserved; the egg sentinel
  and national count increase to accommodate the additions.
- Integrated all 29 sets of battle fronts/backs, icons and four-direction
  overworld art. Only the engine-ready sheets and palettes are registered:
  individual supplied poses are combined into the animation/overworld sheets.
  Shared icon palettes remain unchanged; icons use the closest shared palette.
  No separate shiny or walking frames were supplied. Shiny display uses normal
  colors and overworld movement uses the existing standing-direction table.
- Added short descriptions for the 17 new species, replacing the gameplay
  installer's fallback text so the existing description test can pass.
- Applied the 15 land-slot edits and 61 substitutions across 57 trainer parties.
  The Space Center grunt merge preserves the Balance Supplement's automatic
  Incensage moves while replacing Voltforge with Dunambush as requested.
- Alphabetical insertion uses display names, including the regional renames.
  Height and weight entries retain the installer's provisional appended order.
- No facilities, save layout, ability mechanics or workflow triggers changed.

Validation covers species/dex registrations, identifiers, ability assignments,
evolution thresholds for new encounters/trainers, trainer parsing, party levels,
wild metadata, indexed-image palettes and sprite registrations, native learnset
syntax, the fixed save-capacity check and all 30 starter matchups.

A full ARM ROM build, emulator battle/text tests and in-game artwork/playtesting
remain for the manual CI run and game testing.
