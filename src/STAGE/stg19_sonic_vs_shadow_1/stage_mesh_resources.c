/** Jungle meshes and their local scenery placement callbacks for the rival arena. */
#include "assets/stg19D/render_objects.inc"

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
extern char sonic_shadow_miu128_green002_label_2[16];
extern char sonic_shadow_miu128_green003_label_2[16];
extern char sonic_shadow_miu128_green004_label_2[16];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_1_names[3];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_1;
extern NJS_POINT3 sonic_shadow_render_objects_points_1[67];
extern Uint32 sonic_shadow_render_objects_geometry_model_1_vertex_arrays_2_components[67];
extern NJS_TEX sonic_shadow_render_objects_textures_1[86];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_2[1];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_1_1_display_list[128];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_1[2];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_3[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_2_1_display_list[160];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_2[1];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_1;
extern char sonic_shadow_miu128_green007_label[16];
extern char sonic_shadow_miu64_green006_label_2[15];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_2_names[2];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_2;
extern NJS_POINT3 sonic_shadow_render_objects_points_2[81];
extern Uint32 sonic_shadow_render_objects_geometry_model_2_vertex_arrays_2_components[81];
extern NJS_TEX sonic_shadow_render_objects_textures_2[104];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_4[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_3_1_display_list[96];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_3[1];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_5[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_4_1_display_list[352];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_4[1];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_2;
extern char sonic_shadow_miu128_green006_label_2[16];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_3_names[1];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_3;
extern NJS_POINT3 sonic_shadow_render_objects_points_3[63];
extern Uint32 sonic_shadow_render_objects_geometry_model_3_vertex_arrays_2_components[63];
extern NJS_TEX sonic_shadow_render_objects_textures_3[90];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_6[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_5_1_display_list[352];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_5[1];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_3;
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_4_names[1];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_4;
extern NJS_POINT3 sonic_shadow_render_objects_points_4[95];
extern Uint32 sonic_shadow_render_objects_geometry_model_4_vertex_arrays_2_components[95];
extern NJS_TEX sonic_shadow_render_objects_textures_4[154];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_7[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_6_1_display_list[576];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_6[1];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_4;
extern char sonic_shadow_miu64_green001_label_2[15];
extern char sonic_shadow_miu64_green003_label[15];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_5_names[2];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_5;
extern NJS_POINT3 sonic_shadow_render_objects_points_5[56];
extern Uint32 sonic_shadow_render_objects_geometry_model_5_vertex_arrays_2_components[56];
extern NJS_TEX sonic_shadow_render_objects_textures_5[97];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_5_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_8[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_7_1_display_list[96];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_7[1];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_9[10];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_10[1];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_8_1_display_list[192];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_8_2_display_list[96];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_8[2];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_5;
extern char sonic_shadow_miu128_green009_label[16];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_6_names[2];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_6;
extern NJS_POINT3 sonic_shadow_render_objects_points_6[26];
extern Uint32 sonic_shadow_render_objects_geometry_model_6_vertex_arrays_2_components[26];
extern NJS_TEX sonic_shadow_render_objects_textures_6[26];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_11[10];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_12[1];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_9_1_display_list[64];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_9_2_display_list[32];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_9[2];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_6;
extern char sonic_shadow_miu128_green001_label[16];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_7_names[2];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_7;
extern NJS_POINT3 sonic_shadow_render_objects_points_7[60];
extern Uint32 sonic_shadow_render_objects_geometry_model_7_vertex_arrays_2_components[60];
extern NJS_TEX sonic_shadow_render_objects_textures_7[76];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_7_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_13[10];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_14[1];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_10_1_display_list[64];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_10_2_display_list[224];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_10[2];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_7;
extern char sonic_shadow_miu64_green002_label[15];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_8_names[2];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_8;
extern NJS_POINT3 sonic_shadow_render_objects_points_8[60];
extern Uint32 sonic_shadow_render_objects_geometry_model_8_vertex_arrays_2_components[60];
extern NJS_TEX sonic_shadow_render_objects_textures_8[72];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_8_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_15[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_11_1_display_list[288];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_11[1];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_8;
extern char sonic_shadow_miu64_green005_label_2[15];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_9_names[1];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_9;
extern NJS_POINT3 sonic_shadow_render_objects_points_9[56];
extern Uint32 sonic_shadow_render_objects_geometry_model_9_vertex_arrays_2_components[56];
extern NJS_TEX sonic_shadow_render_objects_textures_9[94];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_9_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_16[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_12_1_display_list[384];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_12[1];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_9;
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_10_names[3];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_10;
extern NJS_POINT3 sonic_shadow_render_objects_points_10[57];
extern Uint32 sonic_shadow_render_objects_geometry_model_10_vertex_arrays_2_components[57];
extern NJS_TEX sonic_shadow_render_objects_textures_10[78];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_10_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_17[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_13_1_display_list[64];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_13[1];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_18[10];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_19[1];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_14_1_display_list[96];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_14_2_display_list[192];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_14[2];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_10;
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_11_names[1];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_11;
extern NJS_POINT3 sonic_shadow_render_objects_points_11[6];
extern Uint32 sonic_shadow_render_objects_geometry_model_11_vertex_arrays_2_components[6];
extern NJS_TEX sonic_shadow_render_objects_textures_11[6];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_11_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_20[10];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_15_1_display_list[32];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_15[1];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_11;
extern char sonic_shadow_miu64_green004_label_2[15];
extern char sonic_shadow_miu64_kage001_label_2[14];
extern NJS_TEXNAME sonic_shadow_render_objects_texture_list_12_names[4];
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_12;
extern NJS_POINT3 sonic_shadow_render_objects_points_12[85];
extern Uint32 sonic_shadow_render_objects_geometry_model_12_vertex_arrays_2_components[85];
extern NJS_TEX sonic_shadow_render_objects_textures_12[129];
extern GJS_ARRAY sonic_shadow_render_objects_geometry_model_12_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_21[10];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_22[1];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_16_1_display_list[160];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_16_2_display_list[64];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_16[2];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_23[10];
extern GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_24[1];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_17_1_display_list[288];
extern Uint8 sonic_shadow_render_objects_geometry_meshes_17_2_display_list[32];
extern GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_17[2];
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_12;
extern char sonic_shadow_miu32_gf003_label[12];

char sonic_shadow_miu128_green002_label_2[16] __attribute__((aligned(4))) = "miu128_green002";

char sonic_shadow_miu128_green003_label_2[16] __attribute__((aligned(4))) = "miu128_green003";

char sonic_shadow_miu128_green004_label_2[16] __attribute__((aligned(4))) = "miu128_green004";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_1_names[3] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_1_names.inc"
    {sonic_shadow_render_objects_texture_list_1_names_fields_0(
        sonic_shadow_miu128_green002_label_2)},
    {sonic_shadow_render_objects_texture_list_1_names_fields_1(
        sonic_shadow_miu128_green003_label_2)},
    {sonic_shadow_render_objects_texture_list_1_names_fields_2(
        sonic_shadow_miu128_green004_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_1 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_1.inc"
    sonic_shadow_render_objects_texture_list_1_fields_0(
        sonic_shadow_render_objects_texture_list_1_names)};

NJS_POINT3 sonic_shadow_render_objects_points_1[67] = {ASSET_sonic_shadow_render_objects_points_1};

Uint32 sonic_shadow_render_objects_geometry_model_1_vertex_arrays_2_components[67] = {
    ASSET_sonic_shadow_render_objects_geometry_model_1_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_1[86] = {ASSET_sonic_shadow_render_objects_textures_1};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_1_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_1_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_1)},
    {sonic_shadow_render_objects_geometry_model_1_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_1_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_1_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_1)},
    {sonic_shadow_render_objects_geometry_model_1_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_1[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_1};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_2[1] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_2};

Uint8 sonic_shadow_render_objects_geometry_meshes_1_1_display_list[128] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_1_1_display_list};

Uint8 sonic_shadow_render_objects_geometry_meshes_1_2_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_1_2_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_1[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_1.inc"
    {sonic_shadow_render_objects_geometry_meshes_1_fields_0(
        sonic_shadow_render_objects_geometry_materials_1,
        sonic_shadow_render_objects_geometry_meshes_1_1_display_list)},
    {sonic_shadow_render_objects_geometry_meshes_1_fields_1(
        sonic_shadow_render_objects_geometry_materials_2,
        sonic_shadow_render_objects_geometry_meshes_1_2_display_list)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_3[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_3};

Uint8 sonic_shadow_render_objects_geometry_meshes_2_1_display_list[160] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_2_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_2[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_2.inc"
    {sonic_shadow_render_objects_geometry_meshes_2_fields_0(
        sonic_shadow_render_objects_geometry_materials_3,
        sonic_shadow_render_objects_geometry_meshes_2_1_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_1 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_1.inc"
    sonic_shadow_render_objects_geometry_model_1_fields_0(
        sonic_shadow_render_objects_geometry_model_1_vertex_arrays, NULL,
        sonic_shadow_render_objects_geometry_meshes_1,
        sonic_shadow_render_objects_geometry_meshes_2)};

char sonic_shadow_miu128_green007_label[16] __attribute__((aligned(4))) = "miu128_green007";

char sonic_shadow_miu64_green006_label_2[15] __attribute__((aligned(4))) = "miu64_green006";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_2_names[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_2_names.inc"
    {sonic_shadow_render_objects_texture_list_2_names_fields_0(sonic_shadow_miu128_green007_label)},
    {sonic_shadow_render_objects_texture_list_2_names_fields_1(
        sonic_shadow_miu64_green006_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_2 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_2.inc"
    sonic_shadow_render_objects_texture_list_2_fields_0(
        sonic_shadow_render_objects_texture_list_2_names)};

NJS_POINT3 sonic_shadow_render_objects_points_2[81] = {ASSET_sonic_shadow_render_objects_points_2};

Uint32 sonic_shadow_render_objects_geometry_model_2_vertex_arrays_2_components[81] = {
    ASSET_sonic_shadow_render_objects_geometry_model_2_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_2[104] = {
    ASSET_sonic_shadow_render_objects_textures_2};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_2_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_2_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_2)},
    {sonic_shadow_render_objects_geometry_model_2_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_2_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_2_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_2)},
    {sonic_shadow_render_objects_geometry_model_2_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_4[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_4};

Uint8 sonic_shadow_render_objects_geometry_meshes_3_1_display_list[96] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_3_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_3[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_3.inc"
    {sonic_shadow_render_objects_geometry_meshes_3_fields_0(
        sonic_shadow_render_objects_geometry_materials_4,
        sonic_shadow_render_objects_geometry_meshes_3_1_display_list)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_5[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_5};

Uint8 sonic_shadow_render_objects_geometry_meshes_4_1_display_list[352] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_4_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_4[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_4.inc"
    {sonic_shadow_render_objects_geometry_meshes_4_fields_0(
        sonic_shadow_render_objects_geometry_materials_5,
        sonic_shadow_render_objects_geometry_meshes_4_1_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_2 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_2.inc"
    sonic_shadow_render_objects_geometry_model_2_fields_0(
        sonic_shadow_render_objects_geometry_model_2_vertex_arrays, NULL,
        sonic_shadow_render_objects_geometry_meshes_3,
        sonic_shadow_render_objects_geometry_meshes_4)};

char sonic_shadow_miu128_green006_label_2[16] __attribute__((aligned(4))) = "miu128_green006";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_3_names[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_3_names.inc"
    {sonic_shadow_render_objects_texture_list_3_names_fields_0(
        sonic_shadow_miu128_green006_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_3 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_3.inc"
    sonic_shadow_render_objects_texture_list_3_fields_0(
        sonic_shadow_render_objects_texture_list_3_names)};

NJS_POINT3 sonic_shadow_render_objects_points_3[63] = {ASSET_sonic_shadow_render_objects_points_3};

Uint32 sonic_shadow_render_objects_geometry_model_3_vertex_arrays_2_components[63] = {
    ASSET_sonic_shadow_render_objects_geometry_model_3_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_3[90] = {ASSET_sonic_shadow_render_objects_textures_3};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_3_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_3_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_3)},
    {sonic_shadow_render_objects_geometry_model_3_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_3_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_3_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_3)},
    {sonic_shadow_render_objects_geometry_model_3_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_6[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_6};

Uint8 sonic_shadow_render_objects_geometry_meshes_5_1_display_list[352] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_5_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_5[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_5.inc"
    {sonic_shadow_render_objects_geometry_meshes_5_fields_0(
        sonic_shadow_render_objects_geometry_materials_6,
        sonic_shadow_render_objects_geometry_meshes_5_1_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_3 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_3.inc"
    sonic_shadow_render_objects_geometry_model_3_fields_0(
        sonic_shadow_render_objects_geometry_model_3_vertex_arrays, NULL, NULL,
        sonic_shadow_render_objects_geometry_meshes_5)};

NJS_TEXNAME sonic_shadow_render_objects_texture_list_4_names[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_4_names.inc"
    {sonic_shadow_render_objects_texture_list_4_names_fields_0(
        sonic_shadow_miu64_green006_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_4 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_4.inc"
    sonic_shadow_render_objects_texture_list_4_fields_0(
        sonic_shadow_render_objects_texture_list_4_names)};

NJS_POINT3 sonic_shadow_render_objects_points_4[95] = {ASSET_sonic_shadow_render_objects_points_4};

Uint32 sonic_shadow_render_objects_geometry_model_4_vertex_arrays_2_components[95] = {
    ASSET_sonic_shadow_render_objects_geometry_model_4_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_4[154] = {
    ASSET_sonic_shadow_render_objects_textures_4};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_4_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_4_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_4)},
    {sonic_shadow_render_objects_geometry_model_4_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_4_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_4_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_4)},
    {sonic_shadow_render_objects_geometry_model_4_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_7[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_7};

Uint8 sonic_shadow_render_objects_geometry_meshes_6_1_display_list[576] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_6_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_6[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_6.inc"
    {sonic_shadow_render_objects_geometry_meshes_6_fields_0(
        sonic_shadow_render_objects_geometry_materials_7,
        sonic_shadow_render_objects_geometry_meshes_6_1_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_4 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_4.inc"
    sonic_shadow_render_objects_geometry_model_4_fields_0(
        sonic_shadow_render_objects_geometry_model_4_vertex_arrays, NULL,
        sonic_shadow_render_objects_geometry_meshes_6, NULL)};

char sonic_shadow_miu64_green001_label_2[15] __attribute__((aligned(4))) = "miu64_green001";

char sonic_shadow_miu64_green003_label[15] __attribute__((aligned(4))) = "miu64_green003";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_5_names[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_5_names.inc"
    {sonic_shadow_render_objects_texture_list_5_names_fields_0(
        sonic_shadow_miu64_green001_label_2)},
    {sonic_shadow_render_objects_texture_list_5_names_fields_1(sonic_shadow_miu64_green003_label)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_5 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_5.inc"
    sonic_shadow_render_objects_texture_list_5_fields_0(
        sonic_shadow_render_objects_texture_list_5_names)};

NJS_POINT3 sonic_shadow_render_objects_points_5[56] = {ASSET_sonic_shadow_render_objects_points_5};

Uint32 sonic_shadow_render_objects_geometry_model_5_vertex_arrays_2_components[56] = {
    ASSET_sonic_shadow_render_objects_geometry_model_5_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_5[97] = {ASSET_sonic_shadow_render_objects_textures_5};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_5_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_5_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_5)},
    {sonic_shadow_render_objects_geometry_model_5_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_5_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_5_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_5)},
    {sonic_shadow_render_objects_geometry_model_5_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_8[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_8};

Uint8 sonic_shadow_render_objects_geometry_meshes_7_1_display_list[96] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_7_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_7[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_7.inc"
    {sonic_shadow_render_objects_geometry_meshes_7_fields_0(
        sonic_shadow_render_objects_geometry_materials_8,
        sonic_shadow_render_objects_geometry_meshes_7_1_display_list)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_9[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_9};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_10[1] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_10};

Uint8 sonic_shadow_render_objects_geometry_meshes_8_1_display_list[192] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_8_1_display_list};

Uint8 sonic_shadow_render_objects_geometry_meshes_8_2_display_list[96] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_8_2_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_8[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_8.inc"
    {sonic_shadow_render_objects_geometry_meshes_8_fields_0(
        sonic_shadow_render_objects_geometry_materials_9,
        sonic_shadow_render_objects_geometry_meshes_8_1_display_list)},
    {sonic_shadow_render_objects_geometry_meshes_8_fields_1(
        sonic_shadow_render_objects_geometry_materials_10,
        sonic_shadow_render_objects_geometry_meshes_8_2_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_5 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_5.inc"
    sonic_shadow_render_objects_geometry_model_5_fields_0(
        sonic_shadow_render_objects_geometry_model_5_vertex_arrays, NULL,
        sonic_shadow_render_objects_geometry_meshes_7,
        sonic_shadow_render_objects_geometry_meshes_8)};

char sonic_shadow_miu128_green009_label[16] __attribute__((aligned(4))) = "miu128_green009";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_6_names[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_6_names.inc"
    {sonic_shadow_render_objects_texture_list_6_names_fields_0(
        sonic_shadow_miu128_green004_label_2)},
    {sonic_shadow_render_objects_texture_list_6_names_fields_1(sonic_shadow_miu128_green009_label)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_6 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_6.inc"
    sonic_shadow_render_objects_texture_list_6_fields_0(
        sonic_shadow_render_objects_texture_list_6_names)};

NJS_POINT3 sonic_shadow_render_objects_points_6[26] = {ASSET_sonic_shadow_render_objects_points_6};

Uint32 sonic_shadow_render_objects_geometry_model_6_vertex_arrays_2_components[26] = {
    ASSET_sonic_shadow_render_objects_geometry_model_6_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_6[26] = {ASSET_sonic_shadow_render_objects_textures_6};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_6_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_6_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_6_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_6)},
    {sonic_shadow_render_objects_geometry_model_6_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_6_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_6_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_6)},
    {sonic_shadow_render_objects_geometry_model_6_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_11[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_11};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_12[1] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_12};

Uint8 sonic_shadow_render_objects_geometry_meshes_9_1_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_9_1_display_list};

Uint8 sonic_shadow_render_objects_geometry_meshes_9_2_display_list[32] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_9_2_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_9[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_9.inc"
    {sonic_shadow_render_objects_geometry_meshes_9_fields_0(
        sonic_shadow_render_objects_geometry_materials_11,
        sonic_shadow_render_objects_geometry_meshes_9_1_display_list)},
    {sonic_shadow_render_objects_geometry_meshes_9_fields_1(
        sonic_shadow_render_objects_geometry_materials_12,
        sonic_shadow_render_objects_geometry_meshes_9_2_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_6 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_6.inc"
    sonic_shadow_render_objects_geometry_model_6_fields_0(
        sonic_shadow_render_objects_geometry_model_6_vertex_arrays, NULL, NULL,
        sonic_shadow_render_objects_geometry_meshes_9)};

char sonic_shadow_miu128_green001_label[16] __attribute__((aligned(4))) = "miu128_green001";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_7_names[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_7_names.inc"
    {sonic_shadow_render_objects_texture_list_7_names_fields_0(sonic_shadow_miu128_green001_label)},
    {sonic_shadow_render_objects_texture_list_7_names_fields_1(sonic_shadow_miu128_green009_label)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_7 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_7.inc"
    sonic_shadow_render_objects_texture_list_7_fields_0(
        sonic_shadow_render_objects_texture_list_7_names)};

NJS_POINT3 sonic_shadow_render_objects_points_7[60] = {ASSET_sonic_shadow_render_objects_points_7};

Uint32 sonic_shadow_render_objects_geometry_model_7_vertex_arrays_2_components[60] = {
    ASSET_sonic_shadow_render_objects_geometry_model_7_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_7[76] = {ASSET_sonic_shadow_render_objects_textures_7};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_7_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_7_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_7_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_7)},
    {sonic_shadow_render_objects_geometry_model_7_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_7_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_7_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_7)},
    {sonic_shadow_render_objects_geometry_model_7_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_13[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_13};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_14[1] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_14};

Uint8 sonic_shadow_render_objects_geometry_meshes_10_1_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_10_1_display_list};

Uint8 sonic_shadow_render_objects_geometry_meshes_10_2_display_list[224] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_10_2_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_10[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_10.inc"
    {sonic_shadow_render_objects_geometry_meshes_10_fields_0(
        sonic_shadow_render_objects_geometry_materials_13,
        sonic_shadow_render_objects_geometry_meshes_10_1_display_list)},
    {sonic_shadow_render_objects_geometry_meshes_10_fields_1(
        sonic_shadow_render_objects_geometry_materials_14,
        sonic_shadow_render_objects_geometry_meshes_10_2_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_7 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_7.inc"
    sonic_shadow_render_objects_geometry_model_7_fields_0(
        sonic_shadow_render_objects_geometry_model_7_vertex_arrays, NULL, NULL,
        sonic_shadow_render_objects_geometry_meshes_10)};

char sonic_shadow_miu64_green002_label[15] __attribute__((aligned(4))) = "miu64_green002";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_8_names[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_8_names.inc"
    {sonic_shadow_render_objects_texture_list_8_names_fields_0(sonic_shadow_miu128_green007_label)},
    {sonic_shadow_render_objects_texture_list_8_names_fields_1(sonic_shadow_miu64_green002_label)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_8 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_8.inc"
    sonic_shadow_render_objects_texture_list_8_fields_0(
        sonic_shadow_render_objects_texture_list_8_names)};

NJS_POINT3 sonic_shadow_render_objects_points_8[60] = {ASSET_sonic_shadow_render_objects_points_8};

Uint32 sonic_shadow_render_objects_geometry_model_8_vertex_arrays_2_components[60] = {
    ASSET_sonic_shadow_render_objects_geometry_model_8_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_8[72] = {ASSET_sonic_shadow_render_objects_textures_8};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_8_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_8_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_8_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_8)},
    {sonic_shadow_render_objects_geometry_model_8_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_8_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_8_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_8)},
    {sonic_shadow_render_objects_geometry_model_8_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_15[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_15};

Uint8 sonic_shadow_render_objects_geometry_meshes_11_1_display_list[288] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_11_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_11[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_11.inc"
    {sonic_shadow_render_objects_geometry_meshes_11_fields_0(
        sonic_shadow_render_objects_geometry_materials_15,
        sonic_shadow_render_objects_geometry_meshes_11_1_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_8 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_8.inc"
    sonic_shadow_render_objects_geometry_model_8_fields_0(
        sonic_shadow_render_objects_geometry_model_8_vertex_arrays, NULL, NULL,
        sonic_shadow_render_objects_geometry_meshes_11)};

char sonic_shadow_miu64_green005_label_2[15] __attribute__((aligned(4))) = "miu64_green005";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_9_names[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_9_names.inc"
    {sonic_shadow_render_objects_texture_list_9_names_fields_0(
        sonic_shadow_miu64_green005_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_9 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_9.inc"
    sonic_shadow_render_objects_texture_list_9_fields_0(
        sonic_shadow_render_objects_texture_list_9_names)};

NJS_POINT3 sonic_shadow_render_objects_points_9[56] = {ASSET_sonic_shadow_render_objects_points_9};

Uint32 sonic_shadow_render_objects_geometry_model_9_vertex_arrays_2_components[56] = {
    ASSET_sonic_shadow_render_objects_geometry_model_9_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_9[94] = {ASSET_sonic_shadow_render_objects_textures_9};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_9_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_9_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_9_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_9)},
    {sonic_shadow_render_objects_geometry_model_9_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_9_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_9_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_9)},
    {sonic_shadow_render_objects_geometry_model_9_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_16[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_16};

Uint8 sonic_shadow_render_objects_geometry_meshes_12_1_display_list[384] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_12_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_12[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_12.inc"
    {sonic_shadow_render_objects_geometry_meshes_12_fields_0(
        sonic_shadow_render_objects_geometry_materials_16,
        sonic_shadow_render_objects_geometry_meshes_12_1_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_9 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_9.inc"
    sonic_shadow_render_objects_geometry_model_9_fields_0(
        sonic_shadow_render_objects_geometry_model_9_vertex_arrays, NULL, NULL,
        sonic_shadow_render_objects_geometry_meshes_12)};

NJS_TEXNAME sonic_shadow_render_objects_texture_list_10_names[3] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_10_names.inc"
    {sonic_shadow_render_objects_texture_list_10_names_fields_0(
        sonic_shadow_miu128_green009_label)},
    {sonic_shadow_render_objects_texture_list_10_names_fields_1(
        sonic_shadow_miu64_green005_label_2)},
    {sonic_shadow_render_objects_texture_list_10_names_fields_2(
        sonic_shadow_miu64_green006_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_10 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_10.inc"
    sonic_shadow_render_objects_texture_list_10_fields_0(
        sonic_shadow_render_objects_texture_list_10_names)};

NJS_POINT3 sonic_shadow_render_objects_points_10[57] = {
    ASSET_sonic_shadow_render_objects_points_10};

Uint32 sonic_shadow_render_objects_geometry_model_10_vertex_arrays_2_components[57] = {
    ASSET_sonic_shadow_render_objects_geometry_model_10_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_10[78] = {
    ASSET_sonic_shadow_render_objects_textures_10};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_10_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_10_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_10_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_10)},
    {sonic_shadow_render_objects_geometry_model_10_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_10_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_10_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_10)},
    {sonic_shadow_render_objects_geometry_model_10_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_17[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_17};

Uint8 sonic_shadow_render_objects_geometry_meshes_13_1_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_13_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_13[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_13.inc"
    {sonic_shadow_render_objects_geometry_meshes_13_fields_0(
        sonic_shadow_render_objects_geometry_materials_17,
        sonic_shadow_render_objects_geometry_meshes_13_1_display_list)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_18[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_18};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_19[1] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_19};

Uint8 sonic_shadow_render_objects_geometry_meshes_14_1_display_list[96] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_14_1_display_list};

Uint8 sonic_shadow_render_objects_geometry_meshes_14_2_display_list[192] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_14_2_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_14[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_14.inc"
    {sonic_shadow_render_objects_geometry_meshes_14_fields_0(
        sonic_shadow_render_objects_geometry_materials_18,
        sonic_shadow_render_objects_geometry_meshes_14_1_display_list)},
    {sonic_shadow_render_objects_geometry_meshes_14_fields_1(
        sonic_shadow_render_objects_geometry_materials_19,
        sonic_shadow_render_objects_geometry_meshes_14_2_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_10 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_10.inc"
    sonic_shadow_render_objects_geometry_model_10_fields_0(
        sonic_shadow_render_objects_geometry_model_10_vertex_arrays, NULL,
        sonic_shadow_render_objects_geometry_meshes_13,
        sonic_shadow_render_objects_geometry_meshes_14)};

NJS_TEXNAME sonic_shadow_render_objects_texture_list_11_names[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_11_names.inc"
    {sonic_shadow_render_objects_texture_list_11_names_fields_0(
        sonic_shadow_miu128_green004_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_11 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_11.inc"
    sonic_shadow_render_objects_texture_list_11_fields_0(
        sonic_shadow_render_objects_texture_list_11_names)};

NJS_POINT3 sonic_shadow_render_objects_points_11[6] = {ASSET_sonic_shadow_render_objects_points_11};

Uint32 sonic_shadow_render_objects_geometry_model_11_vertex_arrays_2_components[6] = {
    ASSET_sonic_shadow_render_objects_geometry_model_11_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_11[6] = {
    ASSET_sonic_shadow_render_objects_textures_11};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_11_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_11_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_11_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_11)},
    {sonic_shadow_render_objects_geometry_model_11_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_11_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_11_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_11)},
    {sonic_shadow_render_objects_geometry_model_11_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_20[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_20};

Uint8 sonic_shadow_render_objects_geometry_meshes_15_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_15_1_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_15[1] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_15.inc"
    {sonic_shadow_render_objects_geometry_meshes_15_fields_0(
        sonic_shadow_render_objects_geometry_materials_20,
        sonic_shadow_render_objects_geometry_meshes_15_1_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_11 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_11.inc"
    sonic_shadow_render_objects_geometry_model_11_fields_0(
        sonic_shadow_render_objects_geometry_model_11_vertex_arrays, NULL, NULL,
        sonic_shadow_render_objects_geometry_meshes_15)};

char sonic_shadow_miu64_green004_label_2[15] __attribute__((aligned(4))) = "miu64_green004";

char sonic_shadow_miu64_kage001_label_2[14] __attribute__((aligned(4))) = "miu64_kage001";

NJS_TEXNAME sonic_shadow_render_objects_texture_list_12_names[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_12_names.inc"
    {sonic_shadow_render_objects_texture_list_12_names_fields_0(
        sonic_shadow_miu128_green007_label)},
    {sonic_shadow_render_objects_texture_list_12_names_fields_1(sonic_shadow_miu64_green002_label)},
    {sonic_shadow_render_objects_texture_list_12_names_fields_2(
        sonic_shadow_miu64_green004_label_2)},
    {sonic_shadow_render_objects_texture_list_12_names_fields_3(
        sonic_shadow_miu64_kage001_label_2)},
};

NJS_TEXLIST sonic_shadow_render_objects_texture_list_12 = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_list_12.inc"
    sonic_shadow_render_objects_texture_list_12_fields_0(
        sonic_shadow_render_objects_texture_list_12_names)};

NJS_POINT3 sonic_shadow_render_objects_points_12[85] = {
    ASSET_sonic_shadow_render_objects_points_12};

Uint32 sonic_shadow_render_objects_geometry_model_12_vertex_arrays_2_components[85] = {
    ASSET_sonic_shadow_render_objects_geometry_model_12_vertex_arrays_2_components};

NJS_TEX sonic_shadow_render_objects_textures_12[129] = {
    ASSET_sonic_shadow_render_objects_textures_12};

GJS_ARRAY sonic_shadow_render_objects_geometry_model_12_vertex_arrays[4] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_12_vertex_arrays.inc"
    {sonic_shadow_render_objects_geometry_model_12_vertex_arrays_fields_0(
        sonic_shadow_render_objects_points_12)},
    {sonic_shadow_render_objects_geometry_model_12_vertex_arrays_fields_1(
        sonic_shadow_render_objects_geometry_model_12_vertex_arrays_2_components)},
    {sonic_shadow_render_objects_geometry_model_12_vertex_arrays_fields_2(
        sonic_shadow_render_objects_textures_12)},
    {sonic_shadow_render_objects_geometry_model_12_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_21[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_21};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_22[1] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_22};

Uint8 sonic_shadow_render_objects_geometry_meshes_16_1_display_list[160] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_16_1_display_list};

Uint8 sonic_shadow_render_objects_geometry_meshes_16_2_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_16_2_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_16[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_16.inc"
    {sonic_shadow_render_objects_geometry_meshes_16_fields_0(
        sonic_shadow_render_objects_geometry_materials_21,
        sonic_shadow_render_objects_geometry_meshes_16_1_display_list)},
    {sonic_shadow_render_objects_geometry_meshes_16_fields_1(
        sonic_shadow_render_objects_geometry_materials_22,
        sonic_shadow_render_objects_geometry_meshes_16_2_display_list)},
};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_23[10] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_23};

GJS_MATERIAL sonic_shadow_render_objects_geometry_materials_24[1] = {
    ASSET_sonic_shadow_render_objects_geometry_materials_24};

Uint8 sonic_shadow_render_objects_geometry_meshes_17_1_display_list[288] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_17_1_display_list};

Uint8 sonic_shadow_render_objects_geometry_meshes_17_2_display_list[32] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_render_objects_geometry_meshes_17_2_display_list};

GJS_MESHSET sonic_shadow_render_objects_geometry_meshes_17[2] = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_meshes_17.inc"
    {sonic_shadow_render_objects_geometry_meshes_17_fields_0(
        sonic_shadow_render_objects_geometry_materials_23,
        sonic_shadow_render_objects_geometry_meshes_17_1_display_list)},
    {sonic_shadow_render_objects_geometry_meshes_17_fields_1(
        sonic_shadow_render_objects_geometry_materials_24,
        sonic_shadow_render_objects_geometry_meshes_17_2_display_list)},
};

GJS_MODEL sonic_shadow_render_objects_geometry_model_12 = {
#include "assets/stg19D/sonic_shadow_render_objects_geometry_model_12.inc"
    sonic_shadow_render_objects_geometry_model_12_fields_0(
        sonic_shadow_render_objects_geometry_model_12_vertex_arrays, NULL,
        sonic_shadow_render_objects_geometry_meshes_16,
        sonic_shadow_render_objects_geometry_meshes_17)};

char sonic_shadow_miu32_gf003_label[12] __attribute__((aligned(4))) = "miu32_gf003";

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char sonic_shadow_miu128_green001_label[];
extern char sonic_shadow_miu128_green009_label[];
extern char sonic_shadow_miu32_gf003_label[];
extern char sonic_shadow_miu64_green002_label[];

NJS_TEXNAME sonic_shadow_ninja_meshes_texture_list_1_names[4] = {
#include "assets/stg19D/sonic_shadow_ninja_meshes_texture_list_1_names.inc"
    {sonic_shadow_ninja_meshes_texture_list_1_names_fields_0(sonic_shadow_miu128_green001_label)},
    {sonic_shadow_ninja_meshes_texture_list_1_names_fields_1(sonic_shadow_miu128_green009_label)},
    {sonic_shadow_ninja_meshes_texture_list_1_names_fields_2(sonic_shadow_miu32_gf003_label)},
    {sonic_shadow_ninja_meshes_texture_list_1_names_fields_3(sonic_shadow_miu64_green002_label)},
};

#include "assets/stg19D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_TEXLIST sonic_shadow_ninja_meshes_texture_list_1;
extern NJS_POINT3 sonic_shadow_ninja_meshes_points_1[124];
extern Uint32 sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays_2_components[124];
extern NJS_TEX sonic_shadow_ninja_meshes_textures_1[173];
extern GJS_ARRAY sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_1[10];
extern NJS_TEXNAME sonic_shadow_ninja_meshes_texture_list_1_names[4];

NJS_TEXLIST sonic_shadow_ninja_meshes_texture_list_1 = {
    sonic_shadow_ninja_meshes_texture_list_1_names, 4};

NJS_POINT3 sonic_shadow_ninja_meshes_points_1[124] = {ASSET_sonic_shadow_ninja_meshes_points_1};

Uint32 sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays_2_components[124] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays_2_components};

NJS_TEX sonic_shadow_ninja_meshes_textures_1[173] = {ASSET_sonic_shadow_ninja_meshes_textures_1};

GJS_ARRAY sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg19D/ninja_meshes_geometry_model_1_vertex_arrays.inc"
    {ninja_meshes_geometry_model_1_vertex_arrays_fields_0(sonic_shadow_ninja_meshes_points_1)},
    {ninja_meshes_geometry_model_1_vertex_arrays_fields_1(
        sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays_2_components)},
    {ninja_meshes_geometry_model_1_vertex_arrays_fields_2(sonic_shadow_ninja_meshes_textures_1)},
    {ninja_meshes_geometry_model_1_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_1[10] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_materials_1};

/* Ginja model and object records following the existing mesh bank. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char sonic_shadow_miu128_green007_label[16];
extern char sonic_shadow_miu64_green003_label[15];
extern char sonic_shadow_miu128_green009_label[16];
extern GJS_ARRAY sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_1[10];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_2[1];
extern Uint8 sonic_shadow_ninja_meshes_geometry_meshes_1_1_display_list[128];
extern Uint8 sonic_shadow_ninja_meshes_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_1[2];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_3[10];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_4[1];
extern Uint8 sonic_shadow_ninja_meshes_geometry_meshes_2_1_display_list[288];
extern Uint8 sonic_shadow_ninja_meshes_geometry_meshes_2_2_display_list[256];
extern GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_2[2];
extern GJS_MODEL sonic_shadow_ninja_meshes_geometry_model_1;
extern NJS_TEXNAME sonic_shadow_ninja_meshes_texture_list_2_names[3];
extern NJS_TEXLIST sonic_shadow_ninja_meshes_texture_list_2;
extern NJS_POINT3 sonic_shadow_ninja_meshes_points_2[89];
extern Uint32 sonic_shadow_ninja_meshes_geometry_model_2_vertex_arrays_2_components[89];
extern NJS_TEX sonic_shadow_ninja_meshes_textures_2[123];
extern GJS_ARRAY sonic_shadow_ninja_meshes_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_5[10];
extern Uint8 sonic_shadow_ninja_meshes_geometry_meshes_3_1_display_list[192];
extern GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_3[1];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_6[10];
extern GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_7[1];
extern Uint8 sonic_shadow_ninja_meshes_geometry_meshes_4_1_display_list[64];
extern Uint8 sonic_shadow_ninja_meshes_geometry_meshes_4_2_display_list[256];
extern GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_4[2];
extern GJS_MODEL sonic_shadow_ninja_meshes_geometry_model_2;
extern char sonic_shadow_miu128_green008_label[16];
extern char sonic_shadow_miu32_gf004_label[12];
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_2[1] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_materials_2};

Uint8 sonic_shadow_ninja_meshes_geometry_meshes_1_1_display_list[128] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_ninja_meshes_geometry_meshes_1_1_display_list};

Uint8 sonic_shadow_ninja_meshes_geometry_meshes_1_2_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_ninja_meshes_geometry_meshes_1_2_display_list};

GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_1[2] = {
#include "assets/stg19D/sonic_shadow_ninja_meshes_geometry_meshes_1.inc"
    {sonic_shadow_ninja_meshes_geometry_meshes_1_fields_0(
        sonic_shadow_ninja_meshes_geometry_materials_1,
        sonic_shadow_ninja_meshes_geometry_meshes_1_1_display_list)},
    {sonic_shadow_ninja_meshes_geometry_meshes_1_fields_1(
        sonic_shadow_ninja_meshes_geometry_materials_2,
        sonic_shadow_ninja_meshes_geometry_meshes_1_2_display_list)},
};

GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_3[10] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_materials_3};

GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_4[1] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_materials_4};

Uint8 sonic_shadow_ninja_meshes_geometry_meshes_2_1_display_list[288] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_ninja_meshes_geometry_meshes_2_1_display_list};

Uint8 sonic_shadow_ninja_meshes_geometry_meshes_2_2_display_list[256] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_ninja_meshes_geometry_meshes_2_2_display_list};

GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_2[2] = {
#include "assets/stg19D/sonic_shadow_ninja_meshes_geometry_meshes_2.inc"
    {sonic_shadow_ninja_meshes_geometry_meshes_2_fields_0(
        sonic_shadow_ninja_meshes_geometry_materials_3,
        sonic_shadow_ninja_meshes_geometry_meshes_2_1_display_list)},
    {sonic_shadow_ninja_meshes_geometry_meshes_2_fields_1(
        sonic_shadow_ninja_meshes_geometry_materials_4,
        sonic_shadow_ninja_meshes_geometry_meshes_2_2_display_list)},
};

GJS_MODEL sonic_shadow_ninja_meshes_geometry_model_1 = {
#include "assets/stg19D/sonic_shadow_ninja_meshes_geometry_model_1.inc"
    sonic_shadow_ninja_meshes_geometry_model_1_fields_0(
        sonic_shadow_ninja_meshes_geometry_model_1_vertex_arrays, NULL,
        sonic_shadow_ninja_meshes_geometry_meshes_1, sonic_shadow_ninja_meshes_geometry_meshes_2)};

NJS_TEXNAME sonic_shadow_ninja_meshes_texture_list_2_names[3] = {
    {sonic_shadow_miu128_green007_label, 0x0u, 0x0u},
    {sonic_shadow_miu128_green009_label, 0x0u, 0x0u},
    {sonic_shadow_miu64_green003_label, 0x0u, 0x0u}};

NJS_TEXLIST sonic_shadow_ninja_meshes_texture_list_2 = {
    sonic_shadow_ninja_meshes_texture_list_2_names, 3};

NJS_POINT3 sonic_shadow_ninja_meshes_points_2[89] = {ASSET_sonic_shadow_ninja_meshes_points_2};

Uint32 sonic_shadow_ninja_meshes_geometry_model_2_vertex_arrays_2_components[89] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_model_2_vertex_arrays_2_components};

NJS_TEX sonic_shadow_ninja_meshes_textures_2[123] = {ASSET_sonic_shadow_ninja_meshes_textures_2};

GJS_ARRAY sonic_shadow_ninja_meshes_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg19D/ninja_meshes_geometry_model_2_vertex_arrays.inc"
    {ninja_meshes_geometry_model_2_vertex_arrays_fields_0(sonic_shadow_ninja_meshes_points_2)},
    {ninja_meshes_geometry_model_2_vertex_arrays_fields_1(
        sonic_shadow_ninja_meshes_geometry_model_2_vertex_arrays_2_components)},
    {ninja_meshes_geometry_model_2_vertex_arrays_fields_2(sonic_shadow_ninja_meshes_textures_2)},
    {ninja_meshes_geometry_model_2_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_5[10] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_materials_5};

Uint8 sonic_shadow_ninja_meshes_geometry_meshes_3_1_display_list[192] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_ninja_meshes_geometry_meshes_3_1_display_list};

GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_3[1] = {
#include "assets/stg19D/sonic_shadow_ninja_meshes_geometry_meshes_3.inc"
    {sonic_shadow_ninja_meshes_geometry_meshes_3_fields_0(
        sonic_shadow_ninja_meshes_geometry_materials_5,
        sonic_shadow_ninja_meshes_geometry_meshes_3_1_display_list)},
};

GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_6[10] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_materials_6};

GJS_MATERIAL sonic_shadow_ninja_meshes_geometry_materials_7[1] = {
    ASSET_sonic_shadow_ninja_meshes_geometry_materials_7};

Uint8 sonic_shadow_ninja_meshes_geometry_meshes_4_1_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_ninja_meshes_geometry_meshes_4_1_display_list};

Uint8 sonic_shadow_ninja_meshes_geometry_meshes_4_2_display_list[256] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_ninja_meshes_geometry_meshes_4_2_display_list};

GJS_MESHSET sonic_shadow_ninja_meshes_geometry_meshes_4[2] = {
#include "assets/stg19D/sonic_shadow_ninja_meshes_geometry_meshes_4.inc"
    {sonic_shadow_ninja_meshes_geometry_meshes_4_fields_0(
        sonic_shadow_ninja_meshes_geometry_materials_6,
        sonic_shadow_ninja_meshes_geometry_meshes_4_1_display_list)},
    {sonic_shadow_ninja_meshes_geometry_meshes_4_fields_1(
        sonic_shadow_ninja_meshes_geometry_materials_7,
        sonic_shadow_ninja_meshes_geometry_meshes_4_2_display_list)},
};

GJS_MODEL sonic_shadow_ninja_meshes_geometry_model_2 = {
#include "assets/stg19D/sonic_shadow_ninja_meshes_geometry_model_2.inc"
    sonic_shadow_ninja_meshes_geometry_model_2_fields_0(
        sonic_shadow_ninja_meshes_geometry_model_2_vertex_arrays, NULL,
        sonic_shadow_ninja_meshes_geometry_meshes_3, sonic_shadow_ninja_meshes_geometry_meshes_4)};

char sonic_shadow_miu128_green008_label[16] __attribute__((aligned(4))) = "miu128_green008";

char sonic_shadow_miu32_gf004_label[12] __attribute__((aligned(4))) = "miu32_gf004";
#include "assets/stg03D/ginja_scene_assets_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"


extern char sonic_shadow_miu128_green008_label[];
extern char sonic_shadow_miu128_green009_label[];
extern char sonic_shadow_miu32_gf004_label[];
extern char sonic_shadow_miu64_green003_label[];
extern char sonic_shadow_miu64_green006_label_2[];

NJS_TEXNAME sonic_shadow_ginja_scene_assets_texture_names[5] = {
    {sonic_shadow_miu128_green008_label, 0x0u, 0x0u},
    {sonic_shadow_miu128_green009_label, 0x0u, 0x0u},
    {sonic_shadow_miu32_gf004_label, 0x0u, 0x0u},
    {sonic_shadow_miu64_green003_label, 0x0u, 0x0u},
    {sonic_shadow_miu64_green006_label_2, 0x0u, 0x0u}};

NJS_TEXLIST sonic_shadow_jungle_texture_list_and_vertex_streams_texture_list = {
    sonic_shadow_ginja_scene_assets_texture_names, 5};

NJS_POINT3 sonic_shadow_model_resources_geometry_model_1_vertex_arrays_1_components[123] = {
    ASSET_green_forest_ginja_scene_assets_geometry_model_15_vertex_arrays_1_components};

Uint32 sonic_shadow_model_resources_geometry_model_1_vertex_arrays_2_components[123] = {
    ASSET_green_forest_ginja_scene_assets_geometry_model_15_vertex_arrays_2_components};

NJS_TEX sonic_shadow_model_resources_geometry_model_1_vertex_arrays_3_components[171] = {
    ASSET_green_forest_ginja_scene_assets_geometry_model_15_vertex_arrays_3_components};
#include "assets/stg19D/model_resources.inc"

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
extern GJS_ARRAY sonic_shadow_model_resources_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_1[10];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_2[1];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_3[1];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_1_1_display_list[128];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_1_2_display_list[128];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_1_3_display_list[64];
extern GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_1[3];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_4[10];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_5[1];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_2_1_display_list[128];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_2_2_display_list[320];
extern GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_2[2];
extern GJS_MODEL sonic_shadow_model_resources_geometry_model_1;
extern NJS_TEXNAME sonic_shadow_model_resources_texture_list_1_names[2];
extern NJS_TEXLIST sonic_shadow_model_resources_texture_list_1;
extern NJS_POINT3 sonic_shadow_model_resources_points_1[74];
extern Uint32 sonic_shadow_model_resources_geometry_model_2_vertex_arrays_2_components[74];
extern NJS_TEX sonic_shadow_model_resources_textures_1[103];
extern GJS_ARRAY sonic_shadow_model_resources_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_6[10];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_3_1_display_list[96];
extern GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_3[1];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_7[10];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_4_1_display_list[288];
extern GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_4[1];
extern GJS_MODEL sonic_shadow_model_resources_geometry_model_2;
extern NJS_TEXNAME sonic_shadow_model_resources_texture_list_2_names[2];
extern NJS_TEXLIST sonic_shadow_model_resources_texture_list_2;
extern NJS_POINT3 sonic_shadow_model_resources_points_2[78];
extern Uint32 sonic_shadow_model_resources_geometry_model_3_vertex_arrays_2_components[78];
extern NJS_TEX sonic_shadow_model_resources_textures_2[101];
extern GJS_ARRAY sonic_shadow_model_resources_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_8[10];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_5_1_display_list[128];
extern GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_5[1];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_9[10];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_6_1_display_list[256];
extern GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_6[1];
extern GJS_MODEL sonic_shadow_model_resources_geometry_model_3;
extern char TextureNameJungle1283[12];
extern NJS_TEXNAME sonic_shadow_model_resources_texture_list_3_names[1];
extern NJS_TEXLIST sonic_shadow_model_resources_texture_list_3;
extern NJS_POINT3 sonic_shadow_model_resources_points_3[198];
extern Uint32 sonic_shadow_model_resources_geometry_model_4_vertex_arrays_2_components[198];
extern NJS_TEX sonic_shadow_model_resources_textures_3[372];
extern GJS_ARRAY sonic_shadow_model_resources_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_10[10];
extern Uint8 sonic_shadow_model_resources_geometry_meshes_7_1_display_list[1632];
extern GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_7[1];
extern GJS_MODEL sonic_shadow_model_resources_geometry_model_4;
extern char sonic_shadow_miu128_green007_label[16];
extern char sonic_shadow_miu64_green003_label[15];
extern char sonic_shadow_miu128_green008_label[16];
extern NJS_POINT3 sonic_shadow_model_resources_geometry_model_1_vertex_arrays_1_components[123];
extern Uint32 sonic_shadow_model_resources_geometry_model_1_vertex_arrays_2_components[123];
extern NJS_TEX sonic_shadow_model_resources_geometry_model_1_vertex_arrays_3_components[171];

GJS_ARRAY sonic_shadow_model_resources_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg19D/resources_geometry_model_1_vertex_arrays.inc"
    {resources_geometry_model_1_vertex_arrays_fields_0(
        sonic_shadow_model_resources_geometry_model_1_vertex_arrays_1_components)},
    {resources_geometry_model_1_vertex_arrays_fields_1(
        sonic_shadow_model_resources_geometry_model_1_vertex_arrays_2_components)},
    {resources_geometry_model_1_vertex_arrays_fields_2(
        sonic_shadow_model_resources_geometry_model_1_vertex_arrays_3_components)},
    {resources_geometry_model_1_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_1[10] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_1};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_2[1] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_2};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_3[1] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_3};

Uint8 sonic_shadow_model_resources_geometry_meshes_1_1_display_list[128] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_1_1_display_list};

Uint8 sonic_shadow_model_resources_geometry_meshes_1_2_display_list[128] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_1_2_display_list};

Uint8 sonic_shadow_model_resources_geometry_meshes_1_3_display_list[64] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_1_3_display_list};

GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_1[3] = {
#include "assets/stg19D/shadow_model_resources_geometry_meshes_1.inc"
    {shadow_model_resources_geometry_meshes_1_fields_0(
        sonic_shadow_model_resources_geometry_materials_1,
        sonic_shadow_model_resources_geometry_meshes_1_1_display_list)},
    {shadow_model_resources_geometry_meshes_1_fields_1(
        sonic_shadow_model_resources_geometry_materials_2,
        sonic_shadow_model_resources_geometry_meshes_1_2_display_list)},
    {shadow_model_resources_geometry_meshes_1_fields_2(
        sonic_shadow_model_resources_geometry_materials_3,
        sonic_shadow_model_resources_geometry_meshes_1_3_display_list)},
};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_4[10] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_4};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_5[1] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_5};

Uint8 sonic_shadow_model_resources_geometry_meshes_2_1_display_list[128] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_2_1_display_list};

Uint8 sonic_shadow_model_resources_geometry_meshes_2_2_display_list[320] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_2_2_display_list};

GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_2[2] = {
#include "assets/stg19D/shadow_model_resources_geometry_meshes_2.inc"
    {shadow_model_resources_geometry_meshes_2_fields_0(
        sonic_shadow_model_resources_geometry_materials_4,
        sonic_shadow_model_resources_geometry_meshes_2_1_display_list)},
    {shadow_model_resources_geometry_meshes_2_fields_1(
        sonic_shadow_model_resources_geometry_materials_5,
        sonic_shadow_model_resources_geometry_meshes_2_2_display_list)},
};

GJS_MODEL sonic_shadow_model_resources_geometry_model_1 = {
#include "assets/stg19D/sonic_shadow_model_resources_geometry_model_1.inc"
    sonic_shadow_model_resources_geometry_model_1_fields_0(
        sonic_shadow_model_resources_geometry_model_1_vertex_arrays, NULL,
        sonic_shadow_model_resources_geometry_meshes_1,
        sonic_shadow_model_resources_geometry_meshes_2)};

NJS_TEXNAME sonic_shadow_model_resources_texture_list_1_names[2] = {
    {sonic_shadow_miu128_green008_label, 0x0u, 0x0u},
    {sonic_shadow_miu64_green003_label, 0x0u, 0x0u}};

NJS_TEXLIST sonic_shadow_model_resources_texture_list_1 = {
    sonic_shadow_model_resources_texture_list_1_names, 2};

NJS_POINT3 sonic_shadow_model_resources_points_1[74] = {
    ASSET_sonic_shadow_model_resources_points_1};

Uint32 sonic_shadow_model_resources_geometry_model_2_vertex_arrays_2_components[74] = {
    ASSET_sonic_shadow_model_resources_geometry_model_2_vertex_arrays_2_components};

NJS_TEX sonic_shadow_model_resources_textures_1[103] = {
    ASSET_sonic_shadow_model_resources_textures_1};

GJS_ARRAY sonic_shadow_model_resources_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg19D/resources_geometry_model_2_vertex_arrays.inc"
    {resources_geometry_model_2_vertex_arrays_fields_0(sonic_shadow_model_resources_points_1)},
    {resources_geometry_model_2_vertex_arrays_fields_1(
        sonic_shadow_model_resources_geometry_model_2_vertex_arrays_2_components)},
    {resources_geometry_model_2_vertex_arrays_fields_2(sonic_shadow_model_resources_textures_1)},
    {resources_geometry_model_2_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_6[10] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_6};

Uint8 sonic_shadow_model_resources_geometry_meshes_3_1_display_list[96] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_3_1_display_list};

GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_3[1] = {
#include "assets/stg19D/shadow_model_resources_geometry_meshes_3.inc"
    {shadow_model_resources_geometry_meshes_3_fields_0(
        sonic_shadow_model_resources_geometry_materials_6,
        sonic_shadow_model_resources_geometry_meshes_3_1_display_list)},
};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_7[10] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_7};

Uint8 sonic_shadow_model_resources_geometry_meshes_4_1_display_list[288] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_4_1_display_list};

GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_4[1] = {
#include "assets/stg19D/shadow_model_resources_geometry_meshes_4.inc"
    {shadow_model_resources_geometry_meshes_4_fields_0(
        sonic_shadow_model_resources_geometry_materials_7,
        sonic_shadow_model_resources_geometry_meshes_4_1_display_list)},
};

GJS_MODEL sonic_shadow_model_resources_geometry_model_2 = {
#include "assets/stg19D/sonic_shadow_model_resources_geometry_model_2.inc"
    sonic_shadow_model_resources_geometry_model_2_fields_0(
        sonic_shadow_model_resources_geometry_model_2_vertex_arrays, NULL,
        sonic_shadow_model_resources_geometry_meshes_3,
        sonic_shadow_model_resources_geometry_meshes_4)};

NJS_TEXNAME sonic_shadow_model_resources_texture_list_2_names[2] = {
    {sonic_shadow_miu128_green007_label, 0x0u, 0x0u},
    {sonic_shadow_miu64_green003_label, 0x0u, 0x0u}};

NJS_TEXLIST sonic_shadow_model_resources_texture_list_2 = {
    sonic_shadow_model_resources_texture_list_2_names, 2};

NJS_POINT3 sonic_shadow_model_resources_points_2[78] = {
    ASSET_sonic_shadow_model_resources_points_2};

Uint32 sonic_shadow_model_resources_geometry_model_3_vertex_arrays_2_components[78] = {
    ASSET_sonic_shadow_model_resources_geometry_model_3_vertex_arrays_2_components};

NJS_TEX sonic_shadow_model_resources_textures_2[101] = {
    ASSET_sonic_shadow_model_resources_textures_2};

GJS_ARRAY sonic_shadow_model_resources_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg19D/resources_geometry_model_3_vertex_arrays.inc"
    {resources_geometry_model_3_vertex_arrays_fields_0(sonic_shadow_model_resources_points_2)},
    {resources_geometry_model_3_vertex_arrays_fields_1(
        sonic_shadow_model_resources_geometry_model_3_vertex_arrays_2_components)},
    {resources_geometry_model_3_vertex_arrays_fields_2(sonic_shadow_model_resources_textures_2)},
    {resources_geometry_model_3_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_8[10] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_8};

Uint8 sonic_shadow_model_resources_geometry_meshes_5_1_display_list[128] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_5_1_display_list};

GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_5[1] = {
#include "assets/stg19D/shadow_model_resources_geometry_meshes_5.inc"
    {shadow_model_resources_geometry_meshes_5_fields_0(
        sonic_shadow_model_resources_geometry_materials_8,
        sonic_shadow_model_resources_geometry_meshes_5_1_display_list)},
};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_9[10] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_9};

Uint8 sonic_shadow_model_resources_geometry_meshes_6_1_display_list[256] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_6_1_display_list};

GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_6[1] = {
#include "assets/stg19D/shadow_model_resources_geometry_meshes_6.inc"
    {shadow_model_resources_geometry_meshes_6_fields_0(
        sonic_shadow_model_resources_geometry_materials_9,
        sonic_shadow_model_resources_geometry_meshes_6_1_display_list)},
};

GJS_MODEL sonic_shadow_model_resources_geometry_model_3 = {
#include "assets/stg19D/sonic_shadow_model_resources_geometry_model_3.inc"
    sonic_shadow_model_resources_geometry_model_3_fields_0(
        sonic_shadow_model_resources_geometry_model_3_vertex_arrays, NULL,
        sonic_shadow_model_resources_geometry_meshes_5,
        sonic_shadow_model_resources_geometry_meshes_6)};

char TextureNameJungle1283[12] __attribute__((aligned(4))) = "jungle128_3";

NJS_TEXNAME sonic_shadow_model_resources_texture_list_3_names[1] = {
    {TextureNameJungle1283, 0x0u, 0x0u}};

NJS_TEXLIST sonic_shadow_model_resources_texture_list_3 = {
    sonic_shadow_model_resources_texture_list_3_names, 1};

NJS_POINT3 sonic_shadow_model_resources_points_3[198] = {
    ASSET_sonic_shadow_model_resources_points_3};

Uint32 sonic_shadow_model_resources_geometry_model_4_vertex_arrays_2_components[198] = {
    ASSET_sonic_shadow_model_resources_geometry_model_4_vertex_arrays_2_components};

NJS_TEX sonic_shadow_model_resources_textures_3[372] = {
    ASSET_sonic_shadow_model_resources_textures_3};

GJS_ARRAY sonic_shadow_model_resources_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg19D/resources_geometry_model_4_vertex_arrays.inc"
    {resources_geometry_model_4_vertex_arrays_fields_0(sonic_shadow_model_resources_points_3)},
    {resources_geometry_model_4_vertex_arrays_fields_1(
        sonic_shadow_model_resources_geometry_model_4_vertex_arrays_2_components)},
    {resources_geometry_model_4_vertex_arrays_fields_2(sonic_shadow_model_resources_textures_3)},
    {resources_geometry_model_4_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL sonic_shadow_model_resources_geometry_materials_10[10] = {
    ASSET_sonic_shadow_model_resources_geometry_materials_10};

Uint8 sonic_shadow_model_resources_geometry_meshes_7_1_display_list[1632] __attribute__((
    aligned(32))) = {ASSET_sonic_shadow_model_resources_geometry_meshes_7_1_display_list};

GJS_MESHSET sonic_shadow_model_resources_geometry_meshes_7[1] = {
#include "assets/stg19D/shadow_model_resources_geometry_meshes_7.inc"
    {shadow_model_resources_geometry_meshes_7_fields_0(
        sonic_shadow_model_resources_geometry_materials_10,
        sonic_shadow_model_resources_geometry_meshes_7_1_display_list)},
};

GJS_MODEL sonic_shadow_model_resources_geometry_model_4 = {
#include "assets/stg19D/sonic_shadow_model_resources_geometry_model_4.inc"
    sonic_shadow_model_resources_geometry_model_4_fields_0(
        sonic_shadow_model_resources_geometry_model_4_vertex_arrays, NULL,
        sonic_shadow_model_resources_geometry_meshes_7, NULL)};

extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_1;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_2;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_3;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_4;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_5;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_6;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_7;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_8;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_9;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_10;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_12;
extern NJS_TEXLIST sonic_shadow_ninja_meshes_texture_list_1;
extern NJS_TEXLIST sonic_shadow_ninja_meshes_texture_list_2;
extern NJS_TEXLIST sonic_shadow_jungle_texture_list_and_vertex_streams_texture_list;
extern NJS_TEXLIST sonic_shadow_render_objects_texture_list_11;

extern GJS_MODEL sonic_shadow_render_objects_geometry_model_1;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_2;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_3;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_4;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_5;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_6;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_7;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_8;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_9;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_10;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_12;
extern GJS_MODEL sonic_shadow_ninja_meshes_geometry_model_1;
extern GJS_MODEL sonic_shadow_ninja_meshes_geometry_model_2;
extern GJS_MODEL sonic_shadow_render_objects_geometry_model_11;

NJS_TEXLIST *sonic_shadow_model_resources_texture_lists[18] = {
    &sonic_shadow_render_objects_texture_list_1,
    &sonic_shadow_render_objects_texture_list_2,
    &sonic_shadow_render_objects_texture_list_3,
    &sonic_shadow_render_objects_texture_list_4,
    &sonic_shadow_render_objects_texture_list_5,
    &sonic_shadow_render_objects_texture_list_6,
    &sonic_shadow_render_objects_texture_list_7,
    &sonic_shadow_render_objects_texture_list_8,
    &sonic_shadow_render_objects_texture_list_9,
    &sonic_shadow_render_objects_texture_list_10,
    &sonic_shadow_render_objects_texture_list_12,
    &sonic_shadow_ninja_meshes_texture_list_1,
    &sonic_shadow_ninja_meshes_texture_list_2,
    &sonic_shadow_jungle_texture_list_and_vertex_streams_texture_list,
    &sonic_shadow_model_resources_texture_list_1,
    &sonic_shadow_model_resources_texture_list_2,
    &sonic_shadow_render_objects_texture_list_11,
    &sonic_shadow_model_resources_texture_list_3,
};

GJS_MODEL *sonic_shadow_model_resources_ginja_model_table[18] __attribute__((aligned(8))) = {
    &sonic_shadow_render_objects_geometry_model_1,  &sonic_shadow_render_objects_geometry_model_2,
    &sonic_shadow_render_objects_geometry_model_3,  &sonic_shadow_render_objects_geometry_model_4,
    &sonic_shadow_render_objects_geometry_model_5,  &sonic_shadow_render_objects_geometry_model_6,
    &sonic_shadow_render_objects_geometry_model_7,  &sonic_shadow_render_objects_geometry_model_8,
    &sonic_shadow_render_objects_geometry_model_9,  &sonic_shadow_render_objects_geometry_model_10,
    &sonic_shadow_render_objects_geometry_model_12, &sonic_shadow_ninja_meshes_geometry_model_1,
    &sonic_shadow_ninja_meshes_geometry_model_2,    &sonic_shadow_model_resources_geometry_model_1,
    &sonic_shadow_model_resources_geometry_model_2, &sonic_shadow_model_resources_geometry_model_3,
    &sonic_shadow_render_objects_geometry_model_11, &sonic_shadow_model_resources_geometry_model_4,
};

#include <include/STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>
#include <common/stage_task_range.h>

void ObjectJp(task *owner)
{
    taskwk *work = owner->twp;
    if (!CheckRangeOut(owner)) {
        owner->disp = ObjectJpModelDisp;
        owner->exec = ObjectJpExec;
        owner->dest = ObjectChaoPipeDest;
        owner->mwp = (struct motionwk *)
            sonic_shadow_model_resources_ginja_model_table[(u32)work->scl.x % 18];
        owner->fwp =
            (struct forcewk *)sonic_shadow_model_resources_texture_lists[(u32)work->scl.x % 18];
    }
}

void ObjectChaoPipeDest(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
}

void ObjectJpExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

void ObjectJpModelDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njTranslate(0, 0.0f, 0.5f, 0.0f);
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrixEx();
}

void ObjectJpFar(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOutWithR(task, 2102500.0f)) {
        task->disp = ObjectJpModelDisp;
        task->exec = ObjectJpFarExec;
        task->dest = ObjectChaoPipeDest;
        task->mwp =
            (motionwk *)sonic_shadow_model_resources_ginja_model_table[(u32)work->scl.x % 18];
        task->fwp = (forcewk *)sonic_shadow_model_resources_texture_lists[(u32)work->scl.x % 18];
    }
}

void ObjectJpFarExec(task *tp)
{
    if (CheckRangeOutWithR(tp, 2102500.0f))
        return;
}
