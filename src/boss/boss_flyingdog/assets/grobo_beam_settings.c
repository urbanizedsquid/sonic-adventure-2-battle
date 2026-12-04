#include "assets/boss_fdogD/grobo_beam_settings.inc"

#include <common/grobo_effects_work.h>

GroboBeamConfig flying_dog_grobo_beam_settings = {
ASSET_flying_dog_grobo_beam_settings
};

#include "assets/boss_fdogD/scene_uv_program.inc"

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"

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
size_assert(UVCHANGEINFO, 36);

SceneUvProgram flying_dog_scene_uv_program_uv_program = {
ASSET_flying_dog_scene_uv_program_uv_program
};

UVCHANGEINFO flying_dog_scene_uv_program = {
#include "assets/boss_fdogD/flying_dog_scene_uv_program.inc"
    flying_dog_scene_uv_program_fields_0(NULL, (s16*)&flying_dog_scene_uv_program_uv_program, NULL, NULL, NULL)
};

#include "assets/boss_fdogD/grobo_beam_and_bomb_settings.inc"


f32 flying_dog_grobo_beam_color[4] = {
ASSET_flying_dog_grobo_beam_color
};
f32 flying_dog_grobo_bomb_settings[8] = {
ASSET_flying_dog_grobo_bomb_settings
};

#include "assets/boss_fdogD/arena_third_collision.inc"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO flying_dog_arena_third_collision_collision_shapes[1] = {
ASSET_flying_dog_arena_third_collision_collision_shapes
};
