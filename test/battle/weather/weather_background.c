#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Parasolus Drizzle switch-in returns from the weather background redraw")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Ability(ABILITY_NONE); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_NONE); }
        OPPONENT(SPECIES_PARASOLUS) { Ability(ABILITY_DRIZZLE); }
    } WHEN {
        TURN { SWITCH(opponent, 1); MOVE(player, MOVE_CELEBRATE); }
    } SCENE {
        ABILITY_POPUP(opponent, ABILITY_DRIZZLE);
        MESSAGE("It started to rain!");
        MESSAGE("Wobbuffet used Celebrate!");
    } THEN {
        EXPECT_EQ(gBattleWeather, B_WEATHER_RAIN_NORMAL);
    }
}

SINGLE_BATTLE_TEST("Weather entry background redraw allows the first turn to finish")
{
    enum Ability ability;
    u32 weather;
    PARAMETRIZE { ability = ABILITY_OVERGROW; weather = B_WEATHER_OVERGROWTH; }
    PARAMETRIZE { ability = ABILITY_DRIZZLE; weather = B_WEATHER_RAIN_NORMAL; }
    PARAMETRIZE { ability = ABILITY_MISTY_SURGE; weather = B_WEATHER_MIST; }
    PARAMETRIZE { ability = ABILITY_ELECTRIC_SURGE; weather = B_WEATHER_THUNDERSTORM; }
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Ability(ABILITY_NONE); Speed(100); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ability); Speed(50); }
    } WHEN {
        TURN { MOVE(player, MOVE_CELEBRATE); MOVE(opponent, MOVE_CELEBRATE); }
    } SCENE {
        ABILITY_POPUP(opponent, ability);
        MESSAGE("Wobbuffet used Celebrate!");
        MESSAGE("The opposing Wobbuffet used Celebrate!");
    } THEN {
        EXPECT_EQ(gBattleWeather, weather);
    }
}
