#ifndef STAGE_STG04_SOLID_MOTION_RESOURCES_H
#define STAGE_STG04_SOLID_MOTION_RESOURCES_H

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct Harmonic {
    int frequency;
    float amplitude;
} Harmonic;

size_assert(Harmonic, 8);
size_assert(CCL_INFO, 48);
extern NJS_TEXLIST white_jungle_sikake_31_model_texture_list;
extern NJS_CNK_MODEL white_jungle_sikake_31_model_chunk_model;
extern Harmonic white_jungle_sikake_31_model_harmonics_1[3];
extern Harmonic white_jungle_sikake_31_model_harmonics_2[3];
extern Harmonic white_jungle_sikake_31_model_harmonics_3[3];
extern CCL_INFO white_jungle_sikake_31_model_collision_shapes_1[5];
extern CCL_INFO white_jungle_sikake_31_model_collision_shapes_2[5];

#endif
