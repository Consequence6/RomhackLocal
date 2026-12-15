#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Snow Cloak prevents damage from hail")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_GLACEON) { Ability(ABILITY_SNOW_CLOAK); }
    } WHEN {
        TURN { MOVE(player, MOVE_HAIL); MOVE(opponent, MOVE_SKILL_SWAP); }
    } SCENE {
        NONE_OF { HP_BAR(player); }
    }
}

SINGLE_BATTLE_TEST("Snow Cloak does not reduce accuracy in hail")
{
    PASSES_RANDOMLY(85, 100, RNG_ACCURACY);
    GIVEN {
        PLAYER(SPECIES_GLACEON) { Ability(ABILITY_SNOW_CLOAK); HP(1000); MaxHP(1000); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_MAGIC_GUARD); }
    } WHEN {
        TURN { MOVE(opponent, MOVE_HAIL); }
        TURN { MOVE(opponent, MOVE_TAKE_DOWN); }
    } SCENE { HP_BAR(player); }
}

SINGLE_BATTLE_TEST("Snow Cloak doesn't increase evasion if Cloud Nine/Air Lock is on the field")
{
    PASSES_RANDOMLY(10, 10, RNG_ACCURACY);
    GIVEN {
        PLAYER(SPECIES_GLACEON) { Ability(ABILITY_SNOW_CLOAK); }
        OPPONENT(SPECIES_GOLDUCK) { Ability(ABILITY_CLOUD_NINE); }
    } WHEN {
        TURN { MOVE(player, MOVE_HAIL); MOVE(opponent, MOVE_SCRATCH); }
    } SCENE {
        HP_BAR(player);
    }
}

SINGLE_BATTLE_TEST("Snow Cloak slows noncontact attackers during hail and snow")
{
    enum Move weather, move;
    PARAMETRIZE { weather = MOVE_HAIL; move = MOVE_WATER_GUN; }
    PARAMETRIZE { weather = MOVE_SNOWSCAPE; move = MOVE_WATER_GUN; }
    PARAMETRIZE { weather = MOVE_HAIL; move = MOVE_SCRATCH; }
    PARAMETRIZE { weather = MOVE_SNOWSCAPE; move = MOVE_SCRATCH; }
    GIVEN {
        PLAYER(SPECIES_GLACEON) { Ability(ABILITY_SNOW_CLOAK); HP(1000); MaxHP(1000); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_MAGIC_GUARD); }
    } WHEN {
        TURN { MOVE(opponent, weather); }
        TURN { MOVE(opponent, move); }
    } THEN {
        EXPECT_EQ(opponent->statStages[STAT_SPEED], DEFAULT_STAT_STAGE - (move == MOVE_WATER_GUN));
    }
}

