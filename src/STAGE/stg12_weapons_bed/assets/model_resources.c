#include "assets/stg12D/model_resources_collision_shapes.inc"

#include "src/STAGE/shared/assets/weapons_bed/geometry/weapons_bed_models.inc"

#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST shared_dust_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *weapons_bed_model_resources_texture_lists[6] = {
#include "assets/stg12D/weapons_bed_model_resources_texture_lists.inc"
    weapons_bed_model_resources_texture_lists_fields_0(&shared_model_resources_texture_lists_4, &shared_model_resources_texture_lists_5, &shared_model_resources_texture_lists_6, &shared_dust_texture_list, &al_fast_animated_particle_textures),
};

ExplosionPiece_t weapons_bed_model_resources_debris_pieces[4] = {
#include "assets/stg12D/weapons_bed_model_resources_debris_pieces.inc"
weapons_bed_model_resources_debris_pieces_fields_0(&shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14, &shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14, &shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14, &shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14)
};

f32 weapons_bed_moving_platform_roller_turn_per_unit =
ASSET_lbl_12_data_4C4A4
;

CCL_INFO weapons_bed_model_resources_collision_shapes = {
ASSET_weapons_bed_model_resources_collision_shapes
};

f32 weapons_bed_moving_breakable_platform_exec_float_two_2 =
ASSET_weapons_bed_moving_breakable_platform_exec_float_two_2
;

f32 weapons_bed_moving_platform_bounce_gravity_step =
ASSET_lbl_12_data_4C4DC
;

f32 weapons_bed_moving_platform_bounce_restitution =
ASSET_lbl_12_data_4C4E0
;

f32 weapons_bed_moving_platform_bounce_tilt_amplitude =
ASSET_lbl_12_data_4C4E4
;

f32 weapons_bed_moving_breakable_platform_velocity_multiplier =
ASSET_lbl_12_data_4C4E8
;
