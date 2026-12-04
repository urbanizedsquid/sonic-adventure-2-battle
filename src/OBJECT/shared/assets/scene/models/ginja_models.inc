#include "assets/stg06D/model_resources_display_lists.inc"
#include "assets/stg23D/model_resources_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_POINT3 family_01_child_sibling_positions[6];
extern NJS_VECTOR shared_model_resources_vectors_copy_1[6];
extern NJS_TEX family_01_child_sibling_texcoords[8];
extern GJS_ARRAY family_01_child_sibling_vertex_arrays[4];
extern GJS_MATERIAL family_01_child_sibling_mesh_material_00[10];
extern Uint8 family_01_child_sibling_mesh_display_list_00[64];
extern GJS_MESHSET family_01_child_sibling_mesh_sets[1];
extern GJS_MODEL family_01_child_sibling_ginja_model;
extern GJS_OBJECT family_01_child_sibling_object;
extern NJS_POINT3 family_01_child_positions[6];
extern NJS_VECTOR shared_model_resources_vectors_copy_2[6];
extern NJS_TEX family_01_child_texcoords[8];
extern GJS_ARRAY family_01_child_vertex_arrays[4];
extern GJS_MATERIAL shared_stage_prop_models_ginja_materials_1[10];
extern Uint8 family_01_child_mesh_display_list_00[64];
extern GJS_MESHSET family_01_child_mesh_sets[1];
extern GJS_MODEL family_01_child_ginja_model;
extern GJS_OBJECT family_01_child_object;
extern NJS_POINT3 family_01_root_positions[36];
extern NJS_VECTOR family_01_root_normals[36];
extern NJS_TEX family_01_root_texcoords[112];
extern GJS_ARRAY family_01_root_vertex_arrays[4];
extern GJS_MATERIAL family_01_root_mesh_material_00[10];
extern GJS_MATERIAL family_01_root_mesh_material_01[1];
extern GJS_MATERIAL shared_stage_prop_models_ginja_materials_2[1];
extern Uint8 family_01_root_mesh_display_list_00[256];
extern Uint8 family_01_root_mesh_display_list_01[96];
extern Uint8 family_01_root_mesh_display_list_02[192];
extern GJS_MESHSET family_01_root_mesh_sets[3];
extern GJS_MODEL family_01_root_ginja_model;

NJS_POINT3 family_01_child_sibling_positions[6] = {
ASSET_shared_model_resources_points_copy_1
};

NJS_VECTOR shared_model_resources_vectors_copy_1[6] = {
ASSET_shared_model_resources_vectors_copy_1
};

NJS_TEX family_01_child_sibling_texcoords[8] = {
ASSET_shared_model_resources_texcoords_copy_1
};

GJS_ARRAY family_01_child_sibling_vertex_arrays[4] = {
#include "assets/stg13D/shared_model_resources_vertex_arrays_copy_1.inc"
    { shared_model_resources_vertex_arrays_copy_1_fields_0(family_01_child_sibling_positions) },
    { shared_model_resources_vertex_arrays_copy_1_fields_1(shared_model_resources_vectors_copy_1) },
    { shared_model_resources_vertex_arrays_copy_1_fields_2(family_01_child_sibling_texcoords) },
    { shared_model_resources_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL family_01_child_sibling_mesh_material_00[10] = {
ASSET_shared_model_resources_ginja_materials_copy_1
};

Uint8 family_01_child_sibling_mesh_display_list_00[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_41
};

GJS_MESHSET family_01_child_sibling_mesh_sets[1] = {
#include "assets/stg13D/shared_model_resources_mesh_sets_copy_1.inc"
    { shared_model_resources_mesh_sets_copy_1_fields_0(family_01_child_sibling_mesh_material_00, family_01_child_sibling_mesh_display_list_00) },
};

GJS_MODEL family_01_child_sibling_ginja_model = {
#include "assets/stg13D/shared_model_resources_ginja_models_copy_1.inc"
    shared_model_resources_ginja_models_copy_1_fields_0(family_01_child_sibling_vertex_arrays, NULL, family_01_child_sibling_mesh_sets, NULL)
};

GJS_OBJECT family_01_child_sibling_object = {
#include "assets/stg13D/shared_model_resources_ginja_objects_copy_1.inc"
    shared_model_resources_ginja_objects_copy_1_fields_0(&family_01_child_sibling_ginja_model, NULL, NULL)
};

NJS_POINT3 family_01_child_positions[6] = {
ASSET_shared_model_resources_points_copy_2
};

NJS_VECTOR shared_model_resources_vectors_copy_2[6] = {
ASSET_shared_model_resources_vectors_copy_2
};

NJS_TEX family_01_child_texcoords[8] = {
ASSET_shared_model_resources_texcoords_copy_2
};

GJS_ARRAY family_01_child_vertex_arrays[4] = {
#include "assets/stg13D/shared_model_resources_vertex_arrays_copy_2.inc"
    { shared_model_resources_vertex_arrays_copy_2_fields_0(family_01_child_positions) },
    { shared_model_resources_vertex_arrays_copy_2_fields_1(shared_model_resources_vectors_copy_2) },
    { shared_model_resources_vertex_arrays_copy_2_fields_2(family_01_child_texcoords) },
    { shared_model_resources_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL shared_stage_prop_models_ginja_materials_1[10] = {
ASSET_shared_stage_prop_models_ginja_materials_1
};

Uint8 family_01_child_mesh_display_list_00[64] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_42
};

GJS_MESHSET family_01_child_mesh_sets[1] = {
#include "assets/stg13D/shared_model_resources_mesh_sets_copy_2.inc"
    { shared_model_resources_mesh_sets_copy_2_fields_0(shared_stage_prop_models_ginja_materials_1, family_01_child_mesh_display_list_00) },
};

GJS_MODEL family_01_child_ginja_model = {
#include "assets/stg13D/shared_model_resources_ginja_models_copy_2.inc"
    shared_model_resources_ginja_models_copy_2_fields_0(family_01_child_vertex_arrays, NULL, family_01_child_mesh_sets, NULL)
};

GJS_OBJECT family_01_child_object = {
#include "assets/stg13D/shared_model_resources_ginja_objects_copy_2.inc"
    shared_model_resources_ginja_objects_copy_2_fields_0(&family_01_child_ginja_model, NULL, &family_01_child_sibling_object)
};

NJS_POINT3 family_01_root_positions[36] = {
ASSET_shared_model_resources_points_copy_3
};

NJS_VECTOR family_01_root_normals[36] = {
ASSET_shared_model_resources_vectors_copy_3
};

NJS_TEX family_01_root_texcoords[112] = {
ASSET_shared_model_resources_texcoords_copy_3
};

GJS_ARRAY family_01_root_vertex_arrays[4] = {
#include "assets/stg13D/shared_model_resources_vertex_arrays_copy_3.inc"
    { shared_model_resources_vertex_arrays_copy_3_fields_0(family_01_root_positions) },
    { shared_model_resources_vertex_arrays_copy_3_fields_1(family_01_root_normals) },
    { shared_model_resources_vertex_arrays_copy_3_fields_2(family_01_root_texcoords) },
    { shared_model_resources_vertex_arrays_copy_3_fields_3(NULL) },
};

GJS_MATERIAL family_01_root_mesh_material_00[10] = {
ASSET_shared_model_resources_ginja_materials_copy_2
};

GJS_MATERIAL family_01_root_mesh_material_01[1] = {
ASSET_shared_model_resources_ginja_materials_copy_3
};

GJS_MATERIAL shared_stage_prop_models_ginja_materials_2[1] = {
ASSET_shared_stage_prop_models_ginja_materials_2
};

Uint8 family_01_root_mesh_display_list_00[256] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_43
};

Uint8 family_01_root_mesh_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_44
};

Uint8 family_01_root_mesh_display_list_02[192] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_display_list_copy_45
};

GJS_MESHSET family_01_root_mesh_sets[3] = {
#include "assets/stg13D/shared_model_resources_mesh_sets_copy_3.inc"
    { shared_model_resources_mesh_sets_copy_3_fields_0(family_01_root_mesh_material_00, family_01_root_mesh_display_list_00) },
    { shared_model_resources_mesh_sets_copy_3_fields_1(family_01_root_mesh_material_01, family_01_root_mesh_display_list_01) },
    { shared_model_resources_mesh_sets_copy_3_fields_2(shared_stage_prop_models_ginja_materials_2, family_01_root_mesh_display_list_02) },
};

GJS_MODEL family_01_root_ginja_model = {
#include "assets/stg13D/shared_model_resources_ginja_models_copy_3.inc"
    shared_model_resources_ginja_models_copy_3_fields_0(family_01_root_vertex_arrays, NULL, family_01_root_mesh_sets, NULL)
};
