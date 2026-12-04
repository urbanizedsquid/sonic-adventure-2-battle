/* Use the same fire pot resources with the Stage 59 symbols. */
#define death_chamber_firepot_models_ginja_model_table stg59_object_fire_pot_disp_pointer_table_01
#define death_chamber_firepot_models_chunk_model_table stg59_object_fire_pot_disp_dely_pointer_table_01
#define death_chamber_firepot_models_texture_lists_1 stg59_object_fire_pot_disp_pointer_table_02
#define death_chamber_firepot_models_texture_lists_2 stg59_object_fire_pot_disp_dely_pointer_table_02
#define death_chamber_firepot_models_collision_shapes DeathChamber2pFirePotSetupCollisionShapes
#include "src/STAGE/shared/assets/effects/explosions/firepot_models.inc"

#include "assets/stg59D/d98_0151.inc"

/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"

s32 death_chamber_2p_fire_pot_sound_volume =
ASSET_lbl_59_data_14B90
;
f32 death_chamber_2p_fire_pot_sound_activation_distance =
ASSET_lbl_59_data_14B94
;

#include "src/OBJECT/shared/assets/effects/lighting/local_light_presets.inc"

char death_chamber_2p_dz_dc_lionhead64_name[17] __attribute__((aligned(16))) = "dz_dc_lionhead64";

NJS_TEXNAME death_chamber_2p_scene_01_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_scene_01_texture_names.inc"
    { death_chamber_2p_scene_01_texture_names_fields_0(death_chamber_2p_dz_dc_lionhead64_name) },
};

NJS_TEXLIST death_chamber_2p_scene_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_scene_texture_list_01.inc"
    death_chamber_2p_scene_texture_list_01_fields_0(death_chamber_2p_scene_01_texture_names)
};

NJS_POINT3 death_chamber_2p_lion_head_model_points[30] = {
ASSET_death_chamber_2p_lion_head_model_points
};

Uint32 death_chamber_2p_lion_head_model_unsigned_words[30] = {
ASSET_death_chamber_2p_lion_head_model_unsigned_words
};

NJS_TEX death_chamber_2p_lion_head_model_texcoords[76] = {
ASSET_death_chamber_2p_lion_head_model_texcoords
};

GJS_ARRAY death_chamber_2p_lion_head_model_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_lion_head_model_vertex_arrays.inc"
    { death_chamber_2p_lion_head_model_vertex_arrays_fields_0(death_chamber_2p_lion_head_model_points) },
    { death_chamber_2p_lion_head_model_vertex_arrays_fields_1(death_chamber_2p_lion_head_model_unsigned_words) },
    { death_chamber_2p_lion_head_model_vertex_arrays_fields_2(death_chamber_2p_lion_head_model_texcoords) },
    { death_chamber_2p_lion_head_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_lion_head_model_ginja_materials[10] = {
ASSET_death_chamber_2p_lion_head_model_ginja_materials
};
