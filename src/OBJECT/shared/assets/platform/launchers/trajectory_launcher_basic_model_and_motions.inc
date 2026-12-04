#include "common/trajectory_launcher_types.h"

#include "assets/stg18D/f004_basic_model_and_motions.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_MATERIAL drylagoon_sikake_01_texture_data[1];

Sint16 dry_lagoon_basic_model_and_motions_model_meshes_1_indices[42] = {
ASSET_dry_lagoon_basic_model_and_motions_model_meshes_1_indices
};

RocketBasicMeshSet dry_lagoon_basic_model_and_motions_model_meshes[1] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_model_meshes.inc"
    { dry_lagoon_f004_basic_model_and_motions_model_meshes_fields_0(dry_lagoon_basic_model_and_motions_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_basic_model_and_motions_points[17] = {
ASSET_dry_lagoon_basic_model_and_motions_points
};

NJS_VECTOR dry_lagoon_basic_model_and_motions_vectors[17] = {
ASSET_dry_lagoon_basic_model_and_motions_vectors
};

RocketBasicModel dry_lagoon_basic_model_and_motions_model = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_model.inc"
    dry_lagoon_f004_basic_model_and_motions_model_fields_0(dry_lagoon_basic_model_and_motions_points, dry_lagoon_basic_model_and_motions_vectors, dry_lagoon_basic_model_and_motions_model_meshes, drylagoon_sikake_01_texture_data)
};

RocketBasicObject family_object_02 = {
#include "assets/stg18D/family_object_02.inc"
    family_object_02_fields_0(&dry_lagoon_basic_model_and_motions_model, NULL, NULL)
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_1[6] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_1
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_1[4] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_1
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_2[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_2
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_2[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_2
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_3[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_3
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_3[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_3
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_4[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_4
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_4[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_4
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_5[7] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_5
};

NJS_MKEY_A dry_lagoon_basic_model_and_motions_angle_keys_5[7] = {
ASSET_dry_lagoon_basic_model_and_motions_angle_keys_5
};

NJS_MDATA2 dry_lagoon_basic_model_and_motions_motion_tracks_1[9] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_motion_tracks_1.inc"
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_0(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_1(dry_lagoon_basic_model_and_motions_float_keys_1, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_2(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_3(NULL, dry_lagoon_basic_model_and_motions_angle_keys_1) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_4(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_5(dry_lagoon_basic_model_and_motions_float_keys_2, dry_lagoon_basic_model_and_motions_angle_keys_2) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_6(dry_lagoon_basic_model_and_motions_float_keys_3, dry_lagoon_basic_model_and_motions_angle_keys_3) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_7(dry_lagoon_basic_model_and_motions_float_keys_4, dry_lagoon_basic_model_and_motions_angle_keys_4) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_1_fields_8(dry_lagoon_basic_model_and_motions_float_keys_5, dry_lagoon_basic_model_and_motions_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg18D/family_motion_01.inc"
    family_motion_01_fields_0(dry_lagoon_basic_model_and_motions_motion_tracks_1)
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_6[2] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_6
};

NJS_MKEY_F dry_lagoon_basic_model_and_motions_float_keys_7[2] = {
ASSET_dry_lagoon_basic_model_and_motions_float_keys_7
};

NJS_MDATA2 dry_lagoon_basic_model_and_motions_motion_tracks_2[3] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_motion_tracks_2.inc"
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_2_fields_0(NULL, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_2_fields_1(dry_lagoon_basic_model_and_motions_float_keys_6, NULL) },
    { dry_lagoon_f004_basic_model_and_motions_motion_tracks_2_fields_2(dry_lagoon_basic_model_and_motions_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg18D/family_motion_02.inc"
    family_motion_02_fields_0(dry_lagoon_basic_model_and_motions_motion_tracks_2)
};

/* Weapons Bed and Green Hill include the model and motion data with renamed symbols. */
#ifndef drylagoon_sikake_01_texture_data
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST dry_lagoon_rocket_thrust_textures_texture_lists;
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

NJS_TEXLIST *dry_lagoon_basic_model_and_motions_texture_lists[5] = {
#include "assets/stg18D/dry_lagoon_f004_basic_model_and_motions_texture_lists.inc"
    dry_lagoon_f004_basic_model_and_motions_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &dry_lagoon_rocket_thrust_textures_texture_lists, &al_fast_animated_particle_textures),
};
#endif
