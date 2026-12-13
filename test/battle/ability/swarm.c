#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Swarm infests for three turns after a Bug attack")
{
    GIVEN {
        PLAYER(SPECIES_LEDYBA) { Ability(ABILITY_SWARM); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN {
        TURN { MOVE(player, MOVE_BUG_BITE); }
        TURN {}
        TURN {}
        TURN {}
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_BUG_BITE, player);
        HP_BAR(opponent);
        HP_BAR(opponent, damage: 125);
        HP_BAR(opponent, damage: 125);
        HP_BAR(opponent, damage: 125);
        NOT HP_BAR(opponent);
    }
}
