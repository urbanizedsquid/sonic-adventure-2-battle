#ifndef MAIN_TREASURE_STATE_H
#define MAIN_TREASURE_STATE_H

#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>

typedef struct TreasureEntry {
    s8 kind;
    s8 identity;
    u16 reserved;
    NJS_POINT3 position;
} TreasureEntry;

/* The manager allocates 0x74 bytes; its destructor walks all four pools. */
typedef struct TreasureState {
    s8 mode;
    s8 reset;
    s8 resume;
    s8 hintProgress;
    s8 voicePlayed;
    s8 remaining;
    s8 count[4];
    s8 radar[2];
    TreasureEntry duplicate[2];
    TreasureEntry selected[3];
    TreasureEntry *pools[4];
    u32 elapsed;
    NJS_TEXLIST *textures;
} TreasureState;

size_assert(TreasureEntry, 16);
size_assert(TreasureState, 0x74);
static_assert(OFFSET_OF(TreasureState, selected) == 0x2C);
static_assert(OFFSET_OF(TreasureState, pools) == 0x5C);
static_assert(OFFSET_OF(TreasureState, elapsed) == 0x6C);
static_assert(OFFSET_OF(TreasureState, textures) == 0x70);
static_assert(OFFSET_OF(TreasureState, radar) == 0xA);
static_assert(OFFSET_OF(TreasureEntry, kind) == 0);
static_assert(OFFSET_OF(TreasureEntry, identity) == 1);
static_assert(OFFSET_OF(TreasureEntry, position) == 4);

#endif
