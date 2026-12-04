#include "assets/stg43D/activation_environment_resources.inc"

#include <OBJECT/ef_tsuchi.h>

typedef struct DriftParticleInitialState {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    Angle phase;
} DriftParticleInitialState;
size_assert(DriftParticleInitialState, 0x3C);

s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char cosmic_wall_activation_environment_tsuchi_yama_name[] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME cosmic_wall_activation_environment_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_activation_environment_texture_names.inc"
    { cosmic_wall_activation_environment_texture_names_fields_0(cosmic_wall_activation_environment_tsuchi_yama_name) },
};

NJS_TEXLIST cosmic_wall_activation_environment_texture_list = {
#include "assets/stg43D/cosmic_wall_activation_environment_texture_list.inc"
    cosmic_wall_activation_environment_texture_list_fields_0(cosmic_wall_activation_environment_texture_names)
};

DriftParticleInitialState cosmic_wall_activation_environment_drift_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 0x4000, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0, 0
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &cosmic_wall_activation_environment_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &cosmic_wall_activation_environment_drift_particle_initial_state, 0, NULL, NULL
};

char cosmic_wall_activation_environment_sikake_37_32_name[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME cosmic_wall_activation_environment_texture_names_01[1] = {
#include "assets/stg43D/cosmic_wall_activation_environment_texture_names_01.inc"
    { cosmic_wall_activation_environment_texture_names_01_fields_0(cosmic_wall_activation_environment_sikake_37_32_name) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg43D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(cosmic_wall_activation_environment_texture_names_01)
};

#include "include/chao/shared/al_particle_gc_local.h"

#include <OBJECT/wphole.h>
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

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
    1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char StageLanguageLetters[8] __attribute__((aligned(4))) = "jefsg";

char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
