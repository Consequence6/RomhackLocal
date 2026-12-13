#include "global.h"
#include "test/battle.h"

ASSUMPTIONS
{
    ASSUME(GetMoveEffect(MOVE_ICE_SPINNER) == EFFECT_ICE_SPINNER);
}

SINGLE_BATTLE_TEST("Steel Roller clears terrain while Ice Spinner preserves it")
{
    enum Move terrain, move;
    PARAMETRIZE { terrain = MOVE_ELECTRIC_TERRAIN; move = MOVE_ICE_SPINNER; }
    PARAMETRIZE { terrain = MOVE_PSYCHIC_TERRAIN; move = MOVE_ICE_SPINNER; }
    PARAMETRIZE { terrain = MOVE_GRASSY_TERRAIN; move = MOVE_ICE_SPINNER; }
    PARAMETRIZE { terrain = MOVE_MISTY_TERRAIN; move = MOVE_ICE_SPINNER; }
    PARAMETRIZE { terrain = MOVE_ELECTRIC_TERRAIN; move = MOVE_STEEL_ROLLER; }
    PARAMETRIZE { terrain = MOVE_PSYCHIC_TERRAIN; move = MOVE_STEEL_ROLLER; }
    PARAMETRIZE { terrain = MOVE_GRASSY_TERRAIN; move = MOVE_STEEL_ROLLER; }
    PARAMETRIZE { terrain = MOVE_MISTY_TERRAIN; move = MOVE_STEEL_ROLLER; }
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(10); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(20); }
    } WHEN { TURN { MOVE(opponent, terrain); MOVE(player, move); } }
    THEN { EXPECT_EQ(gFieldTimers.terrain, move == MOVE_STEEL_ROLLER ? B_TERRAIN_NONE : GetMoveTerrainType(terrain)); }
}

SINGLE_BATTLE_TEST("Only Steel Roller cancels terrain's timer immediately")
{
    enum Move move;
    PARAMETRIZE { move = MOVE_ICE_SPINNER; }
    PARAMETRIZE { move = MOVE_STEEL_ROLLER; }
    GIVEN { PLAYER(SPECIES_WOBBUFFET); OPPONENT(SPECIES_WOBBUFFET); }
    WHEN { TURN { MOVE(player, MOVE_GRASSY_TERRAIN); } TURN { MOVE(player, move); } }
    THEN {
        EXPECT_EQ(gFieldTimers.terrain, move == MOVE_STEEL_ROLLER ? B_TERRAIN_NONE : B_TERRAIN_GRASSY);
        EXPECT_EQ(gFieldTimers.terrainTimer, move == MOVE_STEEL_ROLLER ? 0 : 3);
    }
}

SINGLE_BATTLE_TEST("Ice Spinner fails to remove terrain if user faints during attack execution (Gen9)")
{
    GIVEN {
        ASSUME(GetMoveEffect(MOVE_ELECTRIC_TERRAIN) == EFFECT_TERRAIN);
        ASSUME(GetMoveTerrainType(MOVE_ELECTRIC_TERRAIN) == B_TERRAIN_ELECTRIC);
        ASSUME(gItemsInfo[ITEM_LIFE_ORB].holdEffect == HOLD_EFFECT_LIFE_ORB);
        WITH_CONFIG(B_FAINT_MOVE_EFFECT_TIMING, GEN_9);
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WOBBUFFET) { Item(ITEM_LIFE_ORB); HP(1); }
    } WHEN {
        TURN { MOVE(player, MOVE_ELECTRIC_TERRAIN); MOVE(opponent, MOVE_ICE_SPINNER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ELECTRIC_TERRAIN, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ICE_SPINNER, opponent);
        NOT MESSAGE("The electricity disappeared from the battlefield.");
    }
}

SINGLE_BATTLE_TEST("Ice Spinner preserves terrain if user faints during attack execution (Champions)")
{
    GIVEN {
        ASSUME(GetMoveEffect(MOVE_ELECTRIC_TERRAIN) == EFFECT_TERRAIN);
        ASSUME(GetMoveTerrainType(MOVE_ELECTRIC_TERRAIN) == B_TERRAIN_ELECTRIC);
        ASSUME(MoveMakesContact(MOVE_ICE_SPINNER));
        WITH_CONFIG(B_FAINT_MOVE_EFFECT_TIMING, GEN_CHAMPIONS);
        PLAYER(SPECIES_SHARPEDO) { Ability(ABILITY_ROUGH_SKIN); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1); }
    } WHEN {
        TURN { MOVE(player, MOVE_ELECTRIC_TERRAIN); MOVE(opponent, MOVE_ICE_SPINNER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ELECTRIC_TERRAIN, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ICE_SPINNER, opponent);
        NOT MESSAGE("The electricity disappeared from the battlefield.");
    }
}

SINGLE_BATTLE_TEST("Ice Spinner will not remove terrain if user is switched out due to Red Card")
{
    GIVEN {
        ASSUME(GetMoveEffect(MOVE_ELECTRIC_TERRAIN) == EFFECT_TERRAIN);
        ASSUME(GetMoveTerrainType(MOVE_ELECTRIC_TERRAIN) == B_TERRAIN_ELECTRIC);
        ASSUME(gItemsInfo[ITEM_RED_CARD].holdEffect == HOLD_EFFECT_RED_CARD);
        WITH_CONFIG(B_FAINT_MOVE_EFFECT_TIMING, GEN_9);
        PLAYER(SPECIES_WOBBUFFET) { Item(ITEM_RED_CARD); }
        OPPONENT(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WYNAUT);
    } WHEN {
        TURN { MOVE(player, MOVE_ELECTRIC_TERRAIN); MOVE(opponent, MOVE_ICE_SPINNER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ELECTRIC_TERRAIN, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ICE_SPINNER, opponent);
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_HELD_ITEM_EFFECT, player);
        NOT MESSAGE("The electricity disappeared from the battlefield.");
    }
}

SINGLE_BATTLE_TEST("Ice Spinner doesn't fail if there is no terrain on the field")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_ICE_SPINNER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ICE_SPINNER, player);
        NONE_OF {
            MESSAGE("But it failed!");
            MESSAGE("Mist swirled around the battlefield!");
        }
    }
}

SINGLE_BATTLE_TEST("Ice Spinner preserves terrain and does not damage HP behind a Substitute")
{
    GIVEN {
        ASSUME(GetMoveEffect(MOVE_GRASSY_TERRAIN) == EFFECT_TERRAIN);
        ASSUME(GetMoveTerrainType(MOVE_GRASSY_TERRAIN) == B_TERRAIN_GRASSY);
        ASSUME(GetMoveEffect(MOVE_SUBSTITUTE) == EFFECT_SUBSTITUTE);
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_GRASSY_TERRAIN); }
        TURN { MOVE(player, MOVE_SUBSTITUTE); MOVE(opponent, MOVE_ICE_SPINNER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_GRASSY_TERRAIN, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SUBSTITUTE, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ICE_SPINNER, opponent);
        SUB_HIT(player);
    } THEN {
        EXPECT_EQ(player->hp, player->maxHP - player->maxHP / 4 + player->maxHP / 16);
        EXPECT_EQ(gFieldTimers.terrain, B_TERRAIN_GRASSY);
    }
}

SINGLE_BATTLE_TEST("Afterlight Ice Spinner clears entry hazards on both sides only after a hit")
{
    bool32 hit;
    PARAMETRIZE { hit = TRUE; }
    PARAMETRIZE { hit = FALSE; }
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN {
        TURN { MOVE(player, MOVE_SPIKES); MOVE(opponent, MOVE_STEALTH_ROCK); }
        TURN { MOVE(opponent, MOVE_SAND_ATTACK); }
        TURN { MOVE(player, MOVE_ICE_SPINNER, hit: hit); }
    } THEN {
        EXPECT_EQ(AreAnyHazardsOnSide(B_SIDE_PLAYER), !hit);
        EXPECT_EQ(AreAnyHazardsOnSide(B_SIDE_OPPONENT), !hit);
    }
}
