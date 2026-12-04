#include "assets/stg06D/stage_prop_models.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"


extern GJS_MODEL family_01_root_ginja_model;
extern GJS_OBJECT family_01_child_object;
extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg06D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME sky_rail_stage_prop_models_texture_names[2] = {
#include "assets/stg06D/sky_rail_stage_prop_models_texture_names.inc"
    { sky_rail_stage_prop_models_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { sky_rail_stage_prop_models_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg06D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(sky_rail_stage_prop_models_texture_names)
};

NJS_MATERIAL sky_rail_stage_prop_models_materials[1] = {
ASSET_sky_rail_stage_prop_models_materials
};

/* Keep the Stage06 bindings for the shared provider. */
#include "assets/stg14D/f004_collision_and_motion.inc"

#include "common/trajectory_launcher_types.h"

size_assert(RocketBasicMeshSet, 24);
size_assert(RocketBasicModel, 40);
size_assert(RocketBasicObject, 56);
size_assert(NJS_MOTION, 12);
size_assert(CCL_INFO, 48);

extern NJS_TEXLIST sky_rail_rocket_thrust_textures_texture_lists;
#include <MAIN/particle_textures_api.h>
extern NJS_MATERIAL sky_rail_stage_prop_models_materials[1];

/* Six indexed strips share the same collision material. */
Sint16 shared_stage_resource_signed_halfwords_bank_23[42] = {
ASSET_shared_stage_resource_signed_halfwords_bank_23
};

RocketBasicMeshSet highway_trajectory_launcher_with_collision_presets_data_2[1] = {
#include "assets/stg14D/shared_stage_resource_resource_payload_bank_3.inc"
    { shared_stage_resource_resource_payload_bank_3_fields_0(shared_stage_resource_signed_halfwords_bank_23, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_collision_and_motion_points[17] = {
ASSET_shared_collision_and_motion_points
};

NJS_VECTOR shared_collision_and_motion_vectors[17] = {
ASSET_shared_collision_and_motion_vectors
};

RocketBasicModel highway_trajectory_launcher_with_collision_presets_data_3 = {
#include "assets/stg14D/shared_stage_resource_resource_payload_bank_4.inc"
    shared_stage_resource_resource_payload_bank_4_fields_0(shared_collision_and_motion_points, shared_collision_and_motion_vectors, highway_trajectory_launcher_with_collision_presets_data_2, sky_rail_stage_prop_models_materials)
};

RocketBasicObject family_object_02 = {
#include "assets/stg14D/family_object_02.inc"
    family_object_02_fields_0(&highway_trajectory_launcher_with_collision_presets_data_3, NULL, NULL)
};

NJS_MKEY_F shared_collision_and_motion_float_keys_1[6] = {
ASSET_shared_collision_and_motion_float_keys_1
};

NJS_MKEY_A shared_collision_and_motion_angle_keys_1[4] = {
ASSET_shared_collision_and_motion_angle_keys_1
};

NJS_MKEY_F shared_collision_and_motion_float_keys_2[7] = {
ASSET_shared_collision_and_motion_float_keys_2
};

NJS_MKEY_A shared_collision_and_motion_angle_keys_2[7] = {
ASSET_shared_collision_and_motion_angle_keys_2
};

NJS_MKEY_F shared_collision_and_motion_float_keys_3[7] = {
ASSET_shared_collision_and_motion_float_keys_3
};

NJS_MKEY_A shared_collision_and_motion_angle_keys_3[7] = {
ASSET_shared_collision_and_motion_angle_keys_3
};

NJS_MKEY_F shared_collision_and_motion_float_keys_4[7] = {
ASSET_shared_collision_and_motion_float_keys_4
};

NJS_MKEY_A shared_collision_and_motion_angle_keys_4[7] = {
ASSET_shared_collision_and_motion_angle_keys_4
};

NJS_MKEY_F shared_collision_and_motion_float_keys_5[7] = {
ASSET_shared_collision_and_motion_float_keys_5
};

NJS_MKEY_A shared_collision_and_motion_angle_keys_5[7] = {
ASSET_shared_collision_and_motion_angle_keys_5
};

NJS_MDATA2 shared_collision_and_motion_motion_tracks_1[9] = {
#include "assets/stg14D/shared_f004_collision_and_motion_motion_tracks_1.inc"
    { shared_f004_collision_and_motion_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_1(shared_collision_and_motion_float_keys_1, NULL) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_3(NULL, shared_collision_and_motion_angle_keys_1) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_4(NULL, NULL) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_5(shared_collision_and_motion_float_keys_2, shared_collision_and_motion_angle_keys_2) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_6(shared_collision_and_motion_float_keys_3, shared_collision_and_motion_angle_keys_3) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_7(shared_collision_and_motion_float_keys_4, shared_collision_and_motion_angle_keys_4) },
    { shared_f004_collision_and_motion_motion_tracks_1_fields_8(shared_collision_and_motion_float_keys_5, shared_collision_and_motion_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg14D/family_motion_01.inc"
    family_motion_01_fields_0(shared_collision_and_motion_motion_tracks_1)
};

NJS_MKEY_F shared_collision_and_motion_float_keys_6[2] = {
ASSET_shared_collision_and_motion_float_keys_6
};

NJS_MKEY_F shared_collision_and_motion_float_keys_7[2] = {
ASSET_shared_collision_and_motion_float_keys_7
};

NJS_MDATA2 shared_collision_and_motion_motion_tracks_2[3] = {
#include "assets/stg14D/shared_f004_collision_and_motion_motion_tracks_2.inc"
    { shared_f004_collision_and_motion_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_f004_collision_and_motion_motion_tracks_2_fields_1(shared_collision_and_motion_float_keys_6, NULL) },
    { shared_f004_collision_and_motion_motion_tracks_2_fields_2(shared_collision_and_motion_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg14D/family_motion_02.inc"
    family_motion_02_fields_0(shared_collision_and_motion_motion_tracks_2)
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

NJS_TEXLIST *shared_vertex_models_texture_lists[] = {
#include "assets/stg14D/shared_vertex_models_resource_payload.inc"
    shared_vertex_models_resource_payload_fields_0(&family_texture_list_01, &family_texture_list_02, &sky_rail_rocket_thrust_textures_texture_lists, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
