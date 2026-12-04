#include "assets/boss_fdogD/scene_uv_program_variant.inc"

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include <include/MAIN/chunk_texture_animation.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[22];
} UVStrip22;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip3 strip0;
    UVStrip22 strip1;
    UVStrip10 strip2;
    UVStrip3 strip3;
    UVStrip3 strip4;
    UVStrip10 strip5;
    UVStrip22 strip6;
    UVStrip3 strip7;
    UVStrip3 strip8;
    UVStrip10 strip9;
    UVStrip3 strip10;
    UVStrip3 strip11;
    UVStrip10 strip12;
    UVStrip3 strip13;
    UVStrip3 strip14;
    UVStrip10 strip15;
    UVStrip3 strip16;
    UVStrip3 strip17;
    UVStrip10 strip18;
    UVStrip3 strip19;
    UVStrip3 strip20;
    UVStrip10 strip21;
    UVStrip3 strip22;
    UVStrip3 strip23;
    UVStrip10 strip24;
    UVStrip3 strip25;
    UVStrip3 strip26;
    UVStrip10 strip27;
    UVStrip3 strip28;
    UVStrip3 strip29;
    UVStrip10 strip30;
    UVStrip3 strip31;
} SceneUvProgram;
size_assert(SceneUvProgram, 948);

SceneUvProgram flying_dog_scene_uv_program_variant_scene_uv_program_records = {
ASSET_flying_dog_scene_uv_program_variant_scene_uv_program_records
};

ChunkMaterialAnimationGC flying_dog_scene_uv_program_variant_uv_program = {
#include "assets/boss_fdogD/flying_dog_scene_uv_program_variant_uv_program.inc"
    flying_dog_scene_uv_program_variant_uv_program_fields_0(NULL, (const ChunkAnimationKeys *)&flying_dog_scene_uv_program_variant_scene_uv_program_records, NULL, NULL, NULL)
};
