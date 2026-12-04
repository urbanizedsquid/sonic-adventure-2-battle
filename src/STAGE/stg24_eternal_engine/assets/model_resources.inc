#include "assets/stg24D/model_resources.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"


extern GJS_OBJECT family_01_child_object;
extern GJS_MODEL family_01_root_ginja_model;
extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];
extern GJS_OBJECT mad_space_2p_f004_launcher_ginja_object_01;
extern NJS_POINT3 mad_space_2p_f004_launcher_ginja_02_vertex_arrays_positions[6];
extern NJS_VECTOR mad_space_2p_f004_launcher_ginja_02_vertex_arrays_normals_01[6];
extern NJS_POINT3 mad_space_2p_f004_launcher_ginja_03_vertex_arrays_positions[36];
extern NJS_VECTOR mad_space_2p_f004_launcher_ginja_03_vertex_arrays_normals_01[36];
extern GJS_OBJECT family_object_01;
extern NJS_TEXNAME eternal_engine_model_resources_texture_names[2];
extern NJS_TEXLIST family_texture_list_02;
extern NJS_MATERIAL eternal_engine_model_resources_materials[1];
extern Sint16 eternal_engine_model_resources_model_meshes_1_indices[42];
extern NJS_MESHSET_GC24 eternal_engine_model_resources_model_meshes[1];
extern NJS_POINT3 eternal_engine_model_resources_points[17];
extern NJS_VECTOR eternal_engine_model_resources_vectors[17];
extern NJS_MODEL eternal_engine_model_resources_model;
extern NJS_OBJECT family_object_02;
extern NJS_MKEY_F eternal_engine_model_resources_float_keys_1[6];
extern NJS_MKEY_A eternal_engine_model_resources_angle_keys_1[4];
extern NJS_MKEY_F eternal_engine_model_resources_float_keys_2[7];
extern NJS_MKEY_A eternal_engine_model_resources_angle_keys_2[7];
extern NJS_MKEY_F eternal_engine_model_resources_float_keys_3[7];
extern NJS_MKEY_A eternal_engine_model_resources_angle_keys_3[7];
extern NJS_MKEY_F eternal_engine_model_resources_float_keys_4[7];
extern NJS_MKEY_A eternal_engine_model_resources_angle_keys_4[7];
extern NJS_MKEY_F eternal_engine_model_resources_float_keys_5[7];
extern NJS_MKEY_A eternal_engine_model_resources_angle_keys_5[7];
extern NJS_MDATA2 eternal_engine_model_resources_motion_tracks_1[9];
extern NJS_MOTION family_motion_01;
extern NJS_MKEY_F eternal_engine_model_resources_float_keys_6[2];
extern NJS_MKEY_F eternal_engine_model_resources_float_keys_7[2];
extern NJS_MDATA2 eternal_engine_model_resources_motion_tracks_2[3];
extern NJS_MOTION family_motion_02;
extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST eternal_engine_rocket_thrust_textures_texture_list;
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg24D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME eternal_engine_model_resources_texture_names[2] = {
#include "assets/stg24D/eternal_engine_model_resources_texture_names.inc"
    { eternal_engine_model_resources_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { eternal_engine_model_resources_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg24D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(eternal_engine_model_resources_texture_names)
};

NJS_MATERIAL eternal_engine_model_resources_materials[1] = {
ASSET_eternal_engine_model_resources_materials
};

Sint16 eternal_engine_model_resources_model_meshes_1_indices[42] = {
ASSET_eternal_engine_model_resources_model_meshes_1_indices
};

NJS_MESHSET_GC24 eternal_engine_model_resources_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_model_resources_model_meshes.inc"
    { eternal_engine_model_resources_model_meshes_fields_0(eternal_engine_model_resources_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_model_resources_points[17] = {
ASSET_eternal_engine_model_resources_points
};

NJS_VECTOR eternal_engine_model_resources_vectors[17] = {
ASSET_eternal_engine_model_resources_vectors
};

NJS_MODEL eternal_engine_model_resources_model = {
#include "assets/stg24D/eternal_engine_model_resources_model.inc"
    eternal_engine_model_resources_model_fields_0(eternal_engine_model_resources_points, eternal_engine_model_resources_vectors, (NJS_MESHSET*)&eternal_engine_model_resources_model_meshes, eternal_engine_model_resources_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg24D/family_object_02.inc"
    family_object_02_fields_0(&eternal_engine_model_resources_model, NULL, NULL)
};

NJS_MKEY_F eternal_engine_model_resources_float_keys_1[6] = {
ASSET_eternal_engine_model_resources_float_keys_1
};

NJS_MKEY_A eternal_engine_model_resources_angle_keys_1[4] = {
ASSET_eternal_engine_model_resources_angle_keys_1
};

NJS_MKEY_F eternal_engine_model_resources_float_keys_2[7] = {
ASSET_eternal_engine_model_resources_float_keys_2
};

NJS_MKEY_A eternal_engine_model_resources_angle_keys_2[7] = {
ASSET_eternal_engine_model_resources_angle_keys_2
};

NJS_MKEY_F eternal_engine_model_resources_float_keys_3[7] = {
ASSET_eternal_engine_model_resources_float_keys_3
};

NJS_MKEY_A eternal_engine_model_resources_angle_keys_3[7] = {
ASSET_eternal_engine_model_resources_angle_keys_3
};

NJS_MKEY_F eternal_engine_model_resources_float_keys_4[7] = {
ASSET_eternal_engine_model_resources_float_keys_4
};

NJS_MKEY_A eternal_engine_model_resources_angle_keys_4[7] = {
ASSET_eternal_engine_model_resources_angle_keys_4
};

NJS_MKEY_F eternal_engine_model_resources_float_keys_5[7] = {
ASSET_eternal_engine_model_resources_float_keys_5
};

NJS_MKEY_A eternal_engine_model_resources_angle_keys_5[7] = {
ASSET_eternal_engine_model_resources_angle_keys_5
};

NJS_MDATA2 eternal_engine_model_resources_motion_tracks_1[9] = {
#include "assets/stg24D/eternal_engine_model_resources_motion_tracks_1.inc"
    { eternal_engine_model_resources_motion_tracks_1_fields_0(NULL, NULL) },
    { eternal_engine_model_resources_motion_tracks_1_fields_1(eternal_engine_model_resources_float_keys_1, NULL) },
    { eternal_engine_model_resources_motion_tracks_1_fields_2(NULL, NULL) },
    { eternal_engine_model_resources_motion_tracks_1_fields_3(NULL, eternal_engine_model_resources_angle_keys_1) },
    { eternal_engine_model_resources_motion_tracks_1_fields_4(NULL, NULL) },
    { eternal_engine_model_resources_motion_tracks_1_fields_5(eternal_engine_model_resources_float_keys_2, eternal_engine_model_resources_angle_keys_2) },
    { eternal_engine_model_resources_motion_tracks_1_fields_6(eternal_engine_model_resources_float_keys_3, eternal_engine_model_resources_angle_keys_3) },
    { eternal_engine_model_resources_motion_tracks_1_fields_7(eternal_engine_model_resources_float_keys_4, eternal_engine_model_resources_angle_keys_4) },
    { eternal_engine_model_resources_motion_tracks_1_fields_8(eternal_engine_model_resources_float_keys_5, eternal_engine_model_resources_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg24D/family_motion_01.inc"
    family_motion_01_fields_0(eternal_engine_model_resources_motion_tracks_1)
};

NJS_MKEY_F eternal_engine_model_resources_float_keys_6[2] = {
ASSET_eternal_engine_model_resources_float_keys_6
};

NJS_MKEY_F eternal_engine_model_resources_float_keys_7[2] = {
ASSET_eternal_engine_model_resources_float_keys_7
};

NJS_MDATA2 eternal_engine_model_resources_motion_tracks_2[3] = {
#include "assets/stg24D/eternal_engine_model_resources_motion_tracks_2.inc"
    { eternal_engine_model_resources_motion_tracks_2_fields_0(NULL, NULL) },
    { eternal_engine_model_resources_motion_tracks_2_fields_1(eternal_engine_model_resources_float_keys_6, NULL) },
    { eternal_engine_model_resources_motion_tracks_2_fields_2(eternal_engine_model_resources_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg24D/family_motion_02.inc"
    family_motion_02_fields_0(eternal_engine_model_resources_motion_tracks_2)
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

NJS_TEXLIST *eternal_engine_model_resources_texture_lists[5] = {
#include "assets/stg24D/eternal_engine_model_resources_texture_lists.inc"
    eternal_engine_model_resources_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &eternal_engine_rocket_thrust_textures_texture_list, &al_fast_animated_particle_textures),
};
