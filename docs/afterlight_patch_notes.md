# Pokémon Afterlight patch notes

Recovered history from v0.1.0.0 through the current v0.2.4.5 integration (built under the mistaken v0.2.3.5 label).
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

## v0.2.4.5 — current changes, built as v0.2.3.5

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
