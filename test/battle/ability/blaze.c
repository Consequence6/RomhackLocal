#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Blaze critically hits Fire attacks only against targets below half HP")
{
    u32 hp;
    enum Move move;
    PARAMETRIZE { hp = 49; move = MOVE_EMBER; }
    PARAMETRIZE { hp = 50; move = MOVE_EMBER; }
    PARAMETRIZE { hp = 100; move = MOVE_EMBER; }
    PARAMETRIZE { hp = 49; move = MOVE_SCRATCH; }
    GIVEN {
        PLAYER(SPECIES_CHARMANDER) { Ability(ABILITY_BLAZE); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(hp); MaxHP(100); }
    } WHEN { TURN { MOVE(player, move, criticalHit: FALSE); } }
    SCENE {
        ANIMATION(ANIM_TYPE_MOVE, move, player);
        if (hp < 50 && move == MOVE_EMBER) { MESSAGE("A critical hit!"); }
        else { NOT MESSAGE("A critical hit!"); }
    }
}
SINGLE_BATTLE_TEST("Blaze no longer has a low-user-HP multiplier", s16 damage)
{
    u32 hp;
    PARAMETRIZE { hp = 99; }
    PARAMETRIZE { hp = 33; }
    GIVEN {
        PLAYER(SPECIES_CHARMANDER) { Ability(ABILITY_BLAZE); HP(hp); MaxHP(99); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player, MOVE_EMBER); } }
    SCENE { HP_BAR(opponent, captureDamage: &results[i].damage); }
    FINALLY { EXPECT_EQ(results[0].damage, results[1].damage); }
}
