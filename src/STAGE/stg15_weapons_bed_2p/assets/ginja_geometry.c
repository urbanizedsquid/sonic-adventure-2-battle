#include "assets/stg15D/ginja_geometry.inc"

#include <samt/core.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <samt/sonic/c_colli/ccl_info.h>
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
size_assert(CnkDiffuseStream22,364);
extern char weapons_bed_2p_miu32_mh006_label_2[12];
extern char weapons_bed_2p_miu32_wb002_label_3[12];
extern char weapons_bed_2p_miu64_mh004_label_2[12];
extern char weapons_bed_2p_miu64_mh008_label_2[12];
extern char weapons_bed_2p_miu64_wb003_label_3[12];
extern char weapons_bed_2p_pr128_29_label_4[9];
extern char weapons_bed_2p_pr128_6_label_3[8];
extern char weapons_bed_2p_pr64_19_label_4[8];
extern char weapons_bed_2p_pr64_20_label_4[8];
extern char weapons_bed_2p_pr64_3_label_6[7];
extern char weapons_bed_2p_pr_3kage32_label_5[11];
extern NJS_TEXNAME weapons_bed_2p_ginja_geometry_texture_list_1_names[11];
extern NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_1;
extern NJS_POINT3 weapons_bed_2p_ginja_geometry_points_1[12];
extern Uint32 weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_2_components[12];
extern NJS_TEX weapons_bed_2p_ginja_geometry_textures_1[12];
extern GJS_ARRAY weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_1[10];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_1[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_2[10];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_2[1];
extern GJS_MODEL weapons_bed_2p_ginja_geometry_object_1_model;
extern GJS_OBJECT weapons_bed_2p_ginja_geometry_object_1;
extern NJS_POINT3 weapons_bed_2p_ginja_geometry_points_2[148];
extern Uint32 weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_2_components[148];
extern NJS_TEX weapons_bed_2p_ginja_geometry_textures_2[196];
extern GJS_ARRAY weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_3[10];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_4[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_5[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_6[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_7[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_8[1];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_3_1_display_list[288];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_3_2_display_list[64];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_3_3_display_list[256];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_3_4_display_list[64];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_3_5_display_list[32];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_3_6_display_list[192];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_3[6];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_9[10];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_4[1];
extern GJS_MODEL weapons_bed_2p_ginja_geometry_object_2_model;
extern GJS_OBJECT weapons_bed_2p_ginja_geometry_object_2;
extern NJS_POINT3 weapons_bed_2p_ginja_geometry_points_3[8];
extern Uint32 weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_2_components[8];
extern NJS_TEX weapons_bed_2p_ginja_geometry_textures_3[8];
extern GJS_ARRAY weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_10[10];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_5_1_display_list[64];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_5[1];
extern GJS_MODEL weapons_bed_2p_ginja_geometry_object_3_model;
extern GJS_OBJECT weapons_bed_2p_ginja_geometry_object_3;
extern NJS_POINT3 weapons_bed_2p_ginja_geometry_points_4[8];
extern Uint32 weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_2_components[8];
extern NJS_TEX weapons_bed_2p_ginja_geometry_textures_4[8];
extern GJS_ARRAY weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_11[10];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_6_1_display_list[64];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_6[1];
extern GJS_MODEL weapons_bed_2p_ginja_geometry_object_4_model;
extern GJS_OBJECT weapons_bed_2p_ginja_geometry_object_4;
extern NJS_POINT3 weapons_bed_2p_ginja_geometry_points_5[4];
extern Uint32 weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_2_components[4];
extern NJS_TEX weapons_bed_2p_ginja_geometry_textures_5[4];
extern GJS_ARRAY weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_12[10];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_7_1_display_list[32];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_7[1];
extern GJS_MODEL weapons_bed_2p_ginja_geometry_object_5_model;
extern GJS_OBJECT weapons_bed_2p_ginja_geometry_object_5;
extern char weapons_bed_2p_miu64_wb007_label_2[12];
extern NJS_TEXNAME weapons_bed_2p_ginja_geometry_texture_list_2_names[10];
extern NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_2;
extern NJS_POINT3 weapons_bed_2p_ginja_geometry_points_6[154];
extern Uint32 weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_2_components[154];
extern NJS_TEX weapons_bed_2p_ginja_geometry_textures_6[192];
extern GJS_ARRAY weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_13[10];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_14[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_15[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_16[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_17[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_18[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_19[1];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_20[1];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_1_display_list[288];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_2_display_list[64];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_3_display_list[128];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_4_display_list[64];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_5_display_list[64];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_6_display_list[64];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_7_display_list[192];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_8_8_display_list[64];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_8[8];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_21[10];
extern GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_22[1];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_9_1_display_list[32];
extern Uint8 weapons_bed_2p_ginja_geometry_meshes_9_2_display_list[32];
extern GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_9[2];
extern GJS_MODEL weapons_bed_2p_ginja_geometry_object_6_model;
extern GJS_OBJECT weapons_bed_2p_ginja_geometry_object_6;
extern NJS_MATERIAL weapons_bed_2p_ginja_geometry_materials[1];
extern Sint16 weapons_bed_2p_ginja_geometry_object_model_meshes_1_indices[16];
extern NJS_MESHSET_GC24 weapons_bed_2p_ginja_geometry_object_model_meshes[1];
extern NJS_POINT3 weapons_bed_2p_ginja_geometry_points_7[8];
extern NJS_VECTOR weapons_bed_2p_ginja_geometry_vectors[8];
extern NJS_MODEL weapons_bed_2p_ginja_geometry_object_model;
extern NJS_OBJECT weapons_bed_2p_ginja_geometry_object;
extern char weapons_bed_2p_miu32_wb003_label_2[12];
extern char weapons_bed_2p_miu32_wb004_label_2[12];
extern NJS_TEXNAME weapons_bed_2p_ginja_geometry_texture_list_3_names[2];
extern NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_3;
extern Sint16 weapons_bed_2p_ginja_geometry_chunk_model_polygon_list[148];
extern CnkDiffuseStream22 weapons_bed_2p_ginja_geometry_vertex_list;
extern NJS_CNK_MODEL weapons_bed_2p_ginja_geometry_chunk_model;

char weapons_bed_2p_miu32_mh006_label_2[12] __attribute__((aligned(4))) = "miu32_mh006";

char weapons_bed_2p_miu32_wb002_label_3[12] __attribute__((aligned(4))) = "miu32_wb002";

char weapons_bed_2p_miu64_mh004_label_2[12] __attribute__((aligned(4))) = "miu64_mh004";

char weapons_bed_2p_miu64_mh008_label_2[12] __attribute__((aligned(4))) = "miu64_mh008";

char weapons_bed_2p_miu64_wb003_label_3[12] __attribute__((aligned(4))) = "miu64_wb003";

char weapons_bed_2p_pr128_29_label_4[9] __attribute__((aligned(4))) = "pr128_29";

char weapons_bed_2p_pr128_6_label_3[8] __attribute__((aligned(4))) = "pr128_6";

char weapons_bed_2p_pr64_19_label_4[8] __attribute__((aligned(4))) = "pr64_19";

char weapons_bed_2p_pr64_20_label_4[8] __attribute__((aligned(4))) = "pr64_20";

char weapons_bed_2p_pr64_3_label_6[7] __attribute__((aligned(4))) = "pr64_3";

char weapons_bed_2p_pr_3kage32_label_5[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME weapons_bed_2p_ginja_geometry_texture_list_1_names[11] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_texture_list_1_names.inc"
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_0(weapons_bed_2p_miu32_mh006_label_2) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_1(weapons_bed_2p_miu32_wb002_label_3) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_2(weapons_bed_2p_miu64_mh004_label_2) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_3(weapons_bed_2p_miu64_mh008_label_2) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_4(weapons_bed_2p_miu64_wb003_label_3) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_5(weapons_bed_2p_pr128_29_label_4) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_6(weapons_bed_2p_pr128_6_label_3) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_7(weapons_bed_2p_pr64_19_label_4) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_8(weapons_bed_2p_pr64_20_label_4) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_9(weapons_bed_2p_pr64_3_label_6) },
    { weapons_bed_2p_ginja_geometry_texture_list_1_names_fields_10(weapons_bed_2p_pr_3kage32_label_5) },
};

NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_1 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_texture_list_1.inc"
    weapons_bed_2p_ginja_geometry_texture_list_1_fields_0(weapons_bed_2p_ginja_geometry_texture_list_1_names)
};

NJS_POINT3 weapons_bed_2p_ginja_geometry_points_1[12] = {
ASSET_weapons_bed_2p_ginja_geometry_points_1
};

Uint32 weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_2_components[12] = {
ASSET_weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_ginja_geometry_textures_1[12] = {
ASSET_weapons_bed_2p_ginja_geometry_textures_1
};

GJS_ARRAY weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays.inc"
    { weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_fields_0(weapons_bed_2p_ginja_geometry_points_1) },
    { weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_fields_1(weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_2_components) },
    { weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_fields_2(weapons_bed_2p_ginja_geometry_textures_1) },
    { weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_1
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_1_1_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_1[1] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_1.inc"
    { weapons_bed_2p_ginja_geometry_meshes_1_fields_0(weapons_bed_2p_ginja_geometry_materials_1, weapons_bed_2p_ginja_geometry_meshes_1_1_display_list) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_2[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_2
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_2_1_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_2[1] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_2.inc"
    { weapons_bed_2p_ginja_geometry_meshes_2_fields_0(weapons_bed_2p_ginja_geometry_materials_2, weapons_bed_2p_ginja_geometry_meshes_2_1_display_list) },
};

GJS_MODEL weapons_bed_2p_ginja_geometry_object_1_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_1_model.inc"
    weapons_bed_2p_ginja_geometry_object_1_model_fields_0(weapons_bed_2p_ginja_geometry_object_1_model_vertex_arrays, NULL, weapons_bed_2p_ginja_geometry_meshes_1, weapons_bed_2p_ginja_geometry_meshes_2)
};

GJS_OBJECT weapons_bed_2p_ginja_geometry_object_1 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_1.inc"
    weapons_bed_2p_ginja_geometry_object_1_fields_0(&weapons_bed_2p_ginja_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 weapons_bed_2p_ginja_geometry_points_2[148] = {
ASSET_weapons_bed_2p_ginja_geometry_points_2
};

Uint32 weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_2_components[148] = {
ASSET_weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_ginja_geometry_textures_2[196] = {
ASSET_weapons_bed_2p_ginja_geometry_textures_2
};

GJS_ARRAY weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays.inc"
    { weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_fields_0(weapons_bed_2p_ginja_geometry_points_2) },
    { weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_fields_1(weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_2_components) },
    { weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_fields_2(weapons_bed_2p_ginja_geometry_textures_2) },
    { weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_3[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_3
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_4[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_4
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_5
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_6[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_6
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_7[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_7
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_8[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_8
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_3_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_3_1_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_3_2_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_3_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_3_3_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_3_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_3_4_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_3_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_3_5_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_3_6_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_3_6_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_3[6] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_3.inc"
    { weapons_bed_2p_ginja_geometry_meshes_3_fields_0(weapons_bed_2p_ginja_geometry_materials_3, weapons_bed_2p_ginja_geometry_meshes_3_1_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_3_fields_1(weapons_bed_2p_ginja_geometry_materials_4, weapons_bed_2p_ginja_geometry_meshes_3_2_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_3_fields_2(weapons_bed_2p_ginja_geometry_materials_5, weapons_bed_2p_ginja_geometry_meshes_3_3_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_3_fields_3(weapons_bed_2p_ginja_geometry_materials_6, weapons_bed_2p_ginja_geometry_meshes_3_4_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_3_fields_4(weapons_bed_2p_ginja_geometry_materials_7, weapons_bed_2p_ginja_geometry_meshes_3_5_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_3_fields_5(weapons_bed_2p_ginja_geometry_materials_8, weapons_bed_2p_ginja_geometry_meshes_3_6_display_list) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_9[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_9
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_4_1_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_4[1] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_4.inc"
    { weapons_bed_2p_ginja_geometry_meshes_4_fields_0(weapons_bed_2p_ginja_geometry_materials_9, weapons_bed_2p_ginja_geometry_meshes_4_1_display_list) },
};

GJS_MODEL weapons_bed_2p_ginja_geometry_object_2_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_2_model.inc"
    weapons_bed_2p_ginja_geometry_object_2_model_fields_0(weapons_bed_2p_ginja_geometry_object_2_model_vertex_arrays, NULL, weapons_bed_2p_ginja_geometry_meshes_3, weapons_bed_2p_ginja_geometry_meshes_4)
};

GJS_OBJECT weapons_bed_2p_ginja_geometry_object_2 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_2.inc"
    weapons_bed_2p_ginja_geometry_object_2_fields_0(&weapons_bed_2p_ginja_geometry_object_2_model, NULL, &weapons_bed_2p_ginja_geometry_object_1)
};

NJS_POINT3 weapons_bed_2p_ginja_geometry_points_3[8] = {
ASSET_weapons_bed_2p_ginja_geometry_points_3
};

Uint32 weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_ginja_geometry_textures_3[8] = {
ASSET_weapons_bed_2p_ginja_geometry_textures_3
};

GJS_ARRAY weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays.inc"
    { weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_fields_0(weapons_bed_2p_ginja_geometry_points_3) },
    { weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_fields_1(weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_2_components) },
    { weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_fields_2(weapons_bed_2p_ginja_geometry_textures_3) },
    { weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_10[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_10
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_5_1_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_5[1] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_5.inc"
    { weapons_bed_2p_ginja_geometry_meshes_5_fields_0(weapons_bed_2p_ginja_geometry_materials_10, weapons_bed_2p_ginja_geometry_meshes_5_1_display_list) },
};

GJS_MODEL weapons_bed_2p_ginja_geometry_object_3_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_3_model.inc"
    weapons_bed_2p_ginja_geometry_object_3_model_fields_0(weapons_bed_2p_ginja_geometry_object_3_model_vertex_arrays, NULL, NULL, weapons_bed_2p_ginja_geometry_meshes_5)
};

GJS_OBJECT weapons_bed_2p_ginja_geometry_object_3 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_3.inc"
    weapons_bed_2p_ginja_geometry_object_3_fields_0(&weapons_bed_2p_ginja_geometry_object_3_model, NULL, &weapons_bed_2p_ginja_geometry_object_2)
};

NJS_POINT3 weapons_bed_2p_ginja_geometry_points_4[8] = {
ASSET_weapons_bed_2p_ginja_geometry_points_4
};

Uint32 weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_2_components[8] = {
ASSET_weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_ginja_geometry_textures_4[8] = {
ASSET_weapons_bed_2p_ginja_geometry_textures_4
};

GJS_ARRAY weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays.inc"
    { weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_fields_0(weapons_bed_2p_ginja_geometry_points_4) },
    { weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_fields_1(weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_2_components) },
    { weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_fields_2(weapons_bed_2p_ginja_geometry_textures_4) },
    { weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_11[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_11
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_6_1_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_6[1] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_6.inc"
    { weapons_bed_2p_ginja_geometry_meshes_6_fields_0(weapons_bed_2p_ginja_geometry_materials_11, weapons_bed_2p_ginja_geometry_meshes_6_1_display_list) },
};

GJS_MODEL weapons_bed_2p_ginja_geometry_object_4_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_4_model.inc"
    weapons_bed_2p_ginja_geometry_object_4_model_fields_0(weapons_bed_2p_ginja_geometry_object_4_model_vertex_arrays, NULL, NULL, weapons_bed_2p_ginja_geometry_meshes_6)
};

GJS_OBJECT weapons_bed_2p_ginja_geometry_object_4 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_4.inc"
    weapons_bed_2p_ginja_geometry_object_4_fields_0(&weapons_bed_2p_ginja_geometry_object_4_model, NULL, &weapons_bed_2p_ginja_geometry_object_3)
};

NJS_POINT3 weapons_bed_2p_ginja_geometry_points_5[4] = {
ASSET_weapons_bed_2p_ginja_geometry_points_5
};

Uint32 weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_2_components[4] = {
ASSET_weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_ginja_geometry_textures_5[4] = {
ASSET_weapons_bed_2p_ginja_geometry_textures_5
};

GJS_ARRAY weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays.inc"
    { weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_fields_0(weapons_bed_2p_ginja_geometry_points_5) },
    { weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_fields_1(weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_2_components) },
    { weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_fields_2(weapons_bed_2p_ginja_geometry_textures_5) },
    { weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_12[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_12
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_7_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_7_1_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_7[1] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_7.inc"
    { weapons_bed_2p_ginja_geometry_meshes_7_fields_0(weapons_bed_2p_ginja_geometry_materials_12, weapons_bed_2p_ginja_geometry_meshes_7_1_display_list) },
};

GJS_MODEL weapons_bed_2p_ginja_geometry_object_5_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_5_model.inc"
    weapons_bed_2p_ginja_geometry_object_5_model_fields_0(weapons_bed_2p_ginja_geometry_object_5_model_vertex_arrays, NULL, NULL, weapons_bed_2p_ginja_geometry_meshes_7)
};

GJS_OBJECT weapons_bed_2p_ginja_geometry_object_5 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_5.inc"
    weapons_bed_2p_ginja_geometry_object_5_fields_0(&weapons_bed_2p_ginja_geometry_object_5_model, &weapons_bed_2p_ginja_geometry_object_4, NULL)
};

char weapons_bed_2p_miu64_wb007_label_2[12] __attribute__((aligned(4))) = "miu64_wb007";

NJS_TEXNAME weapons_bed_2p_ginja_geometry_texture_list_2_names[10] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_texture_list_2_names.inc"
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_0(weapons_bed_2p_miu32_wb002_label_3) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_1(weapons_bed_2p_miu64_mh004_label_2) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_2(weapons_bed_2p_miu64_mh008_label_2) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_3(weapons_bed_2p_miu64_wb003_label_3) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_4(weapons_bed_2p_miu64_wb007_label_2) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_5(weapons_bed_2p_pr128_29_label_4) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_6(weapons_bed_2p_pr128_6_label_3) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_7(weapons_bed_2p_pr64_19_label_4) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_8(weapons_bed_2p_pr64_20_label_4) },
    { weapons_bed_2p_ginja_geometry_texture_list_2_names_fields_9(weapons_bed_2p_pr64_3_label_6) },
};

NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_2 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_texture_list_2.inc"
    weapons_bed_2p_ginja_geometry_texture_list_2_fields_0(weapons_bed_2p_ginja_geometry_texture_list_2_names)
};

NJS_POINT3 weapons_bed_2p_ginja_geometry_points_6[154] = {
ASSET_weapons_bed_2p_ginja_geometry_points_6
};

Uint32 weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_2_components[154] = {
ASSET_weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX weapons_bed_2p_ginja_geometry_textures_6[192] = {
ASSET_weapons_bed_2p_ginja_geometry_textures_6
};

GJS_ARRAY weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays.inc"
    { weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_fields_0(weapons_bed_2p_ginja_geometry_points_6) },
    { weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_fields_1(weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_2_components) },
    { weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_fields_2(weapons_bed_2p_ginja_geometry_textures_6) },
    { weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_13[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_13
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_14[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_14
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_15[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_15
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_16[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_16
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_17[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_17
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_18[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_18
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_19[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_19
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_20[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_20
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_1_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_2_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_3_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_4_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_5_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_6_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_7_display_list[192] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_7_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_8_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_8_8_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_8[8] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_8.inc"
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_0(weapons_bed_2p_ginja_geometry_materials_13, weapons_bed_2p_ginja_geometry_meshes_8_1_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_1(weapons_bed_2p_ginja_geometry_materials_14, weapons_bed_2p_ginja_geometry_meshes_8_2_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_2(weapons_bed_2p_ginja_geometry_materials_15, weapons_bed_2p_ginja_geometry_meshes_8_3_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_3(weapons_bed_2p_ginja_geometry_materials_16, weapons_bed_2p_ginja_geometry_meshes_8_4_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_4(weapons_bed_2p_ginja_geometry_materials_17, weapons_bed_2p_ginja_geometry_meshes_8_5_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_5(weapons_bed_2p_ginja_geometry_materials_18, weapons_bed_2p_ginja_geometry_meshes_8_6_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_6(weapons_bed_2p_ginja_geometry_materials_19, weapons_bed_2p_ginja_geometry_meshes_8_7_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_8_fields_7(weapons_bed_2p_ginja_geometry_materials_20, weapons_bed_2p_ginja_geometry_meshes_8_8_display_list) },
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_21[10] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_21
};

GJS_MATERIAL weapons_bed_2p_ginja_geometry_materials_22[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials_22
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_9_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_9_1_display_list
};

Uint8 weapons_bed_2p_ginja_geometry_meshes_9_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_ginja_geometry_meshes_9_2_display_list
};

GJS_MESHSET weapons_bed_2p_ginja_geometry_meshes_9[2] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_meshes_9.inc"
    { weapons_bed_2p_ginja_geometry_meshes_9_fields_0(weapons_bed_2p_ginja_geometry_materials_21, weapons_bed_2p_ginja_geometry_meshes_9_1_display_list) },
    { weapons_bed_2p_ginja_geometry_meshes_9_fields_1(weapons_bed_2p_ginja_geometry_materials_22, weapons_bed_2p_ginja_geometry_meshes_9_2_display_list) },
};

GJS_MODEL weapons_bed_2p_ginja_geometry_object_6_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_6_model.inc"
    weapons_bed_2p_ginja_geometry_object_6_model_fields_0(weapons_bed_2p_ginja_geometry_object_6_model_vertex_arrays, NULL, weapons_bed_2p_ginja_geometry_meshes_8, weapons_bed_2p_ginja_geometry_meshes_9)
};

GJS_OBJECT weapons_bed_2p_ginja_geometry_object_6 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_6.inc"
    weapons_bed_2p_ginja_geometry_object_6_fields_0(&weapons_bed_2p_ginja_geometry_object_6_model, NULL, NULL)
};

NJS_MATERIAL weapons_bed_2p_ginja_geometry_materials[1] = {
ASSET_weapons_bed_2p_ginja_geometry_materials
};

Sint16 weapons_bed_2p_ginja_geometry_object_model_meshes_1_indices[16] = {
ASSET_weapons_bed_2p_ginja_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_2p_ginja_geometry_object_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_model_meshes.inc"
    { weapons_bed_2p_ginja_geometry_object_model_meshes_fields_0(weapons_bed_2p_ginja_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 weapons_bed_2p_ginja_geometry_points_7[8] = {
ASSET_weapons_bed_2p_ginja_geometry_points_7
};

NJS_VECTOR weapons_bed_2p_ginja_geometry_vectors[8] = {
ASSET_weapons_bed_2p_ginja_geometry_vectors
};

NJS_MODEL weapons_bed_2p_ginja_geometry_object_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object_model.inc"
    weapons_bed_2p_ginja_geometry_object_model_fields_0(weapons_bed_2p_ginja_geometry_points_7, weapons_bed_2p_ginja_geometry_vectors, (NJS_MESHSET*)&weapons_bed_2p_ginja_geometry_object_model_meshes, weapons_bed_2p_ginja_geometry_materials)
};

NJS_OBJECT weapons_bed_2p_ginja_geometry_object = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_object.inc"
    weapons_bed_2p_ginja_geometry_object_fields_0(&weapons_bed_2p_ginja_geometry_object_model, NULL, NULL)
};

char weapons_bed_2p_miu32_wb003_label_2[12] __attribute__((aligned(4))) = "miu32_wb003";

char weapons_bed_2p_miu32_wb004_label_2[12] __attribute__((aligned(4))) = "miu32_wb004";

NJS_TEXNAME weapons_bed_2p_ginja_geometry_texture_list_3_names[2] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_texture_list_3_names.inc"
    { weapons_bed_2p_ginja_geometry_texture_list_3_names_fields_0(weapons_bed_2p_miu32_wb003_label_2) },
    { weapons_bed_2p_ginja_geometry_texture_list_3_names_fields_1(weapons_bed_2p_miu32_wb004_label_2) },
};

NJS_TEXLIST weapons_bed_2p_ginja_geometry_texture_list_3 = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_texture_list_3.inc"
    weapons_bed_2p_ginja_geometry_texture_list_3_fields_0(weapons_bed_2p_ginja_geometry_texture_list_3_names)
};

Sint16 weapons_bed_2p_ginja_geometry_chunk_model_polygon_list[148] = {
ASSET_weapons_bed_2p_ginja_geometry_chunk_model_polygon_list
};

CnkDiffuseStream22 weapons_bed_2p_ginja_geometry_vertex_list = {
ASSET_weapons_bed_2p_ginja_geometry_vertex_list
};

NJS_CNK_MODEL weapons_bed_2p_ginja_geometry_chunk_model = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_chunk_model.inc"
    weapons_bed_2p_ginja_geometry_chunk_model_fields_0((Sint32*)&weapons_bed_2p_ginja_geometry_vertex_list, weapons_bed_2p_ginja_geometry_chunk_model_polygon_list)
};

extern NJS_TEXLIST weapons_bed_2p_phase_particle_resources_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *weapons_bed_2p_ginja_geometry_texture_lists[6] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_texture_lists.inc"
    weapons_bed_2p_ginja_geometry_texture_lists_fields_0(&weapons_bed_2p_ginja_geometry_texture_list_1, &weapons_bed_2p_ginja_geometry_texture_list_2, &weapons_bed_2p_ginja_geometry_texture_list_3, &weapons_bed_2p_phase_particle_resources_texture_list, &al_fast_animated_particle_textures),
};

DebrisPiece weapons_bed_2p_ginja_geometry_debris_pieces[4] = {
#include "assets/stg15D/weapons_bed_2p_ginja_geometry_debris_pieces.inc"
weapons_bed_2p_ginja_geometry_debris_pieces_fields_0(&weapons_bed_2p_ginja_geometry_texture_list_3, &weapons_bed_2p_ginja_geometry_chunk_model, &weapons_bed_2p_ginja_geometry_texture_list_3, &weapons_bed_2p_ginja_geometry_chunk_model, &weapons_bed_2p_ginja_geometry_texture_list_3, &weapons_bed_2p_ginja_geometry_chunk_model, &weapons_bed_2p_ginja_geometry_texture_list_3, &weapons_bed_2p_ginja_geometry_chunk_model)
};

f32 weapons_bed_2p_moving_platform_roller_turn_per_unit =
ASSET_lbl_15_data_2F7A4
;
CCL_INFO weapons_bed_2p_ginja_geometry_collision_shapes = {
ASSET_weapons_bed_2p_ginja_geometry_collision_shapes
};
f32 weapons_bed_2p_moving_breakable_platform_exec_float_two_2 =
ASSET_weapons_bed_2p_moving_breakable_platform_exec_float_two_2
;
f32 weapons_bed_2p_moving_platform_bounce_gravity_step =
ASSET_lbl_15_data_2F7DC
;
f32 weapons_bed_2p_moving_platform_bounce_restitution =
ASSET_lbl_15_data_2F7E0
;
f32 weapons_bed_2p_moving_platform_bounce_tilt_amplitude =
ASSET_lbl_15_data_2F7E4
;
f32 weapons_bed_2p_moving_breakable_platform_velocity_multiplier =
ASSET_lbl_15_data_2F7E8
;
