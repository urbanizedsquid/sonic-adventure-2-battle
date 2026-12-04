#include "assets/stg22D/model_resources_materials.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

#include <samt/ninja/njbasic.h>

extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg22D/fami/ly_object_01.inc"
    ly_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object)
};
NJS_TEXNAME crazy_gadget_model_resources_texture_names[2] = {
#include "assets/stg22D/crazy_gadget_model_resources_texture_names.inc"
    { crazy_gadget_model_resources_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { crazy_gadget_model_resources_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};
NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg22D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(crazy_gadget_model_resources_texture_names)
};
NJS_MATERIAL crazy_gadget_model_resources_materials[1] = {
ASSET_crazy_gadget_model_resources_materials
};

#include "assets/stg22D/f004_basic_model_and_motions.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_MATERIAL crazy_gadget_model_resources_materials[1];

Sint16 crazy_gadget_f004_basic_model_and_motions_model_meshes_1_indices[42] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_model_meshes_1_indices
};

NJS_MESHSET_GC24 crazy_gadget_f004_basic_model_and_motions_model_meshes[1] = {
#include "assets/stg22D/crazy_gadget_f004_basic_model_and_motions_model_meshes.inc"
    { crazy_gadget_f004_basic_model_and_motions_model_meshes_fields_0(crazy_gadget_f004_basic_model_and_motions_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_f004_basic_model_and_motions_points[17] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_points
};

NJS_VECTOR crazy_gadget_f004_basic_model_and_motions_vectors[17] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_vectors
};

NJS_MODEL crazy_gadget_f004_basic_model_and_motions_model = {
#include "assets/stg22D/crazy_gadget_f004_basic_model_and_motions_model.inc"
    crazy_gadget_f004_basic_model_and_motions_model_fields_0(crazy_gadget_f004_basic_model_and_motions_points, crazy_gadget_f004_basic_model_and_motions_vectors, (NJS_MESHSET*)&crazy_gadget_f004_basic_model_and_motions_model_meshes, crazy_gadget_model_resources_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg22D/family_object_02.inc"
    family_object_02_fields_0(&crazy_gadget_f004_basic_model_and_motions_model, NULL, NULL)
};

NJS_MKEY_F crazy_gadget_f004_basic_model_and_motions_float_keys_1[6] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_float_keys_1
};

NJS_MKEY_A crazy_gadget_f004_basic_model_and_motions_angle_keys_1[4] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_angle_keys_1
};

NJS_MKEY_F crazy_gadget_f004_basic_model_and_motions_float_keys_2[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_float_keys_2
};

NJS_MKEY_A crazy_gadget_f004_basic_model_and_motions_angle_keys_2[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_angle_keys_2
};

NJS_MKEY_F crazy_gadget_f004_basic_model_and_motions_float_keys_3[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_float_keys_3
};

NJS_MKEY_A crazy_gadget_f004_basic_model_and_motions_angle_keys_3[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_angle_keys_3
};

NJS_MKEY_F crazy_gadget_f004_basic_model_and_motions_float_keys_4[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_float_keys_4
};

NJS_MKEY_A crazy_gadget_f004_basic_model_and_motions_angle_keys_4[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_angle_keys_4
};

NJS_MKEY_F crazy_gadget_f004_basic_model_and_motions_float_keys_5[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_float_keys_5
};

NJS_MKEY_A crazy_gadget_f004_basic_model_and_motions_angle_keys_5[7] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_angle_keys_5
};

NJS_MDATA2 crazy_gadget_f004_basic_model_and_motions_motion_tracks_1[9] = {
#include "assets/stg22D/crazy_gadget_f004_basic_model_and_motions_motion_tracks_1.inc"
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_0(NULL, NULL) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_1(crazy_gadget_f004_basic_model_and_motions_float_keys_1, NULL) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_2(NULL, NULL) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_3(NULL, crazy_gadget_f004_basic_model_and_motions_angle_keys_1) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_4(NULL, NULL) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_5(crazy_gadget_f004_basic_model_and_motions_float_keys_2, crazy_gadget_f004_basic_model_and_motions_angle_keys_2) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_6(crazy_gadget_f004_basic_model_and_motions_float_keys_3, crazy_gadget_f004_basic_model_and_motions_angle_keys_3) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_7(crazy_gadget_f004_basic_model_and_motions_float_keys_4, crazy_gadget_f004_basic_model_and_motions_angle_keys_4) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_1_fields_8(crazy_gadget_f004_basic_model_and_motions_float_keys_5, crazy_gadget_f004_basic_model_and_motions_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg22D/family_motion_01.inc"
    family_motion_01_fields_0(crazy_gadget_f004_basic_model_and_motions_motion_tracks_1)
};

NJS_MKEY_F crazy_gadget_f004_basic_model_and_motions_float_keys_6[2] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_float_keys_6
};

NJS_MKEY_F crazy_gadget_f004_basic_model_and_motions_float_keys_7[2] = {
ASSET_crazy_gadget_f004_basic_model_and_motions_float_keys_7
};

NJS_MDATA2 crazy_gadget_f004_basic_model_and_motions_motion_tracks_2[3] = {
#include "assets/stg22D/crazy_gadget_f004_basic_model_and_motions_motion_tracks_2.inc"
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_2_fields_0(NULL, NULL) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_2_fields_1(crazy_gadget_f004_basic_model_and_motions_float_keys_6, NULL) },
    { crazy_gadget_f004_basic_model_and_motions_motion_tracks_2_fields_2(crazy_gadget_f004_basic_model_and_motions_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg22D/family_motion_02.inc"
    family_motion_02_fields_0(crazy_gadget_f004_basic_model_and_motions_motion_tracks_2)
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

#include <common/trajectory_launcher_types.h>

extern NJS_TEXLIST crazy_gadget_rocket_thrust_textures_texture_lists;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *crazy_gadget_f004_basic_model_and_motions_texture_lists[5] = {
#include "assets/stg22D/crazy_gadget_f004_basic_model_and_motions_texture_lists.inc"
    crazy_gadget_f004_basic_model_and_motions_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &crazy_gadget_rocket_thrust_textures_texture_lists, &al_fast_animated_particle_textures),
};

#include "assets/stg22D/f004_collision_pair.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};
