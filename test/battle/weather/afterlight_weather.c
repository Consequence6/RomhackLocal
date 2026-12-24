#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Afterlight Mist occupies weather rather than terrain")
{
    GIVEN { PLAYER(SPECIES_WOBBUFFET); OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player, MOVE_MISTFALL); } }
    THEN {
        EXPECT_EQ(gBattleWeather, B_WEATHER_MIST);
        EXPECT_EQ(gFieldTimers.terrain, B_TERRAIN_NONE);
    }
}

SINGLE_BATTLE_TEST("Afterlight weather setters overwrite one another")
{
    enum Move first, second;
    u32 expected;
    PARAMETRIZE { first = MOVE_MISTFALL; second = MOVE_RAIN_DANCE; expected = B_WEATHER_RAIN_NORMAL; }
    PARAMETRIZE { first = MOVE_RAIN_DANCE; second = MOVE_THUNDERSTORM; expected = B_WEATHER_THUNDERSTORM; }
    PARAMETRIZE { first = MOVE_THUNDERSTORM; second = MOVE_MISTFALL; expected = B_WEATHER_MIST; }
    PARAMETRIZE { first = MOVE_THUNDERSTORM; second = MOVE_SUNNY_DAY; expected = B_WEATHER_SUN_NORMAL; }
    GIVEN { PLAYER(SPECIES_WOBBUFFET); OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player, first); } TURN { MOVE(player, second); } }
    THEN { EXPECT_EQ(gBattleWeather, expected); EXPECT_EQ(gFieldTimers.terrain, B_TERRAIN_NONE); }
}

SINGLE_BATTLE_TEST("Afterlight Mist protects airborne Pokemon from status")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(100); }
        OPPONENT(SPECIES_ROTOM) { Ability(ABILITY_LEVITATE); Speed(50); }
    } WHEN {
        TURN { MOVE(player, MOVE_MISTFALL); MOVE(opponent, MOVE_SPLASH); }
        TURN { MOVE(player, MOVE_TOXIC); MOVE(opponent, MOVE_SPLASH); }
    } THEN { EXPECT_EQ(opponent->status1, STATUS1_NONE); }
}

SINGLE_BATTLE_TEST("Afterlight Thunderstorm prevents sleep for airborne Pokemon")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(100); }
        OPPONENT(SPECIES_ROTOM) { Ability(ABILITY_LEVITATE); Speed(50); }
    } WHEN {
        TURN { MOVE(player, MOVE_THUNDERSTORM); MOVE(opponent, MOVE_SPLASH); }
        TURN { MOVE(player, MOVE_SPORE); MOVE(opponent, MOVE_SPLASH); }
    } THEN { EXPECT_EQ(opponent->status1, STATUS1_NONE); }
}

SINGLE_BATTLE_TEST("Afterlight Overgrowth heals Grass Water and Bug types")
{
    enum Species species;
    PARAMETRIZE { species = SPECIES_TREECKO; }
    PARAMETRIZE { species = SPECIES_MUDKIP; }
    PARAMETRIZE { species = SPECIES_CATERPIE; }
    GIVEN {
        PLAYER(species) { HP(80); MaxHP(160); Ability(ABILITY_OVERGROW); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SPLASH); } }
    SCENE {
        HP_BAR(player, damage: -10);
    }
    THEN { EXPECT_EQ(player->hp, 90); }
}
