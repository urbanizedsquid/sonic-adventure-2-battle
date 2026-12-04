#include "assets/stg28D/mound_texture_and_model_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/drifting_particle.h"





extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char pyramid_cave_tsuchi_yama_text_2[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME pyramid_cave_mound_texture_and_model_data_texture_list_names[1] = {
    { pyramid_cave_tsuchi_yama_text_2, 0x0u, 0x0u },
};

NJS_TEXLIST pyramid_cave_mound_texture_and_model_data_texture_list = {
#include "assets/stg28D/pyramid_cave_mound_texture_and_model_data_texture_list.inc"
    pyramid_cave_mound_texture_and_model_data_texture_list_fields_0(pyramid_cave_mound_texture_and_model_data_texture_list_names)
};

typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
/* 80032BE0..80032C54 copies this 60-byte template into the allocation;
   freeNext at +0x3C belongs only to the live 64-byte particle. */
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLOAT_PHASE_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_FLOAT_PHASE_INITIAL;
size_assert(GC_FLOAT_PHASE_INITIAL,60);

GC_FLOAT_PHASE_INITIAL pyramid_cave_mound_texture_and_model_data_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &pyramid_cave_mound_texture_and_model_data_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &pyramid_cave_mound_texture_and_model_data_particle_initial_state, 0x0u, NULL, NULL
};

char pyramid_cave_sikake_37_32_label_2[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME pyramid_cave_mound_texture_and_model_data_texture_names_2[1] = {
#include "assets/stg28D/pyramid_cave_mound_texture_and_model_data_texture_names_2.inc"
    { pyramid_cave_mound_texture_and_model_data_texture_names_2_fields_0(pyramid_cave_sikake_37_32_label_2) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg28D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(pyramid_cave_mound_texture_and_model_data_texture_names_2)
};

f32 ActivationTrailDecay =
ASSET_ActivationTrailDecay
;

f32 ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;

f32 ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;

f32 ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;

f32 ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;

f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;

f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;

u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    0x1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};

char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
