#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Afterlight Death Knell: a successful setup move costs one eighth HP")
{
    GIVEN {
        PLAYER(SPECIES_KNELLHART) { Ability(ABILITY_DEATH_KNELL); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(160); MaxHP(160); }
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SWORDS_DANCE); } }
    THEN { EXPECT_EQ(opponent->hp, 140); }
}

SINGLE_BATTLE_TEST("Afterlight Death Knell: successfully targeting Knellhart also triggers it")
{
    GIVEN {
        PLAYER(SPECIES_KNELLHART) { Ability(ABILITY_DEATH_KNELL); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(160); MaxHP(160); }
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_GROWL); } }
    THEN { EXPECT_EQ(opponent->hp, 140); }
}

SINGLE_BATTLE_TEST("Afterlight Death Knell: failed recovery costs no HP")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_RECOVER; }
    PARAMETRIZE { move = MOVE_SYNTHESIS; }
    PARAMETRIZE { move = MOVE_MOONLIGHT; }
    PARAMETRIZE { move = MOVE_MORNING_SUN; }
    PARAMETRIZE { move = MOVE_SHORE_UP; }
    GIVEN {
        PLAYER(SPECIES_KNELLHART) { Ability(ABILITY_DEATH_KNELL); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(160); MaxHP(160); }
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, move); } }
    THEN { EXPECT_EQ(opponent->hp, 160); }
}

SINGLE_BATTLE_TEST("Afterlight Death Knell: Magic Guard blocks its indirect damage")
{
    GIVEN {
        PLAYER(SPECIES_KNELLHART) { Ability(ABILITY_DEATH_KNELL); }
        OPPONENT(SPECIES_CLEFAIRY) { Ability(ABILITY_MAGIC_GUARD); HP(160); MaxHP(160); }
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_GROWL); } }
    THEN { EXPECT_EQ(opponent->hp, 160); }
}

SINGLE_BATTLE_TEST("Afterlight Death Knell: damaging moves incur no extra cost")
{
    GIVEN {
        PLAYER(SPECIES_KNELLHART) { Ability(ABILITY_DEATH_KNELL); HP(1000); MaxHP(1000); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(160); MaxHP(160); }
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_TACKLE); } }
    THEN { EXPECT_EQ(opponent->hp, 160); }
}

SINGLE_BATTLE_TEST("Afterlight Unfallen Banner: survives a lethal hit below full HP and sharply raises Attack")
{
    GIVEN {
        PLAYER(SPECIES_REGABANNER) { Ability(ABILITY_UNFALLEN_BANNER); HP(20); MaxHP(200); }
        OPPONENT(SPECIES_WOBBUFFET) { Level(50); }
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SEISMIC_TOSS); } }
    THEN {
        EXPECT_EQ(player->hp, 1);
        EXPECT_EQ(player->statStages[STAT_ATK], DEFAULT_STAT_STAGE + 2);
    }
}

SINGLE_BATTLE_TEST("Afterlight Unfallen Banner: a nonlethal hit leaves the use available")
{
    GIVEN {
        PLAYER(SPECIES_REGABANNER) { Ability(ABILITY_UNFALLEN_BANNER); HP(70); MaxHP(200); }
        OPPONENT(SPECIES_WOBBUFFET) { Level(50); }
    } WHEN {
        TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SEISMIC_TOSS); }
        TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SEISMIC_TOSS); }
    } THEN {
        EXPECT_EQ(player->hp, 1);
        EXPECT_EQ(player->statStages[STAT_ATK], DEFAULT_STAT_STAGE + 2);
    }
}

SINGLE_BATTLE_TEST("Afterlight Unfallen Banner: does not reset after switching")
{
    GIVEN {
        PLAYER(SPECIES_REGABANNER) { Ability(ABILITY_UNFALLEN_BANNER); HP(20); MaxHP(200); }
        PLAYER(SPECIES_WOBBUFFET) { Ability(ABILITY_TELEPATHY); }
        OPPONENT(SPECIES_WOBBUFFET) { Ability(ABILITY_TELEPATHY); Level(50); }
    } WHEN {
        TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SEISMIC_TOSS); }
        TURN { SWITCH(player, 1); MOVE(opponent, MOVE_SPLASH); }
        TURN { SWITCH(player, 0); MOVE(opponent, MOVE_SPLASH); }
        TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SEISMIC_TOSS); SEND_OUT(player, 1); }
    } SCENE {
        HP_BAR(player, hp: 1);
        ABILITY_POPUP(player, ABILITY_UNFALLEN_BANNER);
        MESSAGE("Regabanner's Attack rose sharply!");
        MESSAGE("Regabanner fainted!");
    }
}

SINGLE_BATTLE_TEST("Afterlight Unfallen Banner: later hits of a multihit move can KO")
{
    GIVEN {
        PLAYER(SPECIES_REGABANNER) { Ability(ABILITY_UNFALLEN_BANNER); HP(1); MaxHP(200); }
        OPPONENT(SPECIES_WOBBUFFET) { Attack(1000); }
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_DOUBLE_KICK); } }
    THEN { EXPECT_EQ(player->hp, 0); }
}

SINGLE_BATTLE_TEST("Afterlight Unfallen Banner: indirect poison damage can KO")
{
    GIVEN {
        PLAYER(SPECIES_REGABANNER) { Ability(ABILITY_UNFALLEN_BANNER); HP(1); MaxHP(200); Status1(STATUS1_POISON); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SPLASH); } }
    THEN { EXPECT_EQ(player->hp, 0); }
}
