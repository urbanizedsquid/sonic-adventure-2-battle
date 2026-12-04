#include "assets/stg05D/render_objects.inc"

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
extern char pumpkin_hill_miu32_mo004_label_1[12];
extern char pumpkin_hill_miu64_loco005_label_3[14];
extern char pumpkin_hill_pum128_10_label_2[10];
extern char pumpkin_hill_pum128_13_label_3[10];
extern char pumpkin_hill_pum64_4_label_2[8];
extern NJS_TEXNAME pumpkin_hill_render_objects_texture_list_1_names[5];
extern NJS_TEXLIST pumpkin_hill_render_objects_texture_list_1;
extern NJS_POINT3 pumpkin_hill_render_objects_points_1[80];
extern Uint32 pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_2_components[80];
extern NJS_TEX pumpkin_hill_render_objects_textures_1[88];
extern GJS_ARRAY pumpkin_hill_render_objects_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_2[1];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_3[1];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_4[1];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_1_1_display_list[160];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_1_2_display_list[96];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_1_3_display_list[160];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_1_4_display_list[64];
extern GJS_MESHSET pumpkin_hill_render_objects_geometry_meshes_1[4];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_5[10];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET pumpkin_hill_render_objects_geometry_meshes_2[1];
extern GJS_MODEL pumpkin_hill_render_objects_geometry_model_1;
extern NJS_MATERIAL pumpkin_hill_render_objects_materials_1[1];
extern Sint16 pumpkin_hill_render_objects_object_1_model_meshes_1_indices[76];
extern NJS_MESHSET_GC24 pumpkin_hill_render_objects_object_1_model_meshes[1];
extern NJS_POINT3 pumpkin_hill_render_objects_points_2[60];
extern NJS_VECTOR pumpkin_hill_render_objects_vectors_1[60];
extern NJS_MODEL pumpkin_hill_render_objects_object_1_model;
extern NJS_OBJECT pumpkin_hill_render_objects_object_1;
extern char pumpkin_hill_pum128_12_label_2[10];
extern char pumpkin_hill_pum128_7_label_3[9];
extern char pumpkin_hill_pum256_1_label_2[9];
extern char pumpkin_hill_pum256_2_label_2[9];
extern NJS_TEXNAME pumpkin_hill_render_objects_texture_list_2_names[5];
extern NJS_TEXLIST pumpkin_hill_render_objects_texture_list_2;
extern NJS_POINT3 pumpkin_hill_render_objects_points_3[67];
extern Uint32 pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_2_components[67];
extern NJS_TEX pumpkin_hill_render_objects_textures_2[114];
extern GJS_ARRAY pumpkin_hill_render_objects_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_6[10];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_7[1];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_8[1];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_9[1];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_10[1];
extern GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_11[1];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_3_1_display_list[32];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_3_2_display_list[64];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_3_3_display_list[64];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_3_4_display_list[224];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_3_5_display_list[160];
extern Uint8 pumpkin_hill_render_objects_geometry_meshes_3_6_display_list[32];
extern GJS_MESHSET pumpkin_hill_render_objects_geometry_meshes_3[6];
extern GJS_MODEL pumpkin_hill_render_objects_geometry_model_2;
extern NJS_MATERIAL pumpkin_hill_render_objects_materials_2[1];
extern Sint16 pumpkin_hill_render_objects_object_2_model_meshes_1_indices[92];
extern NJS_MESHSET_GC24 pumpkin_hill_render_objects_object_2_model_meshes[1];
extern NJS_POINT3 pumpkin_hill_render_objects_points_4[36];
extern NJS_VECTOR pumpkin_hill_render_objects_vectors_2[36];
extern NJS_MODEL pumpkin_hill_render_objects_object_2_model;
extern NJS_OBJECT pumpkin_hill_render_objects_object_2;
extern NJS_MATERIAL pumpkin_hill_render_objects_materials_3[1];
extern Sint16 pumpkin_hill_render_objects_object_3_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 pumpkin_hill_render_objects_object_3_model_meshes[1];
extern NJS_POINT3 pumpkin_hill_render_objects_points_5[16];
extern NJS_VECTOR pumpkin_hill_render_objects_vectors_3[16];
extern NJS_MODEL pumpkin_hill_render_objects_object_3_model;
extern NJS_OBJECT pumpkin_hill_render_objects_object_3;

char pumpkin_hill_miu32_mo004_label_1[12] __attribute__((aligned(4))) = "miu32_mo004";

char pumpkin_hill_miu64_loco005_label_3[14] __attribute__((aligned(4))) = "miu64_loco005";

char pumpkin_hill_pum128_10_label_2[10] __attribute__((aligned(4))) = "pum128_10";

char pumpkin_hill_pum128_13_label_3[10] __attribute__((aligned(4))) = "pum128_13";

char pumpkin_hill_pum64_4_label_2[8] __attribute__((aligned(4))) = "pum64_4";

NJS_TEXNAME pumpkin_hill_render_objects_texture_list_1_names[5] = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_list_1_names.inc"
    { pumpkin_hill_render_objects_texture_list_1_names_fields_0(pumpkin_hill_miu32_mo004_label_1) },
    { pumpkin_hill_render_objects_texture_list_1_names_fields_1(pumpkin_hill_miu64_loco005_label_3) },
    { pumpkin_hill_render_objects_texture_list_1_names_fields_2(pumpkin_hill_pum128_10_label_2) },
    { pumpkin_hill_render_objects_texture_list_1_names_fields_3(pumpkin_hill_pum128_13_label_3) },
    { pumpkin_hill_render_objects_texture_list_1_names_fields_4(pumpkin_hill_pum64_4_label_2) },
};

NJS_TEXLIST pumpkin_hill_render_objects_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_list_1.inc"
    pumpkin_hill_render_objects_texture_list_1_fields_0(pumpkin_hill_render_objects_texture_list_1_names)
};

NJS_POINT3 pumpkin_hill_render_objects_points_1[80] = {
ASSET_pumpkin_hill_render_objects_points_1
};

Uint32 pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_2_components[80] = {
ASSET_pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX pumpkin_hill_render_objects_textures_1[88] = {
ASSET_pumpkin_hill_render_objects_textures_1
};

GJS_ARRAY pumpkin_hill_render_objects_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_model_1_vertex_arrays.inc"
    { pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_fields_0(pumpkin_hill_render_objects_points_1) },
    { pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_fields_1(pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_2_components) },
    { pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_fields_2(pumpkin_hill_render_objects_textures_1) },
    { pumpkin_hill_render_objects_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_1[10] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_1
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_2[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_2
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_3[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_3
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_4[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_4
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_1_1_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_1_2_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_1_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_1_3_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_1_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_1_4_display_list
};

GJS_MESHSET pumpkin_hill_render_objects_geometry_meshes_1[4] = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_meshes_1.inc"
    { pumpkin_hill_render_objects_geometry_meshes_1_fields_0(pumpkin_hill_render_objects_geometry_materials_1, pumpkin_hill_render_objects_geometry_meshes_1_1_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_1_fields_1(pumpkin_hill_render_objects_geometry_materials_2, pumpkin_hill_render_objects_geometry_meshes_1_2_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_1_fields_2(pumpkin_hill_render_objects_geometry_materials_3, pumpkin_hill_render_objects_geometry_meshes_1_3_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_1_fields_3(pumpkin_hill_render_objects_geometry_materials_4, pumpkin_hill_render_objects_geometry_meshes_1_4_display_list) },
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_5[10] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_5
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_2_1_display_list
};

GJS_MESHSET pumpkin_hill_render_objects_geometry_meshes_2[1] = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_meshes_2.inc"
    { pumpkin_hill_render_objects_geometry_meshes_2_fields_0(pumpkin_hill_render_objects_geometry_materials_5, pumpkin_hill_render_objects_geometry_meshes_2_1_display_list) },
};

GJS_MODEL pumpkin_hill_render_objects_geometry_model_1 = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_model_1.inc"
    pumpkin_hill_render_objects_geometry_model_1_fields_0(pumpkin_hill_render_objects_geometry_model_1_vertex_arrays, NULL, pumpkin_hill_render_objects_geometry_meshes_1, pumpkin_hill_render_objects_geometry_meshes_2)
};

NJS_MATERIAL pumpkin_hill_render_objects_materials_1[1] = {
ASSET_pumpkin_hill_render_objects_materials_1
};

Sint16 pumpkin_hill_render_objects_object_1_model_meshes_1_indices[76] = {
ASSET_pumpkin_hill_render_objects_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 pumpkin_hill_render_objects_object_1_model_meshes[1] = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_1_model_meshes.inc"
    { pumpkin_hill_render_objects_object_1_model_meshes_fields_0(pumpkin_hill_render_objects_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pumpkin_hill_render_objects_points_2[60] = {
ASSET_pumpkin_hill_render_objects_points_2
};

NJS_VECTOR pumpkin_hill_render_objects_vectors_1[60] = {
ASSET_pumpkin_hill_render_objects_vectors_1
};

NJS_MODEL pumpkin_hill_render_objects_object_1_model = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_1_model.inc"
    pumpkin_hill_render_objects_object_1_model_fields_0(pumpkin_hill_render_objects_points_2, pumpkin_hill_render_objects_vectors_1, (NJS_MESHSET*)&pumpkin_hill_render_objects_object_1_model_meshes, pumpkin_hill_render_objects_materials_1)
};

NJS_OBJECT pumpkin_hill_render_objects_object_1 = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_1.inc"
    pumpkin_hill_render_objects_object_1_fields_0(&pumpkin_hill_render_objects_object_1_model, NULL, NULL)
};

char pumpkin_hill_pum128_12_label_2[10] __attribute__((aligned(4))) = "pum128_12";

char pumpkin_hill_pum128_7_label_3[9] __attribute__((aligned(4))) = "pum128_7";

char pumpkin_hill_pum256_1_label_2[9] __attribute__((aligned(4))) = "pum256_1";

char pumpkin_hill_pum256_2_label_2[9] __attribute__((aligned(4))) = "pum256_2";

NJS_TEXNAME pumpkin_hill_render_objects_texture_list_2_names[5] = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_list_2_names.inc"
    { pumpkin_hill_render_objects_texture_list_2_names_fields_0(pumpkin_hill_pum128_12_label_2) },
    { pumpkin_hill_render_objects_texture_list_2_names_fields_1(pumpkin_hill_pum128_13_label_3) },
    { pumpkin_hill_render_objects_texture_list_2_names_fields_2(pumpkin_hill_pum128_7_label_3) },
    { pumpkin_hill_render_objects_texture_list_2_names_fields_3(pumpkin_hill_pum256_1_label_2) },
    { pumpkin_hill_render_objects_texture_list_2_names_fields_4(pumpkin_hill_pum256_2_label_2) },
};

NJS_TEXLIST pumpkin_hill_render_objects_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_list_2.inc"
    pumpkin_hill_render_objects_texture_list_2_fields_0(pumpkin_hill_render_objects_texture_list_2_names)
};

NJS_POINT3 pumpkin_hill_render_objects_points_3[67] = {
ASSET_pumpkin_hill_render_objects_points_3
};

Uint32 pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_2_components[67] = {
ASSET_pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX pumpkin_hill_render_objects_textures_2[114] = {
ASSET_pumpkin_hill_render_objects_textures_2
};

GJS_ARRAY pumpkin_hill_render_objects_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_model_2_vertex_arrays.inc"
    { pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_fields_0(pumpkin_hill_render_objects_points_3) },
    { pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_fields_1(pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_2_components) },
    { pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_fields_2(pumpkin_hill_render_objects_textures_2) },
    { pumpkin_hill_render_objects_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_6[10] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_6
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_7[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_7
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_8[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_8
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_9[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_9
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_10[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_10
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_11[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_11
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_3_1_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_3_2_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_3_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_3_3_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_3_4_display_list[224] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_3_4_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_3_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_3_5_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_3_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_3_6_display_list
};

GJS_MESHSET pumpkin_hill_render_objects_geometry_meshes_3[6] = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_meshes_3.inc"
    { pumpkin_hill_render_objects_geometry_meshes_3_fields_0(pumpkin_hill_render_objects_geometry_materials_6, pumpkin_hill_render_objects_geometry_meshes_3_1_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_3_fields_1(pumpkin_hill_render_objects_geometry_materials_7, pumpkin_hill_render_objects_geometry_meshes_3_2_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_3_fields_2(pumpkin_hill_render_objects_geometry_materials_8, pumpkin_hill_render_objects_geometry_meshes_3_3_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_3_fields_3(pumpkin_hill_render_objects_geometry_materials_9, pumpkin_hill_render_objects_geometry_meshes_3_4_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_3_fields_4(pumpkin_hill_render_objects_geometry_materials_10, pumpkin_hill_render_objects_geometry_meshes_3_5_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_3_fields_5(pumpkin_hill_render_objects_geometry_materials_11, pumpkin_hill_render_objects_geometry_meshes_3_6_display_list) },
};

GJS_MODEL pumpkin_hill_render_objects_geometry_model_2 = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_model_2.inc"
    pumpkin_hill_render_objects_geometry_model_2_fields_0(pumpkin_hill_render_objects_geometry_model_2_vertex_arrays, NULL, pumpkin_hill_render_objects_geometry_meshes_3, NULL)
};

NJS_MATERIAL pumpkin_hill_render_objects_materials_2[1] = {
ASSET_pumpkin_hill_render_objects_materials_2
};

Sint16 pumpkin_hill_render_objects_object_2_model_meshes_1_indices[92] = {
ASSET_pumpkin_hill_render_objects_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 pumpkin_hill_render_objects_object_2_model_meshes[1] = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_2_model_meshes.inc"
    { pumpkin_hill_render_objects_object_2_model_meshes_fields_0(pumpkin_hill_render_objects_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pumpkin_hill_render_objects_points_4[36] = {
ASSET_pumpkin_hill_render_objects_points_4
};

NJS_VECTOR pumpkin_hill_render_objects_vectors_2[36] = {
ASSET_pumpkin_hill_render_objects_vectors_2
};

NJS_MODEL pumpkin_hill_render_objects_object_2_model = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_2_model.inc"
    pumpkin_hill_render_objects_object_2_model_fields_0(pumpkin_hill_render_objects_points_4, pumpkin_hill_render_objects_vectors_2, (NJS_MESHSET*)&pumpkin_hill_render_objects_object_2_model_meshes, pumpkin_hill_render_objects_materials_2)
};

NJS_OBJECT pumpkin_hill_render_objects_object_2 = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_2.inc"
    pumpkin_hill_render_objects_object_2_fields_0(&pumpkin_hill_render_objects_object_2_model, NULL, NULL)
};

NJS_MATERIAL pumpkin_hill_render_objects_materials_3[1] = {
ASSET_pumpkin_hill_render_objects_materials_3
};

Sint16 pumpkin_hill_render_objects_object_3_model_meshes_1_indices[20] = {
ASSET_pumpkin_hill_render_objects_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 pumpkin_hill_render_objects_object_3_model_meshes[1] = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_3_model_meshes.inc"
    { pumpkin_hill_render_objects_object_3_model_meshes_fields_0(pumpkin_hill_render_objects_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pumpkin_hill_render_objects_points_5[16] = {
ASSET_pumpkin_hill_render_objects_points_5
};

NJS_VECTOR pumpkin_hill_render_objects_vectors_3[16] = {
ASSET_pumpkin_hill_render_objects_vectors_3
};

NJS_MODEL pumpkin_hill_render_objects_object_3_model = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_3_model.inc"
    pumpkin_hill_render_objects_object_3_model_fields_0(pumpkin_hill_render_objects_points_5, pumpkin_hill_render_objects_vectors_3, (NJS_MESHSET*)&pumpkin_hill_render_objects_object_3_model_meshes, pumpkin_hill_render_objects_materials_3)
};

NJS_OBJECT pumpkin_hill_render_objects_object_3 = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_3.inc"
    pumpkin_hill_render_objects_object_3_fields_0(&pumpkin_hill_render_objects_object_3_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"




extern NJS_TEXLIST pumpkin_hill_render_objects_texture_list_1;
extern NJS_TEXLIST pumpkin_hill_render_objects_texture_list_2;

NJS_TEXLIST *pumpkin_hill_render_objects_texture_lists_1[3] = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_lists_1.inc"
    pumpkin_hill_render_objects_texture_lists_1_fields_0(&pumpkin_hill_render_objects_texture_list_1, &pumpkin_hill_render_objects_texture_list_2),
};

char pumpkin_hill_pum32_1_label_3[8] __attribute__((aligned(32))) = "pum32_1";

char pumpkin_hill_pum64_4_label_3[8] __attribute__((aligned(4))) = "pum64_4";

NJS_TEXNAME pumpkin_hill_render_objects_texture_list_3_names[2] = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_list_3_names.inc"
    { pumpkin_hill_render_objects_texture_list_3_names_fields_0(pumpkin_hill_pum32_1_label_3) },
    { pumpkin_hill_render_objects_texture_list_3_names_fields_1(pumpkin_hill_pum64_4_label_3) },
};

NJS_TEXLIST pumpkin_hill_render_objects_texture_list_3 = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_list_3.inc"
    pumpkin_hill_render_objects_texture_list_3_fields_0(pumpkin_hill_render_objects_texture_list_3_names)
};

NJS_POINT3 pumpkin_hill_render_objects_points_6[36] = {
ASSET_pumpkin_hill_render_objects_points_6
};

Uint32 pumpkin_hill_render_objects_geometry_model_3_vertex_arrays_2_components[36] = {
ASSET_pumpkin_hill_render_objects_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX pumpkin_hill_render_objects_textures_3[66] = {
ASSET_pumpkin_hill_render_objects_textures_3
};

GJS_ARRAY pumpkin_hill_render_objects_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_model_3_vertex_arrays.inc"
    { pumpkin_hill_render_objects_geometry_model_3_vertex_arrays_fields_0(pumpkin_hill_render_objects_points_6) },
    { pumpkin_hill_render_objects_geometry_model_3_vertex_arrays_fields_1(pumpkin_hill_render_objects_geometry_model_3_vertex_arrays_2_components) },
    { pumpkin_hill_render_objects_geometry_model_3_vertex_arrays_fields_2(pumpkin_hill_render_objects_textures_3) },
    { pumpkin_hill_render_objects_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_12[10] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_12
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_13[2] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_13
};

GJS_MATERIAL pumpkin_hill_render_objects_geometry_materials_14[1] = {
ASSET_pumpkin_hill_render_objects_geometry_materials_14
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_4_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_4_1_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_4_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_4_2_display_list
};

Uint8 pumpkin_hill_render_objects_geometry_meshes_4_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_render_objects_geometry_meshes_4_3_display_list
};

GJS_MESHSET pumpkin_hill_render_objects_geometry_meshes_4[3] = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_meshes_4.inc"
    { pumpkin_hill_render_objects_geometry_meshes_4_fields_0(pumpkin_hill_render_objects_geometry_materials_12, pumpkin_hill_render_objects_geometry_meshes_4_1_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_4_fields_1(pumpkin_hill_render_objects_geometry_materials_13, pumpkin_hill_render_objects_geometry_meshes_4_2_display_list) },
    { pumpkin_hill_render_objects_geometry_meshes_4_fields_2(pumpkin_hill_render_objects_geometry_materials_14, pumpkin_hill_render_objects_geometry_meshes_4_3_display_list) },
};

GJS_MODEL pumpkin_hill_render_objects_geometry_model_3 = {
#include "assets/stg05D/pumpkin_hill_render_objects_geometry_model_3.inc"
    pumpkin_hill_render_objects_geometry_model_3_fields_0(pumpkin_hill_render_objects_geometry_model_3_vertex_arrays, NULL, pumpkin_hill_render_objects_geometry_meshes_4, NULL)
};

NJS_MATERIAL pumpkin_hill_render_objects_materials_4[1] = {
ASSET_pumpkin_hill_render_objects_materials_4
};

Sint16 pumpkin_hill_render_objects_object_4_model_meshes_1_indices[76] = {
ASSET_pumpkin_hill_render_objects_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 pumpkin_hill_render_objects_object_4_model_meshes[1] = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_4_model_meshes.inc"
    { pumpkin_hill_render_objects_object_4_model_meshes_fields_0(pumpkin_hill_render_objects_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pumpkin_hill_render_objects_points_7[36] = {
ASSET_pumpkin_hill_render_objects_points_7
};

NJS_VECTOR pumpkin_hill_render_objects_vectors_4[36] = {
ASSET_pumpkin_hill_render_objects_vectors_4
};

NJS_MODEL pumpkin_hill_render_objects_object_4_model = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_4_model.inc"
    pumpkin_hill_render_objects_object_4_model_fields_0(pumpkin_hill_render_objects_points_7, pumpkin_hill_render_objects_vectors_4, (NJS_MESHSET*)&pumpkin_hill_render_objects_object_4_model_meshes, pumpkin_hill_render_objects_materials_4)
};

NJS_OBJECT pumpkin_hill_render_objects_object_4 = {
#include "assets/stg05D/pumpkin_hill_render_objects_object_4.inc"
    pumpkin_hill_render_objects_object_4_fields_0(&pumpkin_hill_render_objects_object_4_model, NULL, NULL)
};

NJS_TEXLIST *pumpkin_hill_render_objects_texture_lists_2[2] = {
#include "assets/stg05D/pumpkin_hill_render_objects_texture_lists_2.inc"
    pumpkin_hill_render_objects_texture_lists_2_fields_0(&pumpkin_hill_render_objects_texture_list_3),
};

#include "assets/stg05D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F pumpkin_hill_chunk_models_motion_node_2_position_keys[2];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_4_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_7_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_8_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_9_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_13_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_17_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_18_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_19_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_23_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_24_rotation_keys[10];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_27_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_28_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_29_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_32_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_33_rotation_keys[13];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_37_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_38_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_39_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_41_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_44_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_51_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_53_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_56_rotation_keys[16];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_57_rotation_keys[15];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_58_rotation_keys[15];
extern NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_60_rotation_keys[16];
extern NJS_MDATA2 pumpkin_hill_chunk_models_motion_tracks[62];
extern NJS_MOTION pumpkin_hill_chunk_models_motion;

NJS_MKEY_F pumpkin_hill_chunk_models_motion_node_2_position_keys[2] = {
ASSET_pumpkin_hill_chunk_models_motion_node_2_position_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_4_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_4_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_7_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_7_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_8_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_8_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_9_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_9_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_13_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_13_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_17_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_17_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_18_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_18_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_19_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_19_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_23_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_23_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_24_rotation_keys[10] = {
ASSET_pumpkin_hill_chunk_models_motion_node_24_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_27_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_27_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_28_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_28_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_29_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_29_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_32_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_32_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_33_rotation_keys[13] = {
ASSET_pumpkin_hill_chunk_models_motion_node_33_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_37_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_37_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_38_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_38_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_39_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_39_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_41_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_41_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_44_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_44_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_51_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_51_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_53_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_53_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_56_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_56_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_57_rotation_keys[15] = {
ASSET_pumpkin_hill_chunk_models_motion_node_57_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_58_rotation_keys[15] = {
ASSET_pumpkin_hill_chunk_models_motion_node_58_rotation_keys
};

NJS_MKEY_A pumpkin_hill_chunk_models_motion_node_60_rotation_keys[16] = {
ASSET_pumpkin_hill_chunk_models_motion_node_60_rotation_keys
};

NJS_MDATA2 pumpkin_hill_chunk_models_motion_tracks[62] = {
#include "assets/stg05D/pumpkin_hill_chunk_models_motion_tracks.inc"
    { pumpkin_hill_chunk_models_motion_tracks_fields_0(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_1(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_2(pumpkin_hill_chunk_models_motion_node_2_position_keys, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_3(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_4(NULL, pumpkin_hill_chunk_models_motion_node_4_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_5(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_6(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_7(NULL, pumpkin_hill_chunk_models_motion_node_7_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_8(NULL, pumpkin_hill_chunk_models_motion_node_8_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_9(NULL, pumpkin_hill_chunk_models_motion_node_9_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_10(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_11(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_12(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_13(NULL, pumpkin_hill_chunk_models_motion_node_13_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_14(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_15(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_16(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_17(NULL, pumpkin_hill_chunk_models_motion_node_17_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_18(NULL, pumpkin_hill_chunk_models_motion_node_18_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_19(NULL, pumpkin_hill_chunk_models_motion_node_19_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_20(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_21(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_22(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_23(NULL, pumpkin_hill_chunk_models_motion_node_23_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_24(NULL, pumpkin_hill_chunk_models_motion_node_24_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_25(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_26(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_27(NULL, pumpkin_hill_chunk_models_motion_node_27_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_28(NULL, pumpkin_hill_chunk_models_motion_node_28_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_29(NULL, pumpkin_hill_chunk_models_motion_node_29_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_30(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_31(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_32(NULL, pumpkin_hill_chunk_models_motion_node_32_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_33(NULL, pumpkin_hill_chunk_models_motion_node_33_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_34(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_35(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_36(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_37(NULL, pumpkin_hill_chunk_models_motion_node_37_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_38(NULL, pumpkin_hill_chunk_models_motion_node_38_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_39(NULL, pumpkin_hill_chunk_models_motion_node_39_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_40(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_41(NULL, pumpkin_hill_chunk_models_motion_node_41_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_42(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_43(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_44(NULL, pumpkin_hill_chunk_models_motion_node_44_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_45(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_46(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_47(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_48(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_49(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_50(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_51(NULL, pumpkin_hill_chunk_models_motion_node_51_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_52(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_53(NULL, pumpkin_hill_chunk_models_motion_node_53_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_54(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_55(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_56(NULL, pumpkin_hill_chunk_models_motion_node_56_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_57(NULL, pumpkin_hill_chunk_models_motion_node_57_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_58(NULL, pumpkin_hill_chunk_models_motion_node_58_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_59(NULL, NULL) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_60(NULL, pumpkin_hill_chunk_models_motion_node_60_rotation_keys) },
    { pumpkin_hill_chunk_models_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pumpkin_hill_chunk_models_motion = {
#include "assets/stg05D/pumpkin_hill_chunk_models_motion.inc"
    pumpkin_hill_chunk_models_motion_fields_0(pumpkin_hill_chunk_models_motion_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/player_resource_records.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





extern NJS_MOTION pumpkin_hill_chunk_models_motion;

playermot pumpkin_hill_player_motion_shutdown_table[2] = {
#include "assets/stg05D/pumpkin_hill_player_motion_shutdown_table.inc"
    { pumpkin_hill_player_motion_shutdown_table_fields_0(&pumpkin_hill_chunk_models_motion) },
    { pumpkin_hill_player_motion_shutdown_table_fields_1(NULL) },
};

char pumpkin_hill_bombfire_text_1[9] __attribute__((aligned(8))) = "bombfire";

char pumpkin_hill_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char pumpkin_hill_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

char pumpkin_hill_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char pumpkin_hill_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char pumpkin_hill_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char pumpkin_hill_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char pumpkin_hill_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char pumpkin_hill_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char pumpkin_hill_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char pumpkin_hill_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";
