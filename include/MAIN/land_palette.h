#ifndef MAIN_LAND_PALETTE_H
#define MAIN_LAND_PALETTE_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

typedef struct LandPaletteRow {
    u32 key;
    u32 value;
} LandPaletteRow;

size_assert(LandPaletteRow, 8);
s32 LoadLandMaskBitmap(const char *fileName, const LandPaletteRow *paletteMap,
                const NJS_POINT3 *pointA, const NJS_POINT3 *pointB);
void FreeLandMaskBitmap(void);
#endif
