#include "assets/stg14D/activation_trail_minimum_speed.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

char radical_highway_tsuchi_yama_text_2[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME radical_highway_stage_texture_names_3[1] = {
#include "assets/stg14D/radical_highway_stage_texture_names_3.inc"
    { radical_highway_stage_texture_names_3_fields_0(radical_highway_tsuchi_yama_text_2) },
};
extern NJS_TEXLIST radical_highway_stage_texture_lists_3;

NJS_TEXLIST radical_highway_stage_texture_lists_3 = {
#include "assets/stg14D/radical_highway_stage_texture_lists_3.inc"
    radical_highway_stage_texture_lists_3_fields_0(radical_highway_stage_texture_names_3)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <OBJECT/particle_gc_phase_local.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

GC_FLOAT_PHASE_INITIAL radical_highway_stage_resources_particle_initial_state = {
#include "assets/stg14D/radical_highway_stage_resources_particle_initial_state.inc"
    radical_highway_stage_resources_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2u, &radical_highway_stage_texture_lists_3, 0, 1,
    0.016666668f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &radical_highway_stage_resources_particle_initial_state, 0, NULL, NULL,
};

char radical_highway_sikake_37_32_label_2[13] __attribute__((aligned(8))) = "sikake_37_32";
NJS_TEXNAME radical_highway_stage_texture_names_4[1] = {
#include "assets/stg14D/radical_highway_stage_texture_names_4.inc"
    { radical_highway_stage_texture_names_4_fields_0(radical_highway_sikake_37_32_label_2) },
};
NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg14D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(radical_highway_stage_texture_names_4)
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
s32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1u, &ActivationTrailTextures, 0u, 1u,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char StageLanguageLetters[8] __attribute__((aligned(4))) = "jefsg";
char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
