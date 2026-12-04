
#include "assets/stg16D/activation_trail_resources.inc"

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char wild_canyon_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";
NJS_TEXNAME wild_canyon_activation_trail_resources_texture_names[1] = {
#include "assets/stg16D/wild_canyon_activation_trail_resources_texture_names.inc"
    { wild_canyon_activation_trail_resources_texture_names_fields_0(wild_canyon_sikake_37_32_label) },
};
NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg16D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(wild_canyon_activation_trail_resources_texture_names)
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
    1, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};
char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
