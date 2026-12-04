#include "assets/stg28D/trajectory_launcher_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2



extern NJS_TEXLIST family_texture_list_01;
extern char pyramid_cave_sikake_02_128_label_6[14];
extern char pyramid_cave_sikake_03_64_label_3[13];
extern NJS_TEXLIST pyramid_cave_rocket_thrust_textures_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_POINT3 pyramid_cave_trajectory_launcher_models_points_1[6] = {
ASSET_pyramid_cave_trajectory_launcher_models_points_1
};

NJS_VECTOR pyramid_cave_trajectory_launcher_models_vectors_1[6] = {
ASSET_pyramid_cave_trajectory_launcher_models_vectors_1
};

NJS_TEX pyramid_cave_trajectory_launcher_models_textures_1[8] = {
ASSET_pyramid_cave_trajectory_launcher_models_textures_1
};

GJS_ARRAY pyramid_cave_trajectory_launcher_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_trajectory/launcher_models_geometry_object_1_model_vertex_arrays.inc"
    launcher_models_geometry_object_1_model_vertex_arrays_fields_0(pyramid_cave_trajectory_launcher_models_points_1, pyramid_cave_trajectory_launcher_models_vectors_1, pyramid_cave_trajectory_launcher_models_textures_1),
};

GJS_MATERIAL pyramid_cave_trajectory_launcher_models_geometry_materials_1[10] = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_materials_1
};

Uint8 pyramid_cave_trajectory_launcher_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET pyramid_cave_trajectory_launcher_models_geometry_meshes_1[1] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_geometry_meshes_1.inc"
    { pyramid_cave_trajectory_launcher_models_geometry_meshes_1_fields_0(pyramid_cave_trajectory_launcher_models_geometry_materials_1, pyramid_cave_trajectory_launcher_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL pyramid_cave_trajectory_launcher_models_geometry_object_1_model = {
#include "assets/stg28D/pyramid/cave_trajectory_launcher_models_geometry_object_1_model.inc"
    cave_trajectory_launcher_models_geometry_object_1_model_fields_0(pyramid_cave_trajectory_launcher_models_geometry_object_1_model_vertex_arrays, pyramid_cave_trajectory_launcher_models_geometry_meshes_1)
};

GJS_OBJECT pyramid_cave_trajectory_launcher_models_geometry_object_1 = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_geometry_object_1.inc"
    pyramid_cave_trajectory_launcher_models_geometry_object_1_fields_0(&pyramid_cave_trajectory_launcher_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 pyramid_cave_trajectory_launcher_models_points_2[6] = {
ASSET_pyramid_cave_trajectory_launcher_models_points_2
};

NJS_VECTOR pyramid_cave_trajectory_launcher_models_vectors_2[6] = {
ASSET_pyramid_cave_trajectory_launcher_models_vectors_2
};

NJS_TEX pyramid_cave_trajectory_launcher_models_textures_2[8] = {
ASSET_pyramid_cave_trajectory_launcher_models_textures_2
};

GJS_ARRAY pyramid_cave_trajectory_launcher_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_trajectory/launcher_models_geometry_object_2_model_vertex_arrays.inc"
    launcher_models_geometry_object_2_model_vertex_arrays_fields_0(pyramid_cave_trajectory_launcher_models_points_2, pyramid_cave_trajectory_launcher_models_vectors_2, pyramid_cave_trajectory_launcher_models_textures_2),
};

GJS_MATERIAL pyramid_cave_trajectory_launcher_models_geometry_materials_2[10] = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_materials_2
};

Uint8 pyramid_cave_trajectory_launcher_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET pyramid_cave_trajectory_launcher_models_geometry_meshes_2[1] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_geometry_meshes_2.inc"
    { pyramid_cave_trajectory_launcher_models_geometry_meshes_2_fields_0(pyramid_cave_trajectory_launcher_models_geometry_materials_2, pyramid_cave_trajectory_launcher_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL pyramid_cave_trajectory_launcher_models_geometry_object_2_model = {
#include "assets/stg28D/pyramid/cave_trajectory_launcher_models_geometry_object_2_model.inc"
    cave_trajectory_launcher_models_geometry_object_2_model_fields_0(pyramid_cave_trajectory_launcher_models_geometry_object_2_model_vertex_arrays, pyramid_cave_trajectory_launcher_models_geometry_meshes_2)
};

GJS_OBJECT pyramid_cave_trajectory_launcher_models_geometry_object_2 = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_geometry_object_2.inc"
    pyramid_cave_trajectory_launcher_models_geometry_object_2_fields_0(&pyramid_cave_trajectory_launcher_models_geometry_object_2_model, NULL, &pyramid_cave_trajectory_launcher_models_geometry_object_1)
};

NJS_POINT3 pyramid_cave_trajectory_launcher_models_points_3[36] = {
ASSET_pyramid_cave_trajectory_launcher_models_points_3
};

NJS_VECTOR pyramid_cave_trajectory_launcher_models_vectors_3[36] = {
ASSET_pyramid_cave_trajectory_launcher_models_vectors_3
};

NJS_TEX pyramid_cave_trajectory_launcher_models_textures_3[112] = {
ASSET_pyramid_cave_trajectory_launcher_models_textures_3
};

GJS_ARRAY pyramid_cave_trajectory_launcher_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave/trajectory_launcher_models_geometry_model_3_vertex_arrays.inc"
    trajectory_launcher_models_geometry_model_3_vertex_arrays_fields_0(pyramid_cave_trajectory_launcher_models_points_3, pyramid_cave_trajectory_launcher_models_vectors_3, pyramid_cave_trajectory_launcher_models_textures_3),
};

GJS_MATERIAL pyramid_cave_trajectory_launcher_models_geometry_materials_3[10] = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_materials_3
};

GJS_MATERIAL pyramid_cave_trajectory_launcher_models_geometry_materials_4[1] = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_materials_4
};

GJS_MATERIAL pyramid_cave_trajectory_launcher_models_geometry_materials_5[1] = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_materials_5
};

Uint8 pyramid_cave_trajectory_launcher_models_geometry_meshes_3_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_meshes_3_1_display_list
};

Uint8 pyramid_cave_trajectory_launcher_models_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_meshes_3_2_display_list
};

Uint8 pyramid_cave_trajectory_launcher_models_geometry_meshes_3_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_trajectory_launcher_models_geometry_meshes_3_3_display_list
};

GJS_MESHSET pyramid_cave_trajectory_launcher_models_geometry_meshes_3[3] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_geometry_meshes_3.inc"
    { pyramid_cave_trajectory_launcher_models_geometry_meshes_3_fields_0(pyramid_cave_trajectory_launcher_models_geometry_materials_3, pyramid_cave_trajectory_launcher_models_geometry_meshes_3_1_display_list) },
    { pyramid_cave_trajectory_launcher_models_geometry_meshes_3_fields_1(pyramid_cave_trajectory_launcher_models_geometry_materials_4, pyramid_cave_trajectory_launcher_models_geometry_meshes_3_2_display_list) },
    { pyramid_cave_trajectory_launcher_models_geometry_meshes_3_fields_2(pyramid_cave_trajectory_launcher_models_geometry_materials_5, pyramid_cave_trajectory_launcher_models_geometry_meshes_3_3_display_list) },
};

GJS_MODEL pyramid_cave_trajectory_launcher_models_geometry_model_3 = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_geometry_model_3.inc"
    pyramid_cave_trajectory_launcher_models_geometry_model_3_fields_0(pyramid_cave_trajectory_launcher_models_geometry_model_3_vertex_arrays, NULL, pyramid_cave_trajectory_launcher_models_geometry_meshes_3, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/stg28D/family_object_01.inc"
    family_object_01_fields_0(&pyramid_cave_trajectory_launcher_models_geometry_model_3, &pyramid_cave_trajectory_launcher_models_geometry_object_2, NULL)
};

NJS_TEXNAME pyramid_cave_trajectory_launcher_models_texture_names[2] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_texture_names.inc"
    { pyramid_cave_trajectory_launcher_models_texture_names_fields_0(pyramid_cave_sikake_02_128_label_6) },
    { pyramid_cave_trajectory_launcher_models_texture_names_fields_1(pyramid_cave_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg28D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(pyramid_cave_trajectory_launcher_models_texture_names)
};

NJS_MATERIAL pyramid_cave_trajectory_launcher_models_materials[1] = {
ASSET_pyramid_cave_trajectory_launcher_models_materials
};

Sint16 pyramid_cave_trajectory_launcher_models_model_meshes_1_indices[42] = {
ASSET_pyramid_cave_trajectory_launcher_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_trajectory_launcher_models_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_model_meshes.inc"
    { pyramid_cave_trajectory_launcher_models_model_meshes_fields_0(pyramid_cave_trajectory_launcher_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_trajectory_launcher_models_points_4[17] = {
ASSET_pyramid_cave_trajectory_launcher_models_points_4
};

NJS_VECTOR pyramid_cave_trajectory_launcher_models_vectors_4[17] = {
ASSET_pyramid_cave_trajectory_launcher_models_vectors_4
};

NJS_MODEL pyramid_cave_trajectory_launcher_models_model = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_model.inc"
    pyramid_cave_trajectory_launcher_models_model_fields_0(pyramid_cave_trajectory_launcher_models_points_4, pyramid_cave_trajectory_launcher_models_vectors_4, (NJS_MESHSET*)&pyramid_cave_trajectory_launcher_models_model_meshes, pyramid_cave_trajectory_launcher_models_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg28D/family_object_02.inc"
    family_object_02_fields_0(&pyramid_cave_trajectory_launcher_models_model, NULL, NULL)
};

NJS_MKEY_F pyramid_cave_trajectory_launcher_models_float_keys_1[6] = {
ASSET_pyramid_cave_trajectory_launcher_models_float_keys_1
};

NJS_MKEY_A pyramid_cave_trajectory_launcher_models_angle_keys_1[4] = {
ASSET_pyramid_cave_trajectory_launcher_models_angle_keys_1
};

NJS_MKEY_F pyramid_cave_trajectory_launcher_models_float_keys_2[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_float_keys_2
};

NJS_MKEY_A pyramid_cave_trajectory_launcher_models_angle_keys_2[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_angle_keys_2
};

NJS_MKEY_F pyramid_cave_trajectory_launcher_models_float_keys_3[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_float_keys_3
};

NJS_MKEY_A pyramid_cave_trajectory_launcher_models_angle_keys_3[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_angle_keys_3
};

NJS_MKEY_F pyramid_cave_trajectory_launcher_models_float_keys_4[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_float_keys_4
};

NJS_MKEY_A pyramid_cave_trajectory_launcher_models_angle_keys_4[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_angle_keys_4
};

NJS_MKEY_F pyramid_cave_trajectory_launcher_models_float_keys_5[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_float_keys_5
};

NJS_MKEY_A pyramid_cave_trajectory_launcher_models_angle_keys_5[7] = {
ASSET_pyramid_cave_trajectory_launcher_models_angle_keys_5
};

NJS_MDATA2 pyramid_cave_trajectory_launcher_models_motion_tracks_1[9] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_motion_tracks_1.inc"
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_0(NULL, NULL) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_1(pyramid_cave_trajectory_launcher_models_float_keys_1, NULL) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_2(NULL, NULL) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_3(NULL, pyramid_cave_trajectory_launcher_models_angle_keys_1) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_4(NULL, NULL) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_5(pyramid_cave_trajectory_launcher_models_float_keys_2, pyramid_cave_trajectory_launcher_models_angle_keys_2) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_6(pyramid_cave_trajectory_launcher_models_float_keys_3, pyramid_cave_trajectory_launcher_models_angle_keys_3) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_7(pyramid_cave_trajectory_launcher_models_float_keys_4, pyramid_cave_trajectory_launcher_models_angle_keys_4) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_1_fields_8(pyramid_cave_trajectory_launcher_models_float_keys_5, pyramid_cave_trajectory_launcher_models_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg28D/family_motion_01.inc"
    family_motion_01_fields_0(pyramid_cave_trajectory_launcher_models_motion_tracks_1)
};

NJS_MKEY_F pyramid_cave_trajectory_launcher_models_float_keys_6[2] = {
ASSET_pyramid_cave_trajectory_launcher_models_float_keys_6
};

NJS_MKEY_F pyramid_cave_trajectory_launcher_models_float_keys_7[2] = {
ASSET_pyramid_cave_trajectory_launcher_models_float_keys_7
};

NJS_MDATA2 pyramid_cave_trajectory_launcher_models_motion_tracks_2[3] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_motion_tracks_2.inc"
    { pyramid_cave_trajectory_launcher_models_motion_tracks_2_fields_0(NULL, NULL) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_2_fields_1(pyramid_cave_trajectory_launcher_models_float_keys_6, NULL) },
    { pyramid_cave_trajectory_launcher_models_motion_tracks_2_fields_2(pyramid_cave_trajectory_launcher_models_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg28D/family_motion_02.inc"
    family_motion_02_fields_0(pyramid_cave_trajectory_launcher_models_motion_tracks_2)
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

NJS_TEXLIST *pyramid_cave_trajectory_launcher_models_texture_lists[5] = {
#include "assets/stg28D/pyramid_cave_trajectory_launcher_models_texture_lists.inc"
    pyramid_cave_trajectory_launcher_models_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &pyramid_cave_rocket_thrust_textures_texture_list, &al_fast_animated_particle_textures),
};
