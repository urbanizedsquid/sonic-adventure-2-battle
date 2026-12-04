#include "src/event/assets/lens_flare_textures.inc"

#include "samt/ninja/njdraw.h"

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);

NJS_TEXANIM shared_lens_flare_textures_njs_texanim_records[8] = {
    { 100, 100, 50, 50, 0, 0, 255, 255, 0, 0 },
    { 64, 64, 32, 32, 0, 0, 255, 255, 1, 0 },
    { 100, 100, 50, 50, 0, 0, 255, 255, 2, 0 },
    { 64, 64, 32, 32, 0, 0, 255, 255, 3, 0 },
    { 64, 64, 32, 32, 0, 0, 255, 255, 4, 0 },
    { 64, 64, 32, 32, 0, 0, 255, 255, 5, 0 },
    { 64, 64, 32, 32, 0, 0, 255, 255, 6, 0 },
    { 64, 64, 32, 32, 0, 0, 255, 255, 7, 0 },
};

NJS_SPRITE gLensSprite = { { 0.0f, 0.0f, 0.0f }, 1.0f, 1.0f, 0, &gLensTextureList, shared_lens_flare_textures_njs_texanim_records };

GC_LENS_FLARE gLensFlareDefinitions[11] = {
    { 1, 0.100000001f, 0.800000012f, 0.0f, 0.699999988f, -1.0f },
    { 2, 0.400000006f, 0.600000024f, 0.5f, 0.699999988f, -1.10000002f },
    { 3, 0.600000024f, 0.800000012f, 0.600000024f, 0.699999988f, -1.20000005f },
    { 1, 0.800000012f, 1.20000005f, 0.600000024f, 0.400000006f, -1.29999995f },
    { 3, 1.0f, 1.20000005f, -0.300000012f, 0.699999988f, -1.39999998f },
    { 4, 1.20000005f, 0.699999988f, 1.0f, 0.699999988f, -1.5f },
    { 2, 1.39999998f, 1.70000005f, 0.0f, 0.699999988f, -1.60000002f },
    { 5, 1.5f, 0.600000024f, 1.0f, 0.699999988f, -1.70000005f },
    { 6, 1.79999995f, 1.5f, 0.0f, 0.699999988f, -1.79999995f },
    { 2, 0.0f, 4.0f, 2.0f, 0.400000006f, -1.89999998f },
    { -1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
