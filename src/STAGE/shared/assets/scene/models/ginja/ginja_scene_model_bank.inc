#include "assets/stg03D/ginja_scene_assets_display_lists.inc"
#include "assets/stg04D/launcher_with_collisi.inc"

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
extern NJS_POINT3 shared_ginja_scene_model_bank_points_1[6];
extern NJS_VECTOR shared_ginja_scene_model_bank_vectors_1[6];
extern NJS_TEX shared_ginja_scene_model_bank_texture_coords_1[8];
extern GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_1_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1[10];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_1_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_1_opaque_mesh_sets[1];
extern GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_1_ginja_model;
extern GJS_OBJECT shared_launcher_with_collision_presets_ginja_objects_2_sibling;
extern NJS_POINT3 shared_ginja_scene_model_bank_points_2[6];
extern NJS_VECTOR shared_ginja_scene_model_bank_vectors_2[6];
extern NJS_TEX shared_ginja_scene_model_bank_texture_coords_2[8];
extern GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_2_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1_group_2[10];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_2_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_2_opaque_mesh_sets[1];
extern GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_2_ginja_model;
extern GJS_OBJECT family_object_01_child;
extern NJS_POINT3 shared_ginja_scene_model_bank_points_3[36];
extern NJS_VECTOR shared_ginja_scene_model_bank_vectors_3[36];
extern NJS_TEX shared_ginja_scene_model_bank_texture_coords_3[112];
extern GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_3_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2[10];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_3[1];
extern GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2_group_2[1];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_00_display_list[256];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_01_display_list[96];
extern Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_02_display_list[192];
extern GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_3_opaque_mesh_sets[3];
extern GJS_MODEL family_object_01_ginja_model;

NJS_POINT3 shared_ginja_scene_model_bank_points_1[6] = {
ASSET_shared_ginja_scene_model_bank_points_1
};

NJS_VECTOR shared_ginja_scene_model_bank_vectors_1[6] = {
ASSET_shared_ginja_scene_model_bank_vectors_1
};

NJS_TEX shared_ginja_scene_model_bank_texture_coords_1[8] = {
ASSET_shared_ginja_scene_model_bank_texture_coords_1
};

GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_1_vertex_arrays[4] = {
#include "assets/stg17D/with_collision_presets_vertex_arrays_copy_1.inc"
    { with_collision_presets_vertex_arrays_copy_1_fields_0(shared_ginja_scene_model_bank_points_1) },
    { with_collision_presets_vertex_arrays_copy_1_fields_1(shared_ginja_scene_model_bank_vectors_1) },
    { with_collision_presets_vertex_arrays_copy_1_fields_2(shared_ginja_scene_model_bank_texture_coords_1) },
    { with_collision_presets_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1[10] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_1
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_1_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_6
};

GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_1_opaque_mesh_sets[1] = {
#include "assets/stg17D/with_collision_presets_mesh_sets_copy_1.inc"
    { with_collision_presets_mesh_sets_copy_1_fields_0(shared_ginja_scene_model_bank_ginja_materials_1, shared_launcher_with_collision_presets_mesh_sets_1_mesh_entry_00_display_list) },
};

GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_1_ginja_model = {
#include "assets/stg17D/with_collision_presets_ginja_models_copy_1.inc"
    with_collision_presets_ginja_models_copy_1_fields_0(shared_launcher_with_collision_presets_ginja_models_1_vertex_arrays, NULL, shared_launcher_with_collision_presets_ginja_models_1_opaque_mesh_sets, NULL)
};

GJS_OBJECT shared_launcher_with_collision_presets_ginja_objects_2_sibling = {
#include "assets/stg17D/with_collision_presets_ginja_objects_copy_1.inc"
    with_collision_presets_ginja_objects_copy_1_fields_0(&shared_launcher_with_collision_presets_ginja_objects_1_ginja_model, NULL, NULL)
};

NJS_POINT3 shared_ginja_scene_model_bank_points_2[6] = {
ASSET_shared_ginja_scene_model_bank_points_2
};

NJS_VECTOR shared_ginja_scene_model_bank_vectors_2[6] = {
ASSET_shared_ginja_scene_model_bank_vectors_2
};

NJS_TEX shared_ginja_scene_model_bank_texture_coords_2[8] = {
ASSET_shared_ginja_scene_model_bank_texture_coords_2
};

GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_2_vertex_arrays[4] = {
#include "assets/stg17D/with_collision_presets_vertex_arrays_copy_2.inc"
    { with_collision_presets_vertex_arrays_copy_2_fields_0(shared_ginja_scene_model_bank_points_2) },
    { with_collision_presets_vertex_arrays_copy_2_fields_1(shared_ginja_scene_model_bank_vectors_2) },
    { with_collision_presets_vertex_arrays_copy_2_fields_2(shared_ginja_scene_model_bank_texture_coords_2) },
    { with_collision_presets_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_1_group_2[10] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_1_group_2
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_2_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_7
};

GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_2_opaque_mesh_sets[1] = {
#include "assets/stg17D/with_collision_presets_mesh_sets_copy_2.inc"
    { with_collision_presets_mesh_sets_copy_2_fields_0(shared_ginja_scene_model_bank_ginja_materials_1_group_2, shared_launcher_with_collision_presets_mesh_sets_2_mesh_entry_00_display_list) },
};

GJS_MODEL shared_launcher_with_collision_presets_ginja_objects_2_ginja_model = {
#include "assets/stg17D/with_collision_presets_ginja_models_copy_2.inc"
    with_collision_presets_ginja_models_copy_2_fields_0(shared_launcher_with_collision_presets_ginja_models_2_vertex_arrays, NULL, shared_launcher_with_collision_presets_ginja_models_2_opaque_mesh_sets, NULL)
};

GJS_OBJECT family_object_01_child = {
#include "assets/stg17D/with_collision_presets_ginja_objects_copy_2.inc"
    with_collision_presets_ginja_objects_copy_2_fields_0(&shared_launcher_with_collision_presets_ginja_objects_2_ginja_model, NULL, &shared_launcher_with_collision_presets_ginja_objects_2_sibling)
};

NJS_POINT3 shared_ginja_scene_model_bank_points_3[36] = {
ASSET_shared_ginja_scene_model_bank_points_3
};

NJS_VECTOR shared_ginja_scene_model_bank_vectors_3[36] = {
ASSET_shared_ginja_scene_model_bank_vectors_3
};

NJS_TEX shared_ginja_scene_model_bank_texture_coords_3[112] = {
ASSET_shared_ginja_scene_model_bank_texture_coords_3
};

GJS_ARRAY shared_launcher_with_collision_presets_ginja_models_3_vertex_arrays[4] = {
#include "assets/stg17D/with_collision_presets_vertex_arrays_copy_3.inc"
    { with_collision_presets_vertex_arrays_copy_3_fields_0(shared_ginja_scene_model_bank_points_3) },
    { with_collision_presets_vertex_arrays_copy_3_fields_1(shared_ginja_scene_model_bank_vectors_3) },
    { with_collision_presets_vertex_arrays_copy_3_fields_2(shared_ginja_scene_model_bank_texture_coords_3) },
    { with_collision_presets_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2[10] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_2
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_3[1] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_3
};

GJS_MATERIAL shared_ginja_scene_model_bank_ginja_materials_2_group_2[1] = {
ASSET_shared_ginja_scene_model_bank_ginja_materials_2_group_2
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_00_display_list[256] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_8
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_9
};

Uint8 shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_02_display_list[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_scene_assets_display_list_copy_10
};

GJS_MESHSET shared_launcher_with_collision_presets_ginja_models_3_opaque_mesh_sets[3] = {
#include "assets/stg17D/with_collision_presets_mesh_sets_copy_3.inc"
    { with_collision_presets_mesh_sets_copy_3_fields_0(shared_ginja_scene_model_bank_ginja_materials_2, shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_00_display_list) },
    { with_collision_presets_mesh_sets_copy_3_fields_1(shared_ginja_scene_model_bank_ginja_materials_3, shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_01_display_list) },
    { with_collision_presets_mesh_sets_copy_3_fields_2(shared_ginja_scene_model_bank_ginja_materials_2_group_2, shared_launcher_with_collision_presets_mesh_sets_3_mesh_entry_02_display_list) },
};

GJS_MODEL family_object_01_ginja_model = {
#include "assets/stg17D/with_collision_presets_ginja_models_copy_3.inc"
    with_collision_presets_ginja_models_copy_3_fields_0(shared_launcher_with_collision_presets_ginja_models_3_vertex_arrays, NULL, shared_launcher_with_collision_presets_ginja_models_3_opaque_mesh_sets, NULL)
};

