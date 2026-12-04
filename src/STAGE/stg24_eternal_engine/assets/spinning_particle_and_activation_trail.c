#include "assets/stg24D/spinning_particle_and_activation_trail.inc"

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "OBJECT/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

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

extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;
extern GC_FLOAT_PHASE_INITIAL eternal_engine_spinning_particle_and_activation_trail_particle_initial_state;
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST ActivationTrailTextures;
extern s32 ActivationDriftingParticleUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern char eternal_engine_sikake_37_32_label_3[13];
extern NJS_TEXNAME eternal_engine_spinning_particle_and_activation_trail_texture_names[1];

GC_FLOAT_PHASE_INITIAL eternal_engine_spinning_particle_and_activation_trail_particle_initial_state = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    2, &eternal_engine_tsuchi_yama_texture_names_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &eternal_engine_spinning_particle_and_activation_trail_particle_initial_state, 0, NULL, NULL
};

char eternal_engine_sikake_37_32_label_3[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME eternal_engine_spinning_particle_and_activation_trail_texture_names[1] = { { eternal_engine_sikake_37_32_label_3, 0x0u, 0x0u } };

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg24D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(eternal_engine_spinning_particle_and_activation_trail_texture_names)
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
