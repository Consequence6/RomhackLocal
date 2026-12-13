#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Overgrow sets Overgrowth on entry at any HP")
{
    u32 hp;
    PARAMETRIZE { hp = 99; }
    PARAMETRIZE { hp = 33; }
    GIVEN {
        PLAYER(SPECIES_BULBASAUR) { Ability(ABILITY_OVERGROW); HP(hp); MaxHP(99); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN {} }
    THEN { EXPECT(GetWeather() & B_WEATHER_OVERGROWTH); }
}
