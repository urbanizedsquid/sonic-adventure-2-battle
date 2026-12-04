#include "assets/stg58D/model_resources.inc"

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
extern char iron_gate_2p_model_miu256_ig2p_name[12];
extern char iron_gate_2p_model_miu64_ig008_name[12];
extern char iron_gate_2p_model_pr128_12_name[9];
extern char iron_gate_2p_model_pr128_16_name[9];
extern char iron_gate_2p_model_pr128_17_name[9];
extern char iron_gate_2p_model_pr128_18_name[9];
extern char iron_gate_2p_model_pr128_2_name[8];
extern char iron_gate_2p_model_pr128_4_name[8];
extern char iron_gate_2p_model_pr128_6_name[8];
extern char iron_gate_2p_model_pr128_7_name[8];
extern char iron_gate_2p_model_pr128_9_name[8];
extern char iron_gate_2p_model_pr256_1_name[8];
extern char iron_gate_2p_model_pr256_2_name[8];
extern char iron_gate_2p_model_pr256_3_name[8];
extern char iron_gate_2p_model_pr256_5_name[8];
extern char iron_gate_2p_model_pr32_1_name[7];
extern char iron_gate_2p_model_pr64_1_name[7];
extern char iron_gate_2p_model_pr64_5_name[7];
extern char iron_gate_2p_model_pr256_4_name[8];
extern NJS_TEXNAME iron_gate_2p_model_texture_names[19];
extern NJS_TEXLIST iron_gate_2p_model_texture_list;
extern NJS_MATERIAL iron_gate_2p_model_01_materials[1];
extern Sint16 iron_gate_2p_model_01_model_mesh_sets_polygon_indices[44];
extern NJS_MESHSET_GC24 iron_gate_2p_model_01_model_mesh_sets[1];
extern NJS_POINT3 iron_gate_2p_model_01_positions[25];
extern NJS_MODEL iron_gate_2p_model_01_model;
extern NJS_OBJECT iron_gate_2p_model_object_01;
extern NJS_MATERIAL iron_gate_2p_model_02_materials[1];
extern Sint16 iron_gate_2p_model_02_model_mesh_sets_polygon_indices[72];
extern NJS_MESHSET_GC24 iron_gate_2p_model_02_model_mesh_sets[1];
extern NJS_POINT3 iron_gate_2p_model_02_positions[36];
extern NJS_MODEL iron_gate_2p_model_02_model;
extern NJS_OBJECT iron_gate_2p_model_object_02;
extern NJS_POINT3 iron_gate_2p_model_positions_03[28];
extern Uint32 iron_gate_2p_model_03_vertex_arrays_colors_01[28];
extern NJS_TEX iron_gate_2p_model_uvs_01[46];
extern GJS_ARRAY iron_gate_2p_model_03_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_03[10];
extern Uint8 iron_gate_2p_model_03_opaque_mesh_sets_display_list[96];
extern Uint8 iron_gate_2p_model_03_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET iron_gate_2p_model_03_opaque_mesh_sets[2];
extern GJS_MODEL iron_gate_2p_model_03_model;
extern GJS_OBJECT iron_gate_2p_model_object_03;
extern NJS_POINT3 iron_gate_2p_model_positions_04[11];
extern Uint32 iron_gate_2p_model_04_vertex_arrays_colors_01[11];
extern NJS_TEX iron_gate_2p_model_uvs_02[12];
extern GJS_ARRAY iron_gate_2p_model_04_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_04[10];
extern Uint8 iron_gate_2p_model_04_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET iron_gate_2p_model_04_opaque_mesh_sets[1];
extern GJS_MODEL iron_gate_2p_model_04_model;
extern GJS_OBJECT iron_gate_2p_model_object_04;
extern NJS_POINT3 iron_gate_2p_model_positions_05[44];
extern Uint32 iron_gate_2p_model_05_vertex_arrays_colors_01[44];
extern NJS_TEX iron_gate_2p_model_uvs_03[44];
extern GJS_ARRAY iron_gate_2p_model_05_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_05[10];
extern GJS_MATERIAL iron_gate_2p_model_materials_06[1];
extern Uint8 iron_gate_2p_model_05_opaque_mesh_sets_display_list[160];
extern Uint8 iron_gate_2p_model_05_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET iron_gate_2p_model_05_opaque_mesh_sets[2];
extern GJS_MODEL iron_gate_2p_model_model_05;
extern GJS_OBJECT iron_gate_2p_model_object_05;
extern NJS_POINT3 iron_gate_2p_model_positions_06[32];
extern Uint32 iron_gate_2p_model_06_vertex_arrays_colors_01[32];
extern NJS_TEX iron_gate_2p_model_uvs_04[32];
extern GJS_ARRAY iron_gate_2p_model_06_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_07[10];
extern Uint8 iron_gate_2p_model_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET iron_gate_2p_model_06_opaque_mesh_sets[1];
extern GJS_MODEL iron_gate_2p_model_model_06;
extern GJS_OBJECT iron_gate_2p_model_object_06;
extern NJS_POINT3 iron_gate_2p_model_positions_07[40];
extern Uint32 iron_gate_2p_model_07_vertex_arrays_colors_01[40];
extern NJS_TEX iron_gate_2p_model_uvs_05[64];
extern GJS_ARRAY iron_gate_2p_model_07_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_08[10];
extern GJS_MATERIAL iron_gate_2p_model_materials_09[1];
extern Uint8 iron_gate_2p_model_07_opaque_mesh_sets_display_list[192];
extern Uint8 iron_gate_2p_model_07_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET iron_gate_2p_model_07_opaque_mesh_sets[2];
extern GJS_MODEL iron_gate_2p_model_07_model;
extern GJS_OBJECT iron_gate_2p_model_object_07;
extern NJS_POINT3 iron_gate_2p_model_positions_08[64];
extern Uint32 iron_gate_2p_model_08_vertex_arrays_colors_01[64];
extern NJS_TEX iron_gate_2p_model_uvs_06[64];
extern GJS_ARRAY iron_gate_2p_model_08_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_10[10];
extern Uint8 iron_gate_2p_model_08_opaque_mesh_sets_display_list[320];
extern GJS_MESHSET iron_gate_2p_model_08_opaque_mesh_sets[1];
extern GJS_MODEL iron_gate_2p_model_08_model;
extern GJS_OBJECT iron_gate_2p_model_object_08;
extern NJS_POINT3 iron_gate_2p_model_positions_09[96];
extern Uint32 iron_gate_2p_model_09_vertex_arrays_colors_01[96];
extern NJS_TEX iron_gate_2p_model_uvs_07[104];
extern GJS_ARRAY iron_gate_2p_model_09_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_11[10];
extern GJS_MATERIAL iron_gate_2p_model_materials_12[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_13[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_14[1];
extern Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list[128];
extern Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list_01[128];
extern Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list_02[160];
extern Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET iron_gate_2p_model_09_opaque_mesh_sets[4];
extern GJS_MODEL iron_gate_2p_model_09_model;
extern GJS_OBJECT iron_gate_2p_model_object_09;
extern NJS_POINT3 iron_gate_2p_model_positions_10[204];
extern Uint32 iron_gate_2p_model_10_vertex_arrays_colors_01[204];
extern NJS_TEX iron_gate_2p_model_uvs_08[312];
extern GJS_ARRAY iron_gate_2p_model_10_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_15[10];
extern GJS_MATERIAL iron_gate_2p_model_materials_16[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_17[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_18[2];
extern GJS_MATERIAL iron_gate_2p_model_materials_19[1];
extern Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list[288];
extern Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_01[192];
extern Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_02[96];
extern Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_03[640];
extern Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_04[288];
extern GJS_MESHSET iron_gate_2p_model_10_opaque_mesh_sets[5];
extern GJS_MODEL iron_gate_2p_model_10_model;
extern GJS_OBJECT iron_gate_2p_model_object_10;
extern NJS_POINT3 iron_gate_2p_model_positions_11[20];
extern Uint32 iron_gate_2p_model_11_vertex_arrays_colors_01[20];
extern NJS_TEX iron_gate_2p_model_uvs_09[48];
extern GJS_ARRAY iron_gate_2p_model_11_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_20[10];
extern GJS_MATERIAL iron_gate_2p_model_materials_21[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_22[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_23[1];
extern Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list[32];
extern Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_01[96];
extern Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_02[96];
extern Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_03[64];
extern Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET iron_gate_2p_model_11_opaque_mesh_sets[5];
extern GJS_MODEL iron_gate_2p_model_11_model;
extern GJS_OBJECT iron_gate_2p_model_object_11;
extern NJS_POINT3 iron_gate_2p_model_positions_12[69];
extern Uint32 iron_gate_2p_model_12_vertex_arrays_colors_01[69];
extern NJS_TEX iron_gate_2p_model_uvs_10[108];
extern GJS_ARRAY iron_gate_2p_model_12_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_24[10];
extern GJS_MATERIAL iron_gate_2p_model_materials_25[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_26[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_27[1];
extern Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list[288];
extern Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list_01[96];
extern Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list_02[128];
extern Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET iron_gate_2p_model_12_opaque_mesh_sets[4];
extern GJS_MODEL iron_gate_2p_model_12_model;
extern GJS_OBJECT iron_gate_2p_model_object_12;
extern NJS_POINT3 iron_gate_2p_model_positions_13[171];
extern Uint32 iron_gate_2p_model_13_vertex_arrays_colors_01[171];
extern NJS_TEX iron_gate_2p_model_uvs_11[278];
extern GJS_ARRAY iron_gate_2p_model_13_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_28[10];
extern GJS_MATERIAL iron_gate_2p_model_materials_29[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_30[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_31[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_32[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_33[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_34[1];
extern GJS_MATERIAL iron_gate_2p_model_materials_35[2];
extern GJS_MATERIAL iron_gate_2p_model_materials_36[1];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list[128];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_01[128];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_02[64];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_03[96];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_04[64];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_05[128];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_06[608];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_07[96];
extern Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_08[96];
extern GJS_MESHSET iron_gate_2p_model_13_opaque_mesh_sets[9];
extern GJS_MODEL iron_gate_2p_model_13_model;
extern GJS_OBJECT iron_gate_2p_model_object_13;
extern NJS_POINT3 iron_gate_2p_model_positions_14[16];
extern Uint32 iron_gate_2p_model_14_vertex_arrays_colors_01[16];
extern NJS_TEX iron_gate_2p_model_uvs_12[16];
extern GJS_ARRAY iron_gate_2p_model_14_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_model_materials_37[10];
extern Uint8 iron_gate_2p_model_14_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET iron_gate_2p_model_14_opaque_mesh_sets[1];
extern GJS_MODEL iron_gate_2p_model_14_model;
extern GJS_OBJECT iron_gate_2p_model_object_14;
extern GJS_OBJECT iron_gate_2p_model_object_15;
extern GJS_OBJECT iron_gate_2p_model_object_16;
extern GJS_OBJECT iron_gate_2p_model_object_17;
extern GJS_OBJECT iron_gate_2p_model_object_18;
extern GJS_OBJECT iron_gate_2p_model_object_19;
extern GJS_OBJECT iron_gate_2p_model_object_20;
extern GJS_OBJECT iron_gate_2p_model_object_21;
extern GJS_OBJECT iron_gate_2p_model_object_22;
extern GJS_OBJECT iron_gate_2p_model_object_23;

char iron_gate_2p_model_miu256_ig2p_name[12] __attribute__((aligned(4))) = "miu256_ig2p";

char iron_gate_2p_model_miu64_ig008_name[12] __attribute__((aligned(4))) = "miu64_ig008";

char iron_gate_2p_model_pr128_12_name[9] __attribute__((aligned(4))) = "pr128_12";

char iron_gate_2p_model_pr128_16_name[9] __attribute__((aligned(4))) = "pr128_16";

char iron_gate_2p_model_pr128_17_name[9] __attribute__((aligned(4))) = "pr128_17";

char iron_gate_2p_model_pr128_18_name[9] __attribute__((aligned(4))) = "pr128_18";

char iron_gate_2p_model_pr128_2_name[8] __attribute__((aligned(4))) = "pr128_2";

char iron_gate_2p_model_pr128_4_name[8] __attribute__((aligned(4))) = "pr128_4";

char iron_gate_2p_model_pr128_6_name[8] __attribute__((aligned(4))) = "pr128_6";

char iron_gate_2p_model_pr128_7_name[8] __attribute__((aligned(4))) = "pr128_7";

char iron_gate_2p_model_pr128_9_name[8] __attribute__((aligned(4))) = "pr128_9";

char iron_gate_2p_model_pr256_1_name[8] __attribute__((aligned(4))) = "pr256_1";

char iron_gate_2p_model_pr256_2_name[8] __attribute__((aligned(4))) = "pr256_2";

char iron_gate_2p_model_pr256_3_name[8] __attribute__((aligned(4))) = "pr256_3";

char iron_gate_2p_model_pr256_5_name[8] __attribute__((aligned(4))) = "pr256_5";

char iron_gate_2p_model_pr32_1_name[7] __attribute__((aligned(4))) = "pr32_1";

char iron_gate_2p_model_pr64_1_name[7] __attribute__((aligned(4))) = "pr64_1";

char iron_gate_2p_model_pr64_5_name[7] __attribute__((aligned(4))) = "pr64_5";

char iron_gate_2p_model_pr256_4_name[8] __attribute__((aligned(4))) = "pr256_4";

NJS_TEXNAME iron_gate_2p_model_texture_names[19] = {
#include "assets/stg58D/iron_gate_2p_model_texture_names.inc"
    { iron_gate_2p_model_texture_names_fields_0(iron_gate_2p_model_miu256_ig2p_name) },
    { iron_gate_2p_model_texture_names_fields_1(iron_gate_2p_model_miu64_ig008_name) },
    { iron_gate_2p_model_texture_names_fields_2(iron_gate_2p_model_pr128_12_name) },
    { iron_gate_2p_model_texture_names_fields_3(iron_gate_2p_model_pr128_16_name) },
    { iron_gate_2p_model_texture_names_fields_4(iron_gate_2p_model_pr128_17_name) },
    { iron_gate_2p_model_texture_names_fields_5(iron_gate_2p_model_pr128_18_name) },
    { iron_gate_2p_model_texture_names_fields_6(iron_gate_2p_model_pr128_2_name) },
    { iron_gate_2p_model_texture_names_fields_7(iron_gate_2p_model_pr128_4_name) },
    { iron_gate_2p_model_texture_names_fields_8(iron_gate_2p_model_pr128_6_name) },
    { iron_gate_2p_model_texture_names_fields_9(iron_gate_2p_model_pr128_7_name) },
    { iron_gate_2p_model_texture_names_fields_10(iron_gate_2p_model_pr128_9_name) },
    { iron_gate_2p_model_texture_names_fields_11(iron_gate_2p_model_pr256_1_name) },
    { iron_gate_2p_model_texture_names_fields_12(iron_gate_2p_model_pr256_2_name) },
    { iron_gate_2p_model_texture_names_fields_13(iron_gate_2p_model_pr256_3_name) },
    { iron_gate_2p_model_texture_names_fields_14(iron_gate_2p_model_pr256_5_name) },
    { iron_gate_2p_model_texture_names_fields_15(iron_gate_2p_model_pr32_1_name) },
    { iron_gate_2p_model_texture_names_fields_16(iron_gate_2p_model_pr64_1_name) },
    { iron_gate_2p_model_texture_names_fields_17(iron_gate_2p_model_pr64_5_name) },
    { iron_gate_2p_model_texture_names_fields_18(iron_gate_2p_model_pr256_4_name) },
};

NJS_TEXLIST iron_gate_2p_model_texture_list = {
#include "assets/stg58D/iron_gate_2p_model_texture_list.inc"
    iron_gate_2p_model_texture_list_fields_0(iron_gate_2p_model_texture_names)
};

NJS_MATERIAL iron_gate_2p_model_01_materials[1] = {
ASSET_iron_gate_2p_model_01_materials
};

Sint16 iron_gate_2p_model_01_model_mesh_sets_polygon_indices[44] = {
ASSET_iron_gate_2p_model_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 iron_gate_2p_model_01_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_model_01_model_mesh_sets.inc"
    { iron_gate_2p_model_01_model_mesh_sets_fields_0(iron_gate_2p_model_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 iron_gate_2p_model_01_positions[25] = {
ASSET_iron_gate_2p_model_01_positions
};

NJS_MODEL iron_gate_2p_model_01_model = {
#include "assets/stg58D/iron_gate_2p_model_01_model.inc"
    iron_gate_2p_model_01_model_fields_0(iron_gate_2p_model_01_positions, NULL, (NJS_MESHSET*)&iron_gate_2p_model_01_model_mesh_sets, iron_gate_2p_model_01_materials)
};

NJS_OBJECT iron_gate_2p_model_object_01 = {
#include "assets/stg58D/iron_gate_2p_model_object_01.inc"
    iron_gate_2p_model_object_01_fields_0(&iron_gate_2p_model_01_model, NULL, NULL)
};

NJS_MATERIAL iron_gate_2p_model_02_materials[1] = {
ASSET_iron_gate_2p_model_02_materials
};

Sint16 iron_gate_2p_model_02_model_mesh_sets_polygon_indices[72] = {
ASSET_iron_gate_2p_model_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 iron_gate_2p_model_02_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_model_02_model_mesh_sets.inc"
    { iron_gate_2p_model_02_model_mesh_sets_fields_0(iron_gate_2p_model_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 iron_gate_2p_model_02_positions[36] = {
ASSET_iron_gate_2p_model_02_positions
};

NJS_MODEL iron_gate_2p_model_02_model = {
#include "assets/stg58D/iron_gate_2p_model_02_model.inc"
    iron_gate_2p_model_02_model_fields_0(iron_gate_2p_model_02_positions, NULL, (NJS_MESHSET*)&iron_gate_2p_model_02_model_mesh_sets, iron_gate_2p_model_02_materials)
};

NJS_OBJECT iron_gate_2p_model_object_02 = {
#include "assets/stg58D/iron_gate_2p_model_object_02.inc"
    iron_gate_2p_model_object_02_fields_0(&iron_gate_2p_model_02_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_03[28] = {
ASSET_iron_gate_2p_model_positions_03
};

Uint32 iron_gate_2p_model_03_vertex_arrays_colors_01[28] = {
ASSET_iron_gate_2p_model_03_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_01[46] = {
ASSET_iron_gate_2p_model_uvs_01
};

GJS_ARRAY iron_gate_2p_model_03_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_03_vertex_arrays.inc"
    { iron_gate_2p_model_03_vertex_arrays_fields_0(iron_gate_2p_model_positions_03) },
    { iron_gate_2p_model_03_vertex_arrays_fields_1(iron_gate_2p_model_03_vertex_arrays_colors_01) },
    { iron_gate_2p_model_03_vertex_arrays_fields_2(iron_gate_2p_model_uvs_01) },
    { iron_gate_2p_model_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_03[10] = {
ASSET_iron_gate_2p_model_materials_03
};

Uint8 iron_gate_2p_model_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_03_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_03_opaque_mesh_sets_display_list_01
};

GJS_MESHSET iron_gate_2p_model_03_opaque_mesh_sets[2] = {
#include "assets/stg58D/iron_gate_2p_model_03_opaque_mesh_sets.inc"
    { iron_gate_2p_model_03_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_03, iron_gate_2p_model_03_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_03_opaque_mesh_sets_fields_1(NULL, iron_gate_2p_model_03_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL iron_gate_2p_model_03_model = {
#include "assets/stg58D/iron_gate_2p_model_03_model.inc"
    iron_gate_2p_model_03_model_fields_0(iron_gate_2p_model_03_vertex_arrays, NULL, iron_gate_2p_model_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_03 = {
#include "assets/stg58D/iron_gate_2p_model_object_03.inc"
    iron_gate_2p_model_object_03_fields_0(&iron_gate_2p_model_03_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_04[11] = {
ASSET_iron_gate_2p_model_positions_04
};

Uint32 iron_gate_2p_model_04_vertex_arrays_colors_01[11] = {
ASSET_iron_gate_2p_model_04_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_02[12] = {
ASSET_iron_gate_2p_model_uvs_02
};

GJS_ARRAY iron_gate_2p_model_04_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_04_vertex_arrays.inc"
    { iron_gate_2p_model_04_vertex_arrays_fields_0(iron_gate_2p_model_positions_04) },
    { iron_gate_2p_model_04_vertex_arrays_fields_1(iron_gate_2p_model_04_vertex_arrays_colors_01) },
    { iron_gate_2p_model_04_vertex_arrays_fields_2(iron_gate_2p_model_uvs_02) },
    { iron_gate_2p_model_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_04[10] = {
ASSET_iron_gate_2p_model_materials_04
};

Uint8 iron_gate_2p_model_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_04_opaque_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_model_04_opaque_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_model_04_opaque_mesh_sets.inc"
    { iron_gate_2p_model_04_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_04, iron_gate_2p_model_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL iron_gate_2p_model_04_model = {
#include "assets/stg58D/iron_gate_2p_model_04_model.inc"
    iron_gate_2p_model_04_model_fields_0(iron_gate_2p_model_04_vertex_arrays, NULL, iron_gate_2p_model_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_04 = {
#include "assets/stg58D/iron_gate_2p_model_object_04.inc"
    iron_gate_2p_model_object_04_fields_0(&iron_gate_2p_model_04_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_05[44] = {
ASSET_iron_gate_2p_model_positions_05
};

Uint32 iron_gate_2p_model_05_vertex_arrays_colors_01[44] = {
ASSET_iron_gate_2p_model_05_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_03[44] = {
ASSET_iron_gate_2p_model_uvs_03
};

GJS_ARRAY iron_gate_2p_model_05_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_05_vertex_arrays.inc"
    { iron_gate_2p_model_05_vertex_arrays_fields_0(iron_gate_2p_model_positions_05) },
    { iron_gate_2p_model_05_vertex_arrays_fields_1(iron_gate_2p_model_05_vertex_arrays_colors_01) },
    { iron_gate_2p_model_05_vertex_arrays_fields_2(iron_gate_2p_model_uvs_03) },
    { iron_gate_2p_model_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_05[10] = {
ASSET_iron_gate_2p_model_materials_05
};

GJS_MATERIAL iron_gate_2p_model_materials_06[1] = {
ASSET_iron_gate_2p_model_materials_06
};

Uint8 iron_gate_2p_model_05_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_05_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_05_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET iron_gate_2p_model_05_opaque_mesh_sets[2] = {
#include "assets/stg58D/iron_gate_2p_model_05_opaque_mesh_sets.inc"
    { iron_gate_2p_model_05_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_05, iron_gate_2p_model_05_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_05_opaque_mesh_sets_fields_1(iron_gate_2p_model_materials_06, iron_gate_2p_model_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL iron_gate_2p_model_model_05 = {
#include "assets/stg58D/iron_gate_2p_model_model_05.inc"
    iron_gate_2p_model_model_05_fields_0(iron_gate_2p_model_05_vertex_arrays, NULL, iron_gate_2p_model_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_05 = {
#include "assets/stg58D/iron_gate_2p_model_object_05.inc"
    iron_gate_2p_model_object_05_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_06[32] = {
ASSET_iron_gate_2p_model_positions_06
};

Uint32 iron_gate_2p_model_06_vertex_arrays_colors_01[32] = {
ASSET_iron_gate_2p_model_06_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_04[32] = {
ASSET_iron_gate_2p_model_uvs_04
};

GJS_ARRAY iron_gate_2p_model_06_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_06_vertex_arrays.inc"
    { iron_gate_2p_model_06_vertex_arrays_fields_0(iron_gate_2p_model_positions_06) },
    { iron_gate_2p_model_06_vertex_arrays_fields_1(iron_gate_2p_model_06_vertex_arrays_colors_01) },
    { iron_gate_2p_model_06_vertex_arrays_fields_2(iron_gate_2p_model_uvs_04) },
    { iron_gate_2p_model_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_07[10] = {
ASSET_iron_gate_2p_model_materials_07
};

Uint8 iron_gate_2p_model_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_06_opaque_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_model_06_opaque_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_model_06_opaque_mesh_sets.inc"
    { iron_gate_2p_model_06_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_07, iron_gate_2p_model_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL iron_gate_2p_model_model_06 = {
#include "assets/stg58D/iron_gate_2p_model_model_06.inc"
    iron_gate_2p_model_model_06_fields_0(iron_gate_2p_model_06_vertex_arrays, NULL, iron_gate_2p_model_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_06 = {
#include "assets/stg58D/iron_gate_2p_model_object_06.inc"
    iron_gate_2p_model_object_06_fields_0(&iron_gate_2p_model_model_06, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_07[40] = {
ASSET_iron_gate_2p_model_positions_07
};

Uint32 iron_gate_2p_model_07_vertex_arrays_colors_01[40] = {
ASSET_iron_gate_2p_model_07_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_05[64] = {
ASSET_iron_gate_2p_model_uvs_05
};

GJS_ARRAY iron_gate_2p_model_07_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_07_vertex_arrays.inc"
    { iron_gate_2p_model_07_vertex_arrays_fields_0(iron_gate_2p_model_positions_07) },
    { iron_gate_2p_model_07_vertex_arrays_fields_1(iron_gate_2p_model_07_vertex_arrays_colors_01) },
    { iron_gate_2p_model_07_vertex_arrays_fields_2(iron_gate_2p_model_uvs_05) },
    { iron_gate_2p_model_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_08[10] = {
ASSET_iron_gate_2p_model_materials_08
};

GJS_MATERIAL iron_gate_2p_model_materials_09[1] = {
ASSET_iron_gate_2p_model_materials_09
};

Uint8 iron_gate_2p_model_07_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_07_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_07_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET iron_gate_2p_model_07_opaque_mesh_sets[2] = {
#include "assets/stg58D/iron_gate_2p_model_07_opaque_mesh_sets.inc"
    { iron_gate_2p_model_07_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_08, iron_gate_2p_model_07_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_07_opaque_mesh_sets_fields_1(iron_gate_2p_model_materials_09, iron_gate_2p_model_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL iron_gate_2p_model_07_model = {
#include "assets/stg58D/iron_gate_2p_model_07_model.inc"
    iron_gate_2p_model_07_model_fields_0(iron_gate_2p_model_07_vertex_arrays, NULL, iron_gate_2p_model_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_07 = {
#include "assets/stg58D/iron_gate_2p_model_object_07.inc"
    iron_gate_2p_model_object_07_fields_0(&iron_gate_2p_model_07_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_08[64] = {
ASSET_iron_gate_2p_model_positions_08
};

Uint32 iron_gate_2p_model_08_vertex_arrays_colors_01[64] = {
ASSET_iron_gate_2p_model_08_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_06[64] = {
ASSET_iron_gate_2p_model_uvs_06
};

GJS_ARRAY iron_gate_2p_model_08_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_08_vertex_arrays.inc"
    { iron_gate_2p_model_08_vertex_arrays_fields_0(iron_gate_2p_model_positions_08) },
    { iron_gate_2p_model_08_vertex_arrays_fields_1(iron_gate_2p_model_08_vertex_arrays_colors_01) },
    { iron_gate_2p_model_08_vertex_arrays_fields_2(iron_gate_2p_model_uvs_06) },
    { iron_gate_2p_model_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_10[10] = {
ASSET_iron_gate_2p_model_materials_10
};

Uint8 iron_gate_2p_model_08_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_08_opaque_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_model_08_opaque_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_model_08_opaque_mesh_sets.inc"
    { iron_gate_2p_model_08_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_10, iron_gate_2p_model_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL iron_gate_2p_model_08_model = {
#include "assets/stg58D/iron_gate_2p_model_08_model.inc"
    iron_gate_2p_model_08_model_fields_0(iron_gate_2p_model_08_vertex_arrays, NULL, iron_gate_2p_model_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_08 = {
#include "assets/stg58D/iron_gate_2p_model_object_08.inc"
    iron_gate_2p_model_object_08_fields_0(&iron_gate_2p_model_08_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_09[96] = {
ASSET_iron_gate_2p_model_positions_09
};

Uint32 iron_gate_2p_model_09_vertex_arrays_colors_01[96] = {
ASSET_iron_gate_2p_model_09_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_07[104] = {
ASSET_iron_gate_2p_model_uvs_07
};

GJS_ARRAY iron_gate_2p_model_09_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_09_vertex_arrays.inc"
    { iron_gate_2p_model_09_vertex_arrays_fields_0(iron_gate_2p_model_positions_09) },
    { iron_gate_2p_model_09_vertex_arrays_fields_1(iron_gate_2p_model_09_vertex_arrays_colors_01) },
    { iron_gate_2p_model_09_vertex_arrays_fields_2(iron_gate_2p_model_uvs_07) },
    { iron_gate_2p_model_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_11[10] = {
ASSET_iron_gate_2p_model_materials_11
};

GJS_MATERIAL iron_gate_2p_model_materials_12[1] = {
ASSET_iron_gate_2p_model_materials_12
};

GJS_MATERIAL iron_gate_2p_model_materials_13[1] = {
ASSET_iron_gate_2p_model_materials_13
};

GJS_MATERIAL iron_gate_2p_model_materials_14[1] = {
ASSET_iron_gate_2p_model_materials_14
};

Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_09_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_09_opaque_mesh_sets_display_list_01
};

Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_09_opaque_mesh_sets_display_list_02
};

Uint8 iron_gate_2p_model_09_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_09_opaque_mesh_sets_display_list_03
};

GJS_MESHSET iron_gate_2p_model_09_opaque_mesh_sets[4] = {
#include "assets/stg58D/iron_gate_2p_model_09_opaque_mesh_sets.inc"
    { iron_gate_2p_model_09_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_11, iron_gate_2p_model_09_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_09_opaque_mesh_sets_fields_1(iron_gate_2p_model_materials_12, iron_gate_2p_model_09_opaque_mesh_sets_display_list_01) },
    { iron_gate_2p_model_09_opaque_mesh_sets_fields_2(iron_gate_2p_model_materials_13, iron_gate_2p_model_09_opaque_mesh_sets_display_list_02) },
    { iron_gate_2p_model_09_opaque_mesh_sets_fields_3(iron_gate_2p_model_materials_14, iron_gate_2p_model_09_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL iron_gate_2p_model_09_model = {
#include "assets/stg58D/iron_gate_2p_model_09_model.inc"
    iron_gate_2p_model_09_model_fields_0(iron_gate_2p_model_09_vertex_arrays, NULL, iron_gate_2p_model_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_09 = {
#include "assets/stg58D/iron_gate_2p_model_object_09.inc"
    iron_gate_2p_model_object_09_fields_0(&iron_gate_2p_model_09_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_10[204] = {
ASSET_iron_gate_2p_model_positions_10
};

Uint32 iron_gate_2p_model_10_vertex_arrays_colors_01[204] = {
ASSET_iron_gate_2p_model_10_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_08[312] = {
ASSET_iron_gate_2p_model_uvs_08
};

GJS_ARRAY iron_gate_2p_model_10_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_10_vertex_arrays.inc"
    { iron_gate_2p_model_10_vertex_arrays_fields_0(iron_gate_2p_model_positions_10) },
    { iron_gate_2p_model_10_vertex_arrays_fields_1(iron_gate_2p_model_10_vertex_arrays_colors_01) },
    { iron_gate_2p_model_10_vertex_arrays_fields_2(iron_gate_2p_model_uvs_08) },
    { iron_gate_2p_model_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_15[10] = {
ASSET_iron_gate_2p_model_materials_15
};

GJS_MATERIAL iron_gate_2p_model_materials_16[1] = {
ASSET_iron_gate_2p_model_materials_16
};

GJS_MATERIAL iron_gate_2p_model_materials_17[1] = {
ASSET_iron_gate_2p_model_materials_17
};

GJS_MATERIAL iron_gate_2p_model_materials_18[2] = {
ASSET_iron_gate_2p_model_materials_18
};

GJS_MATERIAL iron_gate_2p_model_materials_19[1] = {
ASSET_iron_gate_2p_model_materials_19
};

Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_10_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_10_opaque_mesh_sets_display_list_01
};

Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_10_opaque_mesh_sets_display_list_02
};

Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_03[640] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_10_opaque_mesh_sets_display_list_03
};

Uint8 iron_gate_2p_model_10_opaque_mesh_sets_display_list_04[288] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_10_opaque_mesh_sets_display_list_04
};

GJS_MESHSET iron_gate_2p_model_10_opaque_mesh_sets[5] = {
#include "assets/stg58D/iron_gate_2p_model_10_opaque_mesh_sets.inc"
    { iron_gate_2p_model_10_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_15, iron_gate_2p_model_10_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_10_opaque_mesh_sets_fields_1(iron_gate_2p_model_materials_16, iron_gate_2p_model_10_opaque_mesh_sets_display_list_01) },
    { iron_gate_2p_model_10_opaque_mesh_sets_fields_2(iron_gate_2p_model_materials_17, iron_gate_2p_model_10_opaque_mesh_sets_display_list_02) },
    { iron_gate_2p_model_10_opaque_mesh_sets_fields_3(iron_gate_2p_model_materials_18, iron_gate_2p_model_10_opaque_mesh_sets_display_list_03) },
    { iron_gate_2p_model_10_opaque_mesh_sets_fields_4(iron_gate_2p_model_materials_19, iron_gate_2p_model_10_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL iron_gate_2p_model_10_model = {
#include "assets/stg58D/iron_gate_2p_model_10_model.inc"
    iron_gate_2p_model_10_model_fields_0(iron_gate_2p_model_10_vertex_arrays, NULL, iron_gate_2p_model_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_10 = {
#include "assets/stg58D/iron_gate_2p_model_object_10.inc"
    iron_gate_2p_model_object_10_fields_0(&iron_gate_2p_model_10_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_11[20] = {
ASSET_iron_gate_2p_model_positions_11
};

Uint32 iron_gate_2p_model_11_vertex_arrays_colors_01[20] = {
ASSET_iron_gate_2p_model_11_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_09[48] = {
ASSET_iron_gate_2p_model_uvs_09
};

GJS_ARRAY iron_gate_2p_model_11_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_11_vertex_arrays.inc"
    { iron_gate_2p_model_11_vertex_arrays_fields_0(iron_gate_2p_model_positions_11) },
    { iron_gate_2p_model_11_vertex_arrays_fields_1(iron_gate_2p_model_11_vertex_arrays_colors_01) },
    { iron_gate_2p_model_11_vertex_arrays_fields_2(iron_gate_2p_model_uvs_09) },
    { iron_gate_2p_model_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_20[10] = {
ASSET_iron_gate_2p_model_materials_20
};

GJS_MATERIAL iron_gate_2p_model_materials_21[1] = {
ASSET_iron_gate_2p_model_materials_21
};

GJS_MATERIAL iron_gate_2p_model_materials_22[1] = {
ASSET_iron_gate_2p_model_materials_22
};

GJS_MATERIAL iron_gate_2p_model_materials_23[1] = {
ASSET_iron_gate_2p_model_materials_23
};

Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_11_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_11_opaque_mesh_sets_display_list_01
};

Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_11_opaque_mesh_sets_display_list_02
};

Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_11_opaque_mesh_sets_display_list_03
};

Uint8 iron_gate_2p_model_11_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_11_opaque_mesh_sets_display_list_04
};

GJS_MESHSET iron_gate_2p_model_11_opaque_mesh_sets[5] = {
#include "assets/stg58D/iron_gate_2p_model_11_opaque_mesh_sets.inc"
    { iron_gate_2p_model_11_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_20, iron_gate_2p_model_11_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_11_opaque_mesh_sets_fields_1(iron_gate_2p_model_materials_21, iron_gate_2p_model_11_opaque_mesh_sets_display_list_01) },
    { iron_gate_2p_model_11_opaque_mesh_sets_fields_2(iron_gate_2p_model_materials_22, iron_gate_2p_model_11_opaque_mesh_sets_display_list_02) },
    { iron_gate_2p_model_11_opaque_mesh_sets_fields_3(iron_gate_2p_model_materials_23, iron_gate_2p_model_11_opaque_mesh_sets_display_list_03) },
    { iron_gate_2p_model_11_opaque_mesh_sets_fields_4(NULL, iron_gate_2p_model_11_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL iron_gate_2p_model_11_model = {
#include "assets/stg58D/iron_gate_2p_model_11_model.inc"
    iron_gate_2p_model_11_model_fields_0(iron_gate_2p_model_11_vertex_arrays, NULL, iron_gate_2p_model_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_11 = {
#include "assets/stg58D/iron_gate_2p_model_object_11.inc"
    iron_gate_2p_model_object_11_fields_0(&iron_gate_2p_model_11_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_12[69] = {
ASSET_iron_gate_2p_model_positions_12
};

Uint32 iron_gate_2p_model_12_vertex_arrays_colors_01[69] = {
ASSET_iron_gate_2p_model_12_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_10[108] = {
ASSET_iron_gate_2p_model_uvs_10
};

GJS_ARRAY iron_gate_2p_model_12_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_12_vertex_arrays.inc"
    { iron_gate_2p_model_12_vertex_arrays_fields_0(iron_gate_2p_model_positions_12) },
    { iron_gate_2p_model_12_vertex_arrays_fields_1(iron_gate_2p_model_12_vertex_arrays_colors_01) },
    { iron_gate_2p_model_12_vertex_arrays_fields_2(iron_gate_2p_model_uvs_10) },
    { iron_gate_2p_model_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_24[10] = {
ASSET_iron_gate_2p_model_materials_24
};

GJS_MATERIAL iron_gate_2p_model_materials_25[1] = {
ASSET_iron_gate_2p_model_materials_25
};

GJS_MATERIAL iron_gate_2p_model_materials_26[1] = {
ASSET_iron_gate_2p_model_materials_26
};

GJS_MATERIAL iron_gate_2p_model_materials_27[1] = {
ASSET_iron_gate_2p_model_materials_27
};

Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_12_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_12_opaque_mesh_sets_display_list_01
};

Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_12_opaque_mesh_sets_display_list_02
};

Uint8 iron_gate_2p_model_12_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_12_opaque_mesh_sets_display_list_03
};

GJS_MESHSET iron_gate_2p_model_12_opaque_mesh_sets[4] = {
#include "assets/stg58D/iron_gate_2p_model_12_opaque_mesh_sets.inc"
    { iron_gate_2p_model_12_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_24, iron_gate_2p_model_12_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_12_opaque_mesh_sets_fields_1(iron_gate_2p_model_materials_25, iron_gate_2p_model_12_opaque_mesh_sets_display_list_01) },
    { iron_gate_2p_model_12_opaque_mesh_sets_fields_2(iron_gate_2p_model_materials_26, iron_gate_2p_model_12_opaque_mesh_sets_display_list_02) },
    { iron_gate_2p_model_12_opaque_mesh_sets_fields_3(iron_gate_2p_model_materials_27, iron_gate_2p_model_12_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL iron_gate_2p_model_12_model = {
#include "assets/stg58D/iron_gate_2p_model_12_model.inc"
    iron_gate_2p_model_12_model_fields_0(iron_gate_2p_model_12_vertex_arrays, NULL, iron_gate_2p_model_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_12 = {
#include "assets/stg58D/iron_gate_2p_model_object_12.inc"
    iron_gate_2p_model_object_12_fields_0(&iron_gate_2p_model_12_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_13[171] = {
ASSET_iron_gate_2p_model_positions_13
};

Uint32 iron_gate_2p_model_13_vertex_arrays_colors_01[171] = {
ASSET_iron_gate_2p_model_13_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_11[278] = {
ASSET_iron_gate_2p_model_uvs_11
};

GJS_ARRAY iron_gate_2p_model_13_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_13_vertex_arrays.inc"
    { iron_gate_2p_model_13_vertex_arrays_fields_0(iron_gate_2p_model_positions_13) },
    { iron_gate_2p_model_13_vertex_arrays_fields_1(iron_gate_2p_model_13_vertex_arrays_colors_01) },
    { iron_gate_2p_model_13_vertex_arrays_fields_2(iron_gate_2p_model_uvs_11) },
    { iron_gate_2p_model_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_28[10] = {
ASSET_iron_gate_2p_model_materials_28
};

GJS_MATERIAL iron_gate_2p_model_materials_29[1] = {
ASSET_iron_gate_2p_model_materials_29
};

GJS_MATERIAL iron_gate_2p_model_materials_30[1] = {
ASSET_iron_gate_2p_model_materials_30
};

GJS_MATERIAL iron_gate_2p_model_materials_31[1] = {
ASSET_iron_gate_2p_model_materials_31
};

GJS_MATERIAL iron_gate_2p_model_materials_32[1] = {
ASSET_iron_gate_2p_model_materials_32
};

GJS_MATERIAL iron_gate_2p_model_materials_33[1] = {
ASSET_iron_gate_2p_model_materials_33
};

GJS_MATERIAL iron_gate_2p_model_materials_34[1] = {
ASSET_iron_gate_2p_model_materials_34
};

GJS_MATERIAL iron_gate_2p_model_materials_35[2] = {
ASSET_iron_gate_2p_model_materials_35
};

GJS_MATERIAL iron_gate_2p_model_materials_36[1] = {
ASSET_iron_gate_2p_model_materials_36
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_01
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_02
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_03
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_04
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_05[128] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_05
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_06[608] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_06
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_07
};

Uint8 iron_gate_2p_model_13_opaque_mesh_sets_display_list_08[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_13_opaque_mesh_sets_display_list_08
};

GJS_MESHSET iron_gate_2p_model_13_opaque_mesh_sets[9] = {
#include "assets/stg58D/iron_gate_2p_model_13_opaque_mesh_sets.inc"
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_28, iron_gate_2p_model_13_opaque_mesh_sets_display_list) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_1(iron_gate_2p_model_materials_29, iron_gate_2p_model_13_opaque_mesh_sets_display_list_01) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_2(iron_gate_2p_model_materials_30, iron_gate_2p_model_13_opaque_mesh_sets_display_list_02) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_3(iron_gate_2p_model_materials_31, iron_gate_2p_model_13_opaque_mesh_sets_display_list_03) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_4(iron_gate_2p_model_materials_32, iron_gate_2p_model_13_opaque_mesh_sets_display_list_04) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_5(iron_gate_2p_model_materials_33, iron_gate_2p_model_13_opaque_mesh_sets_display_list_05) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_6(iron_gate_2p_model_materials_34, iron_gate_2p_model_13_opaque_mesh_sets_display_list_06) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_7(iron_gate_2p_model_materials_35, iron_gate_2p_model_13_opaque_mesh_sets_display_list_07) },
    { iron_gate_2p_model_13_opaque_mesh_sets_fields_8(iron_gate_2p_model_materials_36, iron_gate_2p_model_13_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL iron_gate_2p_model_13_model = {
#include "assets/stg58D/iron_gate_2p_model_13_model.inc"
    iron_gate_2p_model_13_model_fields_0(iron_gate_2p_model_13_vertex_arrays, NULL, iron_gate_2p_model_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_13 = {
#include "assets/stg58D/iron_gate_2p_model_object_13.inc"
    iron_gate_2p_model_object_13_fields_0(&iron_gate_2p_model_13_model, NULL, NULL)
};

NJS_POINT3 iron_gate_2p_model_positions_14[16] = {
ASSET_iron_gate_2p_model_positions_14
};

Uint32 iron_gate_2p_model_14_vertex_arrays_colors_01[16] = {
ASSET_iron_gate_2p_model_14_vertex_arrays_colors_01
};

NJS_TEX iron_gate_2p_model_uvs_12[16] = {
ASSET_iron_gate_2p_model_uvs_12
};

GJS_ARRAY iron_gate_2p_model_14_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_model_14_vertex_arrays.inc"
    { iron_gate_2p_model_14_vertex_arrays_fields_0(iron_gate_2p_model_positions_14) },
    { iron_gate_2p_model_14_vertex_arrays_fields_1(iron_gate_2p_model_14_vertex_arrays_colors_01) },
    { iron_gate_2p_model_14_vertex_arrays_fields_2(iron_gate_2p_model_uvs_12) },
    { iron_gate_2p_model_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_model_materials_37[10] = {
ASSET_iron_gate_2p_model_materials_37
};

Uint8 iron_gate_2p_model_14_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_model_14_opaque_mesh_sets_display_list
};

GJS_MESHSET iron_gate_2p_model_14_opaque_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_model_14_opaque_mesh_sets.inc"
    { iron_gate_2p_model_14_opaque_mesh_sets_fields_0(iron_gate_2p_model_materials_37, iron_gate_2p_model_14_opaque_mesh_sets_display_list) },
};

GJS_MODEL iron_gate_2p_model_14_model = {
#include "assets/stg58D/iron_gate_2p_model_14_model.inc"
    iron_gate_2p_model_14_model_fields_0(iron_gate_2p_model_14_vertex_arrays, NULL, iron_gate_2p_model_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_14 = {
#include "assets/stg58D/iron_gate_2p_model_object_14.inc"
    iron_gate_2p_model_object_14_fields_0(&iron_gate_2p_model_14_model, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_15 = {
#include "assets/stg58D/iron_gate_2p_model_object_15.inc"
    iron_gate_2p_model_object_15_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_16 = {
#include "assets/stg58D/iron_gate_2p_model_object_16.inc"
    iron_gate_2p_model_object_16_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_17 = {
#include "assets/stg58D/iron_gate_2p_model_object_17.inc"
    iron_gate_2p_model_object_17_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_18 = {
#include "assets/stg58D/iron_gate_2p_model_object_18.inc"
    iron_gate_2p_model_object_18_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_19 = {
#include "assets/stg58D/iron_gate_2p_model_object_19.inc"
    iron_gate_2p_model_object_19_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_20 = {
#include "assets/stg58D/iron_gate_2p_model_object_20.inc"
    iron_gate_2p_model_object_20_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_21 = {
#include "assets/stg58D/iron_gate_2p_model_object_21.inc"
    iron_gate_2p_model_object_21_fields_0(&iron_gate_2p_model_model_05, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_22 = {
#include "assets/stg58D/iron_gate_2p_model_object_22.inc"
    iron_gate_2p_model_object_22_fields_0(&iron_gate_2p_model_model_06, NULL, NULL)
};

GJS_OBJECT iron_gate_2p_model_object_23 = {
#include "assets/stg58D/iron_gate_2p_model_object_23.inc"
    iron_gate_2p_model_object_23_fields_0(&iron_gate_2p_model_model_06, NULL, NULL)
};
