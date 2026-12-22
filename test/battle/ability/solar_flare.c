#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Solar Flare boosts matching physical and special moves by 50%", s16 damage)
{
    enum Move move;
    enum Ability ability;
    PARAMETRIZE { move = MOVE_SCRATCH; ability = ABILITY_KLUTZ; }
    PARAMETRIZE { move = MOVE_SCRATCH; ability = ABILITY_SOLAR_FLARE; }
    PARAMETRIZE { move = MOVE_FIRE_PUNCH; ability = ABILITY_KLUTZ; }
    PARAMETRIZE { move = MOVE_FIRE_PUNCH; ability = ABILITY_SOLAR_FLARE; }
    PARAMETRIZE { move = MOVE_FLAMETHROWER; ability = ABILITY_KLUTZ; }
    PARAMETRIZE { move = MOVE_FLAMETHROWER; ability = ABILITY_SOLAR_FLARE; }
    PARAMETRIZE { move = MOVE_POWER_GEM; ability = ABILITY_KLUTZ; }
    PARAMETRIZE { move = MOVE_POWER_GEM; ability = ABILITY_SOLAR_FLARE; }
    PARAMETRIZE { move = MOVE_PSYCHIC; ability = ABILITY_KLUTZ; }
    PARAMETRIZE { move = MOVE_PSYCHIC; ability = ABILITY_SOLAR_FLARE; }

    GIVEN {
        ASSUME(GetMoveType(MOVE_FIRE_PUNCH) == TYPE_FIRE);
        ASSUME(GetMoveType(MOVE_FLAMETHROWER) == TYPE_FIRE);
        ASSUME(GetMoveCategory(MOVE_FIRE_PUNCH) == DAMAGE_CATEGORY_PHYSICAL);
        ASSUME(GetMoveCategory(MOVE_FLAMETHROWER) == DAMAGE_CATEGORY_SPECIAL);
        PLAYER(SPECIES_CORONOVA) { Ability(ability); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, move); }
    } SCENE {
        HP_BAR(opponent, captureDamage: &results[i].damage);
    } FINALLY {
        EXPECT_EQ(results[0].damage, results[1].damage); // Nonmatching Normal move.
        EXPECT_MUL_EQ(results[2].damage, Q_4_12(1.5), results[3].damage);
        EXPECT_MUL_EQ(results[4].damage, Q_4_12(1.5), results[5].damage);
        EXPECT_EQ(results[6].damage, results[7].damage); // Original Rock STAB retained.
        EXPECT_EQ(results[8].damage, results[9].damage); // Original Psychic STAB retained.
    }
}
