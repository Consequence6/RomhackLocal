#include "global.h"
#include "test/battle.h"

ASSUMPTIONS
{
    ASSUME(GetMoveEffect(MOVE_TOXIC) == EFFECT_NON_VOLATILE_STATUS);
    ASSUME(GetMoveNonVolatileStatus(MOVE_TOXIC) == MOVE_EFFECT_TOXIC);
    ASSUME(GetMoveEffect(MOVE_POISON_GAS) == EFFECT_NON_VOLATILE_STATUS);
    ASSUME(GetMoveNonVolatileStatus(MOVE_POISON_GAS) == MOVE_EFFECT_POISON);
    ASSUME(GetMoveEffect(MOVE_WILL_O_WISP) == EFFECT_NON_VOLATILE_STATUS);
    ASSUME(GetMoveNonVolatileStatus(MOVE_WILL_O_WISP) == MOVE_EFFECT_BURN);
    ASSUME(GetMoveEffect(MOVE_THUNDER_WAVE) == EFFECT_NON_VOLATILE_STATUS);
    ASSUME(GetMoveNonVolatileStatus(MOVE_THUNDER_WAVE) == MOVE_EFFECT_PARALYSIS);
    ASSUME(GetMoveEffect(MOVE_HYPNOSIS) == EFFECT_NON_VOLATILE_STATUS);
    ASSUME(GetMoveNonVolatileStatus(MOVE_HYPNOSIS) == MOVE_EFFECT_SLEEP);
}

DOUBLE_BATTLE_TEST("Flower Veil permits ordinary status on allies - right target")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET); PLAYER(SPECIES_WYNAUT);
        OPPONENT(SPECIES_CHIKORITA); OPPONENT(SPECIES_COMFEY) { Ability(ABILITY_FLOWER_VEIL); }
    } WHEN { TURN { MOVE(playerLeft, MOVE_THUNDER_WAVE, target: opponentRight); } }
    THEN { EXPECT_EQ(opponentRight->status1, STATUS1_PARALYSIS); }
}

DOUBLE_BATTLE_TEST("Flower Veil permits ordinary status on allies - left target")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET); PLAYER(SPECIES_WYNAUT);
        OPPONENT(SPECIES_CHIKORITA); OPPONENT(SPECIES_COMFEY) { Ability(ABILITY_FLOWER_VEIL); }
    } WHEN { TURN { MOVE(playerLeft, MOVE_THUNDER_WAVE, target: opponentLeft); } }
    THEN { EXPECT_EQ(opponentLeft->status1, STATUS1_PARALYSIS); }
}

DOUBLE_BATTLE_TEST("Flower Veil does not block Contrary stat reductions")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET); PLAYER(SPECIES_WYNAUT);
        OPPONENT(SPECIES_COMFEY) { Ability(ABILITY_FLOWER_VEIL); }
        OPPONENT(SPECIES_SNIVY) { Ability(ABILITY_CONTRARY); }
    } WHEN { TURN { MOVE(playerLeft, MOVE_SWAGGER, target: opponentRight); } }
    THEN { EXPECT_EQ(opponentRight->statStages[STAT_ATK], DEFAULT_STAT_STAGE - 2); }
}

DOUBLE_BATTLE_TEST("Flower Veil does not prevent self-inflicted stat drops - moves")
{
    enum Move move;

    PARAMETRIZE { move = MOVE_LEAF_STORM; }
    PARAMETRIZE { move = MOVE_CURSE; }

    GIVEN {
        ASSUME_MOVE_EFFECT_STAT_CHANGE(MOVE_LEAF_STORM, self: TRUE, spAtk: -2);
        ASSUME_STAT_CHANGE(MOVE_CURSE, attack: +1, defense: +1, speed: -1);
        PLAYER(SPECIES_CHIKORITA);
        PLAYER(SPECIES_COMFEY) { Ability(ABILITY_FLOWER_VEIL); }
        OPPONENT(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WYNAUT);
    } WHEN {
        TURN { MOVE(playerLeft, move, target: opponentLeft); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, move, playerLeft);
        NOT ABILITY_POPUP(playerRight, ABILITY_FLOWER_VEIL);
    } THEN {
        if (move == MOVE_LEAF_STORM)
        {
            EXPECT_EQ(playerLeft->statStages[STAT_SPATK], DEFAULT_STAT_STAGE - 2);
        }
        else
        {
            EXPECT_EQ(playerLeft->statStages[STAT_SPEED], DEFAULT_STAT_STAGE - 1);
            EXPECT_EQ(playerLeft->statStages[STAT_ATK], DEFAULT_STAT_STAGE + 1);
            EXPECT_EQ(playerLeft->statStages[STAT_DEF], DEFAULT_STAT_STAGE + 1);
        }
    }
}

DOUBLE_BATTLE_TEST("Flower Veil does not prevent self-inflicted stat drops - abilities")
{
    GIVEN {
        ASSUME(GetMoveEffect(MOVE_FORESTS_CURSE) == EFFECT_THIRD_TYPE);
        ASSUME(GetMoveArgType(MOVE_FORESTS_CURSE) == TYPE_GRASS);
        ASSUME(GetMoveCategory(MOVE_SCRATCH) == DAMAGE_CATEGORY_PHYSICAL);
        PLAYER(SPECIES_SLUGMA) { Ability(ABILITY_WEAK_ARMOR); }
        PLAYER(SPECIES_COMFEY) { Ability(ABILITY_FLOWER_VEIL); }
        OPPONENT(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WYNAUT);
    } WHEN {
        TURN { MOVE(opponentLeft, MOVE_FORESTS_CURSE, target: playerLeft); }
        TURN { MOVE(opponentRight, MOVE_SCRATCH, target: playerLeft); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FORESTS_CURSE, opponentLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SCRATCH, opponentRight);
        HP_BAR(playerLeft);
        ABILITY_POPUP(playerLeft, ABILITY_WEAK_ARMOR);
        NOT ABILITY_POPUP(playerRight, ABILITY_FLOWER_VEIL);
    } THEN {
        EXPECT_EQ(playerLeft->types[2], TYPE_GRASS);
        EXPECT_EQ(playerLeft->statStages[STAT_DEF], DEFAULT_STAT_STAGE - 1);
        EXPECT_EQ(playerLeft->statStages[STAT_SPEED], DEFAULT_STAT_STAGE + 2);
    }
}

DOUBLE_BATTLE_TEST("Flower Veil has no effect on Flame Orb or Toxic Orb")
{
    enum Item item;

    PARAMETRIZE { item = ITEM_FLAME_ORB; }
    PARAMETRIZE { item = ITEM_TOXIC_ORB; }

    GIVEN {
        ASSUME(gItemsInfo[ITEM_FLAME_ORB].holdEffect == HOLD_EFFECT_FLAME_ORB);
        ASSUME(gItemsInfo[ITEM_TOXIC_ORB].holdEffect == HOLD_EFFECT_TOXIC_ORB);
        PLAYER(SPECIES_CHIKORITA) { Item(item); }
        PLAYER(SPECIES_COMFEY) { Ability(ABILITY_FLOWER_VEIL); }
        OPPONENT(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_WYNAUT);
    } WHEN {
        TURN {}
    } SCENE {
        NOT ABILITY_POPUP(playerRight, ABILITY_FLOWER_VEIL);
        if (item == ITEM_FLAME_ORB) {
            ANIMATION(ANIM_TYPE_STATUS, B_ANIM_STATUS_BRN, playerLeft);
            STATUS_ICON(playerLeft, burn: TRUE);
        } else {
            ANIMATION(ANIM_TYPE_STATUS, B_ANIM_STATUS_PSN, playerLeft);
            STATUS_ICON(playerLeft, badPoison: TRUE);
        }
    }
}
