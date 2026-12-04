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
