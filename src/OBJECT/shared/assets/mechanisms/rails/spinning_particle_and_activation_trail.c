#if defined(SA2B_STAGE_27)
#define ActivationTrailTextureName lost_colony_sikake_37_32_label_2
#define SpinningParticleInitialState lost_colony_spinning_particle_and_activation_trail_particle_initial_state
#define SpinningParticleTextureNames lost_colony_spinning_particle_and_activation_trail_texture_list_names
#define SpinningParticleTextures lost_colony_spinning_particle_and_activation_trail_texture_list
#define ActivationTrailTextureNames lost_colony_spinning_particle_and_activation_trail_texture_names_2
#define SpinningParticleTextureName lost_colony_tsuchi_yama_text_2
#include "assets/stg27D/spinning_particle_and_activation_trail.inc"
#define ACTIVATION_TRAIL_TEXTURES "assets/stg27D/ActivationTrailTextures.inc"
#else
#define ActivationTrailTextureName mission_street_sikake_37_32_label_2
#define SpinningParticleInitialState mission_street_spinning_particle_and_activation_trail_particle_initial_state
#define SpinningParticleTextureNames mission_street_spinning_particle_and_activation_trail_texture_list_names
#define SpinningParticleTextures mission_street_spinning_particle_and_activation_trail_texture_list
#define ActivationTrailTextureNames mission_street_spinning_particle_and_activation_trail_texture_names_2
#define SpinningParticleTextureName mission_street_tsuchi_yama_text_2
#include "assets/stg17D/spinning_particle_and_activation_trail.inc"
#define ACTIVATION_TRAIL_TEXTURES "assets/stg17D/ActivationTrailTextures.inc"
#endif

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/particle_gc_phase_local.h"

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 ActivationDriftingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

char SpinningParticleTextureName[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME SpinningParticleTextureNames[1] = {
    { SpinningParticleTextureName, 0x0u, 0x0u },
};

NJS_TEXLIST SpinningParticleTextures = { SpinningParticleTextureNames, 1 };

GC_FLOAT_PHASE_INITIAL SpinningParticleInitialState = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &SpinningParticleTextures, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &SpinningParticleInitialState, 0x0u, NULL, NULL
};

char ActivationTrailTextureName[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME ActivationTrailTextureNames[1] = {
    { ActivationTrailTextureName, 0x0u, 0x0u },
};

NJS_TEXLIST ActivationTrailTextures = {
#include ACTIVATION_TRAIL_TEXTURES
    ActivationTrailTextures_fields_0(ActivationTrailTextureNames)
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
