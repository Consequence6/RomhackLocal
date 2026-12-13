#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Early Bird clears preset sleep before acting")
{
    u32 turns;
    PARAMETRIZE { turns = 1; }
    PARAMETRIZE { turns = 3; }
    GIVEN {
        PLAYER(SPECIES_DODUO) { Ability(ABILITY_EARLY_BIRD); Status1(STATUS1_SLEEP_TURN(turns)); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN { MOVE(player, MOVE_CELEBRATE); } }
    SCENE { MESSAGE("Doduo woke up!"); MESSAGE("Doduo used Celebrate!"); }
    THEN { EXPECT_EQ(player->status1, STATUS1_NONE); }
}
SINGLE_BATTLE_TEST("Early Bird prevents Rest from putting its user to sleep")
{
    GIVEN {
        PLAYER(SPECIES_DODUO) { Ability(ABILITY_EARLY_BIRD); HP(66); MaxHP(99); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN { MOVE(player, MOVE_REST); } }
    THEN { EXPECT_EQ(player->status1, STATUS1_NONE); EXPECT_EQ(player->hp, 66); }
}
