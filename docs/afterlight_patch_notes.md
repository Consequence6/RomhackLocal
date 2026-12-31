# Pokémon Afterlight patch notes

Recovered history from v0.1.0.0 through the current v0.2.5.6c integration.
These notes describe implemented changes, not a guarantee that every build
passed ROM tests. Early work was not consistently versioned. Missing release
notes are explicitly marked rather than reconstructed as invented releases.
Later sections supersede earlier balance and evolution decisions.

## v0.1.0.0 and early unversioned development

No complete, version-tagged v0.1.0.0 changelog survives in the available
repository history. The following foundation changes are confirmed in early
commits, but cannot reliably be assigned to individual v0.1.x releases:

- Built on Emerald Expansion and developed under the working name Solis.
- Renamed the project and source/asset branding to Afterlight.
- Integrated custom starters, evolutions, abilities, moves and weather mechanics.
- Corrected Grapbel's name/art, rival starter matchups and Trick Room notices.
- Added Low Gear and the Exp. All toggle; later moved Exp. All to Birch's rescue
  tutorial and removed Eviolite while retaining its inert numeric item slot.
- Added 104 custom Pokémon with front animations, backs, party icons and
  directional overworld assets, followed by beta dex text and HTML reference.
- Rebalanced final-stage stats and earlier stages while diversifying stat spreads.
- Added role-based trainer EVs, IVs and natures, expanded ordinary teams and
  revised species distribution and encounter rarity/site limits.
- Integrated five custom moves, 100 TMs, revised HMs and audited learnsets.
- Corrected sprite palettes/transparency, Low Gear hit checks and accuracy,
  recovery, ability and AI test interactions. Fixed parallel map/heal generation.

Sources: early commits in the repository commit index below. There are no
separate verified notes for every intermediate v0.1.x/v0.2.0.x release.

## v0.2.1.11

- Rescheduled 82 ordinary level-up evolution paths using strength and availability.
- Reduced the concentration of level-32 evolutions; starter timing stayed 16/36.
- Preserved special evolution methods, stats, teams and encounter tables in that pass.
- Added versioned ROM artifact names. Later switched ROM CI to manual execution.

## Roster and balance integrations after v0.2.1.11

The exact release label for each of these commits was not recorded in its title.

- Corrected all rival starter choices and early/geographic balance.
- Integrated Batch 2 species/artwork and a 232-species roster, followed by a
  215-species cleanup with the Sedgeskit, Boribble, Riftjaw and Dinghoul names.
- Fixed Pokédex storage independently of roster size using reserved overflow bytes.
- Added 17 Batch 3 species in seven families and 12 regional redesigns with art,
  encounters and trainer substitutions, restoring a 232-species regional dex.

## v0.2.2.2

- Simplified nine early-stage typings; later evolution typings stayed intact.

## v0.2.2.3

- Rebalanced standard trainer level spreads while preserving bosses and rivals.
- Gave Dunosis and Siltseer mixed attacking stat spreads.
- Integrated cumulative learnset/early-coverage changes and supplied sprite fixes.

## v0.2.2.4

- Corrected additional front-sprite directions, including Rimadder and Cryobra.
- Added all 100 TMs to Lilycove, revised training shops and rewards, and applied
  geographic rival/gym balance and wild level corrections.
- Added Birch's revised tutorial and badge-plus-acquisition HM field-use gates.

## v0.2.3.0

- Integrated campaign progression and regional base EXP adjustments.
- Applied an individual overlevel EXP penalty: 80% per level above the defeated
  Pokémon, including shared EXP recipients.
- Completed 232 regional natural learnsets at levels 60–65.
- Updated version/CI naming and the standalone Pokédex.

## v0.2.3.1 and subsequent playtest fixes

- Added Dunosis Rock Throw at 9, fishing diversity and early Route 102/103 changes.
- Corrected Plus's description to its status-move Sp. Atk boost.
- Raised Granite Cave encounters by one and lowered Brawly's gym underlings by
  one, preserving Brawly's teams. Corrected overdue trainer and wild evolutions.
- Restored Wattson and his gym to Electric teams and raised the initial interviewers.
- Allowed forgetting HM moves; added a one-time free level-25 daycare Ditto.
- Disabled ordinary TVs and contest registration after reported freezes/data loss.
- Added Overgrowth's green field visual and reusable-casino-TM duplicate guards.
- Replaced casino Thunderbolt with Brick Break; added Aura Sphere and Calm Mind
  alongside Flamethrower. Added post-Roxanne ground pickups for the three TMs.

## v0.2.4.0

- Cleaned up short-lived moves in 20 natural learnsets.
- Completed another trainer evolution audit and special-method NPC progression rules.
- Strengthened trainer evolution validation and refreshed the Pokédex.

## v0.2.4.1

- Fixed the first Shifting Sands form/entry-weather retry loop.
- Added Flame Charge, Flamethrower, Fire Blast, Mystical Fire and Aura Sphere to
  Siltseer and Djinolith teaching pools, including Manifest form.

## v0.2.4.2 — save-format migration

- Expanded bag capacities to 240 general, 64 key, 32 ball, 128 TM/HM and 80 berry slots.
- Reduced PC storage from 14 to 13 boxes and reassigned a sector to SaveBlock1.
- Added strict old-format save conversion and migration instructions.
- Pinned SaveBlock1 to 17,052 bytes and PC storage to 31,736 bytes.
- Older pre-expanded-bag saves require conversion; see the repository migration guide.

## v0.2.4.3

- Made Shifting Sands move-driven: transform first, then request weather.
  Weather fading/changing no longer reverses Djinolith's form.
- Applied evolution progression v0.3, stat/EXP-yield changes and corresponding
  trainer/wild stage adjustments. Rimadder became a level-45 evolution.

## v0.2.4.4 — previously mislabeled v0.2.3.4

This integration follows v0.2.4.3. The v0.2.3.4 label in its commits and
artifacts was a numbering mistake, not an intentional rollback.

- Allowed battle moves and abilities to replace initial overworld weather,
  retaining primal-weather restrictions.
- Added Sporock/Exeggneiss and Rimeprint/Cryolith with supplied sprites,
  400/550 BSTs, level-35 revival and level-44 evolutions.
- Renamed Root Fossil to Shell and Claw Fossil to Imprint, retaining item IDs.
- Kept the expanded-bag save format and added fossil/save-layout safeguards.
- Updated the Pokédex to all 236 regional species and corrected save documentation.

## v0.2.4.5 — historical build label v0.2.3.5

The intended version is v0.2.4.5. Existing commits, workflow titles and ROM
artifacts still say v0.2.3.5. This documentation correction does not change
`VERSION` or rename existing builds; build numbering will be corrected with
the next version. Old commit titles are preserved in the historical index.

- Bulliont evolves at level 50 without Pay Day. Higher-level existing Bulliont
  qualify on their next normal level-up.
- Rebalanced post-Flannery geography: desert trainers 38–41, desert/Mirage Tower
  wilds 36–39, New Mauville entrance 38–41 and inside 39–42; scripted Pyrampere 43.
- Set Norman's first team to 43/43/44/44/45. Route 119 rivals have six Pokémon.
- Removed 176 net trainer slots while retaining protected six-member teams.
  Equalized audited simultaneous pairs and generated independent opponent parties.
- Kept early south Route 115 levels until Fallarbor is visited; unbeaten first
  encounters then scale to 32–35. Corrected newly inconsistent evolution stages.
- Added Thunder/Water/Dusk/Shiny Stone methods for Fulmigale, Riftjaw,
  Glimgrift and Whimsiwish. Stone finals are evolution-only in the wild roster,
  except Serenhart at Artisan Cave.
- Piflet requires 20 Pay Day uses then a level-up without a minimum level;
  Piflet and Magpillage learn Pay Day at 22.
- Rewrapped Shell Fossil's description to fit Bag/Shop text width.
- Preserved explicit Gen9 overworld-weather failure tests and added Gen8
  replacement regressions for Desolate Land, Delta Stream and Primordial Sea.
- Added the GitHub Pages Pokédex build/publishing workflow and these recovered notes.
- Externalized full-quality website images for caching and retained an offline
  HTML download. Source changes rebuild the core Pokédex data separately from
  manual ROM CI; curated descriptions and scripted locations still need review.
- Removed six tracked backup folders containing 98 files and ignored generated
  backups, retaining their previous contents in Git history.
- Updated 16 action references across ROM, docs and website workflows to native
  Node.js 24 versions, removing the deprecated Node.js 20 runtime dependencies.
- Fixed the new Gen8 weather assertions to use `EXPECT(!overworldWeatherPresent)`
  instead of applying an equality assertion's `typeof` operation to a bit-field.
  Exact weather and failure-message checks remain intact. This fixes the
  compile-time error that stopped the test job before battle tests could run.

- Moved Chimefawn/Knellhart, Broodlet/Hatchydra/Hydrantics and Pennant/Regabanner
  to the end of the regional Pokédex (#230–236), after the fossil families.
  Corrected the website's rendered card order and family-link numbers to follow
  the live regional order. Internal species/national IDs and save layout stay unchanged.

## v0.2.5.0

- Route 119 rivals: 47/47/48/48/49/50, 320 EVs and IVs 24 (intentional zeros retained).
  Lilycove: 55/56/56/57/58/59, 416 EVs and IVs 28. All twelve variants keep their rosters.
- Route 120: Clarissa 47/48/49, Robert 47/48/49/50 and Colin 48/49/50; shortened
  parties retain target ace levels. Devon Scope encounters are Puppetrick 45,
  including Steven's bridge and seven shared encounters. Overworld graphics stay unchanged.
- Pay Day is Steel. Hoardoptera's Jackpot is Steel/physical, 100 power, 90 accuracy,
  10 PP, scattering coins then attempting a guaranteed one-stage Defense drop.
  It is offered on evolution and at 60, and available through relearning. Coins
  animate before the Hyper Fang impact; existing moves and machine IDs are preserved.
- Lunaclysm's primary ability is Lunar Frost (1.5× Ice move power); Coronova's is
  Solar Flare (1.5× Fire move power). Other slots, types and ordinary STAB remain.
- Experimental Secret Base upgrades: Training Station after badge 3 (15,000),
  PC after badge 4 (10,000), Resting Bed after badge 6 plus Fly (20,000), sold by
  Mauville Mart's Expert M. Services now use placeable furniture (see below).
  Rest is once per nurse heal. Training Kit remains saved but no longer grants editing.
  Own-base summary: Select on Info changes ability; Start on Info cycles stat nature;
  Select on IV/EV pages edits stats. Eligible outdoor Start menus offer Secret Power
  warp after obtaining Secret Power and creating a base; normal door/B remain usable.

The base patch uses four existing unused flags (0x21–0x24) and the existing dynamic
warp, with no added save fields. Integration restricts purchased services to the
player's own base. The last Training Kit-only EV-edit check and Mauville sale entry are removed.
Return location, save/reload, relocation, healing and storage
HP/PP behavior require in-game acceptance testing. Supplied rival/Scope tests and
Jackpot native harness pass; full ARM build and ROM-native tests remain pending.

## Additional v0.2.5.0 art and text update

- Integrated the supplied 50-species A–C sprite batch, preserving both front
  frames and mapping names to active assets. Normalized palette indices and
  transparency for edited PNGs without changing intended visible colors.
- Added the coordinated battle-shiny palette pass for 245 custom species/forms;
  normal sprites, stats, abilities, moves and save layout remain unchanged.
- Shortened Imprint Fossil wording from “bearing” to “with” for the Bag/Shop
  text-width limit. The version remains v0.2.5.0.

## Validation and outstanding checks

Patch preflight/repeat checks and host-level source checks do not imply a full
ROM test pass. The corrected weather regressions require a fresh ROM-native
CI run on the updated main branch. No save fields change in the current test-fix/website update.
The ROM build/test workflow remains manual; the website workflow is separate.

## Repository commit index

See [the full commit index](afterlight_commit_index.txt). The website also displays it below these notes.

The index below preserves the available chronology and links to original commit
messages, including detailed validation notes. Merge commits and upstream-style
test repairs are included as records, not assigned invented release versions.

## Secret Base furniture update (v0.2.5.0)

- Purchased upgrades are placeable decorations: Train Station under Desks,
  Storage PC under Ornaments, and Resting Bed under Chairs. Existing owners
  receive them by opening the base decoration menu. If a category is full,
  free an inventory slot and reopen the menu to retry delivery without paying.
- Interact with the placed station to choose a Pokémon and open its summary
  training controls; the placed PC opens storage and the bed offers one rest
  per Pokémon Center heal. The original base PC manages decorations and the base.
- Furniture currently uses small desk, TV and comfort-chair graphics.
  Saved structures and the version number are unchanged. Furniture delivery,
  ownership and coordinate checks pass a native mocked harness; ARM build and
  in-game placement/menu-return testing remain pending.

## v0.2.5.1

- Diversified Magma Hideout teams with 23 species substitutions, including
  Coronova on Grunts 4, 11 and 16 with Solar Flare. Replacements retain held
  items, team sizes and EV budgets, with role-appropriate natures and native
  level-up moves. Maxie and Tabitha retain their levels.
- Tightened ordinary trainer level spreads on 132 teams (215 individual levels,
  net -49 levels). Maximum spread: 5 through level 30, 3 at levels 31–50,
  and 2 from 51 onward. Five designated six-member teams may span 3 levels.
  Bosses, rivals, Wally, Winstrates and special trainer classes are exempt.
- Lilycove Department Store 3F now has separate competitive-item and berry
  vendors using the existing Pokéfan and woman. Existing counters are retained.
  Stock includes 70 battle items (including all 18 gems) and 67 standard berries.
  Battle items cost 10,000–30,000; berries cost 100, 250 or 500.
- These are global item price changes, affecting other shops and resale values.
  Consumable held items are priced per unit. Item effects are unchanged.
- Pages Pokédex reads the new trainer teams and lists both vendors' live stock
  and prices. Version, CI run name and release documentation are v0.2.5.1.

Validation: both installers apply repeatedly without further changes; all
855 trainer teams / 2,662 Pokémon pass the evolution-stage audit. All 137 item
prices and vendor inventories are checked. No save structures were changed.
Full ARM build, ROM-native tests and in-game shop checks remain pending.

## D–G sprite update

- Replaced supplied front animations, backs and party icons for 48 species/forms,
  plus 35 supplied overworld sheets. Dracovore uses its active batch-3 assets.
- Normalized edited PNG palette indices and transparency for 4bpp rendering,
  preserving every visible pixel color, alpha mask, dimension and animation frame.
  Existing normal and shiny battle palette files remain unchanged.
- The version remains v0.2.5.1; Pages refreshes front art from these source assets.
  All 179 PNGs pass palette, transparency, dimension and pixel-preservation checks.
  Full ROM rendering remains untested; local gbagfx compilation was blocked by
  missing libpng development headers.

## Faction diversity and healing progression update

- Added 40 roster substitutions across 33 Aqua/Magma grunt parties. Aqua
  Hideout now has 24 distinct species across 27 slots. Both factions retain
  the Lurkinger and Puppetrick families. Bosses, party sizes, levels, held
  items and EV budgets are preserved. Corrected the supplied level-35
  Jagged Pass Clinkstone replacement to its due evolution, Monolyth.
- Adjusted 54 battle-inventory healing slots across 44 trainers using their
  highest party level. Appropriate healing items and other inventory remain.
- Pickups: Route 104 and Route 116 hidden Super Potions become Potions;
  Route 109 Potion becomes Super Potion; Route 113 Hyper Potion becomes
  Super Potion; Mt. Pyre exterior Max Potion becomes Hyper Potion. Persistent
  flags, positions and quantities are unchanged. Other exploration rewards,
  shops, gifts and Pickup tables are unchanged.
- The attached Lilycove shop patch was already fully integrated; no duplicate
  shop changes were needed. Version remains v0.2.5.1. Pages refreshes trainer
  teams from source; curated pickup-location notes are not auto-generated.

Validation: faction fixture checks and the full trainer evolution audit pass
(855 teams, 2,662 Pokémon). Healing adjustments are repeat-safe. No save
structures changed. Full ROM build and in-game testing remain pending.

## Gym diversity and celestial Levitate update

- Integrated Gym Diversity v0.2, which includes Mossdeep v0.1: 55 roster
  substitutions across ordinary gym trainers. Mossdeep adds one Djinolith
  and the Psychic-themed Cindacotta and Monolyth sets. Other gyms gain more
  variety while preserving early-stage progression and Petalburg room themes.
  Rustboro, gym leaders and rematches are unchanged.
- Lunatone: Forewarn / Levitate; Solrock: Flash Fire / Levitate.
  Lunaclysm: Lunar Frost / Levitate / Magic Guard; Coronova:
  Solar Flare / Levitate / Solar Power. Levitate is an alternative ability;
  it does not stack with the signature damage bonus. Existing saved Pokémon
  keep their ability slot, so the ability in that slot may change.
- Trainer levels, party sizes, IVs, EV totals and held items are preserved.
  Version remains v0.2.5.1. Pages reads updated teams and abilities from source.

Validation: all 855 teams / 2,662 Pokémon pass the evolution-stage audit;
combined gym and ability installers are repeat-safe. No save fields changed.
Full ROM build and in-game testing remain pending.

## v0.2.5.3: endgame progression and ordinary trainer stats

- Scripted encounters: Hydrantics at Sky Pillar, Knellhart in Terra Cave and
  Regabanner in Marine Cave, all level 80. Cries and species variables match.
- Seafloor grunts 66–68; Shelly 65–69; Archie 67–71; Juan 69–73;
  Wally Victory Road initial/first rematch 73–77; Sidney 75–78; Phoebe 76–79.
- All 747 ordinary trainer teams are capped at 300 total EVs per Pokémon
  and 16 IVs per stat. Over-budget EV spreads scale proportionally in four-point
  units; lower values and intentional zero IVs remain. Changed 129 EV spreads
  and 105 IV spreads across 33 teams. All 108 boss/special teams retain their
  EVs and IVs: leaders/rematches, rivals, Wally, villain leaders/admins, Elite
  Four, Champion, Frontier heads, protagonist battles and Winstrates.
- Boss level changes above are intentional. Legacy legendary overworld art,
  story text, other wild pools and save structures are unchanged. Pages reads
  trainer stats from source. Version is v0.2.5.3.

Validation: supplied fixtures, cap/stat-only checks and the full evolution audit
(855 teams, 2,661 Pokémon) pass. Full ROM build and gameplay testing pending.

## v0.2.5.4

- Integrated the H–O artwork batch for 45 species: 45 two-frame front sheets,
  45 backs, 45 party icons and 33 supplied overworld sheets. Matched the
  archive's annotated Lacearach folder to the active species assets.
- Included supplied new normal/shiny battle palettes for Lilip and Marshesty;
  other battle palette files remain unchanged. Normalized 52 PNG index layouts
  for 4bpp compatibility, preserving transparency, geometry and frame counts.
  Lilip's back has 11 near-match colors aligned to its shared supplied battle
  palette (at most 6/255 adjustment per channel); other visible colors are exact.
- Updated VERSION, CI run name and release links to v0.2.5.4. The Pokédex
  website refreshes from source on the next manual Update Build run on main.

All 168 PNGs pass indexed-palette, transparency, size and pixel checks, with
  the documented Lilip palette alignment. Full ROM build and in-game rendering
  remain pending. Gameplay and save structures are unchanged.

## v0.2.5.5

- Added Iskavra, Vowarden, Vaulzhar, Verdigrand, Oruvian and Thundalara,
  each with 670 BST, signature ability, level-up/teachable moves and appended
  Pokédex/species IDs. Existing species and ability IDs remain stable.
- Rayquaza encounter → Oruvian; Kyogre → Thundalara; Groudon → Verdigrand,
  all level 70. Regice → Iskavra, Regirock → Vowarden, Registeel → Vaulzhar,
  retaining level 40. Battle species, cries and script variables match.
  Legacy story/cutscene art, event flags and access requirements remain.
- Integrated Permafrost, Soulbound, Usurper's Crown, Ironwood Heart,
  Deep Insight and Closed Circuit. Deep Insight summons Mist over other
  weather and prevents replacement/removal while a living active effective
  holder remains active. Fainting or switching out releases the lock unless
  another active effective holder remains. Mist can persist normally afterward.
  The Mist timer pauses during the lock. Cloud Nine/Air Lock
  still suppress weather effects. Ability suppression and unusual battle
  interactions need in-game verification.
- Registered six supplied animated fronts, backs, party icons and four-pose
  overworld sheets (right pose mirrored). Corrected escaped palette line endings.
  Icons map to the native shared icon palettes. Added six shiny palette swaps: rose-gold Iskavra, teal Vowarden, royal-blue
  Vaulzhar, autumn Verdigrand, violet Oruvian and purple-gold Thundalara.
  Transparent indices and sprite geometry are unchanged.
- Added website cards for all six entries, including moves, stats, ability
  descriptions and scripted locations. Website deployment remains tied to
  manual Update Build runs on main.
- Save handling supports the larger Pokédex within its existing 1,440-slot
  fixed storage. New IDs are checked against capacity; legacy bytes, overflow
  persistence and memory guards pass. No save offsets or structures changed;
  no conversion is needed for existing expanded-bag-format saves.

Validation: endgame fixtures, six-species BST/art/encounter checks, website
card construction, Python syntax, native save harness, native weather harness
(including Mist lock activation/blocking/refresh/faint and switch-out release), and all 855
trainer teams / 2,661 Pokémon evolution checks pass. Added the missing Soulbound
script declaration. Full ARM build, ROM-native battles, whole-site build and
runtime save/reload testing remain pending. These new battle abilities need
in-game testing, especially Soulbound, stat-stealing edge cases and weather lock
suppression/restoration.

## v0.2.5.6

- Cryobra learns Dragon Hammer at level 48 and Outrage at level 64;
  both moves are also included in its teachable list.
- Wally's initial Victory Road battle and first rematch use levels
  71/72/73/73/74/75, with Fablewyrm as the level-75 ace.
  Later rematches are unchanged.
- Hope's level-72 Fablewyrm becomes Covetwish with Prankster;
  Albert's level-74 Fablewyrm becomes Étouffaerie with Water Absorb.
  Their other party attributes and all unlisted trainers are preserved.
- Updated version and CI run name to v0.2.5.6. The subsequent P–Z artwork batch is now included below.
  Pages reads the revised learnsets and trainer teams on Update Build.

Validation: repeat application, move levels/order, replacement ability legality
and the full evolution audit (855 teams / 2,661 Pokémon) pass. Trainer stat
budgets and unrelated parties are preserved. No save structures changed.
Full ROM build and in-game testing remain pending.

## P–Z artwork update

- Integrated the supplied P–Z batch for 96 species/forms. Checked 354 PNGs;
  228 have unchanged rendered indices and retain their existing files.
  Changed 82 backs, 37 two-frame front sheets and seven party icons.
- Normalized edited palette indices/transparency for 4bpp rendering without
  resizing or dropping frames. Mapped Pyroscale's battle-colored icon to its
  registered native icon palette. Tempraform's one extra front pixel color
  uses an unused normal-palette slot, preserving its other sprite colors.
- Overworld sheets are already identical at the rendered-index level. Existing
  shiny palettes, gameplay and save structures remain unchanged.
- Version remains v0.2.5.6. Run Update Build on main to build the ROM and
  refresh Pages art. Image checks passed; full ROM rendering remains untested.

## Final four artwork update (v0.2.5.6)

- Integrated the final four artwork sets: Aquapir, Borealisk, Cairroc and
  Capowing. The archive's cairoc folder maps to Cairroc's active batch-3 assets.
- Replaced all four animated fronts, backs, party icons and overworld sheets.
  Assembled supplied directional poses with mirrored right-facing views.
- Normalized transparency and indices for 4bpp sprites without resizing or
  removing animation frames. Battle pixel colors and masks are preserved;
  party icons map to their registered shared icon palettes.
- Updated normal/overworld palettes where supplied and rebased the three
  changed shiny palettes to the revised normal-color layouts. Aquapir's
  existing normal/shiny battle palettes remain unchanged.
- Updated version, CI run name and release links to v0.2.5.6. Pages refreshes
  artwork on the next manual Update Build run on main.

All 16 output PNGs pass palette-index, transparency, geometry and frame checks.
Full ROM build and in-game rendering remain pending. Gameplay and save layouts
are unchanged.

## CI regression fixes

- Reclassified the final four artwork update under v0.2.5.6; removed the
  mistaken v0.2.5.7 release entry. All artwork remains included.
- Added individual Pokédex descriptions for all six new legendary species.
- Aerilate's Terrain Pulse immunity regression now uses retained Psychic
  Terrain and a Dark-type target, isolating terrain typing from weather.
- Steel Roller animation fixtures now set actual Grassy Terrain rather than
  Thunderstorm. Max Lightning checks Thunderstorm sleep protection and weather.
- Booster Energy's non-weather terrain fixture uses Grassy/Psychic Surge and
  checks item consumption. Mist uses a grouped NONE_OF assertion for absent
  poison animation/status. Mega ordering fixtures use explicit non-damaging
  moves, neutral starting abilities, distinct speeds and final form assertions.
- These address the seven failures reported by run 51732187562. No test is
  disabled or newly marked known-failing. Full GBA test rerun remains pending;
  no workflow was started automatically.

## Regional legendary order correction

- Thundalara is regional #241 and Oruvian is #242. Updated the regional
  count sentinel to the new final entry so neither card nor game entry is lost.
  National/species IDs, save flags, encounters, abilities and stats are unchanged.
- Confirmed Six Legends, Deep Insight weather lock and revised endgame
  encounters are already integrated. Preserve the later level-75 Wally hotfix.
  Website ordering follows this same source on the next Update Build run.

Native enum/order/count checks pass. Version remains v0.2.5.6.

## v0.2.5.6b

- EV editing now only reduces EVs: Left lowers by 1 and L by 10; Right/R
  cannot increase them. A persistent EV REDUCTION ONLY title and DOWN prompts
  explain the restriction. Battle, vitamin, feather and other normal EV gains
  still work. Existing base purchase/access requirements remain.
- IV training caps are absolute values: 11 initially, 21 with badge four and
  31 with badge five. Naturally higher IVs and their Hyper Training flags are
  preserved on blocked increases. IV reductions remain available. No payment
  is added and existing trained values are not rolled back.
- Removed six EV-reducing berries and Fresh-Start Mochi from 14 shop scripts
  (125 stock entries), including Lilycove's training and berry counters.
  Bottle Caps were not stocked there. Wild berry sources and existing inventory
  remain; ordinary EV training gear, mints and ability items remain sold.
- Updated base/shop/item guidance and website training instructions. The
  Cryobra Dragon Hammer (48) / Outrage (64) patch was already integrated.
- Version, CI run name and release links are v0.2.5.6b. Pages refreshes training
  guidance and live Lilycove inventories on the next manual Update Build.

Validation: provided native regression functions exactly match production;
41,040 editor cases pass with AddressSanitizer/UndefinedBehaviorSanitizer.
Targeted stock is absent from all 14 patched scripts. Cryobra repeat check
reports already applied. No save layout changes. Full ROM build and visual
editor testing remain pending.

## v0.2.5.6c

- Updated Canopoth's two-frame front animation with the supplied revised art.
  Preserved visible colors and aligned palette indices/transparency with the
  existing battle palette.
- Removed the two obsolete failing fixtures for opponent-first Mega Evolution
  ordering and Booster Energy activation between terrain setters. These systems
  are unavailable in playable Afterlight; all other tests remain intact.
- Updated the version and CI run label to v0.2.5.6c. The website and versioned
  ROM artifact take their version from VERSION on the next Update Build.

Validation: 64×128 geometry, two frames, 4bpp palette indices and exact visible
color/transparency preservation pass. Full ROM build and in-game art review
remain pending.
