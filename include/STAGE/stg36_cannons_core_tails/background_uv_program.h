#ifndef STG36_BACKGROUND_UV_PROGRAM_H
#define STG36_BACKGROUND_UV_PROGRAM_H

#include "OBJECT/chunk_geometry.h"

typedef struct BackgroundUvStrip {
    Sint16 polygonOffset;
    Sint16 count;
    NJS_TEX uv[4];
} BackgroundUvStrip;

typedef struct BackgroundUvProgram4 {
    Sint16 stripCount;
    Sint16 stride;
    BackgroundUvStrip strips[4];
} BackgroundUvProgram4;
size_assert(BackgroundUvProgram4, 84);
extern BackgroundUvProgram4 cannons_core_tails_background_uv_program_background_uv_program4;

#endif
