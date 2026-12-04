#include "assets/stg07D/ginja_geometry.inc"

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
extern char shared_ginja_geometry_miu128_mi002_texture_name[13];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_7[1];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_4;
extern NJS_POINT3 shared_ginja_geometry_points_14[19];
extern Uint32 shared_ginja_geometry_components_1[19];
extern NJS_TEX shared_ginja_geometry_texcoords_14[36];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_14[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_19[10];
extern Uint8 shared_ginja_mesh_group_14_display_list_00[192];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_14[1];
extern GJS_MODEL shared_ginja_geometry_ginja_models_9;
extern char shared_ginja_geometry_texture_names_8_miu64_mi002_texture_name[12];
extern char shared_ginja_geometry_texture_names_8_miu64_mi003_texture_name[12];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_8[3];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_5;
extern NJS_POINT3 shared_ginja_geometry_points_15[136];
extern Uint32 shared_ginja_geometry_components_2[136];
extern NJS_TEX shared_ginja_geometry_texcoords_15[170];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_15[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_20[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_21[1];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_22[1];
extern Uint8 shared_ginja_mesh_group_15_display_list_00[320];
extern Uint8 shared_ginja_mesh_group_15_display_list_01[128];
extern Uint8 shared_ginja_mesh_group_15_display_list_02[256];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_15[3];
extern GJS_MODEL shared_ginja_geometry_ginja_models_10;
extern char shared_ginja_geometry_pum32_1_texture_name[8];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_9[2];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_6;
extern NJS_POINT3 shared_ginja_geometry_points_16[98];
extern Uint32 shared_ginja_geometry_components_3[98];
extern NJS_TEX shared_ginja_geometry_texcoords_16[118];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_16[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_23[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_24[1];
extern Uint8 shared_ginja_mesh_group_16_display_list_00[320];
extern Uint8 shared_ginja_mesh_group_16_display_list_01[256];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_16[2];
extern GJS_MODEL shared_ginja_geometry_ginja_models_11;
extern char shared_ginja_geometry_texture_names_10_miu128_mi003_texture_name[13];
extern char shared_ginja_geometry_texture_names_10_pum128_22_texture_name[10];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_10[3];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_7;
extern NJS_POINT3 shared_ginja_geometry_points_17[79];
extern Uint32 shared_ginja_geometry_components_4[79];
extern NJS_TEX shared_ginja_geometry_texcoords_17[80];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_17[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_25[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_26[1];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_27[1];
extern Uint8 shared_ginja_mesh_group_17_display_list_00[128];
extern Uint8 shared_ginja_mesh_group_17_display_list_01[128];
extern Uint8 shared_ginja_mesh_group_17_display_list_02[128];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_17[3];
extern GJS_MODEL shared_ginja_geometry_ginja_models_12;
extern char shared_ginja_geometry_texture_names_11_miu32_mi002_texture_name[12];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_11[1];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_8;
extern NJS_POINT3 shared_ginja_geometry_points_18[77];
extern Uint32 shared_ginja_geometry_components_5[77];
extern NJS_TEX shared_ginja_geometry_texcoords_18[116];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_18[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_28[10];
extern Uint8 shared_ginja_mesh_group_18_display_list_00[416];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_18[1];
extern GJS_MODEL shared_ginja_geometry_ginja_models_13;
extern char shared_ginja_geometry_texture_names_12_miu128_mi006_texture_name[13];
extern char shared_ginja_geometry_texture_names_12_miu64_loco005_texture_name[14];
extern char shared_ginja_geometry_texture_names_12_miu64_mi006_texture_name[12];
extern NJS_TEXNAME shared_ginja_geometry_texture_names_12[4];
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_9;
extern NJS_POINT3 shared_ginja_geometry_points_19[106];
extern Uint32 shared_ginja_geometry_components_6[106];
extern NJS_TEX shared_ginja_geometry_texcoords_19[118];
extern GJS_ARRAY shared_ginja_geometry_vertex_arrays_19[4];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_29[10];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_30[1];
extern GJS_MATERIAL shared_ginja_geometry_ginja_materials_31[1];
extern Uint8 shared_ginja_mesh_group_19_display_list_00[32];
extern Uint8 shared_ginja_mesh_group_19_display_list_01[192];
extern Uint8 shared_ginja_mesh_group_19_display_list_02[320];
extern GJS_MESHSET shared_ginja_geometry_mesh_sets_19[3];
extern GJS_MODEL shared_ginja_geometry_ginja_models_14;

char shared_ginja_geometry_miu128_mi002_texture_name[13] __attribute__((aligned(4))) = "miu128_mi002";

NJS_TEXNAME shared_ginja_geometry_texture_names_7[1] = { { shared_ginja_geometry_miu128_mi002_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_geometry_texture_lists_4 = { shared_ginja_geometry_texture_names_7, 1 };

NJS_POINT3 shared_ginja_geometry_points_14[19] = {
ASSET_shared_ginja_geometry_points_14
};

Uint32 shared_ginja_geometry_components_1[19] = {
ASSET_shared_ginja_geometry_components_1
};

NJS_TEX shared_ginja_geometry_texcoords_14[36] = {
ASSET_shared_ginja_geometry_texcoords_14
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_14[4] = {
#include "assets/stg07D/shared_ginja_geometry_vertex_arrays_14.inc"
    { shared_ginja_geometry_vertex_arrays_14_fields_0(shared_ginja_geometry_points_14) },
    { shared_ginja_geometry_vertex_arrays_14_fields_1(shared_ginja_geometry_components_1) },
    { shared_ginja_geometry_vertex_arrays_14_fields_2(shared_ginja_geometry_texcoords_14) },
    { shared_ginja_geometry_vertex_arrays_14_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_19[10] = {
ASSET_shared_ginja_geometry_ginja_materials_19
};

Uint8 shared_ginja_mesh_group_14_display_list_00[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_27
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_14[1] = {
#include "assets/stg07D/shared_ginja_geometry_mesh_sets_14.inc"
    { shared_ginja_geometry_mesh_sets_14_fields_0(shared_ginja_geometry_ginja_materials_19, shared_ginja_mesh_group_14_display_list_00) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_9 = {
#include "assets/stg07D/shared_ginja_geometry_ginja_models_9.inc"
    shared_ginja_geometry_ginja_models_9_fields_0(shared_ginja_geometry_vertex_arrays_14, NULL, shared_ginja_geometry_mesh_sets_14, NULL)
};

char shared_ginja_geometry_texture_names_8_miu64_mi002_texture_name[12] __attribute__((aligned(4))) = "miu64_mi002";

char shared_ginja_geometry_texture_names_8_miu64_mi003_texture_name[12] __attribute__((aligned(4))) = "miu64_mi003";

NJS_TEXNAME shared_ginja_geometry_texture_names_8[3] = { { shared_ginja_geometry_miu128_mi002_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_texture_names_8_miu64_mi002_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_texture_names_8_miu64_mi003_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_geometry_texture_lists_5 = { shared_ginja_geometry_texture_names_8, 3 };

NJS_POINT3 shared_ginja_geometry_points_15[136] = {
ASSET_shared_ginja_geometry_points_15
};

Uint32 shared_ginja_geometry_components_2[136] = {
ASSET_shared_ginja_geometry_components_2
};

NJS_TEX shared_ginja_geometry_texcoords_15[170] = {
ASSET_shared_ginja_geometry_texcoords_15
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_15[4] = {
#include "assets/stg07D/shared_ginja_geometry_vertex_arrays_15.inc"
    { shared_ginja_geometry_vertex_arrays_15_fields_0(shared_ginja_geometry_points_15) },
    { shared_ginja_geometry_vertex_arrays_15_fields_1(shared_ginja_geometry_components_2) },
    { shared_ginja_geometry_vertex_arrays_15_fields_2(shared_ginja_geometry_texcoords_15) },
    { shared_ginja_geometry_vertex_arrays_15_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_20[10] = {
ASSET_shared_ginja_geometry_ginja_materials_20
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_21[1] = {
ASSET_shared_ginja_geometry_ginja_materials_21
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_22[1] = {
ASSET_shared_ginja_geometry_ginja_materials_22
};

Uint8 shared_ginja_mesh_group_15_display_list_00[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_28
};

Uint8 shared_ginja_mesh_group_15_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_29
};

Uint8 shared_ginja_mesh_group_15_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_30
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_15[3] = {
#include "assets/stg07D/shared_ginja_geometry_mesh_sets_15.inc"
    { shared_ginja_geometry_mesh_sets_15_fields_0(shared_ginja_geometry_ginja_materials_20, shared_ginja_mesh_group_15_display_list_00) },
    { shared_ginja_geometry_mesh_sets_15_fields_1(shared_ginja_geometry_ginja_materials_21, shared_ginja_mesh_group_15_display_list_01) },
    { shared_ginja_geometry_mesh_sets_15_fields_2(shared_ginja_geometry_ginja_materials_22, shared_ginja_mesh_group_15_display_list_02) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_10 = {
#include "assets/stg07D/shared_ginja_geometry_ginja_models_10.inc"
    shared_ginja_geometry_ginja_models_10_fields_0(shared_ginja_geometry_vertex_arrays_15, NULL, shared_ginja_geometry_mesh_sets_15, NULL)
};

char shared_ginja_geometry_pum32_1_texture_name[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME shared_ginja_geometry_texture_names_9[2] = { { shared_ginja_geometry_miu128_mi002_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_pum32_1_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_geometry_texture_lists_6 = { shared_ginja_geometry_texture_names_9, 2 };

NJS_POINT3 shared_ginja_geometry_points_16[98] = {
ASSET_shared_ginja_geometry_points_16
};

Uint32 shared_ginja_geometry_components_3[98] = {
ASSET_shared_ginja_geometry_components_3
};

NJS_TEX shared_ginja_geometry_texcoords_16[118] = {
ASSET_shared_ginja_geometry_texcoords_16
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_16[4] = {
#include "assets/stg07D/shared_ginja_geometry_vertex_arrays_16.inc"
    { shared_ginja_geometry_vertex_arrays_16_fields_0(shared_ginja_geometry_points_16) },
    { shared_ginja_geometry_vertex_arrays_16_fields_1(shared_ginja_geometry_components_3) },
    { shared_ginja_geometry_vertex_arrays_16_fields_2(shared_ginja_geometry_texcoords_16) },
    { shared_ginja_geometry_vertex_arrays_16_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_23[10] = {
ASSET_shared_ginja_geometry_ginja_materials_23
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_24[1] = {
ASSET_shared_ginja_geometry_ginja_materials_24
};

Uint8 shared_ginja_mesh_group_16_display_list_00[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_31
};

Uint8 shared_ginja_mesh_group_16_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_32
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_16[2] = {
#include "assets/stg07D/shared_ginja_geometry_mesh_sets_16.inc"
    { shared_ginja_geometry_mesh_sets_16_fields_0(shared_ginja_geometry_ginja_materials_23, shared_ginja_mesh_group_16_display_list_00) },
    { shared_ginja_geometry_mesh_sets_16_fields_1(shared_ginja_geometry_ginja_materials_24, shared_ginja_mesh_group_16_display_list_01) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_11 = {
#include "assets/stg07D/shared_ginja_geometry_ginja_models_11.inc"
    shared_ginja_geometry_ginja_models_11_fields_0(shared_ginja_geometry_vertex_arrays_16, NULL, shared_ginja_geometry_mesh_sets_16, NULL)
};

char shared_ginja_geometry_texture_names_10_miu128_mi003_texture_name[13] __attribute__((aligned(4))) = "miu128_mi003";

char shared_ginja_geometry_texture_names_10_pum128_22_texture_name[10] __attribute__((aligned(4))) = "pum128_22";

NJS_TEXNAME shared_ginja_geometry_texture_names_10[3] = { { shared_ginja_geometry_miu128_mi002_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_texture_names_10_miu128_mi003_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_texture_names_10_pum128_22_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_geometry_texture_lists_7 = { shared_ginja_geometry_texture_names_10, 3 };

NJS_POINT3 shared_ginja_geometry_points_17[79] = {
ASSET_shared_ginja_geometry_points_17
};

Uint32 shared_ginja_geometry_components_4[79] = {
ASSET_shared_ginja_geometry_components_4
};

NJS_TEX shared_ginja_geometry_texcoords_17[80] = {
ASSET_shared_ginja_geometry_texcoords_17
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_17[4] = {
#include "assets/stg07D/shared_ginja_geometry_vertex_arrays_17.inc"
    { shared_ginja_geometry_vertex_arrays_17_fields_0(shared_ginja_geometry_points_17) },
    { shared_ginja_geometry_vertex_arrays_17_fields_1(shared_ginja_geometry_components_4) },
    { shared_ginja_geometry_vertex_arrays_17_fields_2(shared_ginja_geometry_texcoords_17) },
    { shared_ginja_geometry_vertex_arrays_17_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_25[10] = {
ASSET_shared_ginja_geometry_ginja_materials_25
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_26[1] = {
ASSET_shared_ginja_geometry_ginja_materials_26
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_27[1] = {
ASSET_shared_ginja_geometry_ginja_materials_27
};

Uint8 shared_ginja_mesh_group_17_display_list_00[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_33
};

Uint8 shared_ginja_mesh_group_17_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_34
};

Uint8 shared_ginja_mesh_group_17_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_35
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_17[3] = {
#include "assets/stg07D/shared_ginja_geometry_mesh_sets_17.inc"
    { shared_ginja_geometry_mesh_sets_17_fields_0(shared_ginja_geometry_ginja_materials_25, shared_ginja_mesh_group_17_display_list_00) },
    { shared_ginja_geometry_mesh_sets_17_fields_1(shared_ginja_geometry_ginja_materials_26, shared_ginja_mesh_group_17_display_list_01) },
    { shared_ginja_geometry_mesh_sets_17_fields_2(shared_ginja_geometry_ginja_materials_27, shared_ginja_mesh_group_17_display_list_02) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_12 = {
#include "assets/stg07D/shared_ginja_geometry_ginja_models_12.inc"
    shared_ginja_geometry_ginja_models_12_fields_0(shared_ginja_geometry_vertex_arrays_17, NULL, shared_ginja_geometry_mesh_sets_17, NULL)
};

char shared_ginja_geometry_texture_names_11_miu32_mi002_texture_name[12] __attribute__((aligned(4))) = "miu32_mi002";

NJS_TEXNAME shared_ginja_geometry_texture_names_11[1] = { { shared_ginja_geometry_texture_names_11_miu32_mi002_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_geometry_texture_lists_8 = { shared_ginja_geometry_texture_names_11, 1 };

NJS_POINT3 shared_ginja_geometry_points_18[77] = {
ASSET_shared_ginja_geometry_points_18
};

Uint32 shared_ginja_geometry_components_5[77] = {
ASSET_shared_ginja_geometry_components_5
};

NJS_TEX shared_ginja_geometry_texcoords_18[116] = {
ASSET_shared_ginja_geometry_texcoords_18
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_18[4] = {
#include "assets/stg07D/shared_ginja_geometry_vertex_arrays_18.inc"
    { shared_ginja_geometry_vertex_arrays_18_fields_0(shared_ginja_geometry_points_18) },
    { shared_ginja_geometry_vertex_arrays_18_fields_1(shared_ginja_geometry_components_5) },
    { shared_ginja_geometry_vertex_arrays_18_fields_2(shared_ginja_geometry_texcoords_18) },
    { shared_ginja_geometry_vertex_arrays_18_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_28[10] = {
ASSET_shared_ginja_geometry_ginja_materials_28
};

Uint8 shared_ginja_mesh_group_18_display_list_00[416] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_36
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_18[1] = {
#include "assets/stg07D/shared_ginja_geometry_mesh_sets_18.inc"
    { shared_ginja_geometry_mesh_sets_18_fields_0(shared_ginja_geometry_ginja_materials_28, shared_ginja_mesh_group_18_display_list_00) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_13 = {
#include "assets/stg07D/shared_ginja_geometry_ginja_models_13.inc"
    shared_ginja_geometry_ginja_models_13_fields_0(shared_ginja_geometry_vertex_arrays_18, NULL, shared_ginja_geometry_mesh_sets_18, NULL)
};

char shared_ginja_geometry_texture_names_12_miu128_mi006_texture_name[13] __attribute__((aligned(4))) = "miu128_mi006";

char shared_ginja_geometry_texture_names_12_miu64_loco005_texture_name[14] __attribute__((aligned(4))) = "miu64_loco005";

char shared_ginja_geometry_texture_names_12_miu64_mi006_texture_name[12] __attribute__((aligned(4))) = "miu64_mi006";

NJS_TEXNAME shared_ginja_geometry_texture_names_12[4] = { { shared_ginja_geometry_texture_names_12_miu128_mi006_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_texture_names_12_miu64_loco005_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_texture_names_12_miu64_mi006_texture_name, 0x0u, 0x0u }, { shared_ginja_geometry_pum32_1_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ginja_geometry_texture_lists_9 = { shared_ginja_geometry_texture_names_12, 4 };

NJS_POINT3 shared_ginja_geometry_points_19[106] = {
ASSET_shared_ginja_geometry_points_19
};

Uint32 shared_ginja_geometry_components_6[106] = {
ASSET_shared_ginja_geometry_components_6
};

NJS_TEX shared_ginja_geometry_texcoords_19[118] = {
ASSET_shared_ginja_geometry_texcoords_19
};

GJS_ARRAY shared_ginja_geometry_vertex_arrays_19[4] = {
#include "assets/stg07D/shared_ginja_geometry_vertex_arrays_19.inc"
    { shared_ginja_geometry_vertex_arrays_19_fields_0(shared_ginja_geometry_points_19) },
    { shared_ginja_geometry_vertex_arrays_19_fields_1(shared_ginja_geometry_components_6) },
    { shared_ginja_geometry_vertex_arrays_19_fields_2(shared_ginja_geometry_texcoords_19) },
    { shared_ginja_geometry_vertex_arrays_19_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_29[10] = {
ASSET_shared_ginja_geometry_ginja_materials_29
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_30[1] = {
ASSET_shared_ginja_geometry_ginja_materials_30
};

GJS_MATERIAL shared_ginja_geometry_ginja_materials_31[1] = {
ASSET_shared_ginja_geometry_ginja_materials_31
};

Uint8 shared_ginja_mesh_group_19_display_list_00[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_37
};

Uint8 shared_ginja_mesh_group_19_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_38
};

Uint8 shared_ginja_mesh_group_19_display_list_02[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_geometry_display_list_copy_39
};

GJS_MESHSET shared_ginja_geometry_mesh_sets_19[3] = {
#include "assets/stg07D/shared_ginja_geometry_mesh_sets_19.inc"
    { shared_ginja_geometry_mesh_sets_19_fields_0(shared_ginja_geometry_ginja_materials_29, shared_ginja_mesh_group_19_display_list_00) },
    { shared_ginja_geometry_mesh_sets_19_fields_1(shared_ginja_geometry_ginja_materials_30, shared_ginja_mesh_group_19_display_list_01) },
    { shared_ginja_geometry_mesh_sets_19_fields_2(shared_ginja_geometry_ginja_materials_31, shared_ginja_mesh_group_19_display_list_02) },
};

GJS_MODEL shared_ginja_geometry_ginja_models_14 = {
#include "assets/stg07D/shared_ginja_geometry_ginja_models_14.inc"
    shared_ginja_geometry_ginja_models_14_fields_0(shared_ginja_geometry_vertex_arrays_19, NULL, shared_ginja_geometry_mesh_sets_19, NULL)
};
