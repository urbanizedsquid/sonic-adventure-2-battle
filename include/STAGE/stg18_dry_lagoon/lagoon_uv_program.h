#ifndef STAGE_STG18_LAGOON_UV_PROGRAM_H
#define STAGE_STG18_LAGOON_UV_PROGRAM_H

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[10];
} LagoonUvStrip10;

typedef struct {
    s16 stripCount;
    s16 stripStride;
    LagoonUvStrip10 strips[6];
} LagoonUvProgram6;

size_assert(LagoonUvStrip10, 44);
size_assert(LagoonUvProgram6, 268);

#endif
