#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("White Smoke retaliates against noncontact damage only")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_WATER_GUN; }
    PARAMETRIZE { move = MOVE_SCRATCH; }
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { HP(160); MaxHP(160); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_WHITE_SMOKE); HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player, move); } }
    THEN { EXPECT_EQ(player->hp, move == MOVE_WATER_GUN ? 140 : 160); }
}
SINGLE_BATTLE_TEST("White Smoke permits opposing stat drops")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_WHITE_SMOKE); }
    } WHEN { TURN { MOVE(player, MOVE_GROWL); } }
    THEN { EXPECT_EQ(opponent->statStages[STAT_ATK], DEFAULT_STAT_STAGE - 1); }
}
