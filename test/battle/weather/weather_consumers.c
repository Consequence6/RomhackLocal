#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Mist and Thunderstorm are not cleared by terrain-removal moves")
{
    enum Move weatherMove, removal;
    u32 weather;
    PARAMETRIZE { weatherMove = MOVE_MISTFALL; weather = B_WEATHER_MIST; removal = MOVE_DEFOG; }
    PARAMETRIZE { weatherMove = MOVE_MISTFALL; weather = B_WEATHER_MIST; removal = MOVE_ICE_SPINNER; }
    PARAMETRIZE { weatherMove = MOVE_MISTFALL; weather = B_WEATHER_MIST; removal = MOVE_STEEL_ROLLER; }
    PARAMETRIZE { weatherMove = MOVE_THUNDERSTORM; weather = B_WEATHER_THUNDERSTORM; removal = MOVE_DEFOG; }
    PARAMETRIZE { weatherMove = MOVE_THUNDERSTORM; weather = B_WEATHER_THUNDERSTORM; removal = MOVE_ICE_SPINNER; }
    PARAMETRIZE { weatherMove = MOVE_THUNDERSTORM; weather = B_WEATHER_THUNDERSTORM; removal = MOVE_STEEL_ROLLER; }
    GIVEN { PLAYER(SPECIES_WOBBUFFET); OPPONENT(SPECIES_WOBBUFFET); }
    WHEN {
        TURN { MOVE(player, weatherMove); }
        TURN { MOVE(opponent, removal); }
    } THEN {
        EXPECT_EQ(gBattleWeather, weather);
        EXPECT_EQ(gFieldTimers.terrain, B_TERRAIN_NONE);
    }
}

SINGLE_BATTLE_TEST("Camouflage reads Mist and Thunderstorm without creating terrain")
{
    enum Move weatherMove;
    enum Type type;
    PARAMETRIZE { weatherMove = MOVE_MISTFALL; type = TYPE_FAIRY; }
    PARAMETRIZE { weatherMove = MOVE_THUNDERSTORM; type = TYPE_ELECTRIC; }
    GIVEN {
        PLAYER(SPECIES_EKANS);
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, weatherMove); }
        TURN { MOVE(player, MOVE_CAMOUFLAGE); }
    } THEN {
        EXPECT_EQ(player->types[0], type);
        EXPECT_EQ(player->types[1], type);
        EXPECT_EQ(gFieldTimers.terrain, B_TERRAIN_NONE);
    }
}
