#ifndef GUARD_CONSTANTS_AFTERLIGHT_SAVE_H
#define GUARD_CONSTANTS_AFTERLIGHT_SAVE_H

// Persistent storage sizes, deliberately independent of the current roster.
// Keep the Batch 2 save offsets: each original flag array occupies 156 bytes.
#define AFTERLIGHT_DEX_BASE_BYTES 156
// The old 52-byte SaveBlock1 filler holds a 4-byte tag and two 24-byte arrays.
#define AFTERLIGHT_DEX_EXTRA_BYTES 24
#define AFTERLIGHT_DEX_FLAG_CAPACITY ((AFTERLIGHT_DEX_BASE_BYTES + AFTERLIGHT_DEX_EXTRA_BYTES) * 8)

struct AfterlightDexOverflow
{
    unsigned char magic[4];
    unsigned char seen[AFTERLIGHT_DEX_EXTRA_BYTES];
    unsigned char caught[AFTERLIGHT_DEX_EXTRA_BYTES];
};

#endif // GUARD_CONSTANTS_AFTERLIGHT_SAVE_H
