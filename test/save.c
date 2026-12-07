#include "global.h"
#include "pokemon_storage_system.h"
#include "test/test.h"

// Pin the Afterlight save layout, including the expanded Fakemon Pokédex flags.
// Upstream uses 129 bytes per seen/caught array; Afterlight uses 138 bytes.
// Their growth and struct alignment increase SaveBlock1 from 15568 to 15584.
// This checks the Afterlight baseline; it does not migrate upstream saves.
#define T_SAVEBLOCK1_SIZE 15584
#define T_SAVEBLOCK2_SIZE 3884
#define T_SAVEBLOCK3_SIZE 4
#define T_POKEMONSTORAGE_SIZE 34144

TEST("SaveBlock1 matches the Afterlight save layout")
{
    EXPECT_EQ(sizeof(struct SaveBlock1), T_SAVEBLOCK1_SIZE);
}

TEST("SaveBlock2 is backwards compatible")
{
    EXPECT_EQ(sizeof(struct SaveBlock2), T_SAVEBLOCK2_SIZE);
}

TEST("SaveBlock3 is backwards compatible")
{
    EXPECT_EQ(sizeof(struct SaveBlock3), T_SAVEBLOCK3_SIZE);
}

TEST("PokemonStorage is backwards compatible")
{
    EXPECT_EQ(sizeof(struct PokemonStorage), T_POKEMONSTORAGE_SIZE);
}

#undef T_SAVEBLOCK1_SIZE
#undef T_SAVEBLOCK2_SIZE
#undef T_SAVEBLOCK3_SIZE
#undef T_POKEMONSTORAGE_SIZE
