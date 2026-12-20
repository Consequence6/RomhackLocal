#include "global.h"
#include "pokemon_storage_system.h"
#include "test/test.h"
#include "pokedex_flags.h"

// Pin the v0.2.4.2 expanded-bag layout. Legacy saves require the external
// converter; SaveBlock2 and SaveBlock3 retain their previous layout.
#define T_SAVEBLOCK1_SIZE 17052
#define T_SAVEBLOCK2_SIZE 3884
#define T_SAVEBLOCK3_SIZE 4
#define T_POKEMONSTORAGE_SIZE 31736

TEST("SaveBlock1 matches the expanded-bag Afterlight layout")
{
    EXPECT_EQ(sizeof(struct SaveBlock1), T_SAVEBLOCK1_SIZE);
    EXPECT_EQ(sizeof(struct ItemSlot), 4);
    EXPECT_EQ(sizeof(struct Bag), 2176);
    EXPECT_EQ(offsetof(struct SaveBlock1, bag), 0x560);
    EXPECT_EQ(offsetof(struct SaveBlock1, pokeblocks), 0xDE0);
}

TEST("Pokedex overflow reuses reserved save bytes without moving the base flags")
{
    EXPECT_EQ(sizeof(gSaveBlock1Ptr->dexSeen), AFTERLIGHT_DEX_BASE_BYTES);
    EXPECT_EQ(sizeof(gSaveBlock1Ptr->dexCaught), AFTERLIGHT_DEX_BASE_BYTES);
    EXPECT_EQ(sizeof(gSaveBlock1Ptr->dexOverflow), sizeof(gSaveBlock1Ptr->filler1));
    EXPECT_EQ(offsetof(struct SaveBlock1, dexOverflow), offsetof(struct SaveBlock1, filler1));
    EXPECT_EQ(offsetof(struct SaveBlock1, dexCaught), offsetof(struct SaveBlock1, dexSeen) + AFTERLIGHT_DEX_BASE_BYTES);
}

TEST("New Pokedex flags preserve existing flags when overflow is initialized")
{
    u8 seen[AFTERLIGHT_DEX_BASE_BYTES] = {1};
    u8 caught[AFTERLIGHT_DEX_BASE_BYTES] = {2};
    struct AfterlightDexOverflow extra = {0};
    u32 firstExtra = AFTERLIGHT_DEX_BASE_BYTES * 8 + 1;

    AfterlightDexFlag(seen, caught, &extra, firstExtra, FLAG_SET_SEEN);
    AfterlightDexFlag(seen, caught, &extra, firstExtra, FLAG_SET_CAUGHT);
    EXPECT_EQ(seen[0], 1);
    EXPECT_EQ(caught[0], 2);
    EXPECT_EQ(AfterlightDexFlag(seen, caught, &extra, firstExtra, FLAG_GET_SEEN), 1);
    EXPECT_EQ(AfterlightDexFlag(seen, caught, &extra, firstExtra, FLAG_GET_CAUGHT), 1);
}

TEST("Pokedex flags cover the fixed capacity and reset both storage regions")
{
    u8 seen[AFTERLIGHT_DEX_BASE_BYTES];
    u8 caught[AFTERLIGHT_DEX_BASE_BYTES];
    struct AfterlightDexOverflow extra;
    u32 i;

    AfterlightResetDexFlags(seen, caught, &extra);
    for (i = 1; i <= AFTERLIGHT_DEX_FLAG_CAPACITY; i++)
    {
        AfterlightDexFlag(seen, caught, &extra, i, FLAG_SET_SEEN);
        AfterlightDexFlag(seen, caught, &extra, i, FLAG_SET_CAUGHT);
    }
    for (i = 1; i <= AFTERLIGHT_DEX_FLAG_CAPACITY; i++)
    {
        EXPECT_EQ(AfterlightDexFlag(seen, caught, &extra, i, FLAG_GET_SEEN), 1);
        EXPECT_EQ(AfterlightDexFlag(seen, caught, &extra, i, FLAG_GET_CAUGHT), 1);
    }
    AfterlightResetDexFlags(seen, caught, &extra);
    for (i = 1; i <= AFTERLIGHT_DEX_FLAG_CAPACITY; i++)
        EXPECT_EQ(AfterlightDexFlag(seen, caught, &extra, i, FLAG_GET_SEEN), 0);
    EXPECT_EQ(AfterlightDexFlag(seen, caught, &extra, 0, FLAG_GET_SEEN), 0);
    EXPECT_EQ(AfterlightDexFlag(seen, caught, &extra, AFTERLIGHT_DEX_FLAG_CAPACITY + 1, FLAG_GET_CAUGHT), 0);
}

TEST("SaveBlock2 is backwards compatible")
{
    EXPECT_EQ(sizeof(struct SaveBlock2), T_SAVEBLOCK2_SIZE);
}

TEST("SaveBlock3 is backwards compatible")
{
    EXPECT_EQ(sizeof(struct SaveBlock3), T_SAVEBLOCK3_SIZE);
}

TEST("PokemonStorage matches the 13-box expanded-bag layout")
{
    EXPECT_EQ(sizeof(struct PokemonStorage), T_POKEMONSTORAGE_SIZE);
    EXPECT_EQ(TOTAL_BOXES_COUNT, 13);
    EXPECT_EQ(offsetof(struct PokemonStorage, boxNames), 31204);
    EXPECT_EQ(offsetof(struct PokemonStorage, fusions), 31336);
}

#undef T_SAVEBLOCK1_SIZE
#undef T_SAVEBLOCK2_SIZE
#undef T_SAVEBLOCK3_SIZE
#undef T_POKEMONSTORAGE_SIZE
