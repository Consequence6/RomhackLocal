# Afterlight integration v0.2

This update integrates 104 new species in 48 families, their stats, abilities,
learnsets, battle and overworld graphics, the Sand Stream correction, regional
dex/encounters v0.6, beta Pokédex text v0.2, and the six requested renames.
The regional roster contains 215 species in 95 families.

The renamed species are Poislug, Slovenleaf, Remephant, Loxocall, Foldidge and
Nightwight. Numeric species and national dex IDs are preserved by the renames.
See `Afterlight_Pokedex_v0.7.html` for the complete searchable guide and artwork.

Only supplied `anim_front.png` files were used for front sprites. The separate
front_1/front_2 images were ignored. All 104 edited front animations preserve
their original visible RGB colors and alpha masks. Runtime assets use 4bpp
indexed PNGs with transparent index 0; visible pixels use nonzero indices.
Front/back palettes match exactly. Party icons use the engine's six supported
palettes; source party colors are retained alongside the runtime icons.

Checks passed: 520 indexed-image audits, native tile/palette conversion for all
416 runtime sprite files, host syntax for the integrated species and battle
units, regional/sort/encounter references, stable numeric IDs, cumulative
installer checks, and conflict refusal. Detailed reports are included under
`docs/afterlight_*`. Host checks do not replace an ARM build or emulator tests.

No separate shiny palettes or walking cycles were supplied. Shiny entries
reuse normal colors and overworld animations use the four supplied facing
poses. Existing-save compatibility remains unverified as species/dex counts
increase. Trainer, gift and story species are outside the regional dex patch.
