# Afterlight ability integration, v0.1

This implements the latest agreed ability designs, rather than the older tentative spreadsheet. Ordinary, unchanged abilities retain their Expansion behavior. All new regression battles are singles.

## New mechanics and reworks

| Ability | Implemented rule |
|---|---|
| Unrestrained (Run Away ID) | Retains wild escape, escapes trapping, uses normal Speed order in a Trick Room matchup; priority still applies. |
| Anticipation | Retains warning; super-effective damage received ×0.75. |
| Anger Point | Retains critical-hit maximization; other super-effective hits raise Attack one stage. |
| Battle Armor | Critical immunity and immunity to opposing positive-priority moves. |
| Big Pecks | Retains Defense-drop protection; a damaging contact move raises Defense one stage. |
| Blaze | Fire attacks always critically hit a target below half HP; checked before each hit. No old pinch multiplier. |
| Corrosion | Retains universal poisoning; Poison damage is super-effective against Steel's type contribution. |
| Cute Charm | On entry lowers the foe's Special Attack one stage, regardless of gender; Oblivious blocks it. |
| Damp | Water attacks lower the target's Speed one stage after damage, once per move; no explosion/Aftermath protection. |
| Drizzle | Retains rain summoning; adds burn immunity. |
| Early Bird | Sleep immunity and ×1.5 Speed on its first turn after entry. |
| Flower Veil | Blocks opposing HP drain and Leech Seed/trapping residual damage; own draining attacks ×1.3 power. Trapping restrictions themselves remain. |
| Forecast | Retains transformation; adds Normal/Rock Sandstorm and Normal/Grass Overgrowth forms. |
| Gluttony | Retains early berry activation; consuming a berry also restores one quarter maximum HP. |
| Healer | Each living party member with a major status has an independent 30% cure chance each turn while the holder is active. |
| Hyper Cutter | Retains Attack-drop protection; physical attacks ignore opposing Defense boosts; opposing stat-changing status moves have a 50% chance to paralyze their user. |
| Ice Body | Restores one eighth HP in snow or hail; while present, ordinary hail damage is one eighth maximum HP for eligible battlers, nonstacking. |
| Illuminate | Retains modern accuracy protection/evasion bypass; lowers opposing evasion one stage on entry. |
| Inclement (new ID) | Forecast-compatible transformation; once per deployment a damaging Fire/Water/Ice/Rock/Grass attack sets sun/rain/snow-or-hail/sand/Overgrowth before attacking. |
| Iron Fist | Punching attacks ×1.5. |
| Justified | Dark, Dragon, or Ghost damage raises Attack one stage. |
| Klutz | Suppresses held-item effects on both sides. |
| Leaf Guard | Retains sun status protection; restores one eighth maximum HP per sunny turn. |
| Light Metal | Retains half weight; raises Speed one stage on entry. |
| Limber | Paralysis immunity; prevents Speed-stage drops and Speed penalties from training items, Iron Ball, Overgrowth, and swamp. |
| Liquid Ooze | Retains reversed drain healing; damaging contact moves have a 30% chance to poison the attacker. |
| Magma Armor | Freeze/frostbite and critical immunity; personal weather damage/stat modifiers are ignored; existing faster egg hatching remains. |
| Merciless | Always critically hits targets with any major status. |
| Oblivious | Blocks attraction, confusion, Taunt, Encore, Torment, Disable, Intimidate, and Cute Charm. |
| Overgrow | Sets five-turn Overgrowth weather; non-Grass Speed ×0.75, including Flying and Levitate. It replaces other weather. |
| Own Tempo | Retains confusion and Intimidate protection; neutralizes opposing positive move priority. |
| Pickpocket | Damaging hits steal the foe's item if empty-handed; contact is not required. Standard item theft restrictions remain. |
| Pickup | Retains ordinary behavior; once per battle recovers the holder's own consumed item, including a popped Air Balloon, at the end of the following turn. Switching does not refresh the allowance. Knocked-off/corroded/flung items are excluded. |
| Plus | A successful status move raises Special Attack one stage, at most once per turn. |
| Pressure | Retains additional PP cost; repeating the same damaging move on consecutive turns deals half damage from the second use, without compounding. Changing move or deployment resets the comparison. |
| Rain Dish | In rain: restores one eighth HP, Defense ×1.5, Speed ×0.75. Otherwise: no healing, Defense ×0.75, Speed ×1.5. |
| Sand Stream | Sets sandstorm; holder avoids sand damage. Does not retaliate against attacks. |
| Snow Cloak | Removes evasion effect; damaging non-contact moves in snow/hail lower the attacker's Speed one stage. |
| Soundproof | Retains sound immunity; using a sound move raises a random Defense, Special Defense, or Special Attack stage, once per move. |
| Stench | Poison/toxic immunity; 30% chance to badly poison the foe each turn. Removes flinch proc. |
| Sticky Hold | Retains item protection; contact damage prevents the foe switching and lowers its status-move priority by one through the following turn. Ends if the holder leaves. Standard Shed Shell/Unrestrained escapes remain. |
| Suction Cups | Retains forced-switch protection; opposing manual switches execute after move actions. No residual chip; pivots remain ordinary moves. |
| Super Luck | Retains higher critical rate; a critical hit raises a random Attack/Defense/Sp. Atk/Sp. Def/Speed stat by two stages. |
| Supersweet Syrup | Retains once-per-battle entry evasion drop; adds burn and paralysis immunity. |
| Swarm | Damaging Bug moves infest the target for three turns at one eighth maximum HP per turn, without trapping. Refreshes rather than stacking; switching clears it. |
| Synchronize | Retains status reflection; cures its own major status before action checks. |
| Telepathy | Surviving non-contact damage stores a ×1.3 bonus for the next damaging hit against that foe. No stacking; switches clear it. |
| Torrent | Consecutive turns using damaging Water moves scale ×1, ×1.2, ×1.4, … without a designed cap. Other moves or switching reset the streak. |
| Unnerve | Retains opposing berry prevention; also prevents positive opposing stat-stage changes. |
| White Smoke | Replaces old stat-drop protection: damaging non-contact moves retaliate for one eighth of the attacker's maximum HP. |

Existing integer rounding and ordinary protections such as Magic Guard, status immunities, and stat-stage limits still apply. Per-move reactive rewards do not multiply simply because a move hits several times.

## Slot migrations

- Sand Veil, Sand Force, Sand Spit → Sand Stream.
- Water Veil → Drizzle.
- Shell Armor → Battle Armor.
- Cheek Pouch → Gluttony.
- Mycelium Might → Overgrow.
- Quick Feet, Rattled → Unrestrained.
- Frisk, Insomnia, Keen Eye, Steadfast, Tangled Feet, Emergency Exit, Wimp Out: remove from species slots and retain remaining choices. Hidden slots are preserved; if only a hidden choice survives, it also becomes an ordinary choice.

`afterlight_ability_slot_migrations.json` records every migration. Five baseline species/forms outside the working dex have no surviving approved choice: Wimpod, Golisopod, Mega Mewtwo X/Y, and Starly. Their old slots are retained and explicitly marked unresolved. No arbitrary replacements were assigned. Retired numeric IDs and old implementations remain available for baseline compatibility; the working-dex slot migration determines availability.

## Integration boundaries

- Castform's two added forms reuse its normal graphics/palettes as placeholders. Their battle typings and weather transformations are implemented.
- The uploaded baseline has no Cumulord or other Fakemon species definitions. Inclement is registered and tested using Castform as a fixture; the Fakemon integration must assign it to Cumulord and supply that evolution's form data. This patch does not invent species stats/evolutions.
- A Fire starter line has not been selected. Blaze's mechanics are implemented for any existing/future holder; this patch does not alter starter selection or encounters.
- Forewarn and Stall remain their baseline versions: the available proposals were not finalized for the working dex.
- Existing Expansion AI has the new damage/speed calculations and can record new ability activations, but its broader heuristics/ability ratings have not been retuned for the new designs.
- This changes source, not a compiled ROM. Build and execute the Afterlight battle tests before release. Original upstream tests for changed designs may intentionally expect obsolete behavior and require migration.

## New-species legendary abilities

| Ability | Rule |
| --- | --- |
| Death Knell | Knellhart punishes a foe's successful status move with 1/8 maximum HP indirect damage, once per turn. Failed moves, charging turns and Magic Guard do not trigger damage. |
| Unfallen Banner | Regabanner survives one otherwise lethal direct hit at 1 HP and gains two Attack stages. Full HP is not required. Later multihit strikes and indirect damage can KO it. The battle-only party-slot use survives switching and revival. |

The 104-species roster and all three assigned ability slots are in
`afterlight_new_species_reference.csv`. Chimefawn and Pennant have ordinary
pre-evolution abilities; their signatures belong only to the final species.
Unfallen Banner follows normal ability suppression and Mold Breaker rules;
AI damage estimates do not spend its use. Endure and False Swipe do not
spend the use when they already prevent a knockout.
