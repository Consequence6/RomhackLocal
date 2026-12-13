# Encounter v0.2.4 and team-size v0.1 integration

Applies the supplied encounter overlay to the exact main snapshot
417404e159476bdc3c64a721553e56d73bd4929f, then the team-size patch after the
existing Trainer v0.2 and Trainer Stats v0.1 integrations.

## Encounters

70 encounter records change among 122 active Hoenn map/variant records.
The source pools exactly match the supplied encounter CSV/JSON. All active
species/method totals are at least 5% except Cryobra on Route 118 at 1%.
Routes 101–103, unused variants and other-region tables are preserved.
Route 115 is consistently level 18–20; Mimask stops below its level-20 evolution.
No family exceeds five named sites. Rates, slot counts and slot weights remain.

The validated replacement JSON was used directly. Its source data and the
rendered guide were checked independently; no encounter/species/dex header
from an older integration was copied over the current headers.

See Afterlight_Pokedex_v0.2.4.html and afterlight_encounters_v0.2.4/ for the
provided encounter guide and exact pool references. The guide's trainer
reference predates the team-size expansion; the actual new team roster is in
afterlight_team_size_preview_v0.1.csv.

## Team sizes

402 teams expand by 654 members, for 2,809 total slots in the complete source.
The eligible-team preview covers 2,802 slots; seven source entries outside
the patch's dex lookup are not listed. New members are inserted before the original ace.
Existing Pokémon, order, levels, items, moves, abilities, EVs, IVs and natures
are preserved. Existing larger teams are not reduced. Rematches, special
facilities, scripted exclusions and explicit half parties are unchanged.

Additional members follow the supplied theme, evolution-threshold and training
rules. Source-name role lookup retains the previous integration's fixes for
SPECIES_ prefixes, Grapbel/BELDENT and Cumulord/Tempraform. Six newly added
Etouffaerie entries use SPECIES_ETOUFFAERIE to avoid an accented-name conversion
error in trainerproc.

## Checks

- Exact encounter input archive hashes and pinned current-main source.
- Native trainerproc generation and generated C-table host syntax pass.
- All existing trainer blocks survive as unchanged subsequences, with the
  original ace still last; all headers and trainer IDs are retained.
- Party sizes never exceed six. Added levels respect the supplied gates and
  added EV/IV values are legal. Rematch/facility/half-party exclusions checked.
- A second team-size dry run finds zero additional expansions.
- All encounter symbols resolve, the source and encounter reference agree in
  percentages and levels, all method/rod pools total 100%, and the rarity,
  five-site, initial-route and evolution-level restrictions pass.
- The project JSON generator accepts the new wild encounter source.

These are source/data checks. ARM CI compilation and emulator playtesting are
still required for live battle and encounter behavior. No EXP formula, map
access, species numbers, base stats or artwork changes are part of this update.
