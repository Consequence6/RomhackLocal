#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Pickpocket steals on successful damaging attacks without requiring contact")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_SCRATCH; }
    PARAMETRIZE { move = MOVE_SWIFT; }
    GIVEN {
        PLAYER(SPECIES_SNEASEL) { Ability(ABILITY_PICKPOCKET); }
        OPPONENT(SPECIES_WOBBUFFET) { Item(ITEM_MAGOST_BERRY); }
    } WHEN { TURN { MOVE(player, move); } }
    SCENE { ABILITY_POPUP(player, ABILITY_PICKPOCKET); }
    THEN { EXPECT_EQ(player->item, ITEM_MAGOST_BERRY); EXPECT_EQ(opponent->item, ITEM_NONE); }
}
SINGLE_BATTLE_TEST("Pickpocket respects held items and Sticky Hold")
{
    bool32 alreadyHolding;
    enum Ability targetAbility;
    PARAMETRIZE { alreadyHolding = FALSE; targetAbility = ABILITY_STICKY_HOLD; }
    PARAMETRIZE { alreadyHolding = TRUE; targetAbility = ABILITY_STICKY_HOLD; }
    PARAMETRIZE { alreadyHolding = TRUE; targetAbility = ABILITY_HONEY_GATHER; }
    GIVEN {
        PLAYER(SPECIES_SNEASEL) { Ability(ABILITY_PICKPOCKET); Item(alreadyHolding ? ITEM_EVIOLITE : ITEM_NONE); }
        OPPONENT(SPECIES_GRIMER) { Ability(targetAbility); Item(ITEM_MAGOST_BERRY); }
    } WHEN { TURN { MOVE(player, MOVE_SWIFT); } }
    THEN {
        EXPECT_EQ(player->item, alreadyHolding ? ITEM_EVIOLITE : ITEM_NONE);
        EXPECT_EQ(opponent->item, ITEM_MAGOST_BERRY);
    }
}
SINGLE_BATTLE_TEST("Pickpocket does not steal on status moves or misses")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_GROWL; }
    PARAMETRIZE { move = MOVE_TAKE_DOWN; }
    GIVEN {
        PLAYER(SPECIES_SNEASEL) { Ability(ABILITY_PICKPOCKET); }
        OPPONENT(SPECIES_WOBBUFFET) { Item(ITEM_MAGOST_BERRY); }
    } WHEN { TURN { MOVE(player, move, hit: FALSE); } }
    THEN { EXPECT_EQ(player->item, ITEM_NONE); EXPECT_EQ(opponent->item, ITEM_MAGOST_BERRY); }
}
SINGLE_BATTLE_TEST("Pickpocket does not steal merely because its holder takes a hit")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Item(ITEM_MAGOST_BERRY); }
        OPPONENT(SPECIES_SNEASEL) { Ability(ABILITY_PICKPOCKET); }
    } WHEN { TURN { MOVE(player, MOVE_SCRATCH); } }
    THEN { EXPECT_EQ(player->item, ITEM_MAGOST_BERRY); EXPECT_EQ(opponent->item, ITEM_NONE); }
}
SINGLE_BATTLE_TEST("Pickpocket does not steal through a Substitute")
{
    GIVEN {
        PLAYER(SPECIES_SNEASEL) { Ability(ABILITY_PICKPOCKET); Speed(10); }
        OPPONENT(SPECIES_WOBBUFFET) { Item(ITEM_MAGOST_BERRY); Speed(20); }
    } WHEN { TURN { MOVE(opponent, MOVE_SUBSTITUTE); MOVE(player, MOVE_SCRATCH); } }
    THEN { EXPECT_EQ(player->item, ITEM_NONE); EXPECT_EQ(opponent->item, ITEM_MAGOST_BERRY); }
}
