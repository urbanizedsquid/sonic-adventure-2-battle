#ifndef COMMON_TRAIL_TYPES_H
#define COMMON_TRAIL_TYPES_H
#include <sa2b_types.h>
#include <common/trail_buffer_types.h>
#include <samt/ninja/njdraw.h>
typedef f32 (*AL_TRAIL_EVALUATOR)(f32);





typedef union {
    NJS_VECTOR vector;
    f32 coordinates[3];
} TRAIL_VECTOR_COORDINATES;

typedef struct {
    f32 coordinates[3];
    u32 col;
} TRAIL_COLOR_VERTEX;

typedef struct {
    f32 coordinates[3];
    f32 u;
    f32 v;
    u32 col;
} TRAIL_TEXTURE_VERTEX;

typedef union {
    NJS_POLYGON_VTX colorApi[30];
    TRAIL_COLOR_VERTEX color[30];
    NJS_TEXTURE_VTX textureApi[30];
    TRAIL_TEXTURE_VERTEX texture[30];
} TRAIL_VERTEX_SCRATCH;
size_assert(TRAIL_VECTOR_COORDINATES, 12);
size_assert(TRAIL_COLOR_VERTEX, 16);
size_assert(TRAIL_TEXTURE_VERTEX, 24);
size_assert(TRAIL_VERTEX_SCRATCH, 720);
#endif
