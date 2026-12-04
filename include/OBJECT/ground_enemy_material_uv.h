#ifndef SA2B_OBJECT_GROUND_ENEMY_MATERIAL_UV_H
#define SA2B_OBJECT_GROUND_ENEMY_MATERIAL_UV_H

#include <MAIN/chunk_texture_animation.h>

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][12];
} GroundEnemyMaterialUvStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][7];
} GroundEnemyMaterialUvStrip7;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyMaterialUvStrip12 firstStrip;
    GroundEnemyMaterialUvStrip7 secondStrip;
    GroundEnemyMaterialUvStrip7 thirdStrip;
} GroundEnemyMaterialUvProgram;
size_assert(GroundEnemyMaterialUvProgram, 120);

#endif
