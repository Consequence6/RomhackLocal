#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Cute Charm lowers Special Attack on entry regardless of gender")
{
    enum Species species;
    u32 gender;
    PARAMETRIZE { species = SPECIES_CLEFAIRY; gender = MON_MALE; }
    PARAMETRIZE { species = SPECIES_CLEFAIRY; gender = MON_FEMALE; }
    PARAMETRIZE { species = SPECIES_STARMIE; gender = MON_GENDERLESS; }
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Gender(MON_MALE); }
        OPPONENT(species) { Ability(ABILITY_CUTE_CHARM); Gender(gender); }
    } WHEN { TURN {} }
    THEN { EXPECT_EQ(player->statStages[STAT_SPATK], DEFAULT_STAT_STAGE - 1); }
}
SINGLE_BATTLE_TEST("Cute Charm does not infatuate after contact or trigger Destiny Knot")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Gender(MON_MALE); Item(ITEM_DESTINY_KNOT); }
        OPPONENT(SPECIES_CLEFAIRY) { Gender(MON_FEMALE); Ability(ABILITY_CUTE_CHARM); }
    } WHEN { TURN { MOVE(player, MOVE_SCRATCH); } }
    THEN {
        EXPECT(!player->volatiles.infatuation);
        EXPECT(!opponent->volatiles.infatuation);
        EXPECT_EQ(player->statStages[STAT_SPATK], DEFAULT_STAT_STAGE - 1);
    }
}
SINGLE_BATTLE_TEST("Cute Charm entry drop is blocked by Oblivious")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { Ability(ABILITY_OBLIVIOUS); }
        OPPONENT(SPECIES_CLEFAIRY) { Ability(ABILITY_CUTE_CHARM); }
    } WHEN { TURN {} }
    THEN { EXPECT_EQ(player->statStages[STAT_SPATK], DEFAULT_STAT_STAGE); }
}
