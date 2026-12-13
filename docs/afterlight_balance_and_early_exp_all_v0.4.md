# Afterlight balance and early Exp. All v0.4

Based on main ba4fd9c1f94b6009499a09374250a93544b3e645.

## Stats

Complete approved 57-family plan. The 35 existing final designs are retained. Add 22 final designs, 54 custom earlier-stage adjustments, and five additional Cumulord weather-form updates: 81 changed records across the 189 custom form records. All individual BSTs remain unchanged. Starter lines, legends, Hydrantics and official pre-evolutions remain unchanged. Detailed before/after stage spreads are in the included 57-family proposal.

## Eviolite

Norman's Posshell holds Leftovers. The trainer-format documentation example is also updated. No active trainer, shop, map reward, wild-held item or other distribution references remain in tracked src/data/include content. The numeric Eviolite ID stays reserved, so existing item IDs are not renumbered. Its item entry is named Unused, costs zero, cannot be used, has no held effect, and is excluded from the held-item sort category. Existing copies therefore provide no defensive bonus. Underlying unused engine enum/graphics remain for compatibility; no save conversion is included.

Existing Eviolite battle regression cases now assert identical damage to no held item, including unevolved holders, Guard Split and Transform. Body Press's existing unaffected-damage test now expects the retired item to have no held effect.

## Birch gift

Accepting Birch's request to go see the rival after the rescue inserts Exp. All silently with additem, then enables I_EXP_SHARE_FLAG. No new dialogue or item fanfare is added. An existing copy skips the gift and preserves the player's current toggle setting. Bag-full failure uses the existing message and does not advance the tutorial. The existing story state prevents repeat gifts; Mr Stone's existing inventory checks prevent a later duplicate. The item remains toggleable from the Bag. Existing saves past this event retain the Devon Corp acquisition path; no automatic retroactive grant is added.

## Validation

- Every one of 189 custom form spreads matches the approved targets or unchanged current source; 81 records change, every BST is preserved, and source differences in species headers are limited to six base-stat fields.
- Trainer source differs only by the two Eviolite-to-Leftovers substitutions (one playable holder and one format example). Native trainerproc generation passes.
- Tracked active source/data/include acquisition and holder scan passes; reserved ID and inert definition verified.
- Birch yes/decline routing, inventory guard, silent additem, enable-after-success ordering, story-state ordering and existing later duplicate guards checked in source.
- Native map constants generation and the complete event preproc -> C preprocessor -> character encoding pipeline pass.
- Updated battle regression fixtures are included, but an ARM build and emulator/battle tests cannot run locally because the ARM toolchain is unavailable. GitHub CI is required for those results.
