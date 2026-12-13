#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Torrent scales consecutive Water attacks and resets after another move")
{
    s16 damage[3];
    GIVEN {
        PLAYER(SPECIES_SQUIRTLE) { Ability(ABILITY_TORRENT); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN {
        TURN { MOVE(player, MOVE_WATER_GUN); }
        TURN { MOVE(player, MOVE_WATER_GUN); }
        TURN { MOVE(player, MOVE_CELEBRATE); }
        TURN { MOVE(player, MOVE_WATER_GUN); }
    } SCENE {
        HP_BAR(opponent, captureDamage: &damage[0]);
        HP_BAR(opponent, captureDamage: &damage[1]);
        HP_BAR(opponent, captureDamage: &damage[2]);
    } THEN {
        EXPECT_MUL_EQ(damage[0], Q_4_12(1.2), damage[1]);
        EXPECT_EQ(damage[0], damage[2]);
    }
}
