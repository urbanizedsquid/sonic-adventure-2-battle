#include "assets/stg17D/ginja_scene_assets_motion_channels.inc"

#include "src/STAGE/shared/assets/scene/models/ginja/ginja_scene_model_bank.inc"

#include <common/trajectory_launcher_types.h>

size_assert(CCL_INFO, 48);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];

extern NJS_TEXLIST mission_street_drift_particle_and_collision_resources_texture_lists;
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg17D/family_object_01.inc"
    family_object_01_fields_0(&family_object_01_ginja_model, &family_object_01_child, NULL)
};

NJS_TEXNAME mission_street_ginja_scene_assets_texture_names[2] = {
#include "assets/stg17D/mission_street_ginja_scene_assets_texture_names.inc"
    { mission_street_ginja_scene_assets_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { mission_street_ginja_scene_assets_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg17D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(mission_street_ginja_scene_assets_texture_names)
};

NJS_MATERIAL mission_street_ginja_scene_assets_materials[1] = {
ASSET_mission_street_ginja_scene_assets_materials
};

Sint16 mission_street_ginja_scene_assets_signed_halfwords[42] = {
ASSET_mission_street_ginja_scene_assets_signed_halfwords
};

RocketBasicMeshSet mission_trajectory_launcher_with_collision_presets_data[1] = {
#include "assets/stg17D/mission_street_ginja_scene_assets_resource_payload_1.inc"
    { mission_street_ginja_scene_assets_resource_payload_1_fields_0(mission_street_ginja_scene_assets_signed_halfwords, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_ginja_scene_assets_points[17] = {
ASSET_mission_street_ginja_scene_assets_points
};

NJS_VECTOR mission_street_ginja_scene_assets_vectors_2[17] = {
ASSET_mission_street_ginja_scene_assets_vectors_2
};

RocketBasicModel mission_street_family_object_02_model = {
#include "assets/stg17D/mission_street_ginja_scene_assets_resource_payload_2.inc"
    mission_street_ginja_scene_assets_resource_payload_2_fields_0(mission_street_ginja_scene_assets_points, mission_street_ginja_scene_assets_vectors_2, mission_trajectory_launcher_with_collision_presets_data, mission_street_ginja_scene_assets_materials)
};

RocketBasicObject family_object_02 = {
#include "assets/stg17D/family_object_02.inc"
    family_object_02_fields_0(&mission_street_family_object_02_model, NULL, NULL)
};

NJS_MKEY_F mission_street_ginja_scene_assets_float_keys_1[6] = {
ASSET_mission_street_ginja_scene_assets_float_keys_1
};

NJS_MKEY_A mission_street_ginja_scene_assets_angle_keys_1[4] = {
ASSET_mission_street_ginja_scene_assets_angle_keys_1
};

NJS_MKEY_F mission_street_ginja_scene_assets_float_keys_2[7] = {
ASSET_mission_street_ginja_scene_assets_float_keys_2
};

NJS_MKEY_A mission_street_ginja_scene_assets_angle_keys_2[7] = {
ASSET_mission_street_ginja_scene_assets_angle_keys_2
};

NJS_MKEY_F mission_street_ginja_scene_assets_float_keys_3[7] = {
ASSET_mission_street_ginja_scene_assets_float_keys_3
};

NJS_MKEY_A mission_street_ginja_scene_assets_angle_keys_3[7] = {
ASSET_mission_street_ginja_scene_assets_angle_keys_3
};

NJS_MKEY_F mission_street_ginja_scene_assets_float_keys_4[7] = {
ASSET_mission_street_ginja_scene_assets_float_keys_4
};

NJS_MKEY_A mission_street_ginja_scene_assets_angle_keys_4[7] = {
ASSET_mission_street_ginja_scene_assets_angle_keys_4
};

NJS_MKEY_F mission_street_ginja_scene_assets_float_keys_5[7] = {
ASSET_mission_street_ginja_scene_assets_float_keys_5
};

NJS_MKEY_A mission_street_ginja_scene_assets_angle_keys_5[7] = {
ASSET_mission_street_ginja_scene_assets_angle_keys_5
};

NJS_MDATA2 mission_street_ginja_scene_assets_motion_tracks_1[9] = {
#include "assets/stg17D/mission_street_ginja_scene_assets_motion_tracks_1.inc"
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_0(NULL, NULL) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_1(mission_street_ginja_scene_assets_float_keys_1, NULL) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_2(NULL, NULL) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_3(NULL, mission_street_ginja_scene_assets_angle_keys_1) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_4(NULL, NULL) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_5(mission_street_ginja_scene_assets_float_keys_2, mission_street_ginja_scene_assets_angle_keys_2) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_6(mission_street_ginja_scene_assets_float_keys_3, mission_street_ginja_scene_assets_angle_keys_3) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_7(mission_street_ginja_scene_assets_float_keys_4, mission_street_ginja_scene_assets_angle_keys_4) },
    { mission_street_ginja_scene_assets_motion_tracks_1_fields_8(mission_street_ginja_scene_assets_float_keys_5, mission_street_ginja_scene_assets_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg17D/family_motion_01.inc"
    family_motion_01_fields_0(mission_street_ginja_scene_assets_motion_tracks_1)
};

NJS_MKEY_F mission_street_ginja_scene_assets_float_keys_6[2] = {
ASSET_mission_street_ginja_scene_assets_float_keys_6
};

NJS_MKEY_F mission_street_ginja_scene_assets_float_keys_7[2] = {
ASSET_mission_street_ginja_scene_assets_float_keys_7
};

NJS_MDATA2 mission_street_ginja_scene_assets_motion_tracks_2[3] = {
#include "assets/stg17D/mission_street_ginja_scene_assets_motion_tracks_2.inc"
    { mission_street_ginja_scene_assets_motion_tracks_2_fields_0(NULL, NULL) },
    { mission_street_ginja_scene_assets_motion_tracks_2_fields_1(mission_street_ginja_scene_assets_float_keys_6, NULL) },
    { mission_street_ginja_scene_assets_motion_tracks_2_fields_2(mission_street_ginja_scene_assets_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg17D/family_motion_02.inc"
    family_motion_02_fields_0(mission_street_ginja_scene_assets_motion_tracks_2)
};

f32 trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;
NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};
NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};
NJS_VECTOR family_vectors = {
ASSET_family_vectors
};
f32 trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;
f32 trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;
f32 trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;
f32 trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

NJS_TEXLIST *mission_street_ginja_scene_assets_texture_list_table_2[5] = {
#include "assets/stg17D/mission_street_ginja_scene_assets_texture_list_table_2.inc"
    mission_street_ginja_scene_assets_texture_list_table_2_fields_0(&family_texture_list_01, &family_texture_list_02, &mission_street_drift_particle_and_collision_resources_texture_lists, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
