#include "assets/stg40D/spinning_particle_and_activation_trail.inc"

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/particle_gc_phase_local.h"

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 ActivationDriftingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

char final_chase_spinning_particle_and_activation_trail_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME final_chase_spinning_particle_and_activation_trail_texture_names[1] = {
    { final_chase_spinning_particle_and_activation_trail_tsuchi_yama_name, 0x0u, 0x0u },
};

NJS_TEXLIST final_chase_spinning_particle_and_activation_trail_texture_list = { final_chase_spinning_particle_and_activation_trail_texture_names, 1 };

GC_FLOAT_PHASE_INITIAL final_chase_spinning_particle_and_activation_trail_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &final_chase_spinning_particle_and_activation_trail_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &final_chase_spinning_particle_and_activation_trail_gc_float_phase_initial, 0x0u, NULL, NULL
};

char final_chase_spinning_particle_and_activation_trail_sikake_37_32_name[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME final_chase_spinning_particle_and_activation_trail_texture_names_01[1] = {
    { final_chase_spinning_particle_and_activation_trail_sikake_37_32_name, 0x0u, 0x0u },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg40D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(final_chase_spinning_particle_and_activation_trail_texture_names_01)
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

GC_FLOAT_PHASE_STYLE ActivationDriftingStyle = {
    0x1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};

char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
