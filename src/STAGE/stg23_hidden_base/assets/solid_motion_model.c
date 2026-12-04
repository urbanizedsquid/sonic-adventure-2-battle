#include "assets/stg23D/solid_motion_model.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/solid_motion_model.inc"

extern NJS_TEXLIST F066Textures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *hidden_base_solid_motion_model_texture_lists[4] = {
#include "assets/stg23D/hidden_base_solid_motion_model_texture_lists.inc"
    hidden_base_solid_motion_model_texture_lists_fields_0(&F066Textures, &RingGroupTextures, &shared_dust_texture_list),
};

typedef struct Harmonic {
    int frequency;
    float amplitude;
} Harmonic;
size_assert(Harmonic, 8);

Harmonic hidden_base_solid_motion_model_harmonics_1[3] = {
ASSET_hidden_base_solid_motion_model_harmonics_1
};

Harmonic hidden_base_solid_motion_model_harmonics_2[3] = {
ASSET_hidden_base_solid_motion_model_harmonics_2
};

Harmonic hidden_base_solid_motion_model_harmonics_3[3] = {
ASSET_hidden_base_solid_motion_model_harmonics_3
};

CCL_INFO hidden_base_solid_motion_model_collision_shapes_1[5] = {
ASSET_hidden_base_solid_motion_model_collision_shapes_1
};

CCL_INFO hidden_base_solid_motion_model_collision_shapes_2[5] = {
ASSET_hidden_base_solid_motion_model_collision_shapes_2
};

f32 hidden_base_emit_solid_motion_fragments_float_one_1 =
ASSET_hidden_base_emit_solid_motion_fragments_float_one_1
;

#include "assets/stg23D/hidden_base_sikake_effect_settings_texture.inc"

#include "OBJECT/chunk_geometry.h"

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST weapons_bed_2p_phase_particle_resources_texture_list;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

f32 hidden_base_emit_solid_motion_fragments_float_one_2 =
ASSET_hidden_base_emit_solid_motion_fragments_float_one_2
;
f32 hidden_base_kd_door_fragment_velocity =
ASSET_lbl_23_data_109064
;

NJS_TEXLIST *hidden_base_sikake_effect_settings_109060_texture_lists[4] = {
#include "assets/stg23D/hidden_base_sikake_effect_settings_109060_texture_lists.inc"
    hidden_base_sikake_effect_settings_109060_texture_lists_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg23D/sikake_33_textures.inc"

/* Keep the shared data definitions and append the Stage23 records. */
#include "src/STAGE/shared/assets/scene/texture_banks/sikake_33_textures.inc"

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *hidden_base_sikake_33_textures_texture_lists[4] = {
#include "assets/stg23D/hidden_base_sikake_33_textures_texture_lists.inc"
    hidden_base_sikake_33_textures_texture_lists_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_ActivationGCRadiusBase
;
f32 ActivationGCRadiusFactor =
ASSET_ActivationGCRadiusFactor
;
f32 ActivationGCWidth =
ASSET_ActivationGCWidth
;
