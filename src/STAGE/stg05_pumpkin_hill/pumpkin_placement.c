/** Pumpkin Hill scenery placements, including solid pumpkins and contact effects. */
#include "assets/stg05D/ginja_scene_assets.inc"
#include "assets/stg05D/pumpkin_placement.inc"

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
extern char pumpkin_hill_miu32_mo003_label_2[12];
extern char pumpkin_hill_miu64_mo007_label_2[12];
extern char pumpkin_hill_miu64_mo008_label_2[12];
extern char pumpkin_hill_miu64_mo009_label_2[12];
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_1_names[4];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_1;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[55];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[55];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[151];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_materials[1];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_display_list[192];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_display_list[288];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_display_list[64];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_1[3];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_materials[10];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_2[1];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_1_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_1;
extern char pumpkin_hill_miu64_mo010_label_1[12];
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_2_names[4];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_2;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[55];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[55];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[149];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_materials[1];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_display_list[192];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_display_list[288];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_display_list[64];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_3[3];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_materials[10];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_4[1];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_2_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_2;
extern char pumpkin_hill_miu128_mo002_label_1[13];
extern char pumpkin_hill_miu64_mo013_label_1[12];
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_3_names[2];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_3;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components[74];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components[74];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components[164];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_materials[10];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_materials[1];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_display_list[224];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_display_list[416];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_5[2];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_materials[10];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_display_list[32];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_6[1];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_3_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_3;
extern char pumpkin_hill_miu128_loco002_label_2[15];
extern char pumpkin_hill_miu64_loco002_label_3[14];
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_4_names[2];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_4;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components[97];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components[97];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components[157];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_materials[10];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_materials[1];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_display_list[160];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_display_list[384];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_7[2];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_4_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_4;
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_5_names[2];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_5;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components[81];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components[81];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components[131];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_materials[10];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_materials[1];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_display_list[160];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_display_list[352];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_8[2];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_5_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_5;
extern char pumpkin_hill_miu64_mo015_label_1[12];
extern char pumpkin_hill_miu64_mo016_label_1[12];
extern char pumpkin_hill_miu64_mo017_label_1[12];
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_6_names[5];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_6;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components[98];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components[98];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components[168];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_materials[10];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_materials[1];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_materials[1];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_materials[1];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_display_list[160];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_display_list[192];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_display_list[192];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_display_list[160];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_9[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_materials[10];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_display_list[32];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_10[1];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_6_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_6;
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_7_names[1];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_7;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_1_components[97];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_2_components[97];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_3_components[124];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_materials[10];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_display_list[480];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_11[1];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_7_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_7;
extern char pumpkin_hill_miu64_loco003_label_2[14];
extern char pumpkin_hill_miu64_mo011_label_1[12];
extern char pumpkin_hill_miu64_mo018_label_1[12];
extern char pumpkin_hill_pum128_13_label_2[10];
extern NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_8_names[4];
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_8;
extern NJS_POINT3
    pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_1_components[63];
extern Uint32
    pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_2_components[63];
extern NJS_TEX
    pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_3_components[114];
extern GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_materials[10];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_materials[1];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_materials[1];
extern GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_materials[1];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_display_list[128];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_display_list[192];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_display_list[64];
extern Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_display_list[128];
extern GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_12[4];
extern GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_8_model;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_8;

char pumpkin_hill_miu32_mo003_label_2[12] __attribute__((aligned(4))) = "miu32_mo003";

char pumpkin_hill_miu64_mo007_label_2[12] __attribute__((aligned(4))) = "miu64_mo007";

char pumpkin_hill_miu64_mo008_label_2[12] __attribute__((aligned(4))) = "miu64_mo008";

char pumpkin_hill_miu64_mo009_label_2[12] __attribute__((aligned(4))) = "miu64_mo009";

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_1_names[4] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_1_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_1_names_fields_0(
        pumpkin_hill_miu32_mo003_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_1_names_fields_1(
        pumpkin_hill_miu64_mo007_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_1_names_fields_2(
        pumpkin_hill_miu64_mo008_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_1_names_fields_3(
        pumpkin_hill_miu64_mo009_label_2)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_1.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_1_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_1_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[55] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[55] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[151] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hi/ll_ginja_scene_assets_geometry_object_1_model_vertex_arrays.inc"
    ll_ginja_scene_assets_geometry_object_1_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_display_list[192] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_display_list[288] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_display_list[64] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_1[3] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_1.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_1_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_1_1_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_1_fields_1(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_1_2_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_1_fields_2(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_1_3_display_list)},
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_2[1] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_2.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_2_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_2_1_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_1_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_1_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_1_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_1_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_1,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_2)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_1 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_1.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_1_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_1_model, NULL, NULL)};

char pumpkin_hill_miu64_mo010_label_1[12] __attribute__((aligned(4))) = "miu64_mo010";

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_2_names[4] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_2_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_2_names_fields_0(
        pumpkin_hill_miu32_mo003_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_2_names_fields_1(
        pumpkin_hill_miu64_mo007_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_2_names_fields_2(
        pumpkin_hill_miu64_mo008_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_2_names_fields_3(
        pumpkin_hill_miu64_mo010_label_1)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_2.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_2_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_2_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[55] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[55] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[149] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry/object_2_model_vertex_arrays.inc"
    object_2_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_display_list[192] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_display_list[288] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_display_list[64] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_3[3] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_3.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_3_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_3_1_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_3_fields_1(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_3_2_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_3_fields_2(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_3_3_display_list)},
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_4[1] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_4.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_4_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_4_1_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_2_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_2_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_2_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_2_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_3,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_4)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_2 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_2.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_2_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_2_model, NULL, NULL)};

char pumpkin_hill_miu128_mo002_label_1[13] __attribute__((aligned(4))) = "miu128_mo002";

char pumpkin_hill_miu64_mo013_label_1[12] __attribute__((aligned(4))) = "miu64_mo013";

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_3_names[2] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_3_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_3_names_fields_0(
        pumpkin_hill_miu128_mo002_label_1)},
    {pumpkin_hill_ginja_scene_assets_texture_list_3_names_fields_1(
        pumpkin_hill_miu64_mo013_label_1)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_3 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_3.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_3_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_3_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components[74] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components[74] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components[164] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hi/ll_ginja_scene_assets_geometry_object_3_model_vertex_arrays.inc"
    ll_ginja_scene_assets_geometry_object_3_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_display_list[224] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_display_list[416] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_5[2] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_5.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_5_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_5_1_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_5_fields_1(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_5_2_display_list)},
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_6[1] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_6.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_6_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_6_1_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_3_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_3_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_3_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_3_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_5,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_6)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_3 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_3.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_3_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_3_model, NULL, NULL)};

char pumpkin_hill_miu128_loco002_label_2[15] __attribute__((aligned(4))) = "miu128_loco002";

char pumpkin_hill_miu64_loco002_label_3[14] __attribute__((aligned(4))) = "miu64_loco002";

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_4_names[2] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_4_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_4_names_fields_0(
        pumpkin_hill_miu128_loco002_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_4_names_fields_1(
        pumpkin_hill_miu64_loco002_label_3)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_4 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_4.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_4_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_4_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components[97] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components[97] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components[157] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry/object_4_model_vertex_arrays.inc"
    object_4_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_display_list[160] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_display_list[384] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_7[2] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_7.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_7_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_7_1_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_7_fields_1(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_7_2_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_4_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_4_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_4_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_4_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_7, NULL)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_4 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_4.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_4_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_4_model, NULL, NULL)};

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_5_names[2] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_5_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_5_names_fields_0(
        pumpkin_hill_miu128_loco002_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_5_names_fields_1(
        pumpkin_hill_miu64_loco002_label_3)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_5 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_5.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_5_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_5_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components[81] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components[81] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components[131] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hi/ll_ginja_scene_assets_geometry_object_5_model_vertex_arrays.inc"
    ll_ginja_scene_assets_geometry_object_5_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_display_list[160] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_display_list[352] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_8[2] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_8.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_8_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_8_1_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_8_fields_1(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_8_2_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_5_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_5_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_5_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_5_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_8, NULL)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_5 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_5.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_5_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_5_model, NULL, NULL)};

char pumpkin_hill_miu64_mo015_label_1[12] __attribute__((aligned(4))) = "miu64_mo015";

char pumpkin_hill_miu64_mo016_label_1[12] __attribute__((aligned(4))) = "miu64_mo016";

char pumpkin_hill_miu64_mo017_label_1[12] __attribute__((aligned(4))) = "miu64_mo017";

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_6_names[5] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_6_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_6_names_fields_0(
        pumpkin_hill_miu128_mo002_label_1)},
    {pumpkin_hill_ginja_scene_assets_texture_list_6_names_fields_1(
        pumpkin_hill_miu32_mo003_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_6_names_fields_2(
        pumpkin_hill_miu64_mo015_label_1)},
    {pumpkin_hill_ginja_scene_assets_texture_list_6_names_fields_3(
        pumpkin_hill_miu64_mo016_label_1)},
    {pumpkin_hill_ginja_scene_assets_texture_list_6_names_fields_4(
        pumpkin_hill_miu64_mo017_label_1)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_6 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_6.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_6_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_6_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components[98] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components[98] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components[168] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hi/ll_ginja_scene_assets_geometry_object_6_model_vertex_arrays.inc"
    ll_ginja_scene_assets_geometry_object_6_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_display_list[160] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_display_list[192] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_display_list[192] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_display_list[160] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_9[4] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_9.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_9_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_1_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_9_fields_1(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_2_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_9_fields_2(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_3_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_9_fields_3(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9_4_display_list)},
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_10[1] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_10.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_10_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_10_1_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_6_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_6_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_6_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_6_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_9,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_10)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_6 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_6.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_6_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_6_model, NULL, NULL)};

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_7_names[1] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_7_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_7_names_fields_0(
        pumpkin_hill_miu64_mo015_label_1)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_7 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_7.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_7_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_7_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_1_components[97] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_2_components[97] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_3_components[124] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hi/ll_ginja_scene_assets_geometry_object_7_model_vertex_arrays.inc"
    ll_ginja_scene_assets_geometry_object_7_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_display_list[480] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_11[1] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_11.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_11_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_11_1_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_7_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_7_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_7_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_7_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_11, NULL)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_7 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_7.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_7_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_7_model, NULL, NULL)};

char pumpkin_hill_miu64_loco003_label_2[14] __attribute__((aligned(4))) = "miu64_loco003";

char pumpkin_hill_miu64_mo011_label_1[12] __attribute__((aligned(4))) = "miu64_mo011";

char pumpkin_hill_miu64_mo018_label_1[12] __attribute__((aligned(4))) = "miu64_mo018";

char pumpkin_hill_pum128_13_label_2[10] __attribute__((aligned(4))) = "pum128_13";

NJS_TEXNAME pumpkin_hill_ginja_scene_assets_texture_list_8_names[4] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_8_names.inc"
    {pumpkin_hill_ginja_scene_assets_texture_list_8_names_fields_0(
        pumpkin_hill_miu64_loco003_label_2)},
    {pumpkin_hill_ginja_scene_assets_texture_list_8_names_fields_1(
        pumpkin_hill_miu64_mo011_label_1)},
    {pumpkin_hill_ginja_scene_assets_texture_list_8_names_fields_2(
        pumpkin_hill_miu64_mo018_label_1)},
    {pumpkin_hill_ginja_scene_assets_texture_list_8_names_fields_3(pumpkin_hill_pum128_13_label_2)},
};

NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_8 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_list_8.inc"
    pumpkin_hill_ginja_scene_assets_texture_list_8_fields_0(
        pumpkin_hill_ginja_scene_assets_texture_list_8_names)};

NJS_POINT3 pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_1_components[63] =
    {ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_1_components};

Uint32 pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_2_components[63] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_2_components};

NJS_TEX pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_3_components[114] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_3_components};

GJS_ARRAY pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hi/ll_ginja_scene_assets_geometry_object_8_model_vertex_arrays.inc"
    ll_ginja_scene_assets_geometry_object_8_model_vertex_arrays_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_1_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_2_components,
        pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays_3_components),
};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_materials[10] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_materials};

GJS_MATERIAL pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_materials[1] = {
    ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_materials};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_display_list[128] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_display_list[192] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_display_list[64] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_display_list};

Uint8 pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_display_list[128] __attribute__((
    aligned(32))) = {ASSET_pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_display_list};

GJS_MESHSET pumpkin_hill_ginja_scene_assets_geometry_meshes_12[4] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_meshes_12.inc"
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_12_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_1_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_12_fields_1(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_2_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_12_fields_2(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_3_display_list)},
    {pumpkin_hill_ginja_scene_assets_geometry_meshes_12_fields_3(
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_materials,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12_4_display_list)},
};

GJS_MODEL pumpkin_hill_ginja_scene_assets_geometry_object_8_model = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_8_model.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_8_model_fields_0(
        pumpkin_hill_ginja_scene_assets_geometry_object_8_model_vertex_arrays, NULL,
        pumpkin_hill_ginja_scene_assets_geometry_meshes_12, NULL)};

GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_8 = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_geometry_object_8.inc"
    pumpkin_hill_ginja_scene_assets_geometry_object_8_fields_0(
        &pumpkin_hill_ginja_scene_assets_geometry_object_8_model, NULL, NULL)};

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/core.h"
#include "common/rotating_platform.h"

extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_1;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_1;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_2;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_2;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_3;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_3;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_4;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_4;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_5;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_5;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_6;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_6;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_7;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_7;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_8;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_8;

NJS_TEXLIST *pumpkin_hill_ginja_scene_assets_texture_lists[9] = {
#include "assets/stg05D/pumpkin_hill_ginja_scene_assets_texture_lists.inc"
    pumpkin_hill_ginja_scene_assets_texture_lists_fields_0(
        &pumpkin_hill_ginja_scene_assets_texture_list_3,
        &pumpkin_hill_ginja_scene_assets_texture_list_1,
        &pumpkin_hill_ginja_scene_assets_texture_list_2,
        &pumpkin_hill_ginja_scene_assets_texture_list_4,
        &pumpkin_hill_ginja_scene_assets_texture_list_5,
        &pumpkin_hill_ginja_scene_assets_texture_list_6,
        &pumpkin_hill_ginja_scene_assets_texture_list_7,
        &pumpkin_hill_ginja_scene_assets_texture_list_8),
};

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <stdlib.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/player_task_lookup.h>
#include <MAIN/rumble_api.h>
#include <MAIN/sound_runtime_local.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/player.h>
#include <common/model_render_info.h>

extern s32 PumpkinPropWoodStartPhaseRange;
extern s32 PumpkinPropSwayStartPhaseRange;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_3;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_2;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_1;
extern CCL_INFO PumpkinPropWoodDeadCollision;
extern CCL_INFO PumpkinPropSmallPumpkinCollision;
extern CCL_INFO PumpkinPropLargePumpkinCollision;

extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_8;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_7;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_6;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_5;
extern NJS_TEXLIST pumpkin_hill_ginja_scene_assets_texture_list_4;
extern CCL_INFO PumpkinPropTimCollision[2];
extern CCL_INFO PumpkinPropKakasiCollision;
extern CCL_INFO PumpkinPropFencesCollision[2];
extern CCL_INFO PumpkinPropFenceCollision[2];

void PumpkinPropInit(task *tp, CCL_INFO *collision, s32 count);

void ObjectTim(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = NULL;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_8;
        PumpkinPropInit(tp, PumpkinPropTimCollision, 2);
    }
}

void ObjectKusa(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->smode = 3;
        tp->mwp = (motionwk *)1;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_7;
        PumpkinPropInit(tp, NULL, 0);
    }
}

void ObjectKakasi(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)2;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_6;
        PumpkinPropInit(tp, &PumpkinPropKakasiCollision, 1);
    }
}

void ObjectFences(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)3;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_5;
        PumpkinPropInit(tp, PumpkinPropFencesCollision, 2);
    }
}

void ObjectFence(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = (motionwk *)4;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_4;
        PumpkinPropInit(tp, PumpkinPropFenceCollision, 2);
    }
}

void ObjectWoodead(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        f32 phase;

        work->mode = 2;
        phase = (f32)rand() * 0.000030517578125f;
        work->wtimer = (u16)(s32)((f32)PumpkinPropWoodStartPhaseRange * phase);
        tp->mwp = (motionwk *)5;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_3;
        PumpkinPropInit(tp, &PumpkinPropWoodDeadCollision, 1);
    }
}

void ObjectPpkSm(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        f32 phase;

        work->mode = 1;
        phase = (f32)rand() * 0.000030517578125f;
        work->wtimer = (u16)(s32)((f32)PumpkinPropSwayStartPhaseRange * phase);
        tp->mwp = (motionwk *)6;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_2;
        PumpkinPropInit(tp, &PumpkinPropSmallPumpkinCollision, 1);
    }
}

void ObjectPpkBg(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        f32 phase;

        work->mode = 1;
        phase = (f32)rand() * 0.000030517578125f;
        work->wtimer = (u16)(s32)((f32)PumpkinPropSwayStartPhaseRange * phase);
        tp->mwp = (motionwk *)7;
        tp->fwp = (forcewk *)&pumpkin_hill_ginja_scene_assets_texture_list_1;
        PumpkinPropInit(tp, &PumpkinPropLargePumpkinCollision, 1);
    }
}

extern s32 PumpkinPropSwayRate;
extern s32 PumpkinPropWoodSwayRate;
int PumpkinPropUseCachedModels;
extern float PumpkinPropSwayScaleY;
extern float PumpkinPropSwayScaleXZ;
extern float PumpkinPropWoodSwayScaleY;
extern float PumpkinPropWoodSwayScaleX;
extern float PumpkinPropWoodSwayScaleZ;
extern float PumpkinPropHitImpulse;
extern float PumpkinPropSpringStrength;
extern float PumpkinPropSpringDamping;
extern ModelRenderInfo PumpkinPropRenderInfo[8];
extern GJS_OBJECT *PumpkinPropModels[];

void PumpkinPropDestroy(task *tp);
void PumpkinPropCollisionExec(task *tp);
void PumpkinPropDisp(task *tp);

void PumpkinPropInit(task *tp, CCL_INFO *collision, s32 count)
{
    tp->disp = PumpkinPropDisp;
    tp->exec = PumpkinPropCollisionExec;
    tp->dest = PumpkinPropDestroy;

    if (collision)
        CCL_InitShare(tp, collision, count, 4);
}

void PumpkinPropDestroy(task *tp)
{
    tp->fwp = NULL;
    tp->mwp = NULL;
    tp->awp = NULL;
}


void PumpkinPropCollisionExec(task *tp)
{
    taskwk *work = tp->twp;
    task *hit;

    if (!CheckRangeOut(tp) && work->cwp) {
        if (work->flag & 4) {
            CCL_ClearSearch();
            while ((hit = CCL_IsHitPlayer(tp)) != NULL) {
                s32 player = IsThisTaskPlayer(hit);
                s32 character = GetTaskBaseCharacter(hit);

                switch (character) {
                case PLNO_KNUCKLES:
                case PLNO_ROUGE: {
                    s8 mode = playertwp[player]->mode;
                    if (mode >= 0x47 && mode <= 0x4C) {
                        if (work->btimer == 0) {
                            tp->awp_value = PumpkinPropHitImpulse;
                            SetPlayerRumble(player, 4, 0x32, 0);
                            SE_Call(0x100A, NULL, 0, 0);
                        }
                        work->btimer = 30;
                    }
                    break;
                }
                }
            }
            work->flag &= ~4;
        } else if (work->btimer) {
            --work->btimer;
        }

        tp->work.f += tp->awp_value;
        tp->awp_value =
            -tp->work.f * PumpkinPropSpringStrength + tp->awp_value * PumpkinPropSpringDamping;
        CCL_Entry(tp);
    }
}

void PumpkinPropDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    if (work->smode) {
        njRotateZ(0, work->ang.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
    } else
        njRotateY(0, work->ang.y);
    switch (work->mode) {
    case 1: {
        float wave = njSin(PumpkinPropSwayRate * (sa2GameState.stageFrameCount + work->wtimer));
        float y = 1.0f + PumpkinPropSwayScaleY * wave;
        float x = 1.0f + PumpkinPropSwayScaleXZ * wave;
        float result = x + tp->work.f;
        njScale(0, result, y - 0.5f * tp->work.f, result);
        break;
    }
    case 2: {
        float wave = njSin(PumpkinPropWoodSwayRate * (sa2GameState.stageFrameCount + work->wtimer));
        float y = 1.0f + PumpkinPropWoodSwayScaleY * wave;
        float x = 1.0f + PumpkinPropWoodSwayScaleX * wave;
        float z = 1.0f + PumpkinPropWoodSwayScaleZ * wave;
        njScale(0, x + tp->work.f, y - 0.5f * tp->work.f, z + tp->work.f);
        break;
    }
    }
    if (PumpkinPropUseCachedModels)
        ds_DrawModelClip(PumpkinPropRenderInfo[(s32)tp->mwp].cachedModel);
    else
        gjDrawModel(PumpkinPropModels[(s32)tp->mwp]->model);
    njPopMatrix(1);
}

extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_8;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_7;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_6;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_5;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_4;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_3;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_2;
extern GJS_OBJECT pumpkin_hill_ginja_scene_assets_geometry_object_1;

s32 PumpkinPropSwayRate = ASSET_PumpkinPropSwayRate;

f32 PumpkinPropSwayScaleY = ASSET_PumpkinPropSwayScaleY;

f32 PumpkinPropSwayScaleXZ = ASSET_PumpkinPropSwayScaleXZ;

s32 PumpkinPropSwayStartPhaseRange = ASSET_PumpkinPropSwayStartPhaseRange;

s32 PumpkinPropWoodSwayRate = ASSET_PumpkinPropWoodSwayRate;

f32 PumpkinPropWoodSwayScaleY = ASSET_PumpkinPropWoodSwayScaleY;

f32 PumpkinPropWoodSwayScaleX = ASSET_PumpkinPropWoodSwayScaleX;

f32 PumpkinPropWoodSwayScaleZ = ASSET_PumpkinPropWoodSwayScaleZ;

s32 PumpkinPropWoodStartPhaseRange = ASSET_PumpkinPropWoodStartPhaseRange;

GJS_OBJECT *PumpkinPropModels[8] = {&pumpkin_hill_ginja_scene_assets_geometry_object_8,
                                    &pumpkin_hill_ginja_scene_assets_geometry_object_7,
                                    &pumpkin_hill_ginja_scene_assets_geometry_object_6,
                                    &pumpkin_hill_ginja_scene_assets_geometry_object_5,
                                    &pumpkin_hill_ginja_scene_assets_geometry_object_4,
                                    &pumpkin_hill_ginja_scene_assets_geometry_object_3,
                                    &pumpkin_hill_ginja_scene_assets_geometry_object_2,
                                    &pumpkin_hill_ginja_scene_assets_geometry_object_1};

ModelRenderInfo PumpkinPropRenderInfo[8] = {
#include "assets/stg05D/PumpkinPropRenderInfo.inc"
    {PumpkinPropRenderInfo_fields_0(&pumpkin_hill_ginja_scene_assets_texture_list_8, NULL)},
    {PumpkinPropRenderInfo_fields_1(&pumpkin_hill_ginja_scene_assets_texture_list_7, NULL)},
    {PumpkinPropRenderInfo_fields_2(&pumpkin_hill_ginja_scene_assets_texture_list_6, NULL)},
    {PumpkinPropRenderInfo_fields_3(&pumpkin_hill_ginja_scene_assets_texture_list_5, NULL)},
    {PumpkinPropRenderInfo_fields_4(&pumpkin_hill_ginja_scene_assets_texture_list_4, NULL)},
    {PumpkinPropRenderInfo_fields_5(&pumpkin_hill_ginja_scene_assets_texture_list_3, NULL)},
    {PumpkinPropRenderInfo_fields_6(&pumpkin_hill_ginja_scene_assets_texture_list_2, NULL)},
    {PumpkinPropRenderInfo_fields_7(&pumpkin_hill_ginja_scene_assets_texture_list_1, NULL)},
};

CCL_INFO PumpkinPropTimCollision[2] = {ASSET_PumpkinPropTimCollision};

CCL_INFO PumpkinPropKakasiCollision = {ASSET_PumpkinPropKakasiCollision};

CCL_INFO PumpkinPropFencesCollision[2] = {ASSET_PumpkinPropFencesCollision};

CCL_INFO PumpkinPropFenceCollision[2] = {ASSET_PumpkinPropFenceCollision};

CCL_INFO PumpkinPropWoodDeadCollision = {ASSET_PumpkinPropWoodDeadCollision};

CCL_INFO PumpkinPropSmallPumpkinCollision = {ASSET_PumpkinPropSmallPumpkinCollision};

CCL_INFO PumpkinPropLargePumpkinCollision = {ASSET_PumpkinPropLargePumpkinCollision};

f32 PumpkinPropHitImpulse = ASSET_PumpkinPropHitImpulse;

f32 PumpkinPropSpringStrength = ASSET_PumpkinPropSpringStrength;

f32 PumpkinPropSpringDamping = ASSET_PumpkinPropSpringDamping;

#include <common/mobile_land_destroy.h>
#include <set.h>
#include <common/land_model_work.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

void SelectShadowTextures(u32 mask, const NJS_POINT3 *position, f32 radius);
void gjSetTexMtx(const NJS_POINT3 *position, const Angle3 *angle);
void ClearShadowTextureState(void);

void LandModelDestructor(task *tp);
void ObjectPumsasiChildExec(task *tp);
void PumpkinLandModelDisp(task *tp);
void PumpkinLandModelSpecialDisp(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void PumpkinLandModelInit(task *tp, NJS_TEXLIST *texture, GJS_MODEL *display, NJS_OBJECT *model,
                          s32 late, u32 attributes);

extern NJS_TEXLIST pumpkin_hill_render_objects_texture_list_1;
extern NJS_TEXLIST pumpkin_hill_render_objects_texture_list_2;
extern GJS_MODEL pumpkin_hill_render_objects_geometry_model_1;
extern GJS_MODEL pumpkin_hill_render_objects_geometry_model_2;
extern NJS_OBJECT pumpkin_hill_render_objects_object_1;
extern NJS_OBJECT pumpkin_hill_render_objects_object_2;
extern NJS_OBJECT pumpkin_hill_render_objects_object_3;

void ObjectPumsasi(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        if (tp->ctp == NULL) {
            task *child = CreateChildTask(6, ObjectPumsasiChildExec, tp);
            if (child) {
                child->twp->smode = 1;
                PumpkinLandModelInit(child, &pumpkin_hill_render_objects_texture_list_2, NULL,
                                     &pumpkin_hill_render_objects_object_3, 1, 0);
            }
        }
        PumpkinLandModelInit(tp, &pumpkin_hill_render_objects_texture_list_2,
                             &pumpkin_hill_render_objects_geometry_model_2,
                             &pumpkin_hill_render_objects_object_2, 1, 0x20);
    }
}

void ObjectPumWall(task *tp)
{
    PumpkinLandModelInit(tp, &pumpkin_hill_render_objects_texture_list_1,
                         &pumpkin_hill_render_objects_geometry_model_1,
                         &pumpkin_hill_render_objects_object_1, 0, 0);
}

void PumpkinLandModelInit(task *tp, NJS_TEXLIST *texture, GJS_MODEL *display, NJS_OBJECT *model,
                          s32 late, u32 attributes)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (work->smode != 0 || !CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(LandModelWork));
        if (tp->mwp) {
            ((LandModelWork *)tp->mwp)->display = display;
            ((LandModelWork *)tp->mwp)->texture = texture;
            if (((LandModelWork *)tp->mwp)->display) {
                if (late)
                    tp->disp = PumpkinLandModelSpecialDisp;
                else
                    tp->disp = PumpkinLandModelDisp;
            }
            tp->exec = ObjectPumsasiChildExec;
            tp->dest = LandModelDestructor;
            object = (NJS_OBJECT *)tp->mwp;
            *object = *model;
            object->evalflags &= ~3;
            object->ang.y = work->ang.y;
            object->ang.z = work->ang.z;
            object->ang.x = work->ang.x;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, work->ang.x);
            njCalcPoint(NULL, &object->pos, &object->pos);
            njPopMatrix(1);

            flags = attributes | 1;
            radius = 15.0f + object->model->r;
            if (radius > 20.0f) {
            } else if (radius > 10.0f) {
                flags |= 0x20000000;
            } else if (radius > 3.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
            LandAddMobileEntry(flags, tp, object);

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &object->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, work->ang.x);
            njCalcPoint(NULL, &object->model->center, &((LandModelWork *)tp->mwp)->center);
            njPopMatrix(1);
        }
    }
}

void LandModelDestructor(task *tp)
{
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectPumsasiChildExec(task *tp)
{
    taskwk *work = tp->twp;

    if (work->smode != 0 || !CheckRangeOut(tp)) {
        LandModelWork *model = (LandModelWork *)tp->mwp;
        if (model->object.model) {
            if (EitherPlayerWithinSphere(&model->center, 15.0f + model->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

void PumpkinLandModelDisp(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[8]; // stack padding
    NJS_POINT3 center;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njCalcPoint(NULL, &((LandModelWork *)tp->mwp)->display->center, &center);
    njPopMatrixEx();

    njSetTexture(((LandModelWork *)tp->mwp)->texture);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    SelectShadowTextures(0xFF, &center, ((LandModelWork *)tp->mwp)->display->r);
    gjSetTexMtx(&work->pos, &work->ang);
    gjDrawModel(((LandModelWork *)tp->mwp)->display);
    ClearShadowTextureState();
    njPopMatrix(1);
}

void PumpkinLandModelSpecialDisp(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[8]; // stack padding
    NJS_POINT3 center;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njCalcPoint(NULL, &((LandModelWork *)tp->mwp)->display->center, &center);
    njPopMatrixEx();

    njSetTexture(((LandModelWork *)tp->mwp)->texture);
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    SelectShadowTextures(0xFF, &center, ((LandModelWork *)tp->mwp)->display->r);
    gjSetTexMtx(&work->pos, &work->ang);
    gjDrawModel(((LandModelWork *)tp->mwp)->display);
    ClearShadowTextureState();
    njPopMatrix(1);
    OffControl3D(0x2400);
}
