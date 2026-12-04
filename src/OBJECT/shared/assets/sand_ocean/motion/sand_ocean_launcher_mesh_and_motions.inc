#if defined(TRAJECTORY_LAUNCHER_GREEN_FOREST_MESH)
#define sand_ocean_rocket_thrust_textures_texture_list green_forest_rocket_thrust_textures_texture_list
#define sand_ocean_ginja_scene_assets_materials green_forest_ginja_scene_model_bank_materials
#endif

#include "assets/stg21D/f004_launcher_mesh_and_motions.inc"

#include "common/trajectory_launcher_types.h"

extern NJS_MATERIAL sand_ocean_ginja_scene_assets_materials[1];

Sint16 shared_stage_resource_signed_halfwords_bank_22[42] = {
ASSET_shared_stage_resource_signed_halfwords_bank_22
};

RocketBasicMeshSet sandocean_trajectory_launcher_with_collision_presets_data[1] = {
#include "assets/stg21D/shared_stage_resource_resource_payload_bank_1.inc"
    { shared_stage_resource_resource_payload_bank_1_fields_0(shared_stage_resource_signed_halfwords_bank_22, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sandocean_trajectory_launcher_with_collision_presets_points[17] = {
ASSET_lbl_21_data_A94EC
};

NJS_VECTOR shared_launcher_mesh_and_motions_vectors[17] = {
ASSET_shared_launcher_mesh_and_motions_vectors
};

RocketBasicModel sandocean_trajectory_launcher_with_collision_presets_data_2 = {
#include "assets/stg21D/shared_stage_resource_resource_payload_bank_2.inc"
    shared_stage_resource_resource_payload_bank_2_fields_0(sandocean_trajectory_launcher_with_collision_presets_points, shared_launcher_mesh_and_motions_vectors, sandocean_trajectory_launcher_with_collision_presets_data, sand_ocean_ginja_scene_assets_materials)
};

RocketBasicObject family_object_02 = {
#include "assets/stg21D/family_object_02.inc"
    family_object_02_fields_0(&sandocean_trajectory_launcher_with_collision_presets_data_2, NULL, NULL)
};

NJS_MKEY_F shared_launcher_mesh_and_motions_float_keys_1[6] = {
ASSET_shared_launcher_mesh_and_motions_float_keys_1
};

NJS_MKEY_A shared_launcher_mesh_and_motions_angle_keys_1[4] = {
ASSET_shared_launcher_mesh_and_motions_angle_keys_1
};

NJS_MKEY_F shared_launcher_mesh_and_motions_float_keys_2[7] = {
ASSET_shared_launcher_mesh_and_motions_float_keys_2
};

NJS_MKEY_A shared_launcher_mesh_and_motions_angle_keys_2[7] = {
ASSET_shared_launcher_mesh_and_motions_angle_keys_2
};

NJS_MKEY_F shared_launcher_mesh_and_motions_float_keys_3[7] = {
ASSET_shared_launcher_mesh_and_motions_float_keys_3
};

NJS_MKEY_A shared_launcher_mesh_and_motions_angle_keys_3[7] = {
ASSET_shared_launcher_mesh_and_motions_angle_keys_3
};

NJS_MKEY_F shared_launcher_mesh_and_motions_float_keys_4[7] = {
ASSET_shared_launcher_mesh_and_motions_float_keys_4
};

NJS_MKEY_A shared_launcher_mesh_and_motions_angle_keys_4[7] = {
ASSET_shared_launcher_mesh_and_motions_angle_keys_4
};

NJS_MKEY_F shared_launcher_mesh_and_motions_float_keys_5[7] = {
ASSET_shared_launcher_mesh_and_motions_float_keys_5
};

NJS_MKEY_A shared_launcher_mesh_and_motions_angle_keys_5[7] = {
ASSET_shared_launcher_mesh_and_motions_angle_keys_5
};

NJS_MDATA2 shared_launcher_mesh_and_motions_motion_tracks_1[9] = {
#include "assets/stg21D/shared_f004_launcher_mesh_and_motions_motion_tracks_1.inc"
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_1(shared_launcher_mesh_and_motions_float_keys_1, NULL) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_3(NULL, shared_launcher_mesh_and_motions_angle_keys_1) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_4(NULL, NULL) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_5(shared_launcher_mesh_and_motions_float_keys_2, shared_launcher_mesh_and_motions_angle_keys_2) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_6(shared_launcher_mesh_and_motions_float_keys_3, shared_launcher_mesh_and_motions_angle_keys_3) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_7(shared_launcher_mesh_and_motions_float_keys_4, shared_launcher_mesh_and_motions_angle_keys_4) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_1_fields_8(shared_launcher_mesh_and_motions_float_keys_5, shared_launcher_mesh_and_motions_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg21D/family_motion_01.inc"
    family_motion_01_fields_0(shared_launcher_mesh_and_motions_motion_tracks_1)
};

NJS_MKEY_F shared_launcher_mesh_and_motions_float_keys_6[2] = {
ASSET_shared_launcher_mesh_and_motions_float_keys_6
};

NJS_MKEY_F shared_launcher_mesh_and_motions_float_keys_7[2] = {
ASSET_shared_launcher_mesh_and_motions_float_keys_7
};

NJS_MDATA2 shared_launcher_mesh_and_motions_motion_tracks_2[3] = {
#include "assets/stg21D/shared_f004_launcher_mesh_and_motions_motion_tracks_2.inc"
    { shared_f004_launcher_mesh_and_motions_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_2_fields_1(shared_launcher_mesh_and_motions_float_keys_6, NULL) },
    { shared_f004_launcher_mesh_and_motions_motion_tracks_2_fields_2(shared_launcher_mesh_and_motions_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg21D/family_motion_02.inc"
    family_motion_02_fields_0(shared_launcher_mesh_and_motions_motion_tracks_2)
};

extern NJS_TEXLIST sand_ocean_rocket_thrust_textures_texture_list;
#include <MAIN/particle_textures_api.h>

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

NJS_TEXLIST *shared_barrier_textures_texture_lists[5] = {
#include "assets/stg21D/shared_barrier_textures_resource_payload.inc"
    shared_barrier_textures_resource_payload_fields_0(&family_texture_list_01, &family_texture_list_02, &sand_ocean_rocket_thrust_textures_texture_list, &al_fast_animated_particle_textures),
};
