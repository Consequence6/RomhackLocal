#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Damp slows Water attack targets once per move")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_WATER_GUN; }
    PARAMETRIZE { move = MOVE_WATER_SHURIKEN; }
    PARAMETRIZE { move = MOVE_SCRATCH; }
    PARAMETRIZE { move = MOVE_AQUA_RING; }
    GIVEN {
        PLAYER(SPECIES_POLIWAG) { Ability(ABILITY_DAMP); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player, move); } }
    THEN {
        EXPECT_EQ(opponent->statStages[STAT_SPEED], DEFAULT_STAT_STAGE - (move == MOVE_WATER_GUN || move == MOVE_WATER_SHURIKEN));
    }
}
SINGLE_BATTLE_TEST("Damp no longer prevents explosive moves")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_EXPLOSION; }
    PARAMETRIZE { move = MOVE_SELF_DESTRUCT; }
    PARAMETRIZE { move = MOVE_MIND_BLOWN; }
    PARAMETRIZE { move = MOVE_MISTY_EXPLOSION; }
    GIVEN {
        PLAYER(SPECIES_POLIWAG) { Ability(ABILITY_DAMP); HP(1000); MaxHP(1000); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN { MOVE(opponent, move); } }
    SCENE { ANIMATION(ANIM_TYPE_MOVE, move, opponent); HP_BAR(player); }
}
SINGLE_BATTLE_TEST("Damp no longer blocks Aftermath")
{
    GIVEN {
        PLAYER(SPECIES_POLIWAG) { Ability(ABILITY_DAMP); HP(200); MaxHP(200); }
        OPPONENT(SPECIES_DRIFLOON) { Ability(ABILITY_AFTERMATH); HP(1); }
    } WHEN { TURN { MOVE(player, MOVE_AERIAL_ACE); } }
    SCENE { ABILITY_POPUP(opponent, ABILITY_AFTERMATH); HP_BAR(player, damage: 50); }
}
