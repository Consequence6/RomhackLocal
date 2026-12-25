#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Unshackled transforms after a hit before its slower user's attack")
{
    GIVEN {
        PLAYER(SPECIES_THRALLETHYST) {
            Ability(ABILITY_UNSHACKLED);
            HP(GetMonData(&PLAYER_PARTY[0], MON_DATA_MAX_HP) / 2 + 1);
            Speed(1);
        }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(500); }
    } WHEN {
        TURN { MOVE(opponent, MOVE_DRAGON_RAGE); MOVE(player, MOVE_SWIFT); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_DRAGON_RAGE, opponent);
        HP_BAR(player);
        ABILITY_POPUP(player, ABILITY_UNSHACKLED);
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_FORM_CHANGE, player);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SWIFT, player);
        HP_BAR(opponent);
        NOT ABILITY_POPUP(player, ABILITY_UNSHACKLED);
    } THEN {
        EXPECT_EQ(player->species, SPECIES_THRALLETHYST_UNBOUND);
        EXPECT_LT(player->hp * 2, player->maxHP);
    }
}

SINGLE_BATTLE_TEST("Unshackled transforms the opponent before its queued attack too")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Speed(500); }
        OPPONENT(SPECIES_THRALLETHYST) {
            Ability(ABILITY_UNSHACKLED);
            HP(GetMonData(&OPPONENT_PARTY[0], MON_DATA_MAX_HP) / 2 + 1);
            Speed(1);
        }
    } WHEN {
        TURN { MOVE(player, MOVE_DRAGON_RAGE); MOVE(opponent, MOVE_SWIFT); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_DRAGON_RAGE, player);
        HP_BAR(opponent);
        ABILITY_POPUP(opponent, ABILITY_UNSHACKLED);
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_FORM_CHANGE, opponent);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SWIFT, opponent);
        HP_BAR(player);
        NOT ABILITY_POPUP(opponent, ABILITY_UNSHACKLED);
    } THEN {
        EXPECT_EQ(opponent->species, SPECIES_THRALLETHYST_UNBOUND);
        EXPECT_LT(opponent->hp * 2, opponent->maxHP);
    }
}

SINGLE_BATTLE_TEST("Unshackled stays Bound when a hit leaves more than half HP")
{
    GIVEN {
        PLAYER(SPECIES_THRALLETHYST) {
            Ability(ABILITY_UNSHACKLED);
            HP(GetMonData(&PLAYER_PARTY[0], MON_DATA_MAX_HP) / 2 + 41);
            Speed(1);
        }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(500); }
    } WHEN {
        TURN { MOVE(opponent, MOVE_DRAGON_RAGE); MOVE(player, MOVE_SWIFT); }
    } SCENE {
        HP_BAR(player);
        NONE_OF {
            ABILITY_POPUP(player, ABILITY_UNSHACKLED);
            ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_FORM_CHANGE, player);
        }
    } THEN {
        EXPECT_EQ(player->species, SPECIES_THRALLETHYST);
        EXPECT_GT(player->hp * 2, player->maxHP);
    }
}
