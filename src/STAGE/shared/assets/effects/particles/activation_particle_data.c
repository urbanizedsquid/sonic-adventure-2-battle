#include "assets/stg05D/activation_particle_data.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/particle_gc_phase_local.h>
#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"





extern s32 ActivationDriftingParticleUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char pumpkin_hill_tsuchi_yama_text_2[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME pumpkin_hill_activation_particle_data_texture_list_names[1] = {
#include "assets/stg05D/pumpkin_hill_activation_particle_data_texture_list_names.inc"
    { pumpkin_hill_activation_particle_data_texture_list_names_fields_0(pumpkin_hill_tsuchi_yama_text_2) },
};

NJS_TEXLIST pumpkin_hill_activation_particle_data_texture_list = {
#include "assets/stg05D/pumpkin_hill_activation_particle_data_texture_list.inc"
    pumpkin_hill_activation_particle_data_texture_list_fields_0(pumpkin_hill_activation_particle_data_texture_list_names)
};

GC_FLOAT_PHASE_INITIAL pumpkin_hill_activation_particle_data_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &pumpkin_hill_activation_particle_data_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &pumpkin_hill_activation_particle_data_particle_initial_state, 0, NULL, NULL
};

char pumpkin_hill_sikake_37_32_label_2[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME pumpkin_hill_activation_particle_data_texture_names_2[1] = {
#include "assets/stg05D/pumpkin_hill_activation_particle_data_texture_names_2.inc"
    { pumpkin_hill_activation_particle_data_texture_names_2_fields_0(pumpkin_hill_sikake_37_32_label_2) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg05D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(pumpkin_hill_activation_particle_data_texture_names_2)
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

GC_FLOAT_PHASE_STYLE ActivationDriftingStyle = { 0x1u,&ActivationTrailTextures,0,1,0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f, ActivationDriftingParticleUpdate, 75000.0f, NULL,0x0u,NULL, NULL };

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};

char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
