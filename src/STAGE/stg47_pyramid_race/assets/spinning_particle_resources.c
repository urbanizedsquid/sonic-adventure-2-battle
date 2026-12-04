#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/particle_gc_phase_local.h"

extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char short_pyramid_2p_spinning_particle_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME short_pyramid_2p_spinning_particle_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_spinning_particle_texture_names.inc"
    { short_pyramid_2p_spinning_particle_texture_names_fields_0(short_pyramid_2p_spinning_particle_tsuchi_yama_name) },
};

NJS_TEXLIST short_pyramid_2p_spinning_particle_texture_list = {
#include "assets/stg47D/short_pyramid_2p_spinning_particle_texture_list.inc"
    short_pyramid_2p_spinning_particle_texture_list_fields_0(short_pyramid_2p_spinning_particle_texture_names)
};

GC_FLOAT_PHASE_INITIAL short_pyramid_2p_spinning_particle_gc_float_phase_initial = {
#include "assets/stg47D/short_pyramid_2p_spinning_particle_gc_float_phase_initial.inc"
    short_pyramid_2p_spinning_particle_gc_float_phase_initial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &short_pyramid_2p_spinning_particle_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &short_pyramid_2p_spinning_particle_gc_float_phase_initial, 0x0u, NULL, NULL
};

#include "assets/stg47D/spinning_particle_resources.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char short_pyramid_2p_pyramid_activation_trail_sikake_37_32_texture_name[13] ATTRIBUTE_ALIGN(8) = "sikake_37_32";
NJS_TEXNAME short_pyramid_2p_pyramid_activation_trail_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_pyramid_activation_trail_texture_names.inc"
    { short_pyramid_2p_pyramid_activation_trail_texture_names_fields_0(short_pyramid_2p_pyramid_activation_trail_sikake_37_32_texture_name) },
};
NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg47D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(short_pyramid_2p_pyramid_activation_trail_texture_names)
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

char ActivationTrailTaskName[11] ATTRIBUTE_ALIGN(4) = "WpHoleExec";
