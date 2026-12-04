#ifdef STAGE_15_EXPANDING_MODELS_BINDINGS
#include "assets/stg15D/expanding_models.inc"
#endif

#ifdef STAGE_59_EXPANDING_MODELS_BINDINGS
#include "assets/stg59D/expanding_models.inc"

#define STG59_RIPPLE_TEXTURE_NAME_EXTERNAL
#endif

#include "src/STAGE/shared/assets/scene/models/expanding_models.inc"

#ifdef STAGE_15_EXPANDING_MODELS_BINDINGS

#include <include/chao/shared/al_particle_gc_local.h>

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
    1, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};
char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
#endif

#ifdef STAGE_59_EXPANDING_MODELS_BINDINGS
#include "include/chao/shared/al_particle_gc_local.h"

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

extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#include "src/STAGE/shared/assets/scene/texture_banks/stage_archive_keys.inc"
#endif
