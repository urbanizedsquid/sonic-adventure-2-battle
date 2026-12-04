#include "src/STAGE/stg13_city_escape/assets/truck_render_geometry_and_textures.inc"

f32 city_escape_truck_crash_particle_forward_velocity_offset;

#include "assets/stg13D/truck_runtime_records.inc"

#include <include/STAGE/stg13_city_escape/truck_runtime.h>

extern NJS_TEXLIST DustTextureList;
extern Route city_escape_short_city_2p_city_scenery_route_path;
extern Route city_escape_car_crash_geometry_car_routes_2;

#include "src/STAGE/stg13_city_escape/assets/truck_effect_texture_lists.inc"

TruckRibbonConfig city_escape_truck_runtime_records_truck_ribbon_config_records = {
    { 1, 3.8f, 2.5f, 0x50FFA060u, 0x03505030u, &city_escape_truck_models_texture_list_6, 1 },
};

f32 city_escape_truck_pitch_speed_upper_reference =
ASSET_lbl_13_data_14BD88
;
f32 city_escape_truck_pitch_speed_lower_reference =
ASSET_lbl_13_data_14BD8C
;
s32 city_escape_truck_runtime_records_signed_words_1 =
ASSET_city_escape_truck_runtime_records_signed_words_1
;
s32 city_escape_truck_runtime_records_signed_words_2 =
ASSET_city_escape_truck_runtime_records_signed_words_2
;
s32 city_escape_truck_runtime_records_signed_words_3 =
ASSET_city_escape_truck_runtime_records_signed_words_3
;
f32 city_escape_truck_bounce_speed_feedback_scale =
ASSET_lbl_13_data_14BD9C
;
f32 city_escape_truck_bounce_yaw_speed_scale =
ASSET_lbl_13_data_14BDA0
;
f32 city_escape_truck_bounce_roll_speed_scale =
ASSET_lbl_13_data_14BDA4
;
f32 city_escape_truck_alternate_ground_speed_threshold =
ASSET_lbl_13_data_14BDA8
;
f32 city_escape_object_ce_truck_exec_velocity_y_step =
ASSET_city_escape_object_ce_truck_exec_velocity_y_step
;
f32 city_escape_truck_suspension_compression_response =
ASSET_lbl_13_data_14BDB0
;
f32 city_escape_truck_suspension_rebound_scale =
ASSET_lbl_13_data_14BDB4
;
f32 city_escape_truck_speed_damping_scale =
ASSET_lbl_13_data_14BDB8
;
f32 city_escape_truck_texture_scroll_distance_scale =
ASSET_lbl_13_data_14BDBC
;
f32 city_escape_truck_suspension_travel_limit =
ASSET_lbl_13_data_14BDC0
;
f32 city_escape_truck_render_height_offset =
ASSET_lbl_13_data_14BDC4
;
f32 city_escape_truck_crash_particle_radius_scale =
ASSET_lbl_13_data_14BDC8
;
f32 city_escape_truck_crash_particle_forward_speed_variation =
ASSET_lbl_13_data_14BDCC
;
f32 city_escape_truck_crash_particle_base_scale =
ASSET_lbl_13_data_14BDD0
;
f32 city_escape_truck_crash_particle_scale_variation =
ASSET_lbl_13_data_14BDD4
;
f32 city_escape_truck_speed_control_player_distance =
ASSET_city_escape_truck_speed_control_player_distance
;
f32 city_escape_truck_ground_catchup_distance =
ASSET_lbl_13_data_14BDDC
;
f32 city_escape_truck_airborne_catchup_distance =
ASSET_lbl_13_data_14BDE0
;
f32 city_escape_truck_alternate_follow_distance =
ASSET_lbl_13_data_14BDE4
;
f32 city_escape_truck_alternate_airborne_catchup_distance =
ASSET_lbl_13_data_14BDE8
;
f32 city_escape_truck_roll_height_offset =
ASSET_lbl_13_data_14BDEC
;

CCL_INFO city_escape_truck_runtime_records_collision_shapes_1[2] = {
ASSET_city_escape_truck_runtime_records_collision_shapes_1
};

CCL_INFO city_escape_truck_runtime_records_collision_shapes_2 = {
ASSET_city_escape_truck_runtime_records_collision_shapes_2
};

CCL_INFO city_escape_truck_runtime_records_collision_shapes_3 = {
ASSET_city_escape_truck_runtime_records_collision_shapes_3
};

TruckCollisionEntry city_escape_truck_runtime_records_truck_collision_entry_records = {
    { 1.2f, city_escape_truck_runtime_records_collision_shapes_1, 2 },
    { 70.0f, 200.0f, 60.0f },
    { 10.0f, 8.0f, 20.0f },
};

NJS_VECTOR city_escape_truck_runtime_records_vectors_1 = {
ASSET_city_escape_truck_runtime_records_vectors_1
};

Route *city_escape_truck_runtime_records_pointer_table[2] = { &city_escape_short_city_2p_city_scenery_route_path, &city_escape_car_crash_geometry_car_routes_2 };

Harmonic city_escape_truck_runtime_records_harmonics_1[3] = {
ASSET_city_escape_truck_runtime_records_harmonics_1
};
Harmonic city_escape_truck_runtime_records_harmonics_2[3] = {
ASSET_city_escape_truck_runtime_records_harmonics_2
};
Harmonic city_escape_truck_runtime_records_harmonics_3[3] = {
ASSET_city_escape_truck_runtime_records_harmonics_3
};

NJS_VECTOR city_escape_truck_runtime_records_vectors_2 = {
ASSET_city_escape_truck_runtime_records_vectors_2
};
NJS_VECTOR city_escape_truck_runtime_records_vectors_3 = {
ASSET_city_escape_truck_runtime_records_vectors_3
};

f32 cityescape_truck_models_float_value =
ASSET_lbl_13_data_14BF48
;
NJS_POINT3 city_escape_truck_runtime_records_points[6] = {
ASSET_city_escape_truck_runtime_records_points
};
