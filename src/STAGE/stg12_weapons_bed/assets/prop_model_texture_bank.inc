#include "assets/stg12D/prop_model_texture_bank.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/debris_piece_gc.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

char weapons_bed_miu128_wb002_label_1[13] __attribute__((aligned(4))) = "miu128_wb002";
char weapons_bed_miu64_wb007_label_1[12] __attribute__((aligned(4))) = "miu64_wb007";
char weapons_bed_miu64_wb008_label_1[12] __attribute__((aligned(4))) = "miu64_wb008";
char weapons_bed_miu64_wb009_label_1[12] __attribute__((aligned(4))) = "miu64_wb009";
char weapons_bed_miu64_wb011_label_1[12] __attribute__((aligned(4))) = "miu64_wb011";
char weapons_bed_pr128_5_label_2[8] __attribute__((aligned(4))) = "pr128_5";
char weapons_bed_pr64_15_label_4[8] __attribute__((aligned(4))) = "pr64_15";
char weapons_bed_pr64_20_label_3[8] __attribute__((aligned(4))) = "pr64_20";
char weapons_bed_pr64_3_label_5[7] __attribute__((aligned(4))) = "pr64_3";
char weapons_bed_pr_3kage32_label_3[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME weapons_bed_prop_model_texture_bank_texture_list_1_names[10] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_1_names.inc"
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_0(weapons_bed_miu128_wb002_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_1(weapons_bed_miu64_wb007_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_2(weapons_bed_miu64_wb008_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_3(weapons_bed_miu64_wb009_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_4(weapons_bed_miu64_wb011_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_5(weapons_bed_pr128_5_label_2) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_6(weapons_bed_pr64_15_label_4) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_7(weapons_bed_pr64_20_label_3) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_8(weapons_bed_pr64_3_label_5) },
    { weapons_bed_prop_model_texture_bank_texture_list_1_names_fields_9(weapons_bed_pr_3kage32_label_3) },
};

NJS_TEXLIST weapons_bed_prop_model_texture_bank_texture_list_1 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_1.inc"
    weapons_bed_prop_model_texture_bank_texture_list_1_fields_0(weapons_bed_prop_model_texture_bank_texture_list_1_names)
};

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
size_assert(CnkDiffuseStream49, 796);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44, 716);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28, 460);

NJS_POINT3 weapons_bed_prop_model_texture_bank_points_1[89] = {
ASSET_weapons_bed_prop_model_texture_bank_points_1
};

Uint32 weapons_bed_prop_model_texture_bank_geometry_object_1_model_vertex_arrays_2_components[89] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_prop_model_texture_bank_textures_1[137] = {
ASSET_weapons_bed_prop_model_texture_bank_textures_1
};

GJS_ARRAY weapons_bed_prop_model_texture_bank_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_prop/model_texture_bank_geometry_object_1_model_vertex_arrays.inc"
    model_texture_bank_geometry_object_1_model_vertex_arrays_fields_0(weapons_bed_prop_model_texture_bank_points_1, weapons_bed_prop_model_texture_bank_geometry_object_1_model_vertex_arrays_2_components, weapons_bed_prop_model_texture_bank_textures_1),
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_1[10] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_1
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_2[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_2
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_3[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_3
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_4[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_4
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_5[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_5
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_6[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_6
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_1_1_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_1_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_1_2_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_1_3_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_1_4_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_1_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_1_5_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_1_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_1_6_display_list
};

GJS_MESHSET weapons_bed_prop_model_texture_bank_geometry_meshes_1[6] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_meshes_1.inc"
    { weapons_bed_prop_model_texture_bank_geometry_meshes_1_fields_0(weapons_bed_prop_model_texture_bank_geometry_materials_1, weapons_bed_prop_model_texture_bank_geometry_meshes_1_1_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_1_fields_1(weapons_bed_prop_model_texture_bank_geometry_materials_2, weapons_bed_prop_model_texture_bank_geometry_meshes_1_2_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_1_fields_2(weapons_bed_prop_model_texture_bank_geometry_materials_3, weapons_bed_prop_model_texture_bank_geometry_meshes_1_3_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_1_fields_3(weapons_bed_prop_model_texture_bank_geometry_materials_4, weapons_bed_prop_model_texture_bank_geometry_meshes_1_4_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_1_fields_4(weapons_bed_prop_model_texture_bank_geometry_materials_5, weapons_bed_prop_model_texture_bank_geometry_meshes_1_5_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_1_fields_5(weapons_bed_prop_model_texture_bank_geometry_materials_6, weapons_bed_prop_model_texture_bank_geometry_meshes_1_6_display_list) },
};

GJS_MODEL weapons_bed_prop_model_texture_bank_geometry_object_1_model = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_object_1_model.inc"
    weapons_bed_prop_model_texture_bank_geometry_object_1_model_fields_0(weapons_bed_prop_model_texture_bank_geometry_object_1_model_vertex_arrays, NULL, weapons_bed_prop_model_texture_bank_geometry_meshes_1, NULL)
};

GJS_OBJECT weapons_bed_prop_model_texture_bank_geometry_object_1 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_object_1.inc"
    weapons_bed_prop_model_texture_bank_geometry_object_1_fields_0(&weapons_bed_prop_model_texture_bank_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_prop_model_texture_bank_points_2[76] = {
ASSET_weapons_bed_prop_model_texture_bank_points_2
};

Uint32 weapons_bed_prop_model_texture_bank_geometry_object_2_model_vertex_arrays_2_components[76] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_prop_model_texture_bank_textures_2[104] = {
ASSET_weapons_bed_prop_model_texture_bank_textures_2
};

GJS_ARRAY weapons_bed_prop_model_texture_bank_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_prop/model_texture_bank_geometry_object_2_model_vertex_arrays.inc"
    model_texture_bank_geometry_object_2_model_vertex_arrays_fields_0(weapons_bed_prop_model_texture_bank_points_2, weapons_bed_prop_model_texture_bank_geometry_object_2_model_vertex_arrays_2_components, weapons_bed_prop_model_texture_bank_textures_2),
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_7[10] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_7
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_8[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_8
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_9[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_9
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_10[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_10
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_11[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_11
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_12[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_12
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_2_1_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_2_2_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_2_3_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_2_4_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_2_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_2_5_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_2_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_2_6_display_list
};

GJS_MESHSET weapons_bed_prop_model_texture_bank_geometry_meshes_2[6] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_meshes_2.inc"
    { weapons_bed_prop_model_texture_bank_geometry_meshes_2_fields_0(weapons_bed_prop_model_texture_bank_geometry_materials_7, weapons_bed_prop_model_texture_bank_geometry_meshes_2_1_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_2_fields_1(weapons_bed_prop_model_texture_bank_geometry_materials_8, weapons_bed_prop_model_texture_bank_geometry_meshes_2_2_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_2_fields_2(weapons_bed_prop_model_texture_bank_geometry_materials_9, weapons_bed_prop_model_texture_bank_geometry_meshes_2_3_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_2_fields_3(weapons_bed_prop_model_texture_bank_geometry_materials_10, weapons_bed_prop_model_texture_bank_geometry_meshes_2_4_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_2_fields_4(weapons_bed_prop_model_texture_bank_geometry_materials_11, weapons_bed_prop_model_texture_bank_geometry_meshes_2_5_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_2_fields_5(weapons_bed_prop_model_texture_bank_geometry_materials_12, weapons_bed_prop_model_texture_bank_geometry_meshes_2_6_display_list) },
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_13[10] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_13
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_3_1_display_list
};

GJS_MESHSET weapons_bed_prop_model_texture_bank_geometry_meshes_3[1] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_meshes_3.inc"
    { weapons_bed_prop_model_texture_bank_geometry_meshes_3_fields_0(weapons_bed_prop_model_texture_bank_geometry_materials_13, weapons_bed_prop_model_texture_bank_geometry_meshes_3_1_display_list) },
};

GJS_MODEL weapons_bed_prop_model_texture_bank_geometry_object_2_model = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_object_2_model.inc"
    weapons_bed_prop_model_texture_bank_geometry_object_2_model_fields_0(weapons_bed_prop_model_texture_bank_geometry_object_2_model_vertex_arrays, NULL, weapons_bed_prop_model_texture_bank_geometry_meshes_2, weapons_bed_prop_model_texture_bank_geometry_meshes_3)
};

GJS_OBJECT weapons_bed_prop_model_texture_bank_geometry_object_2 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_object_2.inc"
    weapons_bed_prop_model_texture_bank_geometry_object_2_fields_0(&weapons_bed_prop_model_texture_bank_geometry_object_2_model, &weapons_bed_prop_model_texture_bank_geometry_object_1, NULL)
};

NJS_TEXNAME weapons_bed_prop_model_texture_bank_texture_list_2_names[6] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_2_names.inc"
    { weapons_bed_prop_model_texture_bank_texture_list_2_names_fields_0(weapons_bed_miu64_wb007_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_2_names_fields_1(weapons_bed_miu64_wb008_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_2_names_fields_2(weapons_bed_miu64_wb009_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_2_names_fields_3(weapons_bed_pr64_20_label_3) },
    { weapons_bed_prop_model_texture_bank_texture_list_2_names_fields_4(weapons_bed_pr64_3_label_5) },
    { weapons_bed_prop_model_texture_bank_texture_list_2_names_fields_5(weapons_bed_pr_3kage32_label_3) },
};

NJS_TEXLIST weapons_bed_prop_model_texture_bank_texture_list_2 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_2.inc"
    weapons_bed_prop_model_texture_bank_texture_list_2_fields_0(weapons_bed_prop_model_texture_bank_texture_list_2_names)
};

NJS_POINT3 weapons_bed_prop_model_texture_bank_points_3[51] = {
ASSET_weapons_bed_prop_model_texture_bank_points_3
};

Uint32 weapons_bed_prop_model_texture_bank_vertex_arrays_2_components[51] = {
ASSET_weapons_bed_prop_model_texture_bank_vertex_arrays_2_components
};

NJS_TEX weapons_bed_prop_model_texture_bank_textures_3[70] = {
ASSET_weapons_bed_prop_model_texture_bank_textures_3
};

GJS_ARRAY weapons_bed_prop_model_texture_bank_vertex_arrays[4] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_vertex_arrays.inc"
    { weapons_bed_prop_model_texture_bank_vertex_arrays_fields_0(weapons_bed_prop_model_texture_bank_points_3) },
    { weapons_bed_prop_model_texture_bank_vertex_arrays_fields_1(weapons_bed_prop_model_texture_bank_vertex_arrays_2_components) },
    { weapons_bed_prop_model_texture_bank_vertex_arrays_fields_2(weapons_bed_prop_model_texture_bank_textures_3) },
    { weapons_bed_prop_model_texture_bank_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_14[10] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_14
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_15[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_15
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_16[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_16
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_17[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_17
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_18[1] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_18
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_4_1_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_4_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_4_2_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_4_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_4_3_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_4_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_4_4_display_list
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_4_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_4_5_display_list
};

GJS_MESHSET weapons_bed_prop_model_texture_bank_geometry_meshes_4[5] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_meshes_4.inc"
    { weapons_bed_prop_model_texture_bank_geometry_meshes_4_fields_0(weapons_bed_prop_model_texture_bank_geometry_materials_14, weapons_bed_prop_model_texture_bank_geometry_meshes_4_1_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_4_fields_1(weapons_bed_prop_model_texture_bank_geometry_materials_15, weapons_bed_prop_model_texture_bank_geometry_meshes_4_2_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_4_fields_2(weapons_bed_prop_model_texture_bank_geometry_materials_16, weapons_bed_prop_model_texture_bank_geometry_meshes_4_3_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_4_fields_3(weapons_bed_prop_model_texture_bank_geometry_materials_17, weapons_bed_prop_model_texture_bank_geometry_meshes_4_4_display_list) },
    { weapons_bed_prop_model_texture_bank_geometry_meshes_4_fields_4(weapons_bed_prop_model_texture_bank_geometry_materials_18, weapons_bed_prop_model_texture_bank_geometry_meshes_4_5_display_list) },
};

GJS_MATERIAL weapons_bed_prop_model_texture_bank_geometry_materials_19[10] = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_materials_19
};

Uint8 weapons_bed_prop_model_texture_bank_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_prop_model_texture_bank_geometry_meshes_5_1_display_list
};

GJS_MESHSET weapons_bed_prop_model_texture_bank_geometry_meshes_5[1] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_meshes_5.inc"
    { weapons_bed_prop_model_texture_bank_geometry_meshes_5_fields_0(weapons_bed_prop_model_texture_bank_geometry_materials_19, weapons_bed_prop_model_texture_bank_geometry_meshes_5_1_display_list) },
};

GJS_MODEL weapons_bed_prop_model_texture_bank_geometry_model_3 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_geometry_model_3.inc"
    weapons_bed_prop_model_texture_bank_geometry_model_3_fields_0(weapons_bed_prop_model_texture_bank_vertex_arrays, NULL, weapons_bed_prop_model_texture_bank_geometry_meshes_4, weapons_bed_prop_model_texture_bank_geometry_meshes_5)
};

NJS_TEXNAME weapons_bed_prop_model_texture_bank_texture_list_3_names[4] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_3_names.inc"
    { weapons_bed_prop_model_texture_bank_texture_list_3_names_fields_0(weapons_bed_miu128_wb002_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_3_names_fields_1(weapons_bed_miu64_wb008_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_3_names_fields_2(weapons_bed_miu64_wb011_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_3_names_fields_3(weapons_bed_pr64_20_label_3) },
};

NJS_TEXLIST weapons_bed_prop_model_texture_bank_texture_list_3 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_3.inc"
    weapons_bed_prop_model_texture_bank_texture_list_3_fields_0(weapons_bed_prop_model_texture_bank_texture_list_3_names)
};

Sint16 weapons_bed_prop_model_texture_bank_chunk_model_1_polygon_list[298] = {
ASSET_weapons_bed_prop_model_texture_bank_chunk_model_1_polygon_list
};

CnkDiffuseStream49 weapons_bed_prop_model_texture_bank_vertex_list_1 = {
ASSET_weapons_bed_prop_model_texture_bank_vertex_list_1
};

NJS_CNK_MODEL weapons_bed_prop_model_texture_bank_chunk_model_1 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_chunk_model_1.inc"
    weapons_bed_prop_model_texture_bank_chunk_model_1_fields_0((Sint32*)&weapons_bed_prop_model_texture_bank_vertex_list_1, weapons_bed_prop_model_texture_bank_chunk_model_1_polygon_list)
};

NJS_TEXNAME weapons_bed_prop_model_texture_bank_texture_list_4_names[3] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_4_names.inc"
    { weapons_bed_prop_model_texture_bank_texture_list_4_names_fields_0(weapons_bed_miu64_wb009_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_4_names_fields_1(weapons_bed_pr64_15_label_4) },
    { weapons_bed_prop_model_texture_bank_texture_list_4_names_fields_2(weapons_bed_pr64_20_label_3) },
};

NJS_TEXLIST weapons_bed_prop_model_texture_bank_texture_list_4 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_4.inc"
    weapons_bed_prop_model_texture_bank_texture_list_4_fields_0(weapons_bed_prop_model_texture_bank_texture_list_4_names)
};

Sint16 weapons_bed_prop_model_texture_bank_chunk_model_2_polygon_list[192] = {
ASSET_weapons_bed_prop_model_texture_bank_chunk_model_2_polygon_list
};

CnkDiffuseStream44 weapons_bed_prop_model_texture_bank_vertex_list_2 = {
ASSET_weapons_bed_prop_model_texture_bank_vertex_list_2
};

NJS_CNK_MODEL weapons_bed_prop_model_texture_bank_chunk_model_2 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_chunk_model_2.inc"
    weapons_bed_prop_model_texture_bank_chunk_model_2_fields_0((Sint32*)&weapons_bed_prop_model_texture_bank_vertex_list_2, weapons_bed_prop_model_texture_bank_chunk_model_2_polygon_list)
};

NJS_TEXNAME weapons_bed_prop_model_texture_bank_texture_list_5_names[4] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_5_names.inc"
    { weapons_bed_prop_model_texture_bank_texture_list_5_names_fields_0(weapons_bed_miu64_wb007_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_5_names_fields_1(weapons_bed_miu64_wb009_label_1) },
    { weapons_bed_prop_model_texture_bank_texture_list_5_names_fields_2(weapons_bed_pr128_5_label_2) },
    { weapons_bed_prop_model_texture_bank_texture_list_5_names_fields_3(weapons_bed_pr64_20_label_3) },
};

NJS_TEXLIST weapons_bed_prop_model_texture_bank_texture_list_5 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_list_5.inc"
    weapons_bed_prop_model_texture_bank_texture_list_5_fields_0(weapons_bed_prop_model_texture_bank_texture_list_5_names)
};

Sint16 weapons_bed_prop_model_texture_bank_chunk_model_3_polygon_list[150] = {
ASSET_weapons_bed_prop_model_texture_bank_chunk_model_3_polygon_list
};

CnkDiffuseStream28 weapons_bed_prop_model_texture_bank_vertex_list_3 = {
ASSET_weapons_bed_prop_model_texture_bank_vertex_list_3
};

NJS_CNK_MODEL weapons_bed_prop_model_texture_bank_chunk_model_3 = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_chunk_model_3.inc"
    weapons_bed_prop_model_texture_bank_chunk_model_3_fields_0((Sint32*)&weapons_bed_prop_model_texture_bank_vertex_list_3, weapons_bed_prop_model_texture_bank_chunk_model_3_polygon_list)
};

NJS_TEXLIST *weapons_bed_prop_model_texture_bank_texture_lists[] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_texture_lists.inc"
    weapons_bed_prop_model_texture_bank_texture_lists_fields_0(&weapons_bed_prop_model_texture_bank_texture_list_1, &weapons_bed_prop_model_texture_bank_texture_list_3, &weapons_bed_prop_model_texture_bank_texture_list_4, &weapons_bed_prop_model_texture_bank_texture_list_5, &weapons_bed_prop_model_texture_bank_texture_list_2),
};

CCL_INFO weapons_bed_prop_model_texture_bank_collision_shapes[2] = {
ASSET_weapons_bed_prop_model_texture_bank_collision_shapes
};

DebrisPiece weapons_bed_prop_model_texture_bank_debris_pieces[3] = {
#include "assets/stg12D/weapons_bed_prop_model_texture_bank_debris_pieces.inc"
weapons_bed_prop_model_texture_bank_debris_pieces_fields_0(&weapons_bed_prop_model_texture_bank_texture_list_5, &weapons_bed_prop_model_texture_bank_chunk_model_3, &weapons_bed_prop_model_texture_bank_texture_list_4, &weapons_bed_prop_model_texture_bank_chunk_model_2, &weapons_bed_prop_model_texture_bank_texture_list_3, &weapons_bed_prop_model_texture_bank_chunk_model_1)
};

s32 weapons_bed_prop_model_texture_bank_signed_words =
ASSET_weapons_bed_prop_model_texture_bank_signed_words
;
