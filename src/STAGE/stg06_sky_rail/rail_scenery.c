/** Sky Rail's small scenery placements, including crossings, wood, and fences. */
#include "assets/stg06D/rail_scenery.inc"

#include "assets/stg06D/model_resources.inc"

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
extern char sky_rail_miu128_ms002_label_1[13];
extern char sky_rail_miu64_mo013_label_1[12];
extern NJS_TEXNAME sky_rail_model_resources_texture_list_1_names[2];
extern NJS_TEXLIST sky_rail_model_resources_texture_list_1;
extern NJS_POINT3 sky_rail_model_resources_points_1[94];
extern Uint32 sky_rail_model_resources_geometry_model_1_vertex_arrays_2_components[94];
extern NJS_TEX sky_rail_model_resources_textures_1[178];
extern GJS_ARRAY sky_rail_model_resources_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_1[10];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_2[1];
extern Uint8 sky_rail_model_resources_geometry_meshes_1_1_display_list[224];
extern Uint8 sky_rail_model_resources_geometry_meshes_1_2_display_list[416];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_1[2];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_3[10];
extern Uint8 sky_rail_model_resources_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_2[1];
extern GJS_MODEL sky_rail_model_resources_geometry_model_1;
extern char sky_rail_miu128_loco002_label_2[15];
extern char sky_rail_miu64_ms005_label_2[12];
extern char sky_rail_miu32_mo004_label_2[12];
extern NJS_TEXNAME sky_rail_model_resources_texture_list_2_names[3];
extern NJS_TEXLIST sky_rail_model_resources_texture_list_2;
extern NJS_POINT3 sky_rail_model_resources_points_2[104];
extern Uint32 sky_rail_model_resources_geometry_model_2_vertex_arrays_2_components[104];
extern NJS_TEX sky_rail_model_resources_textures_2[104];
extern GJS_ARRAY sky_rail_model_resources_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_4[10];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_5[1];
extern Uint8 sky_rail_model_resources_geometry_meshes_3_1_display_list[352];
extern Uint8 sky_rail_model_resources_geometry_meshes_3_2_display_list[96];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_3[2];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_6[10];
extern Uint8 sky_rail_model_resources_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_4[1];
extern GJS_MODEL sky_rail_model_resources_geometry_model_2;
extern char sky_rail_miu32_ms001_label_2[12];
extern char sky_rail_miu64_mo015_label_1[12];
extern char sky_rail_miu64_mo016_label_1[12];
extern char sky_rail_miu64_mo017_label_1[12];
extern NJS_TEXNAME sky_rail_model_resources_texture_list_3_names[5];
extern NJS_TEXLIST sky_rail_model_resources_texture_list_3;
extern NJS_POINT3 sky_rail_model_resources_points_3[109];
extern Uint32 sky_rail_model_resources_geometry_model_3_vertex_arrays_2_components[109];
extern NJS_TEX sky_rail_model_resources_textures_3[170];
extern GJS_ARRAY sky_rail_model_resources_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_7[10];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_8[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_9[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_10[1];
extern Uint8 sky_rail_model_resources_geometry_meshes_5_1_display_list[160];
extern Uint8 sky_rail_model_resources_geometry_meshes_5_2_display_list[160];
extern Uint8 sky_rail_model_resources_geometry_meshes_5_3_display_list[192];
extern Uint8 sky_rail_model_resources_geometry_meshes_5_4_display_list[160];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_5[4];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_11[10];
extern Uint8 sky_rail_model_resources_geometry_meshes_6_1_display_list[32];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_6[1];
extern GJS_MODEL sky_rail_model_resources_geometry_model_3;
extern NJS_TEXNAME sky_rail_model_resources_texture_list_4_names[1];
extern NJS_TEXLIST sky_rail_model_resources_texture_list_4;
extern NJS_POINT3 sky_rail_model_resources_points_4[86];
extern Uint32 sky_rail_model_resources_geometry_model_4_vertex_arrays_2_components[86];
extern NJS_TEX sky_rail_model_resources_textures_4[126];
extern GJS_ARRAY sky_rail_model_resources_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_12[10];
extern Uint8 sky_rail_model_resources_geometry_meshes_7_1_display_list[448];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_7[1];
extern GJS_MODEL sky_rail_model_resources_geometry_model_4;
extern char sky_rail_miu64_loco003_label_1[14];
extern char sky_rail_miu64_mo011_label_1[12];
extern char sky_rail_miu64_mo018_label_2[12];
extern char sky_rail_pum128_13_label_2[10];
extern NJS_TEXNAME sky_rail_model_resources_texture_list_5_names[4];
extern NJS_TEXLIST sky_rail_model_resources_texture_list_5;
extern NJS_POINT3 sky_rail_model_resources_points_5[69];
extern Uint32 sky_rail_model_resources_geometry_model_5_vertex_arrays_2_components[69];
extern NJS_TEX sky_rail_model_resources_textures_5[114];
extern GJS_ARRAY sky_rail_model_resources_geometry_model_5_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_13[10];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_14[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_15[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_16[1];
extern Uint8 sky_rail_model_resources_geometry_meshes_8_1_display_list[128];
extern Uint8 sky_rail_model_resources_geometry_meshes_8_2_display_list[192];
extern Uint8 sky_rail_model_resources_geometry_meshes_8_3_display_list[64];
extern Uint8 sky_rail_model_resources_geometry_meshes_8_4_display_list[128];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_8[4];
extern GJS_MODEL sky_rail_model_resources_geometry_model_5;
extern char sky_rail_miu64_loco002_label_1[14];
extern char sky_rail_miu64_mo002_label_1[12];
extern char sky_rail_miu64_mo006_label_2[12];
extern char sky_rail_miu64_ms006_label_1[12];
extern char sky_rail_miu64_ms007_label_1[12];
extern NJS_TEXNAME sky_rail_model_resources_texture_list_6_names[8];
extern NJS_TEXLIST sky_rail_model_resources_texture_list_6;
extern NJS_POINT3 sky_rail_model_resources_points_6[163];
extern Uint32 sky_rail_model_resources_geometry_model_6_vertex_arrays_2_components[163];
extern NJS_TEX sky_rail_model_resources_textures_6[185];
extern GJS_ARRAY sky_rail_model_resources_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_17[10];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_18[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_19[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_20[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_21[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_22[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_23[1];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_24[1];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_1_display_list[256];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_2_display_list[128];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_3_display_list[32];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_4_display_list[160];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_5_display_list[96];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_6_display_list[96];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_7_display_list[32];
extern Uint8 sky_rail_model_resources_geometry_meshes_9_8_display_list[64];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_9[8];
extern GJS_MATERIAL sky_rail_model_resources_geometry_materials_25[10];
extern Uint8 sky_rail_model_resources_geometry_meshes_10_1_display_list[32];
extern GJS_MESHSET sky_rail_model_resources_geometry_meshes_10[1];
extern GJS_MODEL sky_rail_model_resources_geometry_model_6;

char sky_rail_miu128_ms002_label_1[13] __attribute__((aligned(4))) = "miu128_ms002";

char sky_rail_miu64_mo013_label_1[12] __attribute__((aligned(4))) = "miu64_mo013";

NJS_TEXNAME sky_rail_model_resources_texture_list_1_names[2] = { { sky_rail_miu128_ms002_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo013_label_1, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_model_resources_texture_list_1 = { sky_rail_model_resources_texture_list_1_names, 2 };

NJS_POINT3 sky_rail_model_resources_points_1[94] = {
ASSET_sky_rail_model_resources_points_1
};

Uint32 sky_rail_model_resources_geometry_model_1_vertex_arrays_2_components[94] = {
ASSET_sky_rail_model_resources_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX sky_rail_model_resources_textures_1[178] = {
ASSET_sky_rail_model_resources_textures_1
};

GJS_ARRAY sky_rail_model_resources_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg06D/resources_geometry_model_1_vertex_arrays.inc"
    { resources_geometry_model_1_vertex_arrays_fields_0(sky_rail_model_resources_points_1) },
    { resources_geometry_model_1_vertex_arrays_fields_1(sky_rail_model_resources_geometry_model_1_vertex_arrays_2_components) },
    { resources_geometry_model_1_vertex_arrays_fields_2(sky_rail_model_resources_textures_1) },
    { resources_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_1[10] = {
ASSET_sky_rail_model_resources_geometry_materials_1
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_2[1] = {
ASSET_sky_rail_model_resources_geometry_materials_2
};

Uint8 sky_rail_model_resources_geometry_meshes_1_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_1_1_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_1_2_display_list[416] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_1_2_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_1[2] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_1.inc"
    { sky_rail_model_resources_geometry_meshes_1_fields_0(sky_rail_model_resources_geometry_materials_1, sky_rail_model_resources_geometry_meshes_1_1_display_list) },
    { sky_rail_model_resources_geometry_meshes_1_fields_1(sky_rail_model_resources_geometry_materials_2, sky_rail_model_resources_geometry_meshes_1_2_display_list) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_3[10] = {
ASSET_sky_rail_model_resources_geometry_materials_3
};

Uint8 sky_rail_model_resources_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_2_1_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_2[1] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_2.inc"
    { sky_rail_model_resources_geometry_meshes_2_fields_0(sky_rail_model_resources_geometry_materials_3, sky_rail_model_resources_geometry_meshes_2_1_display_list) },
};

GJS_MODEL sky_rail_model_resources_geometry_model_1 = {
#include "assets/stg06D/sky_rail_model_resources_geometry_model_1.inc"
    sky_rail_model_resources_geometry_model_1_fields_0(sky_rail_model_resources_geometry_model_1_vertex_arrays, NULL, sky_rail_model_resources_geometry_meshes_1, sky_rail_model_resources_geometry_meshes_2)
};

char sky_rail_miu128_loco002_label_2[15] __attribute__((aligned(4))) = "miu128_loco002";

char sky_rail_miu64_ms005_label_2[12] __attribute__((aligned(4))) = "miu64_ms005";

char sky_rail_miu32_mo004_label_2[12] __attribute__((aligned(4))) = "miu32_mo004";

NJS_TEXNAME sky_rail_model_resources_texture_list_2_names[3] = { { sky_rail_miu128_loco002_label_2, 0x0u, 0x0u }, { sky_rail_miu64_ms005_label_2, 0x0u, 0x0u }, { sky_rail_miu32_mo004_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_model_resources_texture_list_2 = { sky_rail_model_resources_texture_list_2_names, 3 };

NJS_POINT3 sky_rail_model_resources_points_2[104] = {
ASSET_sky_rail_model_resources_points_2
};

Uint32 sky_rail_model_resources_geometry_model_2_vertex_arrays_2_components[104] = {
ASSET_sky_rail_model_resources_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX sky_rail_model_resources_textures_2[104] = {
ASSET_sky_rail_model_resources_textures_2
};

GJS_ARRAY sky_rail_model_resources_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg06D/resources_geometry_model_2_vertex_arrays.inc"
    { resources_geometry_model_2_vertex_arrays_fields_0(sky_rail_model_resources_points_2) },
    { resources_geometry_model_2_vertex_arrays_fields_1(sky_rail_model_resources_geometry_model_2_vertex_arrays_2_components) },
    { resources_geometry_model_2_vertex_arrays_fields_2(sky_rail_model_resources_textures_2) },
    { resources_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_4[10] = {
ASSET_sky_rail_model_resources_geometry_materials_4
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_5[1] = {
ASSET_sky_rail_model_resources_geometry_materials_5
};

Uint8 sky_rail_model_resources_geometry_meshes_3_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_3_1_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_3_2_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_3[2] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_3.inc"
    { sky_rail_model_resources_geometry_meshes_3_fields_0(sky_rail_model_resources_geometry_materials_4, sky_rail_model_resources_geometry_meshes_3_1_display_list) },
    { sky_rail_model_resources_geometry_meshes_3_fields_1(sky_rail_model_resources_geometry_materials_5, sky_rail_model_resources_geometry_meshes_3_2_display_list) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_6[10] = {
ASSET_sky_rail_model_resources_geometry_materials_6
};

Uint8 sky_rail_model_resources_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_4_1_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_4[1] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_4.inc"
    { sky_rail_model_resources_geometry_meshes_4_fields_0(sky_rail_model_resources_geometry_materials_6, sky_rail_model_resources_geometry_meshes_4_1_display_list) },
};

GJS_MODEL sky_rail_model_resources_geometry_model_2 = {
#include "assets/stg06D/sky_rail_model_resources_geometry_model_2.inc"
    sky_rail_model_resources_geometry_model_2_fields_0(sky_rail_model_resources_geometry_model_2_vertex_arrays, NULL, sky_rail_model_resources_geometry_meshes_3, sky_rail_model_resources_geometry_meshes_4)
};

char sky_rail_miu32_ms001_label_2[12] __attribute__((aligned(4))) = "miu32_ms001";

char sky_rail_miu64_mo015_label_1[12] __attribute__((aligned(4))) = "miu64_mo015";

char sky_rail_miu64_mo016_label_1[12] __attribute__((aligned(4))) = "miu64_mo016";

char sky_rail_miu64_mo017_label_1[12] __attribute__((aligned(4))) = "miu64_mo017";

NJS_TEXNAME sky_rail_model_resources_texture_list_3_names[5] = { { sky_rail_miu128_ms002_label_1, 0x0u, 0x0u }, { sky_rail_miu32_ms001_label_2, 0x0u, 0x0u }, { sky_rail_miu64_mo015_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo016_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo017_label_1, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_model_resources_texture_list_3 = { sky_rail_model_resources_texture_list_3_names, 5 };

NJS_POINT3 sky_rail_model_resources_points_3[109] = {
ASSET_sky_rail_model_resources_points_3
};

Uint32 sky_rail_model_resources_geometry_model_3_vertex_arrays_2_components[109] = {
ASSET_sky_rail_model_resources_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX sky_rail_model_resources_textures_3[170] = {
ASSET_sky_rail_model_resources_textures_3
};

GJS_ARRAY sky_rail_model_resources_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg06D/resources_geometry_model_3_vertex_arrays.inc"
    { resources_geometry_model_3_vertex_arrays_fields_0(sky_rail_model_resources_points_3) },
    { resources_geometry_model_3_vertex_arrays_fields_1(sky_rail_model_resources_geometry_model_3_vertex_arrays_2_components) },
    { resources_geometry_model_3_vertex_arrays_fields_2(sky_rail_model_resources_textures_3) },
    { resources_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_7[10] = {
ASSET_sky_rail_model_resources_geometry_materials_7
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_8[1] = {
ASSET_sky_rail_model_resources_geometry_materials_8
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_9[1] = {
ASSET_sky_rail_model_resources_geometry_materials_9
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_10[1] = {
ASSET_sky_rail_model_resources_geometry_materials_10
};

Uint8 sky_rail_model_resources_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_5_1_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_5_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_5_2_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_5_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_5_3_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_5_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_5_4_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_5[4] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_5.inc"
    { sky_rail_model_resources_geometry_meshes_5_fields_0(sky_rail_model_resources_geometry_materials_7, sky_rail_model_resources_geometry_meshes_5_1_display_list) },
    { sky_rail_model_resources_geometry_meshes_5_fields_1(sky_rail_model_resources_geometry_materials_8, sky_rail_model_resources_geometry_meshes_5_2_display_list) },
    { sky_rail_model_resources_geometry_meshes_5_fields_2(sky_rail_model_resources_geometry_materials_9, sky_rail_model_resources_geometry_meshes_5_3_display_list) },
    { sky_rail_model_resources_geometry_meshes_5_fields_3(sky_rail_model_resources_geometry_materials_10, sky_rail_model_resources_geometry_meshes_5_4_display_list) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_11[10] = {
ASSET_sky_rail_model_resources_geometry_materials_11
};

Uint8 sky_rail_model_resources_geometry_meshes_6_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_6_1_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_6[1] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_6.inc"
    { sky_rail_model_resources_geometry_meshes_6_fields_0(sky_rail_model_resources_geometry_materials_11, sky_rail_model_resources_geometry_meshes_6_1_display_list) },
};

GJS_MODEL sky_rail_model_resources_geometry_model_3 = {
#include "assets/stg06D/sky_rail_model_resources_geometry_model_3.inc"
    sky_rail_model_resources_geometry_model_3_fields_0(sky_rail_model_resources_geometry_model_3_vertex_arrays, NULL, sky_rail_model_resources_geometry_meshes_5, sky_rail_model_resources_geometry_meshes_6)
};

NJS_TEXNAME sky_rail_model_resources_texture_list_4_names[1] = { { sky_rail_miu64_mo015_label_1, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_model_resources_texture_list_4 = { sky_rail_model_resources_texture_list_4_names, 1 };

NJS_POINT3 sky_rail_model_resources_points_4[86] = {
ASSET_sky_rail_model_resources_points_4
};

Uint32 sky_rail_model_resources_geometry_model_4_vertex_arrays_2_components[86] = {
ASSET_sky_rail_model_resources_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX sky_rail_model_resources_textures_4[126] = {
ASSET_sky_rail_model_resources_textures_4
};

GJS_ARRAY sky_rail_model_resources_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg06D/resources_geometry_model_4_vertex_arrays.inc"
    { resources_geometry_model_4_vertex_arrays_fields_0(sky_rail_model_resources_points_4) },
    { resources_geometry_model_4_vertex_arrays_fields_1(sky_rail_model_resources_geometry_model_4_vertex_arrays_2_components) },
    { resources_geometry_model_4_vertex_arrays_fields_2(sky_rail_model_resources_textures_4) },
    { resources_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_12[10] = {
ASSET_sky_rail_model_resources_geometry_materials_12
};

Uint8 sky_rail_model_resources_geometry_meshes_7_1_display_list[448] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_7_1_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_7[1] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_7.inc"
    { sky_rail_model_resources_geometry_meshes_7_fields_0(sky_rail_model_resources_geometry_materials_12, sky_rail_model_resources_geometry_meshes_7_1_display_list) },
};

GJS_MODEL sky_rail_model_resources_geometry_model_4 = {
#include "assets/stg06D/sky_rail_model_resources_geometry_model_4.inc"
    sky_rail_model_resources_geometry_model_4_fields_0(sky_rail_model_resources_geometry_model_4_vertex_arrays, NULL, sky_rail_model_resources_geometry_meshes_7, NULL)
};

char sky_rail_miu64_loco003_label_1[14] __attribute__((aligned(4))) = "miu64_loco003";

char sky_rail_miu64_mo011_label_1[12] __attribute__((aligned(4))) = "miu64_mo011";

char sky_rail_miu64_mo018_label_2[12] __attribute__((aligned(4))) = "miu64_mo018";

char sky_rail_pum128_13_label_2[10] __attribute__((aligned(4))) = "pum128_13";

NJS_TEXNAME sky_rail_model_resources_texture_list_5_names[4] = { { sky_rail_miu64_loco003_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo011_label_1, 0x0u, 0x0u }, { sky_rail_miu64_mo018_label_2, 0x0u, 0x0u }, { sky_rail_pum128_13_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sky_rail_model_resources_texture_list_5 = { sky_rail_model_resources_texture_list_5_names, 4 };

NJS_POINT3 sky_rail_model_resources_points_5[69] = {
ASSET_sky_rail_model_resources_points_5
};

Uint32 sky_rail_model_resources_geometry_model_5_vertex_arrays_2_components[69] = {
ASSET_sky_rail_model_resources_geometry_model_5_vertex_arrays_2_components
};

NJS_TEX sky_rail_model_resources_textures_5[114] = {
ASSET_sky_rail_model_resources_textures_5
};

GJS_ARRAY sky_rail_model_resources_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg06D/resources_geometry_model_5_vertex_arrays.inc"
    { resources_geometry_model_5_vertex_arrays_fields_0(sky_rail_model_resources_points_5) },
    { resources_geometry_model_5_vertex_arrays_fields_1(sky_rail_model_resources_geometry_model_5_vertex_arrays_2_components) },
    { resources_geometry_model_5_vertex_arrays_fields_2(sky_rail_model_resources_textures_5) },
    { resources_geometry_model_5_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_13[10] = {
ASSET_sky_rail_model_resources_geometry_materials_13
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_14[1] = {
ASSET_sky_rail_model_resources_geometry_materials_14
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_15[1] = {
ASSET_sky_rail_model_resources_geometry_materials_15
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_16[1] = {
ASSET_sky_rail_model_resources_geometry_materials_16
};

Uint8 sky_rail_model_resources_geometry_meshes_8_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_8_1_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_8_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_8_2_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_8_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_8_3_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_8_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_8_4_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_8[4] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_8.inc"
    { sky_rail_model_resources_geometry_meshes_8_fields_0(sky_rail_model_resources_geometry_materials_13, sky_rail_model_resources_geometry_meshes_8_1_display_list) },
    { sky_rail_model_resources_geometry_meshes_8_fields_1(sky_rail_model_resources_geometry_materials_14, sky_rail_model_resources_geometry_meshes_8_2_display_list) },
    { sky_rail_model_resources_geometry_meshes_8_fields_2(sky_rail_model_resources_geometry_materials_15, sky_rail_model_resources_geometry_meshes_8_3_display_list) },
    { sky_rail_model_resources_geometry_meshes_8_fields_3(sky_rail_model_resources_geometry_materials_16, sky_rail_model_resources_geometry_meshes_8_4_display_list) },
};

GJS_MODEL sky_rail_model_resources_geometry_model_5 = {
#include "assets/stg06D/sky_rail_model_resources_geometry_model_5.inc"
    sky_rail_model_resources_geometry_model_5_fields_0(sky_rail_model_resources_geometry_model_5_vertex_arrays, NULL, sky_rail_model_resources_geometry_meshes_8, NULL)
};

char sky_rail_miu64_loco002_label_1[14] __attribute__((aligned(4))) = "miu64_loco002";

char sky_rail_miu64_mo002_label_1[12] __attribute__((aligned(4))) = "miu64_mo002";

char sky_rail_miu64_mo006_label_2[12] __attribute__((aligned(4))) = "miu64_mo006";

char sky_rail_miu64_ms006_label_1[12] __attribute__((aligned(4))) = "miu64_ms006";

char sky_rail_miu64_ms007_label_1[12] __attribute__((aligned(4))) = "miu64_ms007";

NJS_TEXNAME sky_rail_model_resources_texture_list_6_names[8] = {
    { sky_rail_miu128_loco002_label_2, 0x0u, 0x0u },
    { sky_rail_miu32_mo004_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_loco002_label_1, 0x0u, 0x0u },
    { sky_rail_miu64_mo002_label_1, 0x0u, 0x0u },
    { sky_rail_miu64_mo006_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms005_label_2, 0x0u, 0x0u },
    { sky_rail_miu64_ms006_label_1, 0x0u, 0x0u },
    { sky_rail_miu64_ms007_label_1, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_model_resources_texture_list_6 = { sky_rail_model_resources_texture_list_6_names, 8 };

NJS_POINT3 sky_rail_model_resources_points_6[163] = {
ASSET_sky_rail_model_resources_points_6
};

Uint32 sky_rail_model_resources_geometry_model_6_vertex_arrays_2_components[163] = {
ASSET_sky_rail_model_resources_geometry_model_6_vertex_arrays_2_components
};

NJS_TEX sky_rail_model_resources_textures_6[185] = {
ASSET_sky_rail_model_resources_textures_6
};

GJS_ARRAY sky_rail_model_resources_geometry_model_6_vertex_arrays[4] = {
#include "assets/stg06D/resources_geometry_model_6_vertex_arrays.inc"
    { resources_geometry_model_6_vertex_arrays_fields_0(sky_rail_model_resources_points_6) },
    { resources_geometry_model_6_vertex_arrays_fields_1(sky_rail_model_resources_geometry_model_6_vertex_arrays_2_components) },
    { resources_geometry_model_6_vertex_arrays_fields_2(sky_rail_model_resources_textures_6) },
    { resources_geometry_model_6_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_17[10] = {
ASSET_sky_rail_model_resources_geometry_materials_17
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_18[1] = {
ASSET_sky_rail_model_resources_geometry_materials_18
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_19[1] = {
ASSET_sky_rail_model_resources_geometry_materials_19
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_20[1] = {
ASSET_sky_rail_model_resources_geometry_materials_20
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_21[1] = {
ASSET_sky_rail_model_resources_geometry_materials_21
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_22[1] = {
ASSET_sky_rail_model_resources_geometry_materials_22
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_23[1] = {
ASSET_sky_rail_model_resources_geometry_materials_23
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_24[1] = {
ASSET_sky_rail_model_resources_geometry_materials_24
};

Uint8 sky_rail_model_resources_geometry_meshes_9_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_1_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_9_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_2_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_9_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_3_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_9_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_4_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_9_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_5_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_9_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_6_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_9_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_7_display_list
};

Uint8 sky_rail_model_resources_geometry_meshes_9_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_9_8_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_9[8] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_9.inc"
    { sky_rail_model_resources_geometry_meshes_9_fields_0(sky_rail_model_resources_geometry_materials_17, sky_rail_model_resources_geometry_meshes_9_1_display_list) },
    { sky_rail_model_resources_geometry_meshes_9_fields_1(sky_rail_model_resources_geometry_materials_18, sky_rail_model_resources_geometry_meshes_9_2_display_list) },
    { sky_rail_model_resources_geometry_meshes_9_fields_2(sky_rail_model_resources_geometry_materials_19, sky_rail_model_resources_geometry_meshes_9_3_display_list) },
    { sky_rail_model_resources_geometry_meshes_9_fields_3(sky_rail_model_resources_geometry_materials_20, sky_rail_model_resources_geometry_meshes_9_4_display_list) },
    { sky_rail_model_resources_geometry_meshes_9_fields_4(sky_rail_model_resources_geometry_materials_21, sky_rail_model_resources_geometry_meshes_9_5_display_list) },
    { sky_rail_model_resources_geometry_meshes_9_fields_5(sky_rail_model_resources_geometry_materials_22, sky_rail_model_resources_geometry_meshes_9_6_display_list) },
    { sky_rail_model_resources_geometry_meshes_9_fields_6(sky_rail_model_resources_geometry_materials_23, sky_rail_model_resources_geometry_meshes_9_7_display_list) },
    { sky_rail_model_resources_geometry_meshes_9_fields_7(sky_rail_model_resources_geometry_materials_24, sky_rail_model_resources_geometry_meshes_9_8_display_list) },
};

GJS_MATERIAL sky_rail_model_resources_geometry_materials_25[10] = {
ASSET_sky_rail_model_resources_geometry_materials_25
};

Uint8 sky_rail_model_resources_geometry_meshes_10_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_model_resources_geometry_meshes_10_1_display_list
};

GJS_MESHSET sky_rail_model_resources_geometry_meshes_10[1] = {
#include "assets/stg06D/sky_rail_model_resources_geometry_meshes_10.inc"
    { sky_rail_model_resources_geometry_meshes_10_fields_0(sky_rail_model_resources_geometry_materials_25, sky_rail_model_resources_geometry_meshes_10_1_display_list) },
};

GJS_MODEL sky_rail_model_resources_geometry_model_6 = {
#include "assets/stg06D/sky_rail_model_resources_geometry_model_6.inc"
    sky_rail_model_resources_geometry_model_6_fields_0(sky_rail_model_resources_geometry_model_6_vertex_arrays, NULL, sky_rail_model_resources_geometry_meshes_9, sky_rail_model_resources_geometry_meshes_10)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

NJS_TEXLIST *sky_rail_model_resources_texture_lists[7] = {
#include "assets/stg06D/sky_rail_model_resources_texture_lists.inc"
    sky_rail_model_resources_texture_lists_fields_0(&sky_rail_model_resources_texture_list_1, &sky_rail_model_resources_texture_list_2, &sky_rail_model_resources_texture_list_3, &sky_rail_model_resources_texture_list_4, &sky_rail_model_resources_texture_list_5, &sky_rail_model_resources_texture_list_6),
};

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
#include <MAIN/late_model_draw_local.h>

extern GJS_MODEL sky_rail_model_resources_geometry_model_6;
extern GJS_MODEL sky_rail_model_resources_geometry_model_5;
extern GJS_MODEL sky_rail_model_resources_geometry_model_4;
extern GJS_MODEL sky_rail_model_resources_geometry_model_3;
extern GJS_MODEL sky_rail_model_resources_geometry_model_2;
extern GJS_MODEL sky_rail_model_resources_geometry_model_1;
extern NJS_TEXLIST sky_rail_model_resources_texture_list_6;
extern NJS_TEXLIST sky_rail_model_resources_texture_list_5;
extern NJS_TEXLIST sky_rail_model_resources_texture_list_4;
extern NJS_TEXLIST sky_rail_model_resources_texture_list_3;
extern NJS_TEXLIST sky_rail_model_resources_texture_list_2;
extern NJS_TEXLIST sky_rail_model_resources_texture_list_1;
extern CCL_INFO SkyRailPropRCrossCollision[2];
extern CCL_INFO SkyRailPropTimCollision[2];
extern CCL_INFO SkyRailPropKakasiCollision;
extern CCL_INFO SkyRailPropFenceCollision;
extern CCL_INFO SkyRailPropWoodDeadCollision;
extern s32 SkyRailPropSwayRate;
extern s32 SkyRailPropWoodSwayRate;
extern f32 SkyRailPropSwayScaleY;
extern f32 SkyRailPropSwayScaleXZ;
extern f32 SkyRailPropWoodSwayScaleY;
extern f32 SkyRailPropWoodSwayScaleX;
extern f32 SkyRailPropWoodSwayScaleZ;

void RailSceneryInit(task *, CCL_INFO *, s32);
void RailSceneryDest(task *);
void RailSceneryExec(task *);
void RailSceneryDisp(task *);

/* These SET tasks retain a model and texture list in their two unused work slots. */
void ObjectRcross(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->smode = 3;
        tp->mwp = (void *)&sky_rail_model_resources_geometry_model_6;
        tp->fwp = (void *)&sky_rail_model_resources_texture_list_6;
        RailSceneryInit(tp, SkyRailPropRCrossCollision, 2);
    }
}

void ObjectTim(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (void *)&sky_rail_model_resources_geometry_model_5;
        tp->fwp = (void *)&sky_rail_model_resources_texture_list_5;
        RailSceneryInit(tp, SkyRailPropTimCollision, 2);
    }
}

void ObjectKusa(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->smode = 3;
        tp->mwp = (void *)&sky_rail_model_resources_geometry_model_4;
        tp->fwp = (void *)&sky_rail_model_resources_texture_list_4;
        RailSceneryInit(tp, NULL, 0);
    }
}

void ObjectKakasi(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (void *)&sky_rail_model_resources_geometry_model_3;
        tp->fwp = (void *)&sky_rail_model_resources_texture_list_3;
        RailSceneryInit(tp, &SkyRailPropKakasiCollision, 1);
    }
}

void ObjectFence(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (void *)&sky_rail_model_resources_geometry_model_2;
        tp->fwp = (void *)&sky_rail_model_resources_texture_list_2;
        RailSceneryInit(tp, &SkyRailPropFenceCollision, 1);
    }
}

void ObjectWoodead(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = (void *)&sky_rail_model_resources_geometry_model_1;
        tp->fwp = (void *)&sky_rail_model_resources_texture_list_1;
        RailSceneryInit(tp, &SkyRailPropWoodDeadCollision, 1);
    }
}

void RailSceneryInit(task *tp, CCL_INFO *collision, s32 count)
{
    taskwk *work = tp->twp;
    tp->disp = RailSceneryDisp;
    tp->exec = RailSceneryExec;
    tp->dest = RailSceneryDest;
    if (collision)
        CCL_Init(tp, collision, count, 4);
}

void RailSceneryDest(task *tp)
{
    taskwk *work = tp->twp;
    tp->fwp = NULL;
    tp->mwp = NULL;
}

void RailSceneryExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp) && work->cwp)
        CCL_Entry(tp);
}

void RailSceneryDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->smode) {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
    } else {
        njRotateY(NULL, work->ang.y);
    }

    switch (work->mode) {
    case 1: {
        f32 wave;
        f32 x;
        f32 y;
        wave = njSin(SkyRailPropSwayRate * (sa2GameState.stageFrameCount + work->wtimer));
        y = 1.0f + SkyRailPropSwayScaleY * wave;
        x = 1.0f + SkyRailPropSwayScaleXZ * wave;
        njScale(NULL, x, y, x);
        break;
    }
    case 2: {
        f32 wave;
        f32 y;
        f32 x;
        f32 z;
        wave = njSin(SkyRailPropWoodSwayRate * (sa2GameState.stageFrameCount + work->wtimer));
        y = 1.0f + SkyRailPropWoodSwayScaleY * wave;
        x = 1.0f + SkyRailPropWoodSwayScaleX * wave;
        z = 1.0f + SkyRailPropWoodSwayScaleZ * wave;
        njScale(NULL, x, y, z);
        break;
    }
    }
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrixEx();
}

s32 SkyRailPropSwayRate =
ASSET_SkyRailPropSwayRate
;
f32 SkyRailPropSwayScaleY =
ASSET_SkyRailPropSwayScaleY
;
f32 SkyRailPropSwayScaleXZ =
ASSET_SkyRailPropSwayScaleXZ
;
s32 SkyRailPropWoodSwayRate =
ASSET_SkyRailPropWoodSwayRate
;
f32 SkyRailPropWoodSwayScaleY =
ASSET_SkyRailPropWoodSwayScaleY
;
f32 SkyRailPropWoodSwayScaleX =
ASSET_SkyRailPropWoodSwayScaleX
;
f32 SkyRailPropWoodSwayScaleZ =
ASSET_SkyRailPropWoodSwayScaleZ
;

CCL_INFO SkyRailPropRCrossCollision[2] = {
ASSET_SkyRailPropRCrossCollision
};

CCL_INFO SkyRailPropTimCollision[2] = {
ASSET_SkyRailPropTimCollision
};

CCL_INFO SkyRailPropKakasiCollision = {
ASSET_SkyRailPropKakasiCollision
};

CCL_INFO SkyRailPropFenceCollision = {
ASSET_SkyRailPropFenceCollision
};

CCL_INFO SkyRailPropWoodDeadCollision = {
ASSET_SkyRailPropWoodDeadCollision
};
