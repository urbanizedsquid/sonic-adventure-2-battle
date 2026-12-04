#ifndef BIG_FOOT_GROUND_ENEMY_UV_H
#define BIG_FOOT_GROUND_ENEMY_UV_H

#include <samt/core.h>
#include <samt/ninja/njbasic.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} GroundEnemyUvProgram;
size_assert(GroundEnemyUvProgram, 120);

#endif
