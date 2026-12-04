#include "assets/stg10D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char metal_harbor_miu128_mh001_label_6[13];
extern char metal_harbor_miu64_mh002_label_3[12];
extern char metal_harbor_miu64_mh003_label_3[12];
extern char metal_harbor_miu64_mh006_label_2[12];
extern char metal_harbor_pr128_8_label_3[8];
extern char metal_harbor_pr32_1_label_3[7];
extern char metal_harbor_pr32_3_label_3[7];
extern char metal_harbor_pr64_15_label_5[8];
extern char metal_harbor_pr_3kage32_label_3[11];
extern NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_1_names[9];
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_1;
extern NJS_POINT3 metal_harbor_ginja_geometry_points_1[195];
extern Uint32 metal_harbor_ginja_geometry_model_1_vertex_arrays_2_components[195];
extern NJS_TEX metal_harbor_ginja_geometry_textures_1[216];
extern GJS_ARRAY metal_harbor_ginja_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_3_materials[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_4_materials[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_5[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_6[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_7[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_8[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_9[1];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_1_display_list[64];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_2_display_list[96];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_3_display_list[32];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_4_display_list[64];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_5_display_list[128];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_6_display_list[320];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_7_display_list[96];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_8_display_list[192];
extern Uint8 metal_harbor_ginja_geometry_meshes_1_9_display_list[64];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_1[9];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_10[10];
extern Uint8 metal_harbor_ginja_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_2[1];
extern GJS_MODEL metal_harbor_ginja_geometry_model_1;
extern NJS_MATERIAL metal_harbor_ginja_geometry_object_1_model_materials[1];
extern Sint16 metal_harbor_ginja_geometry_object_1_model_meshes_1_indices[38];
extern NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_1_model_meshes[1];
extern NJS_POINT3 metal_harbor_ginja_geometry_points_2[16];
extern NJS_VECTOR metal_harbor_ginja_geometry_vectors_1[16];
extern NJS_MODEL metal_harbor_ginja_geometry_object_1_model;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_1;
extern char metal_harbor_miu64_ig019_label_2[12];
extern char metal_harbor_miu64_mh001_label_3[12];
extern char metal_harbor_miu64_mh005_label_5[12];
extern char metal_harbor_pr64_21_label_2[8];
extern NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_2_names[6];
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_2;
extern NJS_POINT3 metal_harbor_ginja_geometry_points_3[100];
extern Uint32 metal_harbor_ginja_geometry_model_2_vertex_arrays_2_components[100];
extern NJS_TEX metal_harbor_ginja_geometry_textures_2[108];
extern GJS_ARRAY metal_harbor_ginja_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_11[10];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_12[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_13[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_14[1];
extern Uint8 metal_harbor_ginja_geometry_meshes_3_1_display_list[128];
extern Uint8 metal_harbor_ginja_geometry_meshes_3_2_display_list[160];
extern Uint8 metal_harbor_ginja_geometry_meshes_3_3_display_list[96];
extern Uint8 metal_harbor_ginja_geometry_meshes_3_4_display_list[64];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_3[4];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_15[10];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_16[1];
extern Uint8 metal_harbor_ginja_geometry_meshes_4_1_display_list[64];
extern Uint8 metal_harbor_ginja_geometry_meshes_4_2_display_list[32];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_4[2];
extern GJS_MODEL metal_harbor_ginja_geometry_model_2;
extern NJS_MATERIAL metal_harbor_ginja_geometry_object_2_model_materials[1];
extern Sint16 metal_harbor_ginja_geometry_object_2_model_meshes_1_indices[34];
extern NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_2_model_meshes[1];
extern NJS_POINT3 metal_harbor_ginja_geometry_points_4[16];
extern NJS_VECTOR metal_harbor_ginja_geometry_vectors_2[16];
extern NJS_MODEL metal_harbor_ginja_geometry_object_2_model;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_2;
extern char metal_harbor_miu256_mh001_label_3[13];
extern char metal_harbor_miu64_ig007_label_2[12];
extern char metal_harbor_pr128_22_label_3[9];
extern char metal_harbor_pr64_12_label_3[8];
extern NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_3_names[11];
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_3;
extern NJS_POINT3 metal_harbor_ginja_geometry_points_5[282];
extern Uint32 metal_harbor_ginja_geometry_model_3_vertex_arrays_2_components[282];
extern NJS_TEX metal_harbor_ginja_geometry_textures_3[344];
extern GJS_ARRAY metal_harbor_ginja_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_17[10];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_18[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_19[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_20[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_21[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_22[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_23[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_24[2];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_25[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_26[1];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_1_display_list[128];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_2_display_list[384];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_3_display_list[96];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_4_display_list[384];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_5_display_list[160];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_6_display_list[64];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_7_display_list[64];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_8_display_list[800];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_9_display_list[160];
extern Uint8 metal_harbor_ginja_geometry_meshes_5_10_display_list[384];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_5[10];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_27[10];
extern Uint8 metal_harbor_ginja_geometry_meshes_6_1_display_list[128];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_6[1];
extern GJS_MODEL metal_harbor_ginja_geometry_model_3;
extern NJS_MATERIAL metal_harbor_ginja_geometry_object_3_model_materials[1];
extern Sint16 metal_harbor_ginja_geometry_object_3_model_meshes_1_indices[76];
extern NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_3_model_meshes[1];
extern NJS_POINT3 metal_harbor_ginja_geometry_points_6[34];
extern NJS_VECTOR metal_harbor_ginja_geometry_vectors_3[34];
extern NJS_MODEL metal_harbor_ginja_geometry_object_3_model;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_3;
extern char metal_harbor_pr64_14_label_3[8];
extern NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_4_names[12];
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_4;
extern NJS_POINT3 metal_harbor_ginja_geometry_points_7[291];
extern Uint32 metal_harbor_ginja_geometry_model_4_vertex_arrays_2_components[291];
extern NJS_TEX metal_harbor_ginja_geometry_textures_4[326];
extern GJS_ARRAY metal_harbor_ginja_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_28[10];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_29[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_30[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_31[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_32[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_33[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_34[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_35[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_36[2];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_37[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_38[1];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_39[1];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_1_display_list[128];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_2_display_list[128];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_3_display_list[96];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_4_display_list[64];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_5_display_list[64];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_6_display_list[192];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_7_display_list[512];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_8_display_list[128];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_9_display_list[1056];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_10_display_list[128];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_11_display_list[96];
extern Uint8 metal_harbor_ginja_geometry_meshes_7_12_display_list[64];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_7[12];
extern GJS_MATERIAL metal_harbor_ginja_geometry_materials_40[10];
extern Uint8 metal_harbor_ginja_geometry_meshes_8_1_display_list[128];
extern GJS_MESHSET metal_harbor_ginja_geometry_meshes_8[1];
extern GJS_MODEL metal_harbor_ginja_geometry_model_4;
extern NJS_MATERIAL metal_harbor_ginja_geometry_object_4_model_materials[1];
extern Sint16 metal_harbor_ginja_geometry_object_4_model_meshes_1_indices[46];
extern NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_4_model_meshes[1];
extern NJS_POINT3 metal_harbor_ginja_geometry_points_8[22];
extern NJS_VECTOR metal_harbor_ginja_geometry_vectors_4[22];
extern NJS_MODEL metal_harbor_ginja_geometry_object_4_model;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_4;

char metal_harbor_miu128_mh001_label_6[13] __attribute__((aligned(4))) = "miu128_mh001";

char metal_harbor_miu64_mh002_label_3[12] __attribute__((aligned(4))) = "miu64_mh002";

char metal_harbor_miu64_mh003_label_3[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_miu64_mh006_label_2[12] __attribute__((aligned(4))) = "miu64_mh006";

char metal_harbor_pr128_8_label_3[8] __attribute__((aligned(4))) = "pr128_8";

char metal_harbor_pr32_1_label_3[7] __attribute__((aligned(4))) = "pr32_1";

char metal_harbor_pr32_3_label_3[7] __attribute__((aligned(4))) = "pr32_3";

char metal_harbor_pr64_15_label_5[8] __attribute__((aligned(4))) = "pr64_15";

char metal_harbor_pr_3kage32_label_3[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_1_names[9] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_1_names.inc"
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_0(metal_harbor_miu128_mh001_label_6) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_1(metal_harbor_miu64_mh002_label_3) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_2(metal_harbor_miu64_mh003_label_3) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_3(metal_harbor_miu64_mh006_label_2) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_4(metal_harbor_pr128_8_label_3) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_5(metal_harbor_pr32_1_label_3) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_6(metal_harbor_pr32_3_label_3) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_7(metal_harbor_pr64_15_label_5) },
    { metal_harbor_ginja_geometry_texture_list_1_names_fields_8(metal_harbor_pr_3kage32_label_3) },
};

NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_1 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_1.inc"
    metal_harbor_ginja_geometry_texture_list_1_fields_0(metal_harbor_ginja_geometry_texture_list_1_names)
};

NJS_POINT3 metal_harbor_ginja_geometry_points_1[195] = {
ASSET_metal_harbor_ginja_geometry_points_1
};

Uint32 metal_harbor_ginja_geometry_model_1_vertex_arrays_2_components[195] = {
ASSET_metal_harbor_ginja_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX metal_harbor_ginja_geometry_textures_1[216] = {
ASSET_metal_harbor_ginja_geometry_textures_1
};

GJS_ARRAY metal_harbor_ginja_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_1_vertex_arrays.inc"
    { metal_harbor_ginja_geometry_model_1_vertex_arrays_fields_0(metal_harbor_ginja_geometry_points_1) },
    { metal_harbor_ginja_geometry_model_1_vertex_arrays_fields_1(metal_harbor_ginja_geometry_model_1_vertex_arrays_2_components) },
    { metal_harbor_ginja_geometry_model_1_vertex_arrays_fields_2(metal_harbor_ginja_geometry_textures_1) },
    { metal_harbor_ginja_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_1_materials[10] = {
ASSET_metal_harbor_ginja_geometry_meshes_1_1_materials
};

GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_2_materials[1] = {
ASSET_metal_harbor_ginja_geometry_meshes_1_2_materials
};

GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_3_materials[1] = {
ASSET_metal_harbor_ginja_geometry_meshes_1_3_materials
};

GJS_MATERIAL metal_harbor_ginja_geometry_meshes_1_4_materials[1] = {
ASSET_metal_harbor_ginja_geometry_meshes_1_4_materials
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_5[1] = {
ASSET_metal_harbor_ginja_geometry_materials_5
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_6[1] = {
ASSET_metal_harbor_ginja_geometry_materials_6
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_7[1] = {
ASSET_metal_harbor_ginja_geometry_materials_7
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_8[1] = {
ASSET_metal_harbor_ginja_geometry_materials_8
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_9[1] = {
ASSET_metal_harbor_ginja_geometry_materials_9
};

Uint8 metal_harbor_ginja_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_1_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_2_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_3_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_4_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_5_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_6_display_list[320] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_6_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_7_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_7_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_8_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_8_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_1_9_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_1_9_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_1[9] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_1.inc"
    { metal_harbor_ginja_geometry_meshes_1_fields_0(metal_harbor_ginja_geometry_meshes_1_1_materials, metal_harbor_ginja_geometry_meshes_1_1_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_1(metal_harbor_ginja_geometry_meshes_1_2_materials, metal_harbor_ginja_geometry_meshes_1_2_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_2(metal_harbor_ginja_geometry_meshes_1_3_materials, metal_harbor_ginja_geometry_meshes_1_3_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_3(metal_harbor_ginja_geometry_meshes_1_4_materials, metal_harbor_ginja_geometry_meshes_1_4_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_4(metal_harbor_ginja_geometry_materials_5, metal_harbor_ginja_geometry_meshes_1_5_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_5(metal_harbor_ginja_geometry_materials_6, metal_harbor_ginja_geometry_meshes_1_6_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_6(metal_harbor_ginja_geometry_materials_7, metal_harbor_ginja_geometry_meshes_1_7_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_7(metal_harbor_ginja_geometry_materials_8, metal_harbor_ginja_geometry_meshes_1_8_display_list) },
    { metal_harbor_ginja_geometry_meshes_1_fields_8(metal_harbor_ginja_geometry_materials_9, metal_harbor_ginja_geometry_meshes_1_9_display_list) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_10[10] = {
ASSET_metal_harbor_ginja_geometry_materials_10
};

Uint8 metal_harbor_ginja_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_2_1_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_2[1] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_2.inc"
    { metal_harbor_ginja_geometry_meshes_2_fields_0(metal_harbor_ginja_geometry_materials_10, metal_harbor_ginja_geometry_meshes_2_1_display_list) },
};

GJS_MODEL metal_harbor_ginja_geometry_model_1 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_1.inc"
    metal_harbor_ginja_geometry_model_1_fields_0(metal_harbor_ginja_geometry_model_1_vertex_arrays, NULL, metal_harbor_ginja_geometry_meshes_1, metal_harbor_ginja_geometry_meshes_2)
};

NJS_MATERIAL metal_harbor_ginja_geometry_object_1_model_materials[1] = {
ASSET_metal_harbor_ginja_geometry_object_1_model_materials
};

Sint16 metal_harbor_ginja_geometry_object_1_model_meshes_1_indices[38] = {
ASSET_metal_harbor_ginja_geometry_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_1_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_1_model_meshes.inc"
    { metal_harbor_ginja_geometry_object_1_model_meshes_fields_0(metal_harbor_ginja_geometry_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_ginja_geometry_points_2[16] = {
ASSET_metal_harbor_ginja_geometry_points_2
};

NJS_VECTOR metal_harbor_ginja_geometry_vectors_1[16] = {
ASSET_metal_harbor_ginja_geometry_vectors_1
};

NJS_MODEL metal_harbor_ginja_geometry_object_1_model = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_1_model.inc"
    metal_harbor_ginja_geometry_object_1_model_fields_0(metal_harbor_ginja_geometry_points_2, metal_harbor_ginja_geometry_vectors_1, (NJS_MESHSET*)&metal_harbor_ginja_geometry_object_1_model_meshes, metal_harbor_ginja_geometry_object_1_model_materials)
};

NJS_OBJECT metal_harbor_ginja_geometry_object_1 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_1.inc"
    metal_harbor_ginja_geometry_object_1_fields_0(&metal_harbor_ginja_geometry_object_1_model, NULL, NULL)
};

char metal_harbor_miu64_ig019_label_2[12] __attribute__((aligned(4))) = "miu64_ig019";

char metal_harbor_miu64_mh001_label_3[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_miu64_mh005_label_5[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_pr64_21_label_2[8] __attribute__((aligned(4))) = "pr64_21";

NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_2_names[6] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_2_names.inc"
    { metal_harbor_ginja_geometry_texture_list_2_names_fields_0(metal_harbor_miu64_ig019_label_2) },
    { metal_harbor_ginja_geometry_texture_list_2_names_fields_1(metal_harbor_miu64_mh001_label_3) },
    { metal_harbor_ginja_geometry_texture_list_2_names_fields_2(metal_harbor_miu64_mh003_label_3) },
    { metal_harbor_ginja_geometry_texture_list_2_names_fields_3(metal_harbor_miu64_mh005_label_5) },
    { metal_harbor_ginja_geometry_texture_list_2_names_fields_4(metal_harbor_pr64_21_label_2) },
    { metal_harbor_ginja_geometry_texture_list_2_names_fields_5(metal_harbor_pr_3kage32_label_3) },
};

NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_2 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_2.inc"
    metal_harbor_ginja_geometry_texture_list_2_fields_0(metal_harbor_ginja_geometry_texture_list_2_names)
};

NJS_POINT3 metal_harbor_ginja_geometry_points_3[100] = {
ASSET_metal_harbor_ginja_geometry_points_3
};

Uint32 metal_harbor_ginja_geometry_model_2_vertex_arrays_2_components[100] = {
ASSET_metal_harbor_ginja_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX metal_harbor_ginja_geometry_textures_2[108] = {
ASSET_metal_harbor_ginja_geometry_textures_2
};

GJS_ARRAY metal_harbor_ginja_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_2_vertex_arrays.inc"
    { metal_harbor_ginja_geometry_model_2_vertex_arrays_fields_0(metal_harbor_ginja_geometry_points_3) },
    { metal_harbor_ginja_geometry_model_2_vertex_arrays_fields_1(metal_harbor_ginja_geometry_model_2_vertex_arrays_2_components) },
    { metal_harbor_ginja_geometry_model_2_vertex_arrays_fields_2(metal_harbor_ginja_geometry_textures_2) },
    { metal_harbor_ginja_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_11[10] = {
ASSET_metal_harbor_ginja_geometry_materials_11
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_12[1] = {
ASSET_metal_harbor_ginja_geometry_materials_12
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_13[1] = {
ASSET_metal_harbor_ginja_geometry_materials_13
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_14[1] = {
ASSET_metal_harbor_ginja_geometry_materials_14
};

Uint8 metal_harbor_ginja_geometry_meshes_3_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_3_1_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_3_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_3_2_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_3_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_3_3_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_3_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_3_4_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_3[4] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_3.inc"
    { metal_harbor_ginja_geometry_meshes_3_fields_0(metal_harbor_ginja_geometry_materials_11, metal_harbor_ginja_geometry_meshes_3_1_display_list) },
    { metal_harbor_ginja_geometry_meshes_3_fields_1(metal_harbor_ginja_geometry_materials_12, metal_harbor_ginja_geometry_meshes_3_2_display_list) },
    { metal_harbor_ginja_geometry_meshes_3_fields_2(metal_harbor_ginja_geometry_materials_13, metal_harbor_ginja_geometry_meshes_3_3_display_list) },
    { metal_harbor_ginja_geometry_meshes_3_fields_3(metal_harbor_ginja_geometry_materials_14, metal_harbor_ginja_geometry_meshes_3_4_display_list) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_15[10] = {
ASSET_metal_harbor_ginja_geometry_materials_15
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_16[1] = {
ASSET_metal_harbor_ginja_geometry_materials_16
};

Uint8 metal_harbor_ginja_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_4_1_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_4_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_4_2_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_4[2] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_4.inc"
    { metal_harbor_ginja_geometry_meshes_4_fields_0(metal_harbor_ginja_geometry_materials_15, metal_harbor_ginja_geometry_meshes_4_1_display_list) },
    { metal_harbor_ginja_geometry_meshes_4_fields_1(metal_harbor_ginja_geometry_materials_16, metal_harbor_ginja_geometry_meshes_4_2_display_list) },
};

GJS_MODEL metal_harbor_ginja_geometry_model_2 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_2.inc"
    metal_harbor_ginja_geometry_model_2_fields_0(metal_harbor_ginja_geometry_model_2_vertex_arrays, NULL, metal_harbor_ginja_geometry_meshes_3, metal_harbor_ginja_geometry_meshes_4)
};

NJS_MATERIAL metal_harbor_ginja_geometry_object_2_model_materials[1] = {
ASSET_metal_harbor_ginja_geometry_object_2_model_materials
};

Sint16 metal_harbor_ginja_geometry_object_2_model_meshes_1_indices[34] = {
ASSET_metal_harbor_ginja_geometry_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_2_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_2_model_meshes.inc"
    { metal_harbor_ginja_geometry_object_2_model_meshes_fields_0(metal_harbor_ginja_geometry_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_ginja_geometry_points_4[16] = {
ASSET_metal_harbor_ginja_geometry_points_4
};

NJS_VECTOR metal_harbor_ginja_geometry_vectors_2[16] = {
ASSET_metal_harbor_ginja_geometry_vectors_2
};

NJS_MODEL metal_harbor_ginja_geometry_object_2_model = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_2_model.inc"
    metal_harbor_ginja_geometry_object_2_model_fields_0(metal_harbor_ginja_geometry_points_4, metal_harbor_ginja_geometry_vectors_2, (NJS_MESHSET*)&metal_harbor_ginja_geometry_object_2_model_meshes, metal_harbor_ginja_geometry_object_2_model_materials)
};

NJS_OBJECT metal_harbor_ginja_geometry_object_2 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_2.inc"
    metal_harbor_ginja_geometry_object_2_fields_0(&metal_harbor_ginja_geometry_object_2_model, NULL, NULL)
};

char metal_harbor_miu256_mh001_label_3[13] __attribute__((aligned(4))) = "miu256_mh001";

char metal_harbor_miu64_ig007_label_2[12] __attribute__((aligned(4))) = "miu64_ig007";

char metal_harbor_pr128_22_label_3[9] __attribute__((aligned(4))) = "pr128_22";

char metal_harbor_pr64_12_label_3[8] __attribute__((aligned(4))) = "pr64_12";

NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_3_names[11] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_3_names.inc"
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_0(metal_harbor_miu128_mh001_label_6) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_1(metal_harbor_miu256_mh001_label_3) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_2(metal_harbor_miu64_ig007_label_2) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_3(metal_harbor_miu64_mh002_label_3) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_4(metal_harbor_miu64_mh003_label_3) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_5(metal_harbor_miu64_mh006_label_2) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_6(metal_harbor_pr128_22_label_3) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_7(metal_harbor_pr128_8_label_3) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_8(metal_harbor_pr32_1_label_3) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_9(metal_harbor_pr32_3_label_3) },
    { metal_harbor_ginja_geometry_texture_list_3_names_fields_10(metal_harbor_pr64_12_label_3) },
};

NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_3 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_3.inc"
    metal_harbor_ginja_geometry_texture_list_3_fields_0(metal_harbor_ginja_geometry_texture_list_3_names)
};

NJS_POINT3 metal_harbor_ginja_geometry_points_5[282] = {
ASSET_metal_harbor_ginja_geometry_points_5
};

Uint32 metal_harbor_ginja_geometry_model_3_vertex_arrays_2_components[282] = {
ASSET_metal_harbor_ginja_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX metal_harbor_ginja_geometry_textures_3[344] = {
ASSET_metal_harbor_ginja_geometry_textures_3
};

GJS_ARRAY metal_harbor_ginja_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_3_vertex_arrays.inc"
    { metal_harbor_ginja_geometry_model_3_vertex_arrays_fields_0(metal_harbor_ginja_geometry_points_5) },
    { metal_harbor_ginja_geometry_model_3_vertex_arrays_fields_1(metal_harbor_ginja_geometry_model_3_vertex_arrays_2_components) },
    { metal_harbor_ginja_geometry_model_3_vertex_arrays_fields_2(metal_harbor_ginja_geometry_textures_3) },
    { metal_harbor_ginja_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_17[10] = {
ASSET_metal_harbor_ginja_geometry_materials_17
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_18[1] = {
ASSET_metal_harbor_ginja_geometry_materials_18
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_19[1] = {
ASSET_metal_harbor_ginja_geometry_materials_19
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_20[1] = {
ASSET_metal_harbor_ginja_geometry_materials_20
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_21[1] = {
ASSET_metal_harbor_ginja_geometry_materials_21
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_22[1] = {
ASSET_metal_harbor_ginja_geometry_materials_22
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_23[1] = {
ASSET_metal_harbor_ginja_geometry_materials_23
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_24[2] = {
ASSET_metal_harbor_ginja_geometry_materials_24
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_25[1] = {
ASSET_metal_harbor_ginja_geometry_materials_25
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_26[1] = {
ASSET_metal_harbor_ginja_geometry_materials_26
};

Uint8 metal_harbor_ginja_geometry_meshes_5_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_1_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_2_display_list[384] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_2_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_3_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_4_display_list[384] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_4_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_5_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_6_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_7_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_8_display_list[800] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_8_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_9_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_9_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_5_10_display_list[384] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_5_10_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_5[10] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_5.inc"
    { metal_harbor_ginja_geometry_meshes_5_fields_0(metal_harbor_ginja_geometry_materials_17, metal_harbor_ginja_geometry_meshes_5_1_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_1(metal_harbor_ginja_geometry_materials_18, metal_harbor_ginja_geometry_meshes_5_2_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_2(metal_harbor_ginja_geometry_materials_19, metal_harbor_ginja_geometry_meshes_5_3_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_3(metal_harbor_ginja_geometry_materials_20, metal_harbor_ginja_geometry_meshes_5_4_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_4(metal_harbor_ginja_geometry_materials_21, metal_harbor_ginja_geometry_meshes_5_5_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_5(metal_harbor_ginja_geometry_materials_22, metal_harbor_ginja_geometry_meshes_5_6_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_6(metal_harbor_ginja_geometry_materials_23, metal_harbor_ginja_geometry_meshes_5_7_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_7(metal_harbor_ginja_geometry_materials_24, metal_harbor_ginja_geometry_meshes_5_8_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_8(metal_harbor_ginja_geometry_materials_25, metal_harbor_ginja_geometry_meshes_5_9_display_list) },
    { metal_harbor_ginja_geometry_meshes_5_fields_9(metal_harbor_ginja_geometry_materials_26, metal_harbor_ginja_geometry_meshes_5_10_display_list) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_27[10] = {
ASSET_metal_harbor_ginja_geometry_materials_27
};

Uint8 metal_harbor_ginja_geometry_meshes_6_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_6_1_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_6[1] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_6.inc"
    { metal_harbor_ginja_geometry_meshes_6_fields_0(metal_harbor_ginja_geometry_materials_27, metal_harbor_ginja_geometry_meshes_6_1_display_list) },
};

GJS_MODEL metal_harbor_ginja_geometry_model_3 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_3.inc"
    metal_harbor_ginja_geometry_model_3_fields_0(metal_harbor_ginja_geometry_model_3_vertex_arrays, NULL, metal_harbor_ginja_geometry_meshes_5, metal_harbor_ginja_geometry_meshes_6)
};

NJS_MATERIAL metal_harbor_ginja_geometry_object_3_model_materials[1] = {
ASSET_metal_harbor_ginja_geometry_object_3_model_materials
};

Sint16 metal_harbor_ginja_geometry_object_3_model_meshes_1_indices[76] = {
ASSET_metal_harbor_ginja_geometry_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_3_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_3_model_meshes.inc"
    { metal_harbor_ginja_geometry_object_3_model_meshes_fields_0(metal_harbor_ginja_geometry_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_ginja_geometry_points_6[34] = {
ASSET_metal_harbor_ginja_geometry_points_6
};

NJS_VECTOR metal_harbor_ginja_geometry_vectors_3[34] = {
ASSET_metal_harbor_ginja_geometry_vectors_3
};

NJS_MODEL metal_harbor_ginja_geometry_object_3_model = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_3_model.inc"
    metal_harbor_ginja_geometry_object_3_model_fields_0(metal_harbor_ginja_geometry_points_6, metal_harbor_ginja_geometry_vectors_3, (NJS_MESHSET*)&metal_harbor_ginja_geometry_object_3_model_meshes, metal_harbor_ginja_geometry_object_3_model_materials)
};

NJS_OBJECT metal_harbor_ginja_geometry_object_3 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_3.inc"
    metal_harbor_ginja_geometry_object_3_fields_0(&metal_harbor_ginja_geometry_object_3_model, NULL, NULL)
};

char metal_harbor_pr64_14_label_3[8] __attribute__((aligned(4))) = "pr64_14";

NJS_TEXNAME metal_harbor_ginja_geometry_texture_list_4_names[12] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_4_names.inc"
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_0(metal_harbor_miu128_mh001_label_6) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_1(metal_harbor_miu256_mh001_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_2(metal_harbor_miu64_mh002_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_3(metal_harbor_miu64_mh003_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_4(metal_harbor_miu64_mh006_label_2) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_5(metal_harbor_pr128_22_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_6(metal_harbor_pr128_8_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_7(metal_harbor_pr32_1_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_8(metal_harbor_pr32_3_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_9(metal_harbor_pr64_14_label_3) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_10(metal_harbor_pr64_15_label_5) },
    { metal_harbor_ginja_geometry_texture_list_4_names_fields_11(metal_harbor_pr_3kage32_label_3) },
};

NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_4 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_list_4.inc"
    metal_harbor_ginja_geometry_texture_list_4_fields_0(metal_harbor_ginja_geometry_texture_list_4_names)
};

NJS_POINT3 metal_harbor_ginja_geometry_points_7[291] = {
ASSET_metal_harbor_ginja_geometry_points_7
};

Uint32 metal_harbor_ginja_geometry_model_4_vertex_arrays_2_components[291] = {
ASSET_metal_harbor_ginja_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX metal_harbor_ginja_geometry_textures_4[326] = {
ASSET_metal_harbor_ginja_geometry_textures_4
};

GJS_ARRAY metal_harbor_ginja_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_4_vertex_arrays.inc"
    { metal_harbor_ginja_geometry_model_4_vertex_arrays_fields_0(metal_harbor_ginja_geometry_points_7) },
    { metal_harbor_ginja_geometry_model_4_vertex_arrays_fields_1(metal_harbor_ginja_geometry_model_4_vertex_arrays_2_components) },
    { metal_harbor_ginja_geometry_model_4_vertex_arrays_fields_2(metal_harbor_ginja_geometry_textures_4) },
    { metal_harbor_ginja_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_28[10] = {
ASSET_metal_harbor_ginja_geometry_materials_28
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_29[1] = {
ASSET_metal_harbor_ginja_geometry_materials_29
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_30[1] = {
ASSET_metal_harbor_ginja_geometry_materials_30
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_31[1] = {
ASSET_metal_harbor_ginja_geometry_materials_31
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_32[1] = {
ASSET_metal_harbor_ginja_geometry_materials_32
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_33[1] = {
ASSET_metal_harbor_ginja_geometry_materials_33
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_34[1] = {
ASSET_metal_harbor_ginja_geometry_materials_34
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_35[1] = {
ASSET_metal_harbor_ginja_geometry_materials_35
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_36[2] = {
ASSET_metal_harbor_ginja_geometry_materials_36
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_37[1] = {
ASSET_metal_harbor_ginja_geometry_materials_37
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_38[1] = {
ASSET_metal_harbor_ginja_geometry_materials_38
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_39[1] = {
ASSET_metal_harbor_ginja_geometry_materials_39
};

Uint8 metal_harbor_ginja_geometry_meshes_7_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_1_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_2_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_3_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_4_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_5_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_6_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_6_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_7_display_list[512] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_7_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_8_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_8_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_9_display_list[1056] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_9_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_10_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_10_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_11_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_11_display_list
};

Uint8 metal_harbor_ginja_geometry_meshes_7_12_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_7_12_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_7[12] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_7.inc"
    { metal_harbor_ginja_geometry_meshes_7_fields_0(metal_harbor_ginja_geometry_materials_28, metal_harbor_ginja_geometry_meshes_7_1_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_1(metal_harbor_ginja_geometry_materials_29, metal_harbor_ginja_geometry_meshes_7_2_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_2(metal_harbor_ginja_geometry_materials_30, metal_harbor_ginja_geometry_meshes_7_3_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_3(metal_harbor_ginja_geometry_materials_31, metal_harbor_ginja_geometry_meshes_7_4_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_4(metal_harbor_ginja_geometry_materials_32, metal_harbor_ginja_geometry_meshes_7_5_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_5(metal_harbor_ginja_geometry_materials_33, metal_harbor_ginja_geometry_meshes_7_6_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_6(metal_harbor_ginja_geometry_materials_34, metal_harbor_ginja_geometry_meshes_7_7_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_7(metal_harbor_ginja_geometry_materials_35, metal_harbor_ginja_geometry_meshes_7_8_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_8(metal_harbor_ginja_geometry_materials_36, metal_harbor_ginja_geometry_meshes_7_9_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_9(metal_harbor_ginja_geometry_materials_37, metal_harbor_ginja_geometry_meshes_7_10_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_10(metal_harbor_ginja_geometry_materials_38, metal_harbor_ginja_geometry_meshes_7_11_display_list) },
    { metal_harbor_ginja_geometry_meshes_7_fields_11(metal_harbor_ginja_geometry_materials_39, metal_harbor_ginja_geometry_meshes_7_12_display_list) },
};

GJS_MATERIAL metal_harbor_ginja_geometry_materials_40[10] = {
ASSET_metal_harbor_ginja_geometry_materials_40
};

Uint8 metal_harbor_ginja_geometry_meshes_8_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_geometry_meshes_8_1_display_list
};

GJS_MESHSET metal_harbor_ginja_geometry_meshes_8[1] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_meshes_8.inc"
    { metal_harbor_ginja_geometry_meshes_8_fields_0(metal_harbor_ginja_geometry_materials_40, metal_harbor_ginja_geometry_meshes_8_1_display_list) },
};

GJS_MODEL metal_harbor_ginja_geometry_model_4 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_model_4.inc"
    metal_harbor_ginja_geometry_model_4_fields_0(metal_harbor_ginja_geometry_model_4_vertex_arrays, NULL, metal_harbor_ginja_geometry_meshes_7, metal_harbor_ginja_geometry_meshes_8)
};

NJS_MATERIAL metal_harbor_ginja_geometry_object_4_model_materials[1] = {
ASSET_metal_harbor_ginja_geometry_object_4_model_materials
};

Sint16 metal_harbor_ginja_geometry_object_4_model_meshes_1_indices[46] = {
ASSET_metal_harbor_ginja_geometry_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_ginja_geometry_object_4_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_4_model_meshes.inc"
    { metal_harbor_ginja_geometry_object_4_model_meshes_fields_0(metal_harbor_ginja_geometry_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_ginja_geometry_points_8[22] = {
ASSET_metal_harbor_ginja_geometry_points_8
};

NJS_VECTOR metal_harbor_ginja_geometry_vectors_4[22] = {
ASSET_metal_harbor_ginja_geometry_vectors_4
};

NJS_MODEL metal_harbor_ginja_geometry_object_4_model = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_4_model.inc"
    metal_harbor_ginja_geometry_object_4_model_fields_0(metal_harbor_ginja_geometry_points_8, metal_harbor_ginja_geometry_vectors_4, (NJS_MESHSET*)&metal_harbor_ginja_geometry_object_4_model_meshes, metal_harbor_ginja_geometry_object_4_model_materials)
};

NJS_OBJECT metal_harbor_ginja_geometry_object_4 = {
#include "assets/stg10D/metal_harbor_ginja_geometry_object_4.inc"
    metal_harbor_ginja_geometry_object_4_fields_0(&metal_harbor_ginja_geometry_object_4_model, NULL, NULL)
};

extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_4;
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_1;
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_3;
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_2;

NJS_TEXLIST *metal_harbor_ginja_geometry_texture_lists[5] = {
#include "assets/stg10D/metal_harbor_ginja_geometry_texture_lists.inc"
    metal_harbor_ginja_geometry_texture_lists_fields_0(&metal_harbor_ginja_geometry_texture_list_4, &metal_harbor_ginja_geometry_texture_list_1, &metal_harbor_ginja_geometry_texture_list_3, &metal_harbor_ginja_geometry_texture_list_2),
};
