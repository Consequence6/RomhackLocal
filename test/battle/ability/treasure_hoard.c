#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Treasure Hoard announces both defensive boosts after consuming a Gem")
{
    GIVEN {
        PLAYER(SPECIES_HOARDOPTERA) { Ability(ABILITY_TREASURE_HOARD); Item(ITEM_NORMAL_GEM); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1000); MaxHP(1000); }
    } WHEN { TURN { MOVE(player, MOVE_TACKLE); MOVE(opponent, MOVE_SPLASH); } }
    SCENE {
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_HELD_ITEM_EFFECT, player);
        MESSAGE("The Normal Gem strengthened Hoardoptera's power!");
        ABILITY_POPUP(player, ABILITY_TREASURE_HOARD);
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_STATS_CHANGE, player);
        MESSAGE("Hoardoptera's Defense rose!");
        MESSAGE("Hoardoptera's Sp. Def rose!");
    }
    THEN {
        EXPECT_EQ(player->item, ITEM_NONE);
        EXPECT_EQ(player->statStages[STAT_DEF], DEFAULT_STAT_STAGE + 1);
        EXPECT_EQ(player->statStages[STAT_SPDEF], DEFAULT_STAT_STAGE + 1);
    }
}

SINGLE_BATTLE_TEST("Treasure Hoard announces defensive boosts after a healing Berry")
{
    GIVEN {
        PLAYER(SPECIES_HOARDOPTERA) { Ability(ABILITY_TREASURE_HOARD); Item(ITEM_ORAN_BERRY); HP(1); MaxHP(100); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN { TURN { MOVE(player, MOVE_SPLASH); MOVE(opponent, MOVE_SPLASH); } }
    SCENE {
        ABILITY_POPUP(player, ABILITY_TREASURE_HOARD);
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_STATS_CHANGE, player);
        MESSAGE("Hoardoptera's Defense rose!");
        MESSAGE("Hoardoptera's Sp. Def rose!");
    }
    THEN {
        EXPECT_EQ(player->item, ITEM_NONE);
        EXPECT_EQ(player->statStages[STAT_DEF], DEFAULT_STAT_STAGE + 1);
        EXPECT_EQ(player->statStages[STAT_SPDEF], DEFAULT_STAT_STAGE + 1);
    }
}
