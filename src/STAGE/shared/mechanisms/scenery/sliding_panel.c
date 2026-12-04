/** Moving panels can react to switches, cleared enemies or targets, or a player entering their trigger area. */
#include "assets/stg22D/sliding_panel.inc"

#include "assets/stg22D/model_resources.inc"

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
extern char crazy_gadget_miu128_cg004_label_4[13];
extern char crazy_gadget_miu128_cg008_label_2[13];
extern char crazy_gadget_miu128_cg016_label_2[13];
extern char crazy_gadget_miu128_cg022_label_2[13];
extern char crazy_gadget_miu256_cg004_label_2[13];
extern char crazy_gadget_miu256_cg005_label_1[13];
extern char crazy_gadget_miu256_cg006_label_1[13];
extern char crazy_gadget_miu32_cg001_label_2[12];
extern char crazy_gadget_miu64_cg009_label_7[12];
extern char crazy_gadget_miu64_cg019_label_3[12];
extern char crazy_gadget_miu64_cg021_label_4[12];
extern NJS_TEXNAME crazy_gadget_model_resources_texture_list_1_names[11];
extern NJS_TEXLIST crazy_gadget_model_resources_texture_list_1;
extern NJS_POINT3 crazy_gadget_model_resources_points_1[4];
extern Uint32 crazy_gadget_model_resources_geometry_object_1_model_vertex_arrays_2_components[4];
extern NJS_TEX crazy_gadget_model_resources_textures_1[4];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_1[10];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_1[1];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_1_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_1;
extern NJS_POINT3 crazy_gadget_model_resources_points_2[65];
extern Uint32 crazy_gadget_model_resources_geometry_object_2_model_vertex_arrays_2_components[65];
extern NJS_TEX crazy_gadget_model_resources_textures_2[82];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_2[10];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_3[2];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_4[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_5[1];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_2_1_display_list[160];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_2_2_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_2_3_display_list[32];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_2_4_display_list[96];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_2[4];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_2_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_2;
extern NJS_POINT3 crazy_gadget_model_resources_points_3[38];
extern Uint32 crazy_gadget_model_resources_geometry_object_3_model_vertex_arrays_2_components[38];
extern NJS_TEX crazy_gadget_model_resources_textures_3[40];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_6[10];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_7[2];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_8[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_9[1];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_3_1_display_list[64];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_3_2_display_list[32];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_3_3_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_3_4_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_3[4];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_3_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_3;
extern NJS_POINT3 crazy_gadget_model_resources_points_4[4];
extern Uint32 crazy_gadget_model_resources_geometry_object_4_model_vertex_arrays_2_components[4];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_4_model_vertex_arrays[3];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_10[7];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_4[1];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_4_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_4;
extern NJS_POINT3 crazy_gadget_model_resources_points_5[79];
extern Uint32 crazy_gadget_model_resources_geometry_object_5_model_vertex_arrays_2_components[79];
extern NJS_TEX crazy_gadget_model_resources_textures_4[98];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_11[10];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_12[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_13[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_14[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_15[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_16[1];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_5_1_display_list[64];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_5_2_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_5_3_display_list[160];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_5_4_display_list[64];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_5_5_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_5_6_display_list[64];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_5[6];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_5_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_5;
extern NJS_POINT3 crazy_gadget_model_resources_points_6[38];
extern Uint32 crazy_gadget_model_resources_geometry_object_6_model_vertex_arrays_2_components[38];
extern NJS_TEX crazy_gadget_model_resources_textures_5[76];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_17[10];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_18[2];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_6_1_display_list[64];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_6_2_display_list[320];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_6[2];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_6_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_6;
extern NJS_POINT3 crazy_gadget_model_resources_points_7[12];
extern Uint32 crazy_gadget_model_resources_geometry_object_7_model_vertex_arrays_2_components[12];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_7_model_vertex_arrays[3];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_19[7];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_7_1_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_7[1];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_7_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_7;
extern NJS_TEXNAME crazy_gadget_model_resources_texture_list_2_names[6];
extern NJS_TEXLIST crazy_gadget_model_resources_texture_list_2;
extern NJS_POINT3 crazy_gadget_model_resources_points_8[4];
extern Uint32 crazy_gadget_model_resources_geometry_object_8_model_vertex_arrays_2_components[4];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_8_model_vertex_arrays[3];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_20[7];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_8_1_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_8[1];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_8_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_8;
extern NJS_POINT3 crazy_gadget_model_resources_points_9[4];
extern Uint32 crazy_gadget_model_resources_geometry_object_9_model_vertex_arrays_2_components[4];
extern NJS_TEX crazy_gadget_model_resources_textures_6[4];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_9_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_21[10];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_9_1_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_9[1];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_9_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_9;
extern NJS_POINT3 crazy_gadget_model_resources_points_10[86];
extern Uint32 crazy_gadget_model_resources_geometry_object_10_model_vertex_arrays_2_components[86];
extern NJS_TEX crazy_gadget_model_resources_textures_7[134];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_10_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_22[10];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_23[2];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_24[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_25[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_26[2];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_10_1_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_10_2_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_10_3_display_list[64];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_10_4_display_list[320];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_10_5_display_list[64];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_10[5];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_10_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_10;
extern NJS_POINT3 crazy_gadget_model_resources_points_11[4];
extern Uint32 crazy_gadget_model_resources_geometry_object_11_model_vertex_arrays_2_components[4];
extern NJS_TEX crazy_gadget_model_resources_textures_8[4];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_11_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_27[10];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_11_1_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_11[1];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_11_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_11;
extern NJS_POINT3 crazy_gadget_model_resources_points_12[65];
extern Uint32 crazy_gadget_model_resources_geometry_object_12_model_vertex_arrays_2_components[65];
extern NJS_TEX crazy_gadget_model_resources_textures_9[82];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_12_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_28[10];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_29[2];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_30[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_31[1];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_12_1_display_list[160];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_12_2_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_12_3_display_list[32];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_12_4_display_list[96];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_12[4];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_12_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_12;
extern NJS_POINT3 crazy_gadget_model_resources_points_13[38];
extern Uint32 crazy_gadget_model_resources_geometry_object_13_model_vertex_arrays_2_components[38];
extern NJS_TEX crazy_gadget_model_resources_textures_10[40];
extern GJS_ARRAY crazy_gadget_model_resources_geometry_object_13_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_32[10];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_33[2];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_34[1];
extern GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_35[1];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_13_1_display_list[64];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_13_2_display_list[32];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_13_3_display_list[96];
extern Uint8 crazy_gadget_model_resources_geometry_meshes_13_4_display_list[32];
extern GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_13[4];
extern GJS_MODEL crazy_gadget_model_resources_geometry_object_13_model;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_13;

char crazy_gadget_miu128_cg004_label_4[13] __attribute__((aligned(4))) = "miu128_cg004";

char crazy_gadget_miu128_cg008_label_2[13] __attribute__((aligned(4))) = "miu128_cg008";

char crazy_gadget_miu128_cg016_label_2[13] __attribute__((aligned(4))) = "miu128_cg016";

char crazy_gadget_miu128_cg022_label_2[13] __attribute__((aligned(4))) = "miu128_cg022";

char crazy_gadget_miu256_cg004_label_2[13] __attribute__((aligned(4))) = "miu256_cg004";

char crazy_gadget_miu256_cg005_label_1[13] __attribute__((aligned(4))) = "miu256_cg005";

char crazy_gadget_miu256_cg006_label_1[13] __attribute__((aligned(4))) = "miu256_cg006";

char crazy_gadget_miu32_cg001_label_2[12] __attribute__((aligned(4))) = "miu32_cg001";

char crazy_gadget_miu64_cg009_label_7[12] __attribute__((aligned(4))) = "miu64_cg009";

char crazy_gadget_miu64_cg019_label_3[12] __attribute__((aligned(4))) = "miu64_cg019";

char crazy_gadget_miu64_cg021_label_4[12] __attribute__((aligned(4))) = "miu64_cg021";

NJS_TEXNAME crazy_gadget_model_resources_texture_list_1_names[11] = {
    { crazy_gadget_miu128_cg004_label_4, 0x0u, 0x0u },
    { crazy_gadget_miu128_cg008_label_2, 0x0u, 0x0u },
    { crazy_gadget_miu128_cg016_label_2, 0x0u, 0x0u },
    { crazy_gadget_miu128_cg022_label_2, 0x0u, 0x0u },
    { crazy_gadget_miu256_cg004_label_2, 0x0u, 0x0u },
    { crazy_gadget_miu256_cg005_label_1, 0x0u, 0x0u },
    { crazy_gadget_miu256_cg006_label_1, 0x0u, 0x0u },
    { crazy_gadget_miu32_cg001_label_2, 0x0u, 0x0u },
    { crazy_gadget_miu64_cg009_label_7, 0x0u, 0x0u },
    { crazy_gadget_miu64_cg019_label_3, 0x0u, 0x0u },
    { crazy_gadget_miu64_cg021_label_4, 0x0u, 0x0u }
};

NJS_TEXLIST crazy_gadget_model_resources_texture_list_1 = { crazy_gadget_model_resources_texture_list_1_names, 11 };

NJS_POINT3 crazy_gadget_model_resources_points_1[4] = {
ASSET_crazy_gadget_model_resources_points_1
};

Uint32 crazy_gadget_model_resources_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_model_resources_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_1[4] = {
ASSET_crazy_gadget_model_resources_textures_1
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_1_model_vertex_arrays.inc"
    { geometry_object_1_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_1) },
    { geometry_object_1_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_1_model_vertex_arrays_2_components) },
    { geometry_object_1_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_1) },
    { geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_1[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_1
};

Uint8 crazy_gadget_model_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_1_1_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_1[1] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_1.inc"
    { gadget_model_resources_geometry_meshes_1_fields_0(crazy_gadget_model_resources_geometry_materials_1, crazy_gadget_model_resources_geometry_meshes_1_1_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_1_model = {
#include "assets/stg22D/model_resources_geometry_object_1_model.inc"
    model_resources_geometry_object_1_model_fields_0(crazy_gadget_model_resources_geometry_object_1_model_vertex_arrays, NULL, crazy_gadget_model_resources_geometry_meshes_1, NULL)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_1 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_1.inc"
    gadget_model_resources_geometry_object_1_fields_0(&crazy_gadget_model_resources_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_model_resources_points_2[65] = {
ASSET_crazy_gadget_model_resources_points_2
};

Uint32 crazy_gadget_model_resources_geometry_object_2_model_vertex_arrays_2_components[65] = {
ASSET_crazy_gadget_model_resources_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_2[82] = {
ASSET_crazy_gadget_model_resources_textures_2
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_2_model_vertex_arrays.inc"
    { geometry_object_2_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_2) },
    { geometry_object_2_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_2_model_vertex_arrays_2_components) },
    { geometry_object_2_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_2) },
    { geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_2[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_2
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_3[2] = {
ASSET_crazy_gadget_model_resources_geometry_materials_3
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_4[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_4
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_5[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_5
};

Uint8 crazy_gadget_model_resources_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_2_1_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_2_2_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_2_3_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_2_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_2_4_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_2[4] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_2.inc"
    { gadget_model_resources_geometry_meshes_2_fields_0(crazy_gadget_model_resources_geometry_materials_2, crazy_gadget_model_resources_geometry_meshes_2_1_display_list) },
    { gadget_model_resources_geometry_meshes_2_fields_1(crazy_gadget_model_resources_geometry_materials_3, crazy_gadget_model_resources_geometry_meshes_2_2_display_list) },
    { gadget_model_resources_geometry_meshes_2_fields_2(crazy_gadget_model_resources_geometry_materials_4, crazy_gadget_model_resources_geometry_meshes_2_3_display_list) },
    { gadget_model_resources_geometry_meshes_2_fields_3(crazy_gadget_model_resources_geometry_materials_5, crazy_gadget_model_resources_geometry_meshes_2_4_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_2_model = {
#include "assets/stg22D/model_resources_geometry_object_2_model.inc"
    model_resources_geometry_object_2_model_fields_0(crazy_gadget_model_resources_geometry_object_2_model_vertex_arrays, NULL, crazy_gadget_model_resources_geometry_meshes_2, NULL)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_2 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_2.inc"
    gadget_model_resources_geometry_object_2_fields_0(&crazy_gadget_model_resources_geometry_object_2_model, NULL, &crazy_gadget_model_resources_geometry_object_1)
};

NJS_POINT3 crazy_gadget_model_resources_points_3[38] = {
ASSET_crazy_gadget_model_resources_points_3
};

Uint32 crazy_gadget_model_resources_geometry_object_3_model_vertex_arrays_2_components[38] = {
ASSET_crazy_gadget_model_resources_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_3[40] = {
ASSET_crazy_gadget_model_resources_textures_3
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_3_model_vertex_arrays.inc"
    { geometry_object_3_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_3) },
    { geometry_object_3_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_3_model_vertex_arrays_2_components) },
    { geometry_object_3_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_3) },
    { geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_6[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_6
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_7[2] = {
ASSET_crazy_gadget_model_resources_geometry_materials_7
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_8[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_8
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_9[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_9
};

Uint8 crazy_gadget_model_resources_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_3_1_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_3_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_3_2_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_3_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_3_3_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_3_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_3_4_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_3[4] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_3.inc"
    { gadget_model_resources_geometry_meshes_3_fields_0(crazy_gadget_model_resources_geometry_materials_6, crazy_gadget_model_resources_geometry_meshes_3_1_display_list) },
    { gadget_model_resources_geometry_meshes_3_fields_1(crazy_gadget_model_resources_geometry_materials_7, crazy_gadget_model_resources_geometry_meshes_3_2_display_list) },
    { gadget_model_resources_geometry_meshes_3_fields_2(crazy_gadget_model_resources_geometry_materials_8, crazy_gadget_model_resources_geometry_meshes_3_3_display_list) },
    { gadget_model_resources_geometry_meshes_3_fields_3(crazy_gadget_model_resources_geometry_materials_9, crazy_gadget_model_resources_geometry_meshes_3_4_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_3_model = {
#include "assets/stg22D/model_resources_geometry_object_3_model.inc"
    model_resources_geometry_object_3_model_fields_0(crazy_gadget_model_resources_geometry_object_3_model_vertex_arrays, NULL, crazy_gadget_model_resources_geometry_meshes_3, NULL)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_3 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_3.inc"
    gadget_model_resources_geometry_object_3_fields_0(&crazy_gadget_model_resources_geometry_object_3_model, NULL, &crazy_gadget_model_resources_geometry_object_2)
};

NJS_POINT3 crazy_gadget_model_resources_points_4[4] = {
ASSET_crazy_gadget_model_resources_points_4
};

Uint32 crazy_gadget_model_resources_geometry_object_4_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_model_resources_geometry_object_4_model_vertex_arrays_2_components
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_4_model_vertex_arrays[3] = {
#include "assets/stg22D/geometry_object_4_model_vertex_arrays.inc"
    { geometry_object_4_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_4) },
    { geometry_object_4_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_4_model_vertex_arrays_2_components) },
    { geometry_object_4_model_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_10[7] = {
ASSET_crazy_gadget_model_resources_geometry_materials_10
};

Uint8 crazy_gadget_model_resources_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_4_1_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_4[1] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_4.inc"
    { gadget_model_resources_geometry_meshes_4_fields_0(crazy_gadget_model_resources_geometry_materials_10, crazy_gadget_model_resources_geometry_meshes_4_1_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_4_model = {
#include "assets/stg22D/model_resources_geometry_object_4_model.inc"
    model_resources_geometry_object_4_model_fields_0(crazy_gadget_model_resources_geometry_object_4_model_vertex_arrays, NULL, NULL, crazy_gadget_model_resources_geometry_meshes_4)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_4 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_4.inc"
    gadget_model_resources_geometry_object_4_fields_0(&crazy_gadget_model_resources_geometry_object_4_model, NULL, &crazy_gadget_model_resources_geometry_object_3)
};

NJS_POINT3 crazy_gadget_model_resources_points_5[79] = {
ASSET_crazy_gadget_model_resources_points_5
};

Uint32 crazy_gadget_model_resources_geometry_object_5_model_vertex_arrays_2_components[79] = {
ASSET_crazy_gadget_model_resources_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_4[98] = {
ASSET_crazy_gadget_model_resources_textures_4
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_5_model_vertex_arrays.inc"
    { geometry_object_5_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_5) },
    { geometry_object_5_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_5_model_vertex_arrays_2_components) },
    { geometry_object_5_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_4) },
    { geometry_object_5_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_11[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_11
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_12[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_12
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_13[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_13
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_14[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_14
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_15[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_15
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_16[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_16
};

Uint8 crazy_gadget_model_resources_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_5_1_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_5_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_5_2_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_5_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_5_3_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_5_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_5_4_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_5_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_5_5_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_5_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_5_6_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_5[6] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_5.inc"
    { gadget_model_resources_geometry_meshes_5_fields_0(crazy_gadget_model_resources_geometry_materials_11, crazy_gadget_model_resources_geometry_meshes_5_1_display_list) },
    { gadget_model_resources_geometry_meshes_5_fields_1(crazy_gadget_model_resources_geometry_materials_12, crazy_gadget_model_resources_geometry_meshes_5_2_display_list) },
    { gadget_model_resources_geometry_meshes_5_fields_2(crazy_gadget_model_resources_geometry_materials_13, crazy_gadget_model_resources_geometry_meshes_5_3_display_list) },
    { gadget_model_resources_geometry_meshes_5_fields_3(crazy_gadget_model_resources_geometry_materials_14, crazy_gadget_model_resources_geometry_meshes_5_4_display_list) },
    { gadget_model_resources_geometry_meshes_5_fields_4(crazy_gadget_model_resources_geometry_materials_15, crazy_gadget_model_resources_geometry_meshes_5_5_display_list) },
    { gadget_model_resources_geometry_meshes_5_fields_5(crazy_gadget_model_resources_geometry_materials_16, crazy_gadget_model_resources_geometry_meshes_5_6_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_5_model = {
#include "assets/stg22D/model_resources_geometry_object_5_model.inc"
    model_resources_geometry_object_5_model_fields_0(crazy_gadget_model_resources_geometry_object_5_model_vertex_arrays, NULL, crazy_gadget_model_resources_geometry_meshes_5, NULL)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_5 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_5.inc"
    gadget_model_resources_geometry_object_5_fields_0(&crazy_gadget_model_resources_geometry_object_5_model, NULL, &crazy_gadget_model_resources_geometry_object_4)
};

NJS_POINT3 crazy_gadget_model_resources_points_6[38] = {
ASSET_crazy_gadget_model_resources_points_6
};

Uint32 crazy_gadget_model_resources_geometry_object_6_model_vertex_arrays_2_components[38] = {
ASSET_crazy_gadget_model_resources_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_5[76] = {
ASSET_crazy_gadget_model_resources_textures_5
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_6_model_vertex_arrays.inc"
    { geometry_object_6_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_6) },
    { geometry_object_6_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_6_model_vertex_arrays_2_components) },
    { geometry_object_6_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_5) },
    { geometry_object_6_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_17[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_17
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_18[2] = {
ASSET_crazy_gadget_model_resources_geometry_materials_18
};

Uint8 crazy_gadget_model_resources_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_6_1_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_6_2_display_list[320] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_6_2_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_6[2] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_6.inc"
    { gadget_model_resources_geometry_meshes_6_fields_0(crazy_gadget_model_resources_geometry_materials_17, crazy_gadget_model_resources_geometry_meshes_6_1_display_list) },
    { gadget_model_resources_geometry_meshes_6_fields_1(crazy_gadget_model_resources_geometry_materials_18, crazy_gadget_model_resources_geometry_meshes_6_2_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_6_model = {
#include "assets/stg22D/model_resources_geometry_object_6_model.inc"
    model_resources_geometry_object_6_model_fields_0(crazy_gadget_model_resources_geometry_object_6_model_vertex_arrays, NULL, crazy_gadget_model_resources_geometry_meshes_6, NULL)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_6 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_6.inc"
    gadget_model_resources_geometry_object_6_fields_0(&crazy_gadget_model_resources_geometry_object_6_model, NULL, &crazy_gadget_model_resources_geometry_object_5)
};

NJS_POINT3 crazy_gadget_model_resources_points_7[12] = {
ASSET_crazy_gadget_model_resources_points_7
};

Uint32 crazy_gadget_model_resources_geometry_object_7_model_vertex_arrays_2_components[12] = {
ASSET_crazy_gadget_model_resources_geometry_object_7_model_vertex_arrays_2_components
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_7_model_vertex_arrays[3] = {
#include "assets/stg22D/geometry_object_7_model_vertex_arrays.inc"
    { geometry_object_7_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_7) },
    { geometry_object_7_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_7_model_vertex_arrays_2_components) },
    { geometry_object_7_model_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_19[7] = {
ASSET_crazy_gadget_model_resources_geometry_materials_19
};

Uint8 crazy_gadget_model_resources_geometry_meshes_7_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_7_1_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_7[1] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_7.inc"
    { gadget_model_resources_geometry_meshes_7_fields_0(crazy_gadget_model_resources_geometry_materials_19, crazy_gadget_model_resources_geometry_meshes_7_1_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_7_model = {
#include "assets/stg22D/model_resources_geometry_object_7_model.inc"
    model_resources_geometry_object_7_model_fields_0(crazy_gadget_model_resources_geometry_object_7_model_vertex_arrays, NULL, NULL, crazy_gadget_model_resources_geometry_meshes_7)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_7 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_7.inc"
    gadget_model_resources_geometry_object_7_fields_0(&crazy_gadget_model_resources_geometry_object_7_model, NULL, &crazy_gadget_model_resources_geometry_object_6)
};

NJS_TEXNAME crazy_gadget_model_resources_texture_list_2_names[6] = {
    { crazy_gadget_miu256_cg004_label_2, 0x0u, 0x0u },
    { crazy_gadget_miu256_cg005_label_1, 0x0u, 0x0u },
    { crazy_gadget_miu256_cg006_label_1, 0x0u, 0x0u },
    { crazy_gadget_miu32_cg001_label_2, 0x0u, 0x0u },
    { crazy_gadget_miu64_cg009_label_7, 0x0u, 0x0u },
    { crazy_gadget_miu64_cg019_label_3, 0x0u, 0x0u }
};

NJS_TEXLIST crazy_gadget_model_resources_texture_list_2 = { crazy_gadget_model_resources_texture_list_2_names, 6 };

NJS_POINT3 crazy_gadget_model_resources_points_8[4] = {
ASSET_crazy_gadget_model_resources_points_8
};

Uint32 crazy_gadget_model_resources_geometry_object_8_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_model_resources_geometry_object_8_model_vertex_arrays_2_components
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_8_model_vertex_arrays[3] = {
#include "assets/stg22D/geometry_object_8_model_vertex_arrays.inc"
    { geometry_object_8_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_8) },
    { geometry_object_8_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_8_model_vertex_arrays_2_components) },
    { geometry_object_8_model_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_20[7] = {
ASSET_crazy_gadget_model_resources_geometry_materials_20
};

Uint8 crazy_gadget_model_resources_geometry_meshes_8_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_8_1_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_8[1] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_8.inc"
    { gadget_model_resources_geometry_meshes_8_fields_0(crazy_gadget_model_resources_geometry_materials_20, crazy_gadget_model_resources_geometry_meshes_8_1_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_8_model = {
#include "assets/stg22D/model_resources_geometry_object_8_model.inc"
    model_resources_geometry_object_8_model_fields_0(crazy_gadget_model_resources_geometry_object_8_model_vertex_arrays, NULL, NULL, crazy_gadget_model_resources_geometry_meshes_8)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_8 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_8.inc"
    gadget_model_resources_geometry_object_8_fields_0(&crazy_gadget_model_resources_geometry_object_8_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_model_resources_points_9[4] = {
ASSET_crazy_gadget_model_resources_points_9
};

Uint32 crazy_gadget_model_resources_geometry_object_9_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_model_resources_geometry_object_9_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_6[4] = {
ASSET_crazy_gadget_model_resources_textures_6
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_9_model_vertex_arrays.inc"
    { geometry_object_9_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_9) },
    { geometry_object_9_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_9_model_vertex_arrays_2_components) },
    { geometry_object_9_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_6) },
    { geometry_object_9_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_21[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_21
};

Uint8 crazy_gadget_model_resources_geometry_meshes_9_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_9_1_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_9[1] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_9.inc"
    { gadget_model_resources_geometry_meshes_9_fields_0(crazy_gadget_model_resources_geometry_materials_21, crazy_gadget_model_resources_geometry_meshes_9_1_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_9_model = {
#include "assets/stg22D/model_resources_geometry_object_9_model.inc"
    model_resources_geometry_object_9_model_fields_0(crazy_gadget_model_resources_geometry_object_9_model_vertex_arrays, NULL, crazy_gadget_model_resources_geometry_meshes_9, NULL)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_9 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_9.inc"
    gadget_model_resources_geometry_object_9_fields_0(&crazy_gadget_model_resources_geometry_object_9_model, NULL, &crazy_gadget_model_resources_geometry_object_8)
};

NJS_POINT3 crazy_gadget_model_resources_points_10[86] = {
ASSET_crazy_gadget_model_resources_points_10
};

Uint32 crazy_gadget_model_resources_geometry_object_10_model_vertex_arrays_2_components[86] = {
ASSET_crazy_gadget_model_resources_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_7[134] = {
ASSET_crazy_gadget_model_resources_textures_7
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_10_model_vertex_arrays.inc"
    { geometry_object_10_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_10) },
    { geometry_object_10_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_10_model_vertex_arrays_2_components) },
    { geometry_object_10_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_7) },
    { geometry_object_10_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_22[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_22
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_23[2] = {
ASSET_crazy_gadget_model_resources_geometry_materials_23
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_24[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_24
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_25[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_25
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_26[2] = {
ASSET_crazy_gadget_model_resources_geometry_materials_26
};

Uint8 crazy_gadget_model_resources_geometry_meshes_10_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_10_1_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_10_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_10_2_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_10_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_10_3_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_10_4_display_list[320] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_10_4_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_10_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_10_5_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_10[5] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_10.inc"
    { gadget_model_resources_geometry_meshes_10_fields_0(crazy_gadget_model_resources_geometry_materials_22, crazy_gadget_model_resources_geometry_meshes_10_1_display_list) },
    { gadget_model_resources_geometry_meshes_10_fields_1(crazy_gadget_model_resources_geometry_materials_23, crazy_gadget_model_resources_geometry_meshes_10_2_display_list) },
    { gadget_model_resources_geometry_meshes_10_fields_2(crazy_gadget_model_resources_geometry_materials_24, crazy_gadget_model_resources_geometry_meshes_10_3_display_list) },
    { gadget_model_resources_geometry_meshes_10_fields_3(crazy_gadget_model_resources_geometry_materials_25, crazy_gadget_model_resources_geometry_meshes_10_4_display_list) },
    { gadget_model_resources_geometry_meshes_10_fields_4(crazy_gadget_model_resources_geometry_materials_26, crazy_gadget_model_resources_geometry_meshes_10_5_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_10_model = {
#include "assets/stg22D/model_resources_geometry_object_10_model.inc"
    model_resources_geometry_object_10_model_fields_0(crazy_gadget_model_resources_geometry_object_10_model_vertex_arrays, NULL, crazy_gadget_model_resources_geometry_meshes_10, NULL)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_10 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_10.inc"
    gadget_model_resources_geometry_object_10_fields_0(&crazy_gadget_model_resources_geometry_object_10_model, &crazy_gadget_model_resources_geometry_object_9, NULL)
};

NJS_POINT3 crazy_gadget_model_resources_points_11[4] = {
ASSET_crazy_gadget_model_resources_points_11
};

Uint32 crazy_gadget_model_resources_geometry_object_11_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_model_resources_geometry_object_11_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_8[4] = {
ASSET_crazy_gadget_model_resources_textures_8
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_11_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_11_model_vertex_arrays.inc"
    { geometry_object_11_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_11) },
    { geometry_object_11_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_11_model_vertex_arrays_2_components) },
    { geometry_object_11_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_8) },
    { geometry_object_11_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_27[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_27
};

Uint8 crazy_gadget_model_resources_geometry_meshes_11_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_11_1_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_11[1] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_11.inc"
    { gadget_model_resources_geometry_meshes_11_fields_0(crazy_gadget_model_resources_geometry_materials_27, crazy_gadget_model_resources_geometry_meshes_11_1_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_11_model = {
#include "assets/stg22D/model_resources_geometry_object_11_model.inc"
    model_resources_geometry_object_11_model_fields_0(crazy_gadget_model_resources_geometry_object_11_model_vertex_arrays, NULL, NULL, crazy_gadget_model_resources_geometry_meshes_11)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_11 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_11.inc"
    gadget_model_resources_geometry_object_11_fields_0(&crazy_gadget_model_resources_geometry_object_11_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_model_resources_points_12[65] = {
ASSET_crazy_gadget_model_resources_points_12
};

Uint32 crazy_gadget_model_resources_geometry_object_12_model_vertex_arrays_2_components[65] = {
ASSET_crazy_gadget_model_resources_geometry_object_12_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_9[82] = {
ASSET_crazy_gadget_model_resources_textures_9
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_12_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_12_model_vertex_arrays.inc"
    { geometry_object_12_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_12) },
    { geometry_object_12_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_12_model_vertex_arrays_2_components) },
    { geometry_object_12_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_9) },
    { geometry_object_12_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_28[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_28
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_29[2] = {
ASSET_crazy_gadget_model_resources_geometry_materials_29
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_30[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_30
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_31[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_31
};

Uint8 crazy_gadget_model_resources_geometry_meshes_12_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_12_1_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_12_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_12_2_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_12_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_12_3_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_12_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_12_4_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_12[4] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_12.inc"
    { gadget_model_resources_geometry_meshes_12_fields_0(crazy_gadget_model_resources_geometry_materials_28, crazy_gadget_model_resources_geometry_meshes_12_1_display_list) },
    { gadget_model_resources_geometry_meshes_12_fields_1(crazy_gadget_model_resources_geometry_materials_29, crazy_gadget_model_resources_geometry_meshes_12_2_display_list) },
    { gadget_model_resources_geometry_meshes_12_fields_2(crazy_gadget_model_resources_geometry_materials_30, crazy_gadget_model_resources_geometry_meshes_12_3_display_list) },
    { gadget_model_resources_geometry_meshes_12_fields_3(crazy_gadget_model_resources_geometry_materials_31, crazy_gadget_model_resources_geometry_meshes_12_4_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_12_model = {
#include "assets/stg22D/model_resources_geometry_object_12_model.inc"
    model_resources_geometry_object_12_model_fields_0(crazy_gadget_model_resources_geometry_object_12_model_vertex_arrays, NULL, NULL, crazy_gadget_model_resources_geometry_meshes_12)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_12 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_12.inc"
    gadget_model_resources_geometry_object_12_fields_0(&crazy_gadget_model_resources_geometry_object_12_model, NULL, &crazy_gadget_model_resources_geometry_object_11)
};

NJS_POINT3 crazy_gadget_model_resources_points_13[38] = {
ASSET_crazy_gadget_model_resources_points_13
};

Uint32 crazy_gadget_model_resources_geometry_object_13_model_vertex_arrays_2_components[38] = {
ASSET_crazy_gadget_model_resources_geometry_object_13_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_model_resources_textures_10[40] = {
ASSET_crazy_gadget_model_resources_textures_10
};

GJS_ARRAY crazy_gadget_model_resources_geometry_object_13_model_vertex_arrays[4] = {
#include "assets/stg22D/geometry_object_13_model_vertex_arrays.inc"
    { geometry_object_13_model_vertex_arrays_fields_0(crazy_gadget_model_resources_points_13) },
    { geometry_object_13_model_vertex_arrays_fields_1(crazy_gadget_model_resources_geometry_object_13_model_vertex_arrays_2_components) },
    { geometry_object_13_model_vertex_arrays_fields_2(crazy_gadget_model_resources_textures_10) },
    { geometry_object_13_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_32[10] = {
ASSET_crazy_gadget_model_resources_geometry_materials_32
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_33[2] = {
ASSET_crazy_gadget_model_resources_geometry_materials_33
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_34[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_34
};

GJS_MATERIAL crazy_gadget_model_resources_geometry_materials_35[1] = {
ASSET_crazy_gadget_model_resources_geometry_materials_35
};

Uint8 crazy_gadget_model_resources_geometry_meshes_13_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_13_1_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_13_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_13_2_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_13_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_13_3_display_list
};

Uint8 crazy_gadget_model_resources_geometry_meshes_13_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_model_resources_geometry_meshes_13_4_display_list
};

GJS_MESHSET crazy_gadget_model_resources_geometry_meshes_13[4] = {
#include "assets/stg22D/gadget_model_resources_geometry_meshes_13.inc"
    { gadget_model_resources_geometry_meshes_13_fields_0(crazy_gadget_model_resources_geometry_materials_32, crazy_gadget_model_resources_geometry_meshes_13_1_display_list) },
    { gadget_model_resources_geometry_meshes_13_fields_1(crazy_gadget_model_resources_geometry_materials_33, crazy_gadget_model_resources_geometry_meshes_13_2_display_list) },
    { gadget_model_resources_geometry_meshes_13_fields_2(crazy_gadget_model_resources_geometry_materials_34, crazy_gadget_model_resources_geometry_meshes_13_3_display_list) },
    { gadget_model_resources_geometry_meshes_13_fields_3(crazy_gadget_model_resources_geometry_materials_35, crazy_gadget_model_resources_geometry_meshes_13_4_display_list) },
};

GJS_MODEL crazy_gadget_model_resources_geometry_object_13_model = {
#include "assets/stg22D/model_resources_geometry_object_13_model.inc"
    model_resources_geometry_object_13_model_fields_0(crazy_gadget_model_resources_geometry_object_13_model_vertex_arrays, NULL, NULL, crazy_gadget_model_resources_geometry_meshes_13)
};

GJS_OBJECT crazy_gadget_model_resources_geometry_object_13 = {
#include "assets/stg22D/gadget_model_resources_geometry_object_13.inc"
    gadget_model_resources_geometry_object_13_fields_0(&crazy_gadget_model_resources_geometry_object_13_model, NULL, &crazy_gadget_model_resources_geometry_object_12)
};

extern NJS_TEXLIST crazy_gadget_model_resources_texture_list_1;
extern NJS_TEXLIST crazy_gadget_model_resources_texture_list_2;

NJS_TEXLIST *crazy_gadget_model_resources_texture_lists[3] = {
    &crazy_gadget_model_resources_texture_list_1, &crazy_gadget_model_resources_texture_list_2, NULL,
};

f32 crazy_gadget_panel_open_increment = 0.015f;
f32 crazy_gadget_panel_reveal_increment = 0.05f;
#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO crazy_gadget_sliding_panel_collision_shapes[3] = {
    { 0, 5, 119, 0, 0x00008000u, { 20.0f, 30.0f, 0.0f }, 60.0f, 30.0f, 18.0f, 0.0f, 0, 0, 0 },
    { 0, 5, 119, 0, 0x00000000u, { -55.0f, 30.0f, 0.0f }, 25.0f, 30.0f, 18.0f, 0.0f, 0, 0, 0 },
    { 0, 5, 119, 0, 0x00000000u, { -30.0f, -5.5f, 0.0f }, 100.0f, 5.0f, 20.0f, 0.0f, 0, 0, 0 },
};

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

NJS_VECTOR crazy_gadget_sliding_panel_vectors_1 = {
ASSET_crazy_gadget_sliding_panel_vectors_1
};
NJS_VECTOR crazy_gadget_sliding_panel_vectors_2 = {
ASSET_crazy_gadget_sliding_panel_vectors_2
};


#define PANEL_GRAVITY_STAGE

/* Eternal Engine uses the default SET bindings. The other stages supply their own models. */

#include <samt/core.h>
#include <common/placement_target_registry.h>
#include <common/switch_control_registry.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern s32 CurrentCameraNumber;
extern NJS_TEXLIST crazy_gadget_model_resources_texture_list_1;
extern NJS_TEXLIST crazy_gadget_model_resources_texture_list_2;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_3;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_13;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_2;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_12;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_10;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_8;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_9;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_6;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_4;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_7;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_1;
extern GJS_OBJECT crazy_gadget_model_resources_geometry_object_5;

f32 CapturePeriodicScalar(u32 period, s32 halfPeriod, s32 pulseLength);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

typedef struct SlidingPanelWork {
    f32 face;
    f32 inner;
    f32 open;
    f32 reveal;
    f32 displacement[3];
    f32 speed[3];
} SlidingPanelWork;

size_assert(SlidingPanelWork, 0x28);

#define PANEL_WORK(tp) ((SlidingPanelWork *)(tp)->mwp)

#define PANEL_PLACEMENT_MODE(work) ((int)(u8)(work)->ang.z % 4)

extern CCL_INFO crazy_gadget_sliding_panel_collision_shapes[3];
extern f32 crazy_gadget_panel_open_increment;
extern f32 crazy_gadget_panel_reveal_increment;
extern NJS_VECTOR crazy_gadget_sliding_panel_vectors_1;
extern NJS_VECTOR crazy_gadget_sliding_panel_vectors_2;
extern s32 CheckRangeOut(task *tp);
extern f32 fabsf(f32);

extern s32 EnemyIsGroupEmpty(u8 group);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *point, f32 radius);
void SlidingPanelExec(task *tp);
void SlidingPanelDisp(task *tp);
void SlidingPanelDestroy(task *tp);


void SlidingPanelInitialize(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    NJS_POINT3 extent;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->mwp = syCalloc(1, sizeof(SlidingPanelWork));
    if (!tp->mwp) {
        return;
    }
    tp->disp = SlidingPanelDisp;
    tp->exec = SlidingPanelExec;
    tp->dest = SlidingPanelDestroy;
    CCL_Init(tp, crazy_gadget_sliding_panel_collision_shapes, 3, CID_OBJECT);

    if (work->cwp) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, work->ang.y);
        for (i = 0; i < 3; i++) {
            njCalcPoint(NULL, &crazy_gadget_sliding_panel_collision_shapes[i].center, &work->cwp->info[i].center);
        }
        for (i = 0; i < 3; i++) {
            extent.x = crazy_gadget_sliding_panel_collision_shapes[i].a;
            extent.y = crazy_gadget_sliding_panel_collision_shapes[i].b;
            extent.z = crazy_gadget_sliding_panel_collision_shapes[i].c;
            njCalcPoint(NULL, &extent, &extent);
            work->cwp->info[i].a = fabsf(extent.x);
            work->cwp->info[i].b = fabsf(extent.y);
            work->cwp->info[i].c = fabsf(extent.z);
        }
        njPopMatrixEx();
    }
    work->mode = 0;
}

void SlidingPanelDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp->mwp = NULL;
}

int SlidingPanelTriggered(task *tp)
{
    taskwk *work = tp->twp;

    switch (PANEL_PLACEMENT_MODE(work)) {
    case 0:
        return GetStageSwitchState((u8)work->ang.x);
    case 1:
        return EnemyIsGroupEmpty((u8)work->ang.x);
    case 2:
        return PlacementTargetRegistryCount((u8)work->ang.x) == 0;
    case 3: {
        int result = 0;
        NJS_POINT3 point;

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        if (playertwp[0]) {
            njCalcPoint(NULL, &playertwp[0]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        if (playertwp[1]) {
            njCalcPoint(NULL, &playertwp[1]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        njPopMatrixEx();
        return result;
    }
    }
    return 1;
}

void SlidingPanelExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (SlidingPanelTriggered(tp)) {
            if (work->mode == 0
                && (PANEL_PLACEMENT_MODE(work) != 1
                    || EitherPlayerWithinSphere(&work->pos, 100.0f + work->scl.x))
            ) {
                work->mode = 1;
                SE_Call(6, NULL, 0, 0);
            }
        } else if (PANEL_PLACEMENT_MODE(work) == 3) {
            if (work->mode == 4) {
                work->mode = 5;
            }
        } else {
            work->mode = 0;
        }

        switch (work->mode) {
        case 0:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->open = 0.0f;
            PANEL_WORK(tp)->reveal = 0.0f;
            break;
        case 1:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            work->wtimer++;
            if (work->wtimer > 15) {
                work->mode = 2;
                work->wtimer = 0;
            }
            break;
        case 2:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal += crazy_gadget_panel_reveal_increment;
            if (PANEL_WORK(tp)->reveal > 1.0f) {
                PANEL_WORK(tp)->reveal = 1.0f;
                work->mode = 3;
            }
            break;
        case 3:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->open += crazy_gadget_panel_open_increment;
            if (PANEL_WORK(tp)->open > 1.0f) {
                PANEL_WORK(tp)->open = 1.0f;
                work->mode = 4;
                SE_Call(7, NULL, 0, 0);
                PANEL_WORK(tp)->speed[0] = crazy_gadget_sliding_panel_vectors_1.x;
                PANEL_WORK(tp)->speed[1] = crazy_gadget_sliding_panel_vectors_1.y;
                PANEL_WORK(tp)->speed[2] = crazy_gadget_sliding_panel_vectors_1.z;
            }
            break;
        case 4: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->face = 0.0f;
            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                stiffness = 0.2f + 0.02f * (f32)i;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] < 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * fabsf(PANEL_WORK(tp)->speed[i]);
                }
            }
            break;
        }
        case 5:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal -= crazy_gadget_panel_reveal_increment;
            if (PANEL_WORK(tp)->reveal <= 0.0f) {
                PANEL_WORK(tp)->reveal = 0.0f;
                PANEL_WORK(tp)->open -= crazy_gadget_panel_open_increment;
                if (PANEL_WORK(tp)->open < 0.0f) {
                    PANEL_WORK(tp)->open = 0.0f;
                    work->mode = 6;
                    work->wtimer = 0;
                    PANEL_WORK(tp)->speed[0] = crazy_gadget_sliding_panel_vectors_2.x;
                    PANEL_WORK(tp)->speed[1] = crazy_gadget_sliding_panel_vectors_2.y;
                    PANEL_WORK(tp)->speed[2] = crazy_gadget_sliding_panel_vectors_2.z;
                }
            }
            break;
        case 6: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->face = 1.0f;

            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                stiffness = 0.2f + 0.02f * (f32)i;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] > 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * (-fabsf(PANEL_WORK(tp)->speed[i]));
                }
            }
            work->wtimer++;
            if (work->wtimer > 20) {
                work->mode = 0;
            }
            break;
        }
        }
        if (work->cwp) {
            s32 i;
            CCL_INFO collision[3];
            NJS_VECTOR extent;
            f32 rightCenter;
            f32 rightTravel;
            f32 leftCenter;
            f32 leftTravel;

            collision[0] = crazy_gadget_sliding_panel_collision_shapes[0];
            collision[1] = crazy_gadget_sliding_panel_collision_shapes[1];
            collision[2] = crazy_gadget_sliding_panel_collision_shapes[2];
            rightCenter = crazy_gadget_sliding_panel_collision_shapes[0].center.x;
            rightTravel = 95.0f * PANEL_WORK(tp)->open;
            collision[0].center.x = rightCenter + rightTravel;
            leftCenter = crazy_gadget_sliding_panel_collision_shapes[1].center.x;
            leftTravel = 30.5f * PANEL_WORK(tp)->open;
            collision[1].center.x = leftCenter - leftTravel;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, work->ang.y);
            for (i = 0; i < 3; i++) {
                njCalcPoint(NULL, &collision[i].center, &work->cwp->info[i].center);
            }
            for (i = 0; i < 3; i++) {
                extent.x = crazy_gadget_sliding_panel_collision_shapes[i].a;
                extent.y = crazy_gadget_sliding_panel_collision_shapes[i].b;
                extent.z = crazy_gadget_sliding_panel_collision_shapes[i].c;
                njCalcPoint(NULL, &extent, &extent);
                work->cwp->info[i].a = fabsf(extent.x);
                work->cwp->info[i].b = fabsf(extent.y);
                work->cwp->info[i].c = fabsf(extent.z);
            }
            njPopMatrixEx();
            CCL_CalcRange(tp);
            CCL_Entry(tp);
        }
    }
}

void SlidingPanelDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 playerPoint;
    NJS_POINT3 objectPoint;
    f32 leftTravel;
    f32 leftOffset;
    f32 rightOffset;
    NJS_VECTOR direction;
    u32 faceColor;
    u32 innerColor;
    u32 panelColor;
    f32 right;
    f32 left;
    f32 outer;

    /* Compare the camera-space depths before drawing the translucent panels. */
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &playerPoint);
    njCalcPoint(NULL, &work->pos, &objectPoint);
    playerPoint.z = -playerPoint.z;
    objectPoint.z = -objectPoint.z;
    if (playerPoint.z > objectPoint.z && !sa2GameState.demoMode) {
        u32 translucentColor = 0x70FFFFFF;
        njSetTexture(&crazy_gadget_model_resources_texture_list_1);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        leftTravel = 30.5f * (-PANEL_WORK(tp)->open);
        leftOffset = leftTravel + PANEL_WORK(tp)->displacement[0];
        rightOffset = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
        njTranslate(NULL, crazy_gadget_model_resources_geometry_object_3.pos.x + leftOffset, crazy_gadget_model_resources_geometry_object_3.pos.y, crazy_gadget_model_resources_geometry_object_3.pos.z);
        late_DrawModelColor(crazy_gadget_model_resources_geometry_object_13.model, translucentColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, crazy_gadget_model_resources_geometry_object_2.pos.x + rightOffset, crazy_gadget_model_resources_geometry_object_2.pos.y, crazy_gadget_model_resources_geometry_object_2.pos.z);
        late_DrawModelColor(crazy_gadget_model_resources_geometry_object_12.model, translucentColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njPopMatrix(2);
        return;
    }

    faceColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, PANEL_WORK(tp)->face * CapturePeriodicScalar(38, 20, 6));
    innerColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, PANEL_WORK(tp)->inner * CapturePeriodicScalar(14, 10, 3));
    panelColor = !work->mode ? InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, CapturePeriodicScalar(30, 15, 5)) : 0xFFFFFFFF;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    left = 30.5f * (-PANEL_WORK(tp)->open) + PANEL_WORK(tp)->displacement[0];
    right = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
    outer = 55.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[2];
    direction.x = 0.0f;
    direction.z = 1.0f;
    direction.y = 0.0f;
    njCalcVector(NULL, &direction, &direction);

    if (!work->mode && objectPoint.z > 100.0f && direction.z < 0.0f) {
        njSetTexture(&crazy_gadget_model_resources_texture_list_2);
        late_DrawModel(crazy_gadget_model_resources_geometry_object_10.model);
        njDisableFog();
        gjSetFog();
        if (PANEL_PLACEMENT_MODE(work) != 3) {
            njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (crazy_gadget_model_resources_geometry_object_8.pos.x + right),
                        crazy_gadget_model_resources_geometry_object_8.pos.y, crazy_gadget_model_resources_geometry_object_8.pos.z);
            late_DrawModelColor(crazy_gadget_model_resources_geometry_object_8.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, crazy_gadget_model_resources_geometry_object_9.pos.x + right, crazy_gadget_model_resources_geometry_object_9.pos.y, crazy_gadget_model_resources_geometry_object_9.pos.z);
        late_DrawModelColor(crazy_gadget_model_resources_geometry_object_9.model, panelColor);
        njEnableFog();
        gjSetFog();
    } else {
        njSetTexture(&crazy_gadget_model_resources_texture_list_1);
        njTranslate(NULL, crazy_gadget_model_resources_geometry_object_3.pos.x + left, crazy_gadget_model_resources_geometry_object_3.pos.y, crazy_gadget_model_resources_geometry_object_3.pos.z);
        late_DrawModel(crazy_gadget_model_resources_geometry_object_3.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (crazy_gadget_model_resources_geometry_object_6.pos.x + right),
                    crazy_gadget_model_resources_geometry_object_6.pos.y, crazy_gadget_model_resources_geometry_object_6.pos.z);
        late_DrawModel(crazy_gadget_model_resources_geometry_object_6.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njDisableFog();
        gjSetFog();
        if (PANEL_PLACEMENT_MODE(work) != 3) {
            njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (crazy_gadget_model_resources_geometry_object_4.pos.x + right),
                        crazy_gadget_model_resources_geometry_object_4.pos.y, crazy_gadget_model_resources_geometry_object_4.pos.z);
            late_DrawModelColor(crazy_gadget_model_resources_geometry_object_4.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (crazy_gadget_model_resources_geometry_object_7.pos.x + right),
                    crazy_gadget_model_resources_geometry_object_7.pos.y, crazy_gadget_model_resources_geometry_object_7.pos.z);
        late_DrawModelColor(crazy_gadget_model_resources_geometry_object_7.model, innerColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, crazy_gadget_model_resources_geometry_object_1.pos.x + right, crazy_gadget_model_resources_geometry_object_1.pos.y, crazy_gadget_model_resources_geometry_object_1.pos.z);
        late_DrawModelColor(crazy_gadget_model_resources_geometry_object_1.model, panelColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njEnableFog();
        gjSetFog();
        njTranslate(NULL, crazy_gadget_model_resources_geometry_object_2.pos.x + right, crazy_gadget_model_resources_geometry_object_2.pos.y, crazy_gadget_model_resources_geometry_object_2.pos.z);
        late_DrawModel(crazy_gadget_model_resources_geometry_object_2.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, crazy_gadget_model_resources_geometry_object_5.pos.x, crazy_gadget_model_resources_geometry_object_5.pos.y + outer, crazy_gadget_model_resources_geometry_object_5.pos.z);
        late_DrawModel(crazy_gadget_model_resources_geometry_object_5.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
}
