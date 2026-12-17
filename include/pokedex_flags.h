#ifndef GUARD_POKEDEX_FLAGS_H
#define GUARD_POKEDEX_FLAGS_H

#include "constants/afterlight_save.h"

// Old Afterlight saves never used this filler. Initialize only the extension;
// the existing seen/caught bytes must survive loading and first access intact.
static inline void AfterlightInitDexOverflow(struct AfterlightDexOverflow *extra)
{
    u32 i;
    if (extra->magic[0] == 'A' && extra->magic[1] == 'D'
     && extra->magic[2] == 'X' && extra->magic[3] == '1')
        return;
    for (i = 0; i < AFTERLIGHT_DEX_EXTRA_BYTES; i++)
        extra->seen[i] = extra->caught[i] = 0;
    extra->magic[0] = 'A';
    extra->magic[1] = 'D';
    extra->magic[2] = 'X';
    extra->magic[3] = '1';
}

static inline void AfterlightResetDexFlags(u8 *seen, u8 *caught, struct AfterlightDexOverflow *extra)
{
    u32 i;
    for (i = 0; i < AFTERLIGHT_DEX_BASE_BYTES; i++)
        seen[i] = caught[i] = 0;
    for (i = 0; i < 4; i++)
        extra->magic[i] = 0;
    AfterlightInitDexOverflow(extra);
}

static inline s8 AfterlightDexFlag(u8 *seen, u8 *caught, struct AfterlightDexOverflow *extra,
                                  u32 number, u8 operation)
{
    u32 index, mask;
    if (number == 0 || number > AFTERLIGHT_DEX_FLAG_CAPACITY)
        return 0;
    index = (number - 1) / 8;
    mask = 1 << ((number - 1) % 8);
    if (index >= AFTERLIGHT_DEX_BASE_BYTES)
    {
        AfterlightInitDexOverflow(extra);
        index -= AFTERLIGHT_DEX_BASE_BYTES;
        seen = extra->seen;
        caught = extra->caught;
    }
    switch (operation)
    {
    case FLAG_GET_SEEN:
        return (seen[index] & mask) != 0;
    case FLAG_GET_CAUGHT:
        return (caught[index] & mask) != 0;
    case FLAG_SET_SEEN:
        seen[index] |= mask;
        break;
    case FLAG_SET_CAUGHT:
        caught[index] |= mask;
        break;
    }
    return 0;
}

#endif // GUARD_POKEDEX_FLAGS_H
