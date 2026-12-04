#include "assets/stg07D/ginja_scene_assets_motion_channels.inc"
#include "assets/stg32D/ginja_scene_assets_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_POINT3 shared_ginja_scene_assets_points_7_storage[6];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_7_storage[6];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_7[8];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_9[10];
extern Uint8 shared_ginja_scene_assets_mesh_sets_1_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_1[1];
extern GJS_MODEL shared_ginja_scene_assets_ginja_models_1;
extern GJS_OBJECT shared_ginja_scene_assets_ginja_objects_1;
extern NJS_POINT3 shared_ginja_scene_assets_points_8[6];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_8[6];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_8[8];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_1_group_2[10];
extern Uint8 shared_ginja_scene_assets_mesh_sets_2_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_2[1];
extern GJS_MODEL shared_ginja_scene_assets_ginja_models_2;
extern GJS_OBJECT shared_ginja_scene_assets_ginja_objects_2;
extern NJS_POINT3 shared_ginja_scene_assets_points_9[36];
extern NJS_VECTOR shared_ginja_scene_assets_vectors_9[36];
extern NJS_TEX shared_ginja_scene_assets_texture_coords_9[112];
extern GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_3[4];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_10[10];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_11[1];
extern GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_2_group_2[1];
extern Uint8 shared_ginja_scene_assets_mesh_sets_3_mesh_entry_00_display_list[256];
extern Uint8 shared_ginja_scene_assets_mesh_sets_3_mesh_entry_01_display_list[96];
extern Uint8 shared_ginja_scene_assets_mesh_sets_3_mesh_entry_02_display_list[192];
extern GJS_MESHSET shared_ginja_scene_assets_mesh_sets_3[3];
extern GJS_MODEL shared_ginja_scene_assets_ginja_models_3;

NJS_POINT3 shared_ginja_scene_assets_points_7_storage[6] = {
ASSET_shared_ginja_scene_assets_points_7_storage
};

NJS_VECTOR shared_ginja_scene_assets_vectors_7_storage[6] = {
ASSET_shared_ginja_scene_assets_vectors_7_storage
};

NJS_TEX shared_ginja_scene_assets_texture_coords_7[8] = {
ASSET_shared_ginja_scene_assets_texture_coords_7
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_1[4] = {
#include "assets/stg07D/shared_ginja_scene_assets_vertex_arrays_1.inc"
    { shared_ginja_scene_assets_vertex_arrays_1_fields_0(shared_ginja_scene_assets_points_7_storage) },
    { shared_ginja_scene_assets_vertex_arrays_1_fields_1(shared_ginja_scene_assets_vectors_7_storage) },
    { shared_ginja_scene_assets_vertex_arrays_1_fields_2(shared_ginja_scene_assets_texture_coords_7) },
    { shared_ginja_scene_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_9[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_9
};

Uint8 shared_ginja_scene_assets_mesh_sets_1_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_1
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_1[1] = {
#include "assets/stg07D/shared_ginja_scene_assets_mesh_sets_1.inc"
    { shared_ginja_scene_assets_mesh_sets_1_fields_0(shared_ginja_scene_assets_ginja_materials_9, shared_ginja_scene_assets_mesh_sets_1_mesh_entry_00_display_list) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_models_1 = {
#include "assets/stg07D/shared_ginja_scene_assets_ginja_models_1.inc"
    shared_ginja_scene_assets_ginja_models_1_fields_0(shared_ginja_scene_assets_vertex_arrays_1, NULL, shared_ginja_scene_assets_mesh_sets_1, NULL)
};

GJS_OBJECT shared_ginja_scene_assets_ginja_objects_1 = {
#include "assets/stg07D/shared_ginja_scene_assets_ginja_objects_1.inc"
    shared_ginja_scene_assets_ginja_objects_1_fields_0(&shared_ginja_scene_assets_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_ginja_scene_assets_points_8[6] = {
ASSET_shared_ginja_scene_assets_points_8
};

NJS_VECTOR shared_ginja_scene_assets_vectors_8[6] = {
ASSET_shared_ginja_scene_assets_vectors_8
};

NJS_TEX shared_ginja_scene_assets_texture_coords_8[8] = {
ASSET_shared_ginja_scene_assets_texture_coords_8
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_2[4] = {
#include "assets/stg07D/shared_ginja_scene_assets_vertex_arrays_2.inc"
    { shared_ginja_scene_assets_vertex_arrays_2_fields_0(shared_ginja_scene_assets_points_8) },
    { shared_ginja_scene_assets_vertex_arrays_2_fields_1(shared_ginja_scene_assets_vectors_8) },
    { shared_ginja_scene_assets_vertex_arrays_2_fields_2(shared_ginja_scene_assets_texture_coords_8) },
    { shared_ginja_scene_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_1_group_2[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_1_group_2
};

Uint8 shared_ginja_scene_assets_mesh_sets_2_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_2
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_2[1] = {
#include "assets/stg07D/shared_ginja_scene_assets_mesh_sets_2.inc"
    { shared_ginja_scene_assets_mesh_sets_2_fields_0(shared_ginja_scene_assets_ginja_materials_1_group_2, shared_ginja_scene_assets_mesh_sets_2_mesh_entry_00_display_list) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_models_2 = {
#include "assets/stg07D/shared_ginja_scene_assets_ginja_models_2.inc"
    shared_ginja_scene_assets_ginja_models_2_fields_0(shared_ginja_scene_assets_vertex_arrays_2, NULL, shared_ginja_scene_assets_mesh_sets_2, NULL)
};

GJS_OBJECT shared_ginja_scene_assets_ginja_objects_2 = {
#include "assets/stg07D/shared_ginja_scene_assets_ginja_objects_2.inc"
    shared_ginja_scene_assets_ginja_objects_2_fields_0(&shared_ginja_scene_assets_ginja_models_2, NULL, &shared_ginja_scene_assets_ginja_objects_1)
};

NJS_POINT3 shared_ginja_scene_assets_points_9[36] = {
ASSET_shared_ginja_scene_assets_points_9
};

NJS_VECTOR shared_ginja_scene_assets_vectors_9[36] = {
ASSET_shared_ginja_scene_assets_vectors_9
};

NJS_TEX shared_ginja_scene_assets_texture_coords_9[112] = {
ASSET_shared_ginja_scene_assets_texture_coords_9
};

GJS_ARRAY shared_ginja_scene_assets_vertex_arrays_3[4] = {
#include "assets/stg07D/shared_ginja_scene_assets_vertex_arrays_3.inc"
    { shared_ginja_scene_assets_vertex_arrays_3_fields_0(shared_ginja_scene_assets_points_9) },
    { shared_ginja_scene_assets_vertex_arrays_3_fields_1(shared_ginja_scene_assets_vectors_9) },
    { shared_ginja_scene_assets_vertex_arrays_3_fields_2(shared_ginja_scene_assets_texture_coords_9) },
    { shared_ginja_scene_assets_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_10[10] = {
ASSET_shared_ginja_scene_assets_ginja_materials_10
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_11[1] = {
ASSET_shared_ginja_scene_assets_ginja_materials_11
};

GJS_MATERIAL shared_ginja_scene_assets_ginja_materials_2_group_2[1] = {
ASSET_shared_ginja_scene_assets_ginja_materials_2_group_2
};

Uint8 shared_ginja_scene_assets_mesh_sets_3_mesh_entry_00_display_list[256] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_3
};

Uint8 shared_ginja_scene_assets_mesh_sets_3_mesh_entry_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_4
};

Uint8 shared_ginja_scene_assets_mesh_sets_3_mesh_entry_02_display_list[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_5
};

GJS_MESHSET shared_ginja_scene_assets_mesh_sets_3[3] = {
#include "assets/stg07D/shared_ginja_scene_assets_mesh_sets_3.inc"
    { shared_ginja_scene_assets_mesh_sets_3_fields_0(shared_ginja_scene_assets_ginja_materials_10, shared_ginja_scene_assets_mesh_sets_3_mesh_entry_00_display_list) },
    { shared_ginja_scene_assets_mesh_sets_3_fields_1(shared_ginja_scene_assets_ginja_materials_11, shared_ginja_scene_assets_mesh_sets_3_mesh_entry_01_display_list) },
    { shared_ginja_scene_assets_mesh_sets_3_fields_2(shared_ginja_scene_assets_ginja_materials_2_group_2, shared_ginja_scene_assets_mesh_sets_3_mesh_entry_02_display_list) },
};

GJS_MODEL shared_ginja_scene_assets_ginja_models_3 = {
#include "assets/stg07D/shared_ginja_scene_assets_ginja_models_3.inc"
    shared_ginja_scene_assets_ginja_models_3_fields_0(shared_ginja_scene_assets_vertex_arrays_3, NULL, shared_ginja_scene_assets_mesh_sets_3, NULL)
};


extern char green_forest_sikake_02_128_texture_name[];
extern char green_forest_sikake_03_64_texture_name[];

GJS_OBJECT family_object_01 = {
#include "assets/stg07D/family_object_01.inc"
    family_object_01_fields_0(&shared_ginja_scene_assets_ginja_models_3, &shared_ginja_scene_assets_ginja_objects_2, NULL)
};

NJS_TEXNAME shared_ginja_scene_assets_texture_names_1[2] = { { green_forest_sikake_02_128_texture_name, 0x0u, 0x0u }, { green_forest_sikake_03_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST family_texture_list_02 = { shared_ginja_scene_assets_texture_names_1, 2 };

NJS_MATERIAL shared_ginja_scene_assets_ninja_materials[1] = {
ASSET_shared_ginja_scene_assets_ninja_materials
};

Sint16 shared_ginja_scene_assets_indices[42] = {
ASSET_shared_ginja_scene_assets_indices
};

NJS_MESHSET_GC24 shared_ginja_scene_assets_mesh_sets_4[1] = {
#include "assets/stg07D/shared_shared_ginja_scene_assets_mesh_sets_4.inc"
    { shared_shared_ginja_scene_assets_mesh_sets_4_fields_0(shared_ginja_scene_assets_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_ginja_scene_assets_points_1[17] = {
ASSET_shared_ginja_scene_assets_points_1
};

NJS_VECTOR shared_ginja_scene_assets_vectors_1[17] = {
ASSET_shared_ginja_scene_assets_vectors_1
};

NJS_MODEL shared_ginja_scene_assets_ninja_models = {
#include "assets/stg07D/shared_ginja_scene_assets_ninja_models.inc"
    shared_ginja_scene_assets_ninja_models_fields_0(shared_ginja_scene_assets_points_1, shared_ginja_scene_assets_vectors_1, (NJS_MESHSET*)&shared_ginja_scene_assets_mesh_sets_4, shared_ginja_scene_assets_ninja_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg07D/family_object_02.inc"
    family_object_02_fields_0(&shared_ginja_scene_assets_ninja_models, NULL, NULL)
};

NJS_MKEY_F shared_ginja_scene_assets_float_keys_1[6] = {
ASSET_shared_ginja_scene_assets_float_keys_1
};

NJS_MKEY_A shared_ginja_scene_assets_angle_keys_1[4] = {
ASSET_shared_ginja_scene_assets_angle_keys_1
};

NJS_MKEY_F shared_ginja_scene_assets_float_keys_2[7] = {
ASSET_shared_ginja_scene_assets_float_keys_2
};

NJS_MKEY_A shared_ginja_scene_assets_angle_keys_2[7] = {
ASSET_shared_ginja_scene_assets_angle_keys_2
};

NJS_MKEY_F shared_ginja_scene_assets_float_keys_3[7] = {
ASSET_shared_ginja_scene_assets_float_keys_3
};

NJS_MKEY_A shared_ginja_scene_assets_angle_keys_3[7] = {
ASSET_shared_ginja_scene_assets_angle_keys_3
};

NJS_MKEY_F shared_ginja_scene_assets_float_keys_4[7] = {
ASSET_shared_ginja_scene_assets_float_keys_4
};

NJS_MKEY_A shared_ginja_scene_assets_angle_keys_4[7] = {
ASSET_shared_ginja_scene_assets_angle_keys_4
};

NJS_MKEY_F shared_ginja_scene_assets_float_keys_5[7] = {
ASSET_shared_ginja_scene_assets_float_keys_5
};

NJS_MKEY_A shared_ginja_scene_assets_angle_keys_5[7] = {
ASSET_shared_ginja_scene_assets_angle_keys_5
};

NJS_MDATA2 shared_ginja_scene_assets_motion_tracks_1[9] = {
#include "assets/stg07D/shared_ginja_scene_assets_motion_tracks_1.inc"
    shared_ginja_scene_assets_motion_tracks_1_fields_0(shared_ginja_scene_assets_float_keys_1, shared_ginja_scene_assets_angle_keys_1, shared_ginja_scene_assets_float_keys_2, shared_ginja_scene_assets_angle_keys_2, shared_ginja_scene_assets_float_keys_3, shared_ginja_scene_assets_angle_keys_3, shared_ginja_scene_assets_float_keys_4, shared_ginja_scene_assets_angle_keys_4, shared_ginja_scene_assets_float_keys_5, shared_ginja_scene_assets_angle_keys_5)
};

NJS_MOTION family_motion_01 = {
#include "assets/stg07D/family_motion_01.inc"
    family_motion_01_fields_0(shared_ginja_scene_assets_motion_tracks_1)
};

NJS_MKEY_F shared_ginja_scene_assets_float_keys_6[2] = {
ASSET_shared_ginja_scene_assets_float_keys_6
};

NJS_MKEY_F shared_ginja_scene_assets_float_keys_7[2] = {
ASSET_shared_ginja_scene_assets_float_keys_7
};

NJS_MDATA2 shared_ginja_scene_assets_motion_tracks_2[3] = {
#include "assets/stg07D/shared_ginja_scene_assets_motion_tracks_2.inc"
    shared_ginja_scene_assets_motion_tracks_2_fields_0(shared_ginja_scene_assets_float_keys_6, shared_ginja_scene_assets_float_keys_7)
};

NJS_MOTION family_motion_02 = {
#include "assets/stg07D/family_motion_02.inc"
    family_motion_02_fields_0(shared_ginja_scene_assets_motion_tracks_2)
};
