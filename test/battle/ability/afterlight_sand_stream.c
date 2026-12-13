#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Afterlight Sand Stream: sets sand without retaliating against non-contact attacks")
{
    GIVEN {
        // Rock typing avoids ordinary sand damage, isolating ability retaliation.
        PLAYER(SPECIES_CARBINK) { Ability(ABILITY_CLEAR_BODY); HP(160); MaxHP(160); }
        OPPONENT(SPECIES_GIGALITH) { Ability(ABILITY_SAND_STREAM); HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_WATER_GUN); } }
    THEN {
        EXPECT(gBattleWeather & B_WEATHER_SANDSTORM);
        EXPECT_EQ(player->hp,160);
        EXPECT(opponent->hp < 1000);
    }
}

SINGLE_BATTLE_TEST("Afterlight Sand Stream: does not retaliate against contact attacks")
{
    GIVEN {
        PLAYER(SPECIES_CARBINK) { Ability(ABILITY_CLEAR_BODY); HP(160); MaxHP(160); }
        OPPONENT(SPECIES_GIGALITH) { Ability(ABILITY_SAND_STREAM); HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_TACKLE); } }
    THEN { EXPECT_EQ(player->hp,160); }
}

SINGLE_BATTLE_TEST("Afterlight Sand Stream: White Smoke retains non-contact retaliation without weather")
{
    GIVEN {
        PLAYER(SPECIES_CARBINK) { Ability(ABILITY_CLEAR_BODY); HP(160); MaxHP(160); }
        OPPONENT(SPECIES_HEATMOR) { Ability(ABILITY_WHITE_SMOKE); HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_WATER_GUN); } }
    THEN { EXPECT_EQ(player->hp,140); }
}

SINGLE_BATTLE_TEST("Afterlight Sand Stream: White Smoke retains non-contact retaliation during sand")
{
    GIVEN {
        PLAYER(SPECIES_CARBINK) { Ability(ABILITY_SAND_STREAM); HP(160); MaxHP(160); }
        OPPONENT(SPECIES_HEATMOR) { Ability(ABILITY_WHITE_SMOKE); HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_WATER_GUN); } }
    THEN {
        EXPECT(gBattleWeather & B_WEATHER_SANDSTORM);
        EXPECT_EQ(player->hp,140);
    }
}

SINGLE_BATTLE_TEST("Afterlight Sand Stream: White Smoke does not retaliate against contact")
{
    GIVEN {
        PLAYER(SPECIES_CARBINK) { Ability(ABILITY_CLEAR_BODY); HP(160); MaxHP(160); }
        OPPONENT(SPECIES_HEATMOR) { Ability(ABILITY_WHITE_SMOKE); HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_TACKLE); } }
    THEN { EXPECT_EQ(player->hp,160); }
}
