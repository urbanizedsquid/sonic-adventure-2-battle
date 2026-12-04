#ifndef OBJECT_GROUND_ENEMY_UV_PROGRAM_H
#define OBJECT_GROUND_ENEMY_UV_PROGRAM_H

#include "MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

#endif
