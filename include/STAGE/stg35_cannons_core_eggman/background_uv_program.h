#ifndef STG35_BACKGROUND_UV_PROGRAM_H
#define STG35_BACKGROUND_UV_PROGRAM_H

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 uvCount;
    NJS_TEX additions[4];
} BackgroundUvStrip;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    BackgroundUvStrip strips[4];
} BackgroundUvProgram;

size_assert(BackgroundUvStrip, 20);
size_assert(BackgroundUvProgram, 84);

#define BACKGROUND_UV_STRIP(offset) \
    { offset, 4, { { 0, 255 }, { 1024, 255 }, { 0, -256 }, { 1024, -256 } } }

#define BACKGROUND_UV_PROGRAM \
    { 4, 1, { BACKGROUND_UV_STRIP(11), BACKGROUND_UV_STRIP(24), \
              BACKGROUND_UV_STRIP(37), BACKGROUND_UV_STRIP(50) } }

#define BACKGROUND_UV_ANIMATION(program) \
    { 2, 1, 1, NULL, (const ChunkAnimationKeys *)&(program), NULL, NULL, NULL, 0, 0 }

#endif
