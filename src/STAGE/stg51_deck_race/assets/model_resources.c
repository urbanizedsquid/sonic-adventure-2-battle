#include "assets/stg51D/model_resources.inc"

#include "src/STAGE/shared/assets/weapons_bed/geometry/weapons_bed_models.inc"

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
#include "OBJECT/ef_crash3D.h"





extern NJS_TEXLIST shared_model_resources_texture_lists_4;
extern NJS_TEXLIST shared_model_resources_texture_lists_5;
extern NJS_TEXLIST shared_model_resources_texture_lists_6;
extern NJS_CNK_MODEL shared_model_resources_chunk_models_14;
extern NJS_TEXLIST short_deck_2p_render_objects_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *short_deck_2p_model_texture_list_table_01[6] = {
#include "assets/stg51D/short_deck_2p_model_texture_list_table_01.inc"
    short_deck_2p_model_texture_list_table_01_fields_0(&shared_model_resources_texture_lists_4, &shared_model_resources_texture_lists_5, &shared_model_resources_texture_lists_6, &short_deck_2p_render_objects_texture_list, &al_fast_animated_particle_textures),
};

ExplosionPiece_t short_deck_2p_model_explosion_piece_t_values[4] = {
#include "assets/stg51D/short_deck_2p_model_explosion_piece_t_values.inc"
short_deck_2p_model_explosion_piece_t_values_fields_0(&shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14, &shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14, &shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14, &shared_model_resources_texture_lists_6, &shared_model_resources_chunk_models_14)
};

f32 deck_race_truck_roller_degrees_per_travel_unit =
ASSET_lbl_51_data_1EE04
;

CCL_INFO short_deck_2p_model_collision_shapes = {
ASSET_short_deck_2p_model_collision_shapes
};

f32 deck_race_truck_initial_bounce_speed =
ASSET_lbl_51_data_1EE38
;

f32 deck_race_truck_bounce_gravity =
ASSET_lbl_51_data_1EE3C
;

f32 deck_race_truck_bounce_restitution =
ASSET_lbl_51_data_1EE40
;

f32 deck_race_truck_bounce_tilt_degrees =
ASSET_lbl_51_data_1EE44
;

f32 deck_race_truck_velocity_multiplier =
ASSET_lbl_51_data_1EE48
;
