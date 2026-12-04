#ifndef ETERNAL_ENGINE_2P_LIGHTING_TYPES_H
#define ETERNAL_ENGINE_2P_LIGHTING_TYPES_H

#include <STAGE/eternal_engine_2p/platform.h>

/* Allocated two-bank light accumulator and the twenty-slot HUD icon list. */
typedef struct StageLightInput {
    s16 count[2];
    LIGHT entries[2][16];
} StageLightInput;

size_assert(StageLightInput,0x404);

/** Each player saves the light to restore when leaving this region. */
typedef struct StageLightRegionWork {
    s8 active[2];
    s8 previousLight[2];
} StageLightRegionWork;

size_assert(StageLightRegionWork,4);

#endif
