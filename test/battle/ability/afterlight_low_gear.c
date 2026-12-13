#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Afterlight Low Gear: early stages trade Speed for Attack without setting Trick Room")
{
    enum Species species;
    PARAMETRIZE { species = SPECIES_BELDENT; }
    PARAMETRIZE { species = SPECIES_FERROCITY; }
    GIVEN {
        PLAYER(species) { Ability(ABILITY_LOW_GEAR); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_TACKLE); } }
    THEN {
        EXPECT_EQ(player->statStages[STAT_ATK],DEFAULT_STAT_STAGE+1);
        EXPECT_EQ(player->statStages[STAT_SPEED],DEFAULT_STAT_STAGE-1);
        EXPECT_EQ(gFieldStatuses & STATUS_FIELD_TRICK_ROOM,0);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: Victorque retains Trick Room and gains the same trade")
{
    GIVEN {
        PLAYER(SPECIES_VICTORQUE) { Ability(ABILITY_MAGNETIC_DOMINION); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_TACKLE); } }
    THEN {
        EXPECT(gFieldStatuses & STATUS_FIELD_TRICK_ROOM);
        EXPECT_EQ(player->statStages[STAT_ATK],DEFAULT_STAT_STAGE+1);
        EXPECT_EQ(player->statStages[STAT_SPEED],DEFAULT_STAT_STAGE-1);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: status moves do not trigger the trade")
{
    GIVEN { PLAYER(SPECIES_BELDENT) { Ability(ABILITY_LOW_GEAR); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player,MOVE_GROWL); } }
    THEN {
        EXPECT_EQ(player->statStages[STAT_ATK],DEFAULT_STAT_STAGE);
        EXPECT_EQ(player->statStages[STAT_SPEED],DEFAULT_STAT_STAGE);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: multihit attacks trigger only once")
{
    GIVEN {
        PLAYER(SPECIES_FERROCITY) { Ability(ABILITY_LOW_GEAR); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_DOUBLE_KICK); } }
    THEN {
        EXPECT_EQ(player->statStages[STAT_ATK],DEFAULT_STAT_STAGE+1);
        EXPECT_EQ(player->statStages[STAT_SPEED],DEFAULT_STAT_STAGE-1);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: using another attack repeats the trade")
{
    GIVEN {
        PLAYER(SPECIES_BELDENT) { Ability(ABILITY_LOW_GEAR); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player,MOVE_TACKLE); } TURN { MOVE(player,MOVE_TACKLE); } }
    THEN {
        EXPECT_EQ(player->statStages[STAT_ATK],DEFAULT_STAT_STAGE+2);
        EXPECT_EQ(player->statStages[STAT_SPEED],DEFAULT_STAT_STAGE-2);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: a protected target does not trigger the trade")
{
    GIVEN { PLAYER(SPECIES_BELDENT) { Ability(ABILITY_LOW_GEAR); } OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player,MOVE_TACKLE); MOVE(opponent,MOVE_PROTECT); } }
    THEN {
        EXPECT_EQ(player->statStages[STAT_ATK],DEFAULT_STAT_STAGE);
        EXPECT_EQ(player->statStages[STAT_SPEED],DEFAULT_STAT_STAGE);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: misses and immunities do not trigger the trade")
{
    enum Move move;
    enum Species target;
    bool32 hit;
    PARAMETRIZE { move = MOVE_TAKE_DOWN; target = SPECIES_WOBBUFFET; hit = FALSE; }
    PARAMETRIZE { move = MOVE_TACKLE; target = SPECIES_GASTLY; hit = TRUE; }
    GIVEN {
        PLAYER(SPECIES_BELDENT) { Ability(ABILITY_LOW_GEAR); }
        OPPONENT(target);
    } WHEN {
        TURN { MOVE(player, move, hit: hit); }
    } THEN {
        EXPECT_EQ(player->statStages[STAT_ATK], DEFAULT_STAT_STAGE);
        EXPECT_EQ(player->statStages[STAT_SPEED], DEFAULT_STAT_STAGE);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: a charging turn alone does not trigger the trade")
{
    GIVEN {
        PLAYER(SPECIES_BELDENT) { Ability(ABILITY_LOW_GEAR); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_DIG); }
        TURN { SKIP_TURN(player); MOVE(opponent, MOVE_PROTECT); }
    } THEN {
        EXPECT_EQ(player->statStages[STAT_ATK], DEFAULT_STAT_STAGE);
        EXPECT_EQ(player->statStages[STAT_SPEED], DEFAULT_STAT_STAGE);
    }
}

SINGLE_BATTLE_TEST("Afterlight Low Gear: two-turn moves boost on the attack turn only", s16 damage)
{
    enum Ability ability;
    PARAMETRIZE { ability = ABILITY_LOW_GEAR; }
    // NONE selects an empty species slot and falls back to Low Gear.
    PARAMETRIZE { ability = ABILITY_HONEY_GATHER; }

    GIVEN {
        PLAYER(SPECIES_BELDENT) { Ability(ability); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN {
        TURN { MOVE(player, MOVE_DIG); }
        TURN { SKIP_TURN(player); }
    } SCENE {
        HP_BAR(opponent, captureDamage: &results[i].damage);
    } THEN {
        EXPECT_EQ(player->statStages[STAT_ATK],
                  DEFAULT_STAT_STAGE + (ability == ABILITY_LOW_GEAR));
        EXPECT_EQ(player->statStages[STAT_SPEED],
                  DEFAULT_STAT_STAGE - (ability == ABILITY_LOW_GEAR));
    } FINALLY {
        // Dig must use the same Attack on its hit turn. Low Gear boosts only
        // after that attack, never on the charge turn or before damage.
        EXPECT_EQ(results[0].damage, results[1].damage);
    }
}
