#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Sand Spit slots migrate to Sand Stream on entry")
{
    GIVEN {
        PLAYER(SPECIES_SANDACONDA);
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN {} }
    SCENE { ABILITY_POPUP(player, ABILITY_SAND_STREAM); MESSAGE("A sandstorm kicked up!"); }
    THEN { EXPECT_EQ(player->ability, ABILITY_SAND_STREAM); }
}
SINGLE_BATTLE_TEST("Migrated Sand Stream lasts five turns or eight with Smooth Rock")
{
    enum Item item;
    PARAMETRIZE { item = ITEM_NONE; }
    PARAMETRIZE { item = ITEM_SMOOTH_ROCK; }
    GIVEN {
        PLAYER(SPECIES_SANDACONDA) { Item(item); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_MAGIC_GUARD); }
    } WHEN {
        u32 turn;
        for (turn = 0; turn < (item == ITEM_NONE ? 5 : 8); turn++)
            TURN {}
    } SCENE { MESSAGE("The sandstorm subsided."); }
    THEN { EXPECT_EQ(GetWeather() & B_WEATHER_SANDSTORM, 0); }
}
