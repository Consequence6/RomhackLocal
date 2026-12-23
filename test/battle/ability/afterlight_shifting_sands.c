#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Shifting Sands attacking form changes do not restart entry sandstorm")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_POUND; }
    PARAMETRIZE { move = MOVE_SWIFT; }
    GIVEN {
        PLAYER(SPECIES_DJINOLITH) { Ability(ABILITY_SHIFTING_SANDS); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_TELEPATHY); }
    } WHEN {
        TURN { MOVE(player, move); MOVE(opponent, MOVE_SPLASH); }
        TURN { MOVE(player, move); MOVE(opponent, MOVE_SPLASH); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, move, player);
        ANIMATION(ANIM_TYPE_MOVE, move, player);
    } THEN {
        EXPECT_EQ(player->species, SPECIES_DJINOLITH_MANIFEST);
        EXPECT(gBattleWeather & B_WEATHER_SUN);
    }
}

SINGLE_BATTLE_TEST("Shifting Sands returns to Veiled form when using a status move")
{
    GIVEN {
        PLAYER(SPECIES_DJINOLITH) { Ability(ABILITY_SHIFTING_SANDS); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_TELEPATHY); }
    } WHEN {
        TURN { MOVE(player, MOVE_SWIFT); MOVE(opponent, MOVE_SPLASH); }
        TURN { MOVE(player, MOVE_HARDEN); MOVE(opponent, MOVE_SPLASH); }
    } THEN {
        EXPECT_EQ(player->species, SPECIES_DJINOLITH);
        EXPECT(gBattleWeather & B_WEATHER_SANDSTORM);
    }
}

SINGLE_BATTLE_TEST("Shifting Sands still starts sandstorm on a real re-entry")
{
    GIVEN {
        PLAYER(SPECIES_DJINOLITH) { Ability(ABILITY_SHIFTING_SANDS); }
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_TELEPATHY); }
    } WHEN {
        TURN { MOVE(player, MOVE_SWIFT); MOVE(opponent, MOVE_SPLASH); }
        TURN { SWITCH(player, 1); MOVE(opponent, MOVE_SPLASH); }
        TURN { SWITCH(player, 0); MOVE(opponent, MOVE_SPLASH); }
    } THEN {
        EXPECT_EQ(player->species, SPECIES_DJINOLITH);
        EXPECT(gBattleWeather & B_WEATHER_SANDSTORM);
    }
}


SINGLE_BATTLE_TEST("Shifting Sands resets the benched Pokemon without changing weather on withdrawal")
{
    GIVEN {
        PLAYER(SPECIES_DJINOLITH) { Ability(ABILITY_SHIFTING_SANDS); }
        PLAYER(SPECIES_WOBBUFFET) { Ability(ABILITY_HONEY_GATHER); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_HONEY_GATHER); }
    } WHEN {
        TURN { MOVE(player, MOVE_SWIFT); MOVE(opponent, MOVE_SPLASH); }
        TURN { SWITCH(player, 1); MOVE(opponent, MOVE_SPLASH); }
    } THEN {
        EXPECT_EQ(GetMonData(&gParties[B_TRAINER_PLAYER][0], MON_DATA_SPECIES), SPECIES_DJINOLITH);
        EXPECT_EQ(gBattleWeather, B_WEATHER_SUN_NORMAL);
    }
}

SINGLE_BATTLE_TEST("Shifting Sands normalizes a stored Manifest form before entry sandstorm")
{
    GIVEN {
        PLAYER(SPECIES_DJINOLITH_MANIFEST) { Ability(ABILITY_SHIFTING_SANDS); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_HONEY_GATHER); }
    } WHEN {
        TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SPLASH); }
    } THEN {
        EXPECT_EQ(player->species, SPECIES_DJINOLITH);
        EXPECT_EQ(GetMonData(&gParties[B_TRAINER_PLAYER][0], MON_DATA_SPECIES), SPECIES_DJINOLITH);
        EXPECT_EQ(gBattleWeather, B_WEATHER_SANDSTORM);
    }
}
