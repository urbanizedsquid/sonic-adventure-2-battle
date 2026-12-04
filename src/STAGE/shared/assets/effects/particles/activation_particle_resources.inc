#include "assets/stg30D/activation_particle_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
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
size_assert(DriftParticleInitialState, 60);
extern NJS_TEXLIST FinalRushTsuchiYamaTexturesTextureList;
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState FinalRushActivationParticleDriftParticleInitialState = {
#include "assets/stg30D/FinalRushActivationParticleDriftParticleInitialState.inc"
    FinalRushActivationParticleDriftParticleInitialState_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &FinalRushTsuchiYamaTexturesTextureList, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &FinalRushActivationParticleDriftParticleInitialState, 0u, NULL, NULL,
};

char final_rush_activation_particle_sikake_37_32_texture_name[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME FinalRushActivationParticleTextureNames[1] = {
#include "assets/stg30D/FinalRushActivationParticleTextureNames.inc"
    { FinalRushActivationParticleTextureNames_fields_0(final_rush_activation_particle_sikake_37_32_texture_name) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg30D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(FinalRushActivationParticleTextureNames)
};

Float ActivationTrailDecay =
ASSET_ActivationTrailDecay
;

Float ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;

Float ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;

Float ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;

Float ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;

Float ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;

Float ActivationTrailSpread =
ASSET_ActivationTrailSpread
;

Uint32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    0x1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};

char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
