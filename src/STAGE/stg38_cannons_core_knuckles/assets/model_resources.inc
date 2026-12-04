#include "assets/stg38D/model_resources.inc"

#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

extern char green_forest_sikake_02_128_texture_name[];
extern char green_forest_sikake_03_64_texture_name[];

GJS_OBJECT family_object_01 = {
#include "assets/stg38D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME cannons_core_knuckles_model_texture_names[2] = {
#include "assets/stg38D/cannons_core_knuckles_model_texture_names.inc"
    { cannons_core_knuckles_model_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { cannons_core_knuckles_model_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg38D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(cannons_core_knuckles_model_texture_names)
};

NJS_MATERIAL cannons_core_knuckles_model_materials[1] = {
ASSET_cannons_core_knuckles_model_materials
};

Sint16 cannons_core_knuckles_model_model_mesh_sets_polygon_indices[42] = {
ASSET_cannons_core_knuckles_model_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_knuckles_model_model_mesh_sets[1] = {
#include "assets/stg38D/cannons_core_knuckles_model_model_mesh_sets.inc"
    { cannons_core_knuckles_model_model_mesh_sets_fields_0(cannons_core_knuckles_model_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_knuckles_model_positions[17] = {
ASSET_cannons_core_knuckles_model_positions
};

NJS_VECTOR cannons_core_knuckles_model_normals[17] = {
ASSET_cannons_core_knuckles_model_normals
};

NJS_MODEL cannons_core_knuckles_model_model = {
#include "assets/stg38D/cannons_core_knuckles_model_model.inc"
    cannons_core_knuckles_model_model_fields_0(cannons_core_knuckles_model_positions, cannons_core_knuckles_model_normals, (NJS_MESHSET*)&cannons_core_knuckles_model_model_mesh_sets, cannons_core_knuckles_model_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg38D/family_object_02.inc"
    family_object_02_fields_0(&cannons_core_knuckles_model_model, NULL, NULL)
};

NJS_MKEY_F cannons_core_knuckles_model_vector_keys_01[6] = {
ASSET_cannons_core_knuckles_model_vector_keys_01
};

NJS_MKEY_A cannons_core_knuckles_model_angle_keys_01[4] = {
ASSET_cannons_core_knuckles_model_angle_keys_01
};

NJS_MKEY_F cannons_core_knuckles_model_vector_keys_02[7] = {
ASSET_cannons_core_knuckles_model_vector_keys_02
};

NJS_MKEY_A cannons_core_knuckles_model_angle_keys_02[7] = {
ASSET_cannons_core_knuckles_model_angle_keys_02
};

NJS_MKEY_F cannons_core_knuckles_model_vector_keys_03[7] = {
ASSET_cannons_core_knuckles_model_vector_keys_03
};

NJS_MKEY_A cannons_core_knuckles_model_angle_keys_03[7] = {
ASSET_cannons_core_knuckles_model_angle_keys_03
};

NJS_MKEY_F cannons_core_knuckles_model_vector_keys_04[7] = {
ASSET_cannons_core_knuckles_model_vector_keys_04
};

NJS_MKEY_A cannons_core_knuckles_model_angle_keys_04[7] = {
ASSET_cannons_core_knuckles_model_angle_keys_04
};

NJS_MKEY_F cannons_core_knuckles_model_vector_keys_05[7] = {
ASSET_cannons_core_knuckles_model_vector_keys_05
};

NJS_MKEY_A cannons_core_knuckles_model_angle_keys_05[7] = {
ASSET_cannons_core_knuckles_model_angle_keys_05
};

NJS_MDATA2 cannons_core_knuckles_model_motion_tracks_01[9] = {
#include "assets/stg38D/cannons_core_knuckles_model_motion_tracks_01.inc"
    { cannons_core_knuckles_model_motion_tracks_01_fields_0(NULL, NULL) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_1(cannons_core_knuckles_model_vector_keys_01, NULL) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_2(NULL, NULL) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_3(NULL, cannons_core_knuckles_model_angle_keys_01) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_4(NULL, NULL) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_5(cannons_core_knuckles_model_vector_keys_02, cannons_core_knuckles_model_angle_keys_02) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_6(cannons_core_knuckles_model_vector_keys_03, cannons_core_knuckles_model_angle_keys_03) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_7(cannons_core_knuckles_model_vector_keys_04, cannons_core_knuckles_model_angle_keys_04) },
    { cannons_core_knuckles_model_motion_tracks_01_fields_8(cannons_core_knuckles_model_vector_keys_05, cannons_core_knuckles_model_angle_keys_05) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg38D/family_motion_01.inc"
    family_motion_01_fields_0(cannons_core_knuckles_model_motion_tracks_01)
};

NJS_MKEY_F cannons_core_knuckles_model_vector_keys_06[2] = {
ASSET_cannons_core_knuckles_model_vector_keys_06
};

NJS_MKEY_F cannons_core_knuckles_model_vector_keys_07[2] = {
ASSET_cannons_core_knuckles_model_vector_keys_07
};

NJS_MDATA2 cannons_core_knuckles_model_motion_tracks_02[3] = {
#include "assets/stg38D/cannons_core_knuckles_model_motion_tracks_02.inc"
    { cannons_core_knuckles_model_motion_tracks_02_fields_0(NULL, NULL) },
    { cannons_core_knuckles_model_motion_tracks_02_fields_1(cannons_core_knuckles_model_vector_keys_06, NULL) },
    { cannons_core_knuckles_model_motion_tracks_02_fields_2(cannons_core_knuckles_model_vector_keys_07, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg38D/family_motion_02.inc"
    family_motion_02_fields_0(cannons_core_knuckles_model_motion_tracks_02)
};

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST RocketThrustTextureList;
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

NJS_TEXLIST *cannons_core_knuckles_model_texture_list_table[5] = {
#include "assets/stg38D/cannons_core_knuckles_model_texture_list_table.inc"
    cannons_core_knuckles_model_texture_list_table_fields_0(&family_texture_list_01, &family_texture_list_02, &RocketThrustTextureList, &al_fast_animated_particle_textures),
};
