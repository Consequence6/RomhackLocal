#include "global.h"
#include "test/battle.h"
#include "afterlight_abilities.h"

SINGLE_BATTLE_TEST("Afterlight: Cute Charm lowers opposing Special Attack on entry")
{
    GIVEN { PLAYER(SPECIES_LOPUNNY) { Ability(ABILITY_CUTE_CHARM); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN {} }
    THEN { EXPECT_EQ(opponent->statStages[STAT_SPATK], DEFAULT_STAT_STAGE-1); }
}

SINGLE_BATTLE_TEST("Afterlight: Oblivious blocks Cute Charm")
{
    GIVEN { PLAYER(SPECIES_LOPUNNY) { Ability(ABILITY_CUTE_CHARM); } OPPONENT(SPECIES_NUMEL) { Ability(ABILITY_OBLIVIOUS); } }
    WHEN { TURN {} }
    THEN { EXPECT_EQ(opponent->statStages[STAT_SPATK], DEFAULT_STAT_STAGE); }
}

SINGLE_BATTLE_TEST("Afterlight: Damp lowers Speed after a Water attack")
{
    GIVEN { PLAYER(SPECIES_POLIWAG) { Ability(ABILITY_DAMP); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player,MOVE_WATER_GUN); } }
    THEN { EXPECT_EQ(opponent->statStages[STAT_SPEED], DEFAULT_STAT_STAGE-1); }
}

SINGLE_BATTLE_TEST("Afterlight: Plus rewards a successful status move")
{
    GIVEN { PLAYER(SPECIES_MAREEP) { Ability(ABILITY_PLUS); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player,MOVE_GROWL); } }
    THEN { EXPECT_EQ(player->statStages[STAT_SPATK], DEFAULT_STAT_STAGE+1); }
}

SINGLE_BATTLE_TEST("Afterlight: Soundproof rewards using a sound move")
{
    GIVEN { PLAYER(SPECIES_EXPLOUD) { Ability(ABILITY_SOUNDPROOF); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player,MOVE_GROWL); } }
    THEN { EXPECT_EQ(player->statStages[STAT_DEF]+player->statStages[STAT_SPDEF]+player->statStages[STAT_SPATK],3*DEFAULT_STAT_STAGE+1); }
}

SINGLE_BATTLE_TEST("Afterlight: Leaf Guard heals one eighth in sunlight")
{
    GIVEN { PLAYER(SPECIES_PETILIL) { Ability(ABILITY_LEAF_GUARD); HP(64); MaxHP(128); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player,MOVE_SUNNY_DAY); } }
    THEN { EXPECT_EQ(player->hp,80); }
}

SINGLE_BATTLE_TEST("Afterlight: Drizzle prevents burns")
{
    GIVEN { PLAYER(SPECIES_POLITOED) { Ability(ABILITY_DRIZZLE); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(opponent,MOVE_WILL_O_WISP); } }
    THEN { EXPECT_EQ(player->status1,0); }
}

SINGLE_BATTLE_TEST("Afterlight: Early Bird prevents sleep")
{
    GIVEN { PLAYER(SPECIES_DODUO) { Ability(ABILITY_EARLY_BIRD); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(opponent,MOVE_SPORE); } }
    THEN { EXPECT_EQ(player->status1,0); }
}

SINGLE_BATTLE_TEST("Afterlight: Stench prevents poison")
{
    GIVEN { PLAYER(SPECIES_WOBBUFFET) { Ability(ABILITY_STENCH); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(opponent,MOVE_TOXIC); } }
    THEN { EXPECT_EQ(player->status1,0); }
}

SINGLE_BATTLE_TEST("Afterlight: Battle Armor blocks positive-priority damage")
{
    GIVEN { PLAYER(SPECIES_ARMALDO) { Ability(ABILITY_BATTLE_ARMOR); HP(100); MaxHP(100); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(opponent,MOVE_QUICK_ATTACK); } }
    THEN { EXPECT_EQ(player->hp,100); }
}

SINGLE_BATTLE_TEST("Afterlight: Unnerve prevents opposing stat boosts")
{
    GIVEN { PLAYER(SPECIES_GALVANTULA) { Ability(ABILITY_UNNERVE); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(opponent,MOVE_SWORDS_DANCE); } }
    THEN { EXPECT_EQ(opponent->statStages[STAT_ATK],DEFAULT_STAT_STAGE); }
}

SINGLE_BATTLE_TEST("Afterlight: Forecast gets a sandstorm form")
{
    GIVEN { PLAYER(SPECIES_CASTFORM) { Ability(ABILITY_FORECAST); } OPPONENT(SPECIES_GIGALITH) { Ability(ABILITY_SAND_STREAM); } }
    WHEN { TURN {} }
    THEN { EXPECT_EQ(player->species,SPECIES_CASTFORM_SANDY); }
}

SINGLE_BATTLE_TEST("Afterlight: Cloud Nine Castform suppresses weather without transforming")
{
    GIVEN { PLAYER(SPECIES_CASTFORM) { Ability(ABILITY_CLOUD_NINE); } OPPONENT(SPECIES_GIGALITH) { Ability(ABILITY_SAND_STREAM); } }
    WHEN { TURN {} }
    THEN { EXPECT_EQ(player->species,SPECIES_CASTFORM_NORMAL); EXPECT_EQ(GetWeather(),B_WEATHER_NONE); }
}

SINGLE_BATTLE_TEST("Afterlight: Overgrow sets Overgrowth and Forecast changes form")
{
    GIVEN { PLAYER(SPECIES_TREECKO) { Ability(ABILITY_OVERGROW); } OPPONENT(SPECIES_CASTFORM) { Ability(ABILITY_FORECAST); } }
    WHEN { TURN {} }
    THEN { EXPECT(GetWeather() & B_WEATHER_OVERGROWTH); EXPECT_EQ(opponent->species,SPECIES_CASTFORM_OVERGROWN); }
}

SINGLE_BATTLE_TEST("Afterlight: Inclement sets weather before an attack")
{
    // Castform is a fixture: Cumulord's species data is not in the uploaded baseline.
    GIVEN { PLAYER(SPECIES_CASTFORM) { Ability(ABILITY_INCLEMENT); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player,MOVE_WATER_GUN); } }
    THEN { EXPECT(GetWeather() & B_WEATHER_RAIN); EXPECT_EQ(player->species,SPECIES_CASTFORM_RAINY); }
}

SINGLE_BATTLE_TEST("Afterlight: Magma Armor blocks critical hits")
{
    GIVEN { PLAYER(SPECIES_NUMEL) { Ability(ABILITY_MAGMA_ARMOR); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(opponent,MOVE_FROST_BREATH); } }
    SCENE { NOT MESSAGE("A critical hit!"); }
}
