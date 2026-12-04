#include "assets/boss_fdogD/f004_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern NJS_POINT3 highway_trajectory_launcher_with_collision_presets_points[6];
extern NJS_VECTOR highway_trajectory_launcher_with_collision_presets_vectors[6];
extern NJS_TEX highway_trajectory_launcher_with_collision_presets_texture_coordinates[8];
extern GJS_ARRAY highway_trajectory_launcher_with_collision_presets_vertex_arrays[4];
extern GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials[10];
extern Uint8 boss_fdog_launcher_texture_names_bytes[64];
extern GJS_MESHSET highway_trajectory_launcher_with_collision_presets_mesh_sets[1];
extern GJS_MODEL highway_trajectory_launcher_with_collision_presets_ginja_model;
extern GJS_OBJECT highway_trajectory_launcher_with_collision_presets_ginja_object;
extern NJS_POINT3 highway_trajectory_launcher_with_collision_presets_points_2[6];
extern NJS_VECTOR highway_trajectory_launcher_with_collision_presets_vectors_2[6];
extern NJS_TEX highway_trajectory_launcher_with_collision_presets_texture_coordinates_2[8];
extern GJS_ARRAY highway_trajectory_launcher_with_collision_presets_vertex_arrays_2[4];
extern GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_2[10];
extern Uint8 boss_fdog_launcher_texture_names_bytes_2[64];
extern GJS_MESHSET highway_trajectory_launcher_with_collision_presets_mesh_sets_2[1];
extern GJS_MODEL highway_trajectory_launcher_with_collision_presets_ginja_model_2;
extern GJS_OBJECT trajectoryLauncherChildObject;
extern NJS_POINT3 highway_trajectory_launcher_with_collision_presets_points_3[36];
extern NJS_VECTOR highway_trajectory_launcher_with_collision_presets_vectors_3[36];
extern NJS_TEX highway_trajectory_launcher_with_collision_presets_texture_coordinates_3[112];
extern GJS_ARRAY highway_trajectory_launcher_with_collision_presets_vertex_arrays_3[4];
extern GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_3[10];
extern GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_4[1];
extern GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_5[1];
extern Uint8 boss_fdog_launcher_texture_names_bytes_3[256];
extern Uint8 boss_fdog_launcher_texture_names_bytes_4[96];
extern Uint8 boss_fdog_launcher_texture_names_bytes_5[192];
extern GJS_MESHSET highway_trajectory_launcher_with_collision_presets_mesh_sets_3[3];
extern GJS_MODEL trajectoryLauncherRootGinjaModel;

NJS_POINT3 highway_trajectory_launcher_with_collision_presets_points[6] = {
ASSET_lbl_14_data_FA780
};

NJS_VECTOR highway_trajectory_launcher_with_collision_presets_vectors[6] = {
ASSET_lbl_14_data_FA7C8
};

NJS_TEX highway_trajectory_launcher_with_collision_presets_texture_coordinates[8] = {
ASSET_lbl_14_data_FA810
};

GJS_ARRAY highway_trajectory_launcher_with_collision_presets_vertex_arrays[4] = {
#include "assets/stg14D/shared_family_f004_models_vertex_arrays_1.inc"
    { shared_family_f004_models_vertex_arrays_1_fields_0(highway_trajectory_launcher_with_collision_presets_points) },
    { shared_family_f004_models_vertex_arrays_1_fields_1(highway_trajectory_launcher_with_collision_presets_vectors) },
    { shared_family_f004_models_vertex_arrays_1_fields_2(highway_trajectory_launcher_with_collision_presets_texture_coordinates) },
    { shared_family_f004_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials[10] = {
ASSET_lbl_14_data_FA870
};

Uint8 boss_fdog_launcher_texture_names_bytes[64] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_1
};

GJS_MESHSET highway_trajectory_launcher_with_collision_presets_mesh_sets[1] = {
#include "assets/stg14D/shared_family_f004_models_mesh_sets_1.inc"
    { shared_family_f004_models_mesh_sets_1_fields_0(highway_trajectory_launcher_with_collision_presets_materials, boss_fdog_launcher_texture_names_bytes) },
};

GJS_MODEL highway_trajectory_launcher_with_collision_presets_ginja_model = {
#include "assets/stg14D/shared_family_f004_models_ginja_models_1.inc"
    shared_family_f004_models_ginja_models_1_fields_0(highway_trajectory_launcher_with_collision_presets_vertex_arrays, NULL, highway_trajectory_launcher_with_collision_presets_mesh_sets, NULL)
};

GJS_OBJECT highway_trajectory_launcher_with_collision_presets_ginja_object = {
#include "assets/stg14D/shared_family_f004_models_ginja_objects_1.inc"
    shared_family_f004_models_ginja_objects_1_fields_0(&highway_trajectory_launcher_with_collision_presets_ginja_model, NULL, NULL)
};

NJS_POINT3 highway_trajectory_launcher_with_collision_presets_points_2[6] = {
ASSET_lbl_14_data_FA96C
};

NJS_VECTOR highway_trajectory_launcher_with_collision_presets_vectors_2[6] = {
ASSET_lbl_14_data_FA9B4
};

NJS_TEX highway_trajectory_launcher_with_collision_presets_texture_coordinates_2[8] = {
ASSET_lbl_14_data_FA9FC
};

GJS_ARRAY highway_trajectory_launcher_with_collision_presets_vertex_arrays_2[4] = {
#include "assets/stg14D/shared_family_f004_models_vertex_arrays_2.inc"
    { shared_family_f004_models_vertex_arrays_2_fields_0(highway_trajectory_launcher_with_collision_presets_points_2) },
    { shared_family_f004_models_vertex_arrays_2_fields_1(highway_trajectory_launcher_with_collision_presets_vectors_2) },
    { shared_family_f004_models_vertex_arrays_2_fields_2(highway_trajectory_launcher_with_collision_presets_texture_coordinates_2) },
    { shared_family_f004_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_2[10] = {
ASSET_lbl_14_data_FAA5C
};

Uint8 boss_fdog_launcher_texture_names_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_2
};

GJS_MESHSET highway_trajectory_launcher_with_collision_presets_mesh_sets_2[1] = {
#include "assets/stg14D/shared_family_f004_models_mesh_sets_2.inc"
    { shared_family_f004_models_mesh_sets_2_fields_0(highway_trajectory_launcher_with_collision_presets_materials_2, boss_fdog_launcher_texture_names_bytes_2) },
};

GJS_MODEL highway_trajectory_launcher_with_collision_presets_ginja_model_2 = {
#include "assets/stg14D/shared_family_f004_models_ginja_models_2.inc"
    shared_family_f004_models_ginja_models_2_fields_0(highway_trajectory_launcher_with_collision_presets_vertex_arrays_2, NULL, highway_trajectory_launcher_with_collision_presets_mesh_sets_2, NULL)
};

GJS_OBJECT trajectoryLauncherChildObject = {
#include "assets/stg14D/shared_family_f004_models_ginja_objects_2.inc"
    shared_family_f004_models_ginja_objects_2_fields_0(&highway_trajectory_launcher_with_collision_presets_ginja_model_2, NULL, &highway_trajectory_launcher_with_collision_presets_ginja_object)
};

NJS_POINT3 highway_trajectory_launcher_with_collision_presets_points_3[36] = {
ASSET_lbl_14_data_FAB6C
};

NJS_VECTOR highway_trajectory_launcher_with_collision_presets_vectors_3[36] = {
ASSET_lbl_14_data_FAD1C
};

NJS_TEX highway_trajectory_launcher_with_collision_presets_texture_coordinates_3[112] = {
ASSET_lbl_14_data_FAECC
};

GJS_ARRAY highway_trajectory_launcher_with_collision_presets_vertex_arrays_3[4] = {
#include "assets/stg14D/shared_family_f004_models_vertex_arrays_3.inc"
    { shared_family_f004_models_vertex_arrays_3_fields_0(highway_trajectory_launcher_with_collision_presets_points_3) },
    { shared_family_f004_models_vertex_arrays_3_fields_1(highway_trajectory_launcher_with_collision_presets_vectors_3) },
    { shared_family_f004_models_vertex_arrays_3_fields_2(highway_trajectory_launcher_with_collision_presets_texture_coordinates_3) },
    { shared_family_f004_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_3[10] = {
ASSET_lbl_14_data_FB0CC
};

GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_4[1] = {
ASSET_lbl_14_data_FB11C
};

GJS_MATERIAL highway_trajectory_launcher_with_collision_presets_materials_5[1] = {
ASSET_lbl_14_data_FB124
};

Uint8 boss_fdog_launcher_texture_names_bytes_3[256] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_3
};

Uint8 boss_fdog_launcher_texture_names_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_4
};

Uint8 boss_fdog_launcher_texture_names_bytes_5[192] __attribute__((aligned(32))) = {
ASSET_shared_family_f004_models_display_list_copy_5
};

GJS_MESHSET highway_trajectory_launcher_with_collision_presets_mesh_sets_3[3] = {
#include "assets/stg14D/shared_family_f004_models_mesh_sets_3.inc"
    { shared_family_f004_models_mesh_sets_3_fields_0(highway_trajectory_launcher_with_collision_presets_materials_3, boss_fdog_launcher_texture_names_bytes_3) },
    { shared_family_f004_models_mesh_sets_3_fields_1(highway_trajectory_launcher_with_collision_presets_materials_4, boss_fdog_launcher_texture_names_bytes_4) },
    { shared_family_f004_models_mesh_sets_3_fields_2(highway_trajectory_launcher_with_collision_presets_materials_5, boss_fdog_launcher_texture_names_bytes_5) },
};

GJS_MODEL trajectoryLauncherRootGinjaModel = {
#include "assets/stg14D/shared_family_f004_models_ginja_models_3.inc"
    shared_family_f004_models_ginja_models_3_fields_0(highway_trajectory_launcher_with_collision_presets_vertex_arrays_3, NULL, highway_trajectory_launcher_with_collision_presets_mesh_sets_3, NULL)
};
