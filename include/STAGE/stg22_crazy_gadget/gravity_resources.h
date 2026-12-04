#ifndef STG22_GRAVITY_RESOURCES_H
#define STG22_GRAVITY_RESOURCES_H

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <include/MAIN/chunk_texture_animation.h>

typedef struct {
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *animation;
    s32 scroll;
} GravityMaterial;
size_assert(GravityMaterial, 12);

typedef struct Stage22Beam {
    NJS_POINT3 start;
    NJS_POINT3 end;
    Angle yaw;
} Stage22Beam;
size_assert(Stage22Beam, 0x1C);

#endif
