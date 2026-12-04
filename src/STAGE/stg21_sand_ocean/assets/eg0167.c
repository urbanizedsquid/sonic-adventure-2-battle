#include "assets/stg21D/eg0167.inc"

#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST shared_earth_textures_texture_list;
s32 late_UpdateParticleDefault(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_INITIAL sand_ocean_stage_resources_particle_initial_state = {
#include "assets/stg21D/sand_ocean_stage_resources_particle_initial_state.inc"
    sand_ocean_stage_resources_particle_initial_state_fields_0(NULL)
};

GC_FLOAT_PHASE_STYLE SpinningParticleDescriptor = {
    2, &shared_earth_textures_texture_list, 0, 1,
    1.0f / 60.0f, 0.98f, -0.12f, -0.001f,
    late_UpdateParticleDefault, 0.0f, &sand_ocean_stage_resources_particle_initial_state, 0, NULL, NULL,
};

char sand_ocean_sikake_37_32_label[13] ATTRIBUTE_ALIGN(8) = "sikake_37_32";
NJS_TEXNAME sand_ocean_eg0167_texture_names[1] = {
#include "assets/stg21D/sand_ocean_eg0167_texture_names.inc"
    { sand_ocean_eg0167_texture_names_fields_0(sand_ocean_sikake_37_32_label) },
};
NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg21D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(sand_ocean_eg0167_texture_names)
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
