#include "assets/stg56D/model_resources.inc"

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
extern Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list[480];
extern Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_01[128];
extern Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_02[1472];
extern Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_03[896];
extern Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_04[736];
extern Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_05[896];
extern Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_06[736];
extern GJS_MESHSET eternal_engine_2p_model_01_opaque_mesh_sets[7];
extern GJS_MATERIAL eternal_engine_2p_model_materials_01[10];
extern Uint8 eternal_engine_2p_model_01_transparent_mesh_sets_display_list[224];
extern GJS_MESHSET eternal_engine_2p_model_01_transparent_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_01_model;
extern GJS_OBJECT eternal_engine_2p_model_object_01;
extern NJS_POINT3 eternal_engine_2p_model_positions_01[363];
extern Uint32 eternal_engine_2p_model_02_vertex_arrays_colors_01[363];
extern NJS_TEX eternal_engine_2p_model_uvs_01[539];
extern GJS_ARRAY eternal_engine_2p_model_02_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_02[10];
extern GJS_MATERIAL eternal_engine_2p_model_materials_03[1];
extern GJS_MATERIAL eternal_engine_2p_model_materials_04[1];
extern Uint8 eternal_engine_2p_model_02_opaque_mesh_sets_display_list[2848];
extern Uint8 eternal_engine_2p_model_02_opaque_mesh_sets_display_list_01[608];
extern Uint8 eternal_engine_2p_model_02_opaque_mesh_sets_display_list_02[480];
extern GJS_MESHSET eternal_engine_2p_model_02_opaque_mesh_sets[3];
extern GJS_MODEL eternal_engine_2p_model_02_model;
extern GJS_OBJECT eternal_engine_2p_model_object_02;
extern NJS_POINT3 eternal_engine_2p_model_positions_02[42];
extern Uint32 eternal_engine_2p_model_03_vertex_arrays_colors_01[42];
extern NJS_TEX eternal_engine_2p_model_uvs_02[100];
extern GJS_ARRAY eternal_engine_2p_model_03_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_05[10];
extern GJS_MATERIAL eternal_engine_2p_model_materials_06[1];
extern GJS_MATERIAL eternal_engine_2p_model_materials_07[1];
extern GJS_MATERIAL eternal_engine_2p_model_materials_08[1];
extern Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list[160];
extern Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list_01[96];
extern Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list_02[160];
extern Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET eternal_engine_2p_model_03_opaque_mesh_sets[4];
extern GJS_MODEL eternal_engine_2p_model_03_model;
extern GJS_OBJECT eternal_engine_2p_model_object_03;
extern NJS_POINT3 eternal_engine_2p_model_positions_03[73];
extern Uint32 eternal_engine_2p_model_04_vertex_arrays_colors_01[73];
extern NJS_TEX eternal_engine_2p_model_uvs_03[116];
extern GJS_ARRAY eternal_engine_2p_model_04_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_09[10];
extern Uint8 eternal_engine_2p_model_04_opaque_mesh_sets_display_list[480];
extern GJS_MESHSET eternal_engine_2p_model_04_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_04_model;
extern GJS_OBJECT eternal_engine_2p_model_object_04;
extern NJS_POINT3 eternal_engine_2p_model_positions_04[73];
extern Uint32 eternal_engine_2p_model_05_vertex_arrays_colors_01[73];
extern NJS_TEX eternal_engine_2p_model_uvs_04[114];
extern GJS_ARRAY eternal_engine_2p_model_05_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_10[10];
extern Uint8 eternal_engine_2p_model_05_opaque_mesh_sets_display_list[480];
extern GJS_MESHSET eternal_engine_2p_model_05_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_05_model;
extern GJS_OBJECT eternal_engine_2p_model_object_05;
extern NJS_POINT3 eternal_engine_2p_model_positions_05[63];
extern Uint32 eternal_engine_2p_model_06_vertex_arrays_colors_01[63];
extern NJS_TEX eternal_engine_2p_model_uvs_05[107];
extern GJS_ARRAY eternal_engine_2p_model_06_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_11[10];
extern GJS_MATERIAL eternal_engine_2p_model_materials_12[2];
extern GJS_MATERIAL eternal_engine_2p_model_materials_13[1];
extern GJS_MATERIAL eternal_engine_2p_model_materials_14[1];
extern GJS_MATERIAL eternal_engine_2p_model_materials_15[1];
extern Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list[32];
extern Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_01[32];
extern Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_02[32];
extern Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_03[352];
extern Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET eternal_engine_2p_model_06_opaque_mesh_sets[5];
extern GJS_MODEL eternal_engine_2p_model_06_model;
extern GJS_OBJECT eternal_engine_2p_model_object_06;
extern NJS_POINT3 eternal_engine_2p_model_positions_06[24];
extern Uint32 eternal_engine_2p_model_07_vertex_arrays_colors_01[24];
extern NJS_TEX eternal_engine_2p_model_uvs_06[28];
extern GJS_ARRAY eternal_engine_2p_model_07_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_16[10];
extern Uint8 eternal_engine_2p_model_07_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET eternal_engine_2p_model_07_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_model_07;
extern GJS_OBJECT eternal_engine_2p_model_object_07;
extern NJS_POINT3 eternal_engine_2p_model_positions_07[24];
extern Uint32 eternal_engine_2p_model_08_vertex_arrays_colors_01[24];
extern NJS_TEX eternal_engine_2p_model_uvs_07[28];
extern GJS_ARRAY eternal_engine_2p_model_08_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_17[10];
extern Uint8 eternal_engine_2p_model_08_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET eternal_engine_2p_model_08_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_08_model;
extern GJS_OBJECT eternal_engine_2p_model_object_08;
extern NJS_POINT3 eternal_engine_2p_model_positions_08[52];
extern Uint32 eternal_engine_2p_model_09_vertex_arrays_colors_01[52];
extern NJS_TEX eternal_engine_2p_model_uvs_08[78];
extern GJS_ARRAY eternal_engine_2p_model_09_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_18[10];
extern GJS_MATERIAL eternal_engine_2p_model_materials_19[1];
extern GJS_MATERIAL eternal_engine_2p_model_materials_20[1];
extern Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list[64];
extern Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list_01[256];
extern Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list_02[64];
extern Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET eternal_engine_2p_model_09_opaque_mesh_sets[4];
extern GJS_MODEL eternal_engine_2p_model_09_model;
extern GJS_OBJECT eternal_engine_2p_model_object_09;
extern NJS_POINT3 eternal_engine_2p_model_positions_09[12];
extern Uint32 eternal_engine_2p_model_10_vertex_arrays_colors_01[12];
extern NJS_TEX eternal_engine_2p_model_uvs_09[12];
extern GJS_ARRAY eternal_engine_2p_model_10_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_21[10];
extern Uint8 eternal_engine_2p_model_10_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET eternal_engine_2p_model_10_transparent_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_10_model;
extern GJS_OBJECT eternal_engine_2p_model_object_10;
extern NJS_POINT3 eternal_engine_2p_model_positions_10[12];
extern Uint32 eternal_engine_2p_model_11_vertex_arrays_colors_01[12];
extern NJS_TEX eternal_engine_2p_model_uvs_10[12];
extern GJS_ARRAY eternal_engine_2p_model_11_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_22[10];
extern Uint8 eternal_engine_2p_model_11_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET eternal_engine_2p_model_11_transparent_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_11_model;
extern GJS_OBJECT eternal_engine_2p_model_object_11;
extern NJS_POINT3 eternal_engine_2p_model_positions_11[12];
extern Uint32 eternal_engine_2p_model_12_vertex_arrays_colors_01[12];
extern NJS_TEX eternal_engine_2p_model_uvs_11[12];
extern GJS_ARRAY eternal_engine_2p_model_12_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_23[10];
extern Uint8 eternal_engine_2p_model_12_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET eternal_engine_2p_model_12_transparent_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_12_model;
extern GJS_OBJECT eternal_engine_2p_model_object_12;
extern NJS_POINT3 eternal_engine_2p_model_positions_12[12];
extern Uint32 eternal_engine_2p_model_13_vertex_arrays_colors_01[12];
extern NJS_TEX eternal_engine_2p_model_uvs_12[12];
extern GJS_ARRAY eternal_engine_2p_model_13_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_24[10];
extern Uint8 eternal_engine_2p_model_13_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET eternal_engine_2p_model_13_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_model_13;
extern GJS_OBJECT eternal_engine_2p_model_object_13;
extern NJS_POINT3 eternal_engine_2p_model_positions_13[24];
extern Uint32 eternal_engine_2p_model_14_vertex_arrays_colors_01[24];
extern NJS_TEX eternal_engine_2p_model_uvs_13[24];
extern GJS_ARRAY eternal_engine_2p_model_14_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_25[10];
extern Uint8 eternal_engine_2p_model_14_transparent_mesh_sets_display_list[128];
extern GJS_MESHSET eternal_engine_2p_model_14_transparent_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_14_model;
extern GJS_OBJECT eternal_engine_2p_model_object_14;
extern NJS_POINT3 eternal_engine_2p_model_positions_14[61];
extern Uint32 eternal_engine_2p_model_15_vertex_arrays_colors_01[61];
extern NJS_TEX eternal_engine_2p_model_uvs_14[78];
extern GJS_ARRAY eternal_engine_2p_model_15_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_26[10];
extern GJS_MATERIAL eternal_engine_2p_model_materials_27[1];
extern Uint8 eternal_engine_2p_model_15_opaque_mesh_sets_display_list[160];
extern Uint8 eternal_engine_2p_model_15_opaque_mesh_sets_display_list_01[160];
extern GJS_MESHSET eternal_engine_2p_model_15_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_model_15_model;
extern GJS_OBJECT eternal_engine_2p_model_object_15;
extern NJS_POINT3 eternal_engine_2p_model_positions_15[54];
extern Uint32 eternal_engine_2p_model_16_vertex_arrays_colors_01[54];
extern NJS_TEX eternal_engine_2p_model_uvs_15[100];
extern GJS_ARRAY eternal_engine_2p_model_16_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_28[7];
extern GJS_MATERIAL eternal_engine_2p_model_materials_29[6];
extern GJS_MATERIAL eternal_engine_2p_model_materials_30[1];
extern GJS_MATERIAL eternal_engine_2p_model_materials_31[1];
extern Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list[64];
extern Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_01[288];
extern Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_02[160];
extern Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_03[32];
extern Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_04[32];
extern GJS_MESHSET eternal_engine_2p_model_16_opaque_mesh_sets[5];
extern GJS_MODEL eternal_engine_2p_model_16_model;
extern GJS_OBJECT eternal_engine_2p_model_object_16;
extern NJS_POINT3 eternal_engine_2p_model_positions_16[12];
extern Uint32 eternal_engine_2p_model_17_vertex_arrays_colors_01[12];
extern NJS_TEX eternal_engine_2p_model_uvs_16[12];
extern GJS_ARRAY eternal_engine_2p_model_17_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_32[10];
extern Uint8 eternal_engine_2p_model_17_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET eternal_engine_2p_model_17_transparent_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_17_model;
extern GJS_OBJECT eternal_engine_2p_model_object_17;
extern NJS_POINT3 eternal_engine_2p_model_positions_17[24];
extern Uint32 eternal_engine_2p_model_18_vertex_arrays_colors_01[24];
extern NJS_TEX eternal_engine_2p_model_uvs_17[28];
extern GJS_ARRAY eternal_engine_2p_model_18_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_33[10];
extern Uint8 eternal_engine_2p_model_18_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET eternal_engine_2p_model_18_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_18_model;
extern GJS_OBJECT eternal_engine_2p_model_object_18;
extern NJS_POINT3 eternal_engine_2p_model_positions_18[36];
extern Uint32 eternal_engine_2p_model_19_vertex_arrays_colors_01[36];
extern NJS_TEX eternal_engine_2p_model_uvs_18[60];
extern GJS_ARRAY eternal_engine_2p_model_19_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_model_materials_34[10];
extern Uint8 eternal_engine_2p_model_19_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET eternal_engine_2p_model_19_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_model_19_model;
extern GJS_OBJECT eternal_engine_2p_model_object_19;
extern NJS_MATERIAL eternal_engine_2p_model_20_materials[1];
extern Sint16 eternal_engine_2p_model_20_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 eternal_engine_2p_model_20_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_model_20_positions[23];
extern NJS_MODEL eternal_engine_2p_model_20_model;
extern NJS_OBJECT eternal_engine_2p_model_object_20;
extern NJS_MATERIAL eternal_engine_2p_model_21_materials[1];
extern Sint16 eternal_engine_2p_model_21_model_mesh_sets_polygon_indices[50];
extern NJS_MESHSET_GC24 eternal_engine_2p_model_21_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_model_21_positions[23];
extern NJS_MODEL eternal_engine_2p_model_21_model;
extern NJS_OBJECT eternal_engine_2p_model_object_21;
extern NJS_MATERIAL eternal_engine_2p_model_22_materials[1];
extern Sint16 eternal_engine_2p_model_22_model_mesh_sets_polygon_indices[44];
extern NJS_MESHSET_GC24 eternal_engine_2p_model_22_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_model_22_positions[22];
extern NJS_MODEL eternal_engine_2p_model_22_model;
extern NJS_OBJECT eternal_engine_2p_model_object_22;
extern NJS_MATERIAL eternal_engine_2p_model_23_materials[1];
extern Sint16 eternal_engine_2p_model_23_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 eternal_engine_2p_model_23_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_model_23_positions[24];
extern NJS_MODEL eternal_engine_2p_model_23_model;
extern NJS_OBJECT eternal_engine_2p_model_object_23;
extern GJS_OBJECT eternal_engine_2p_model_object_24;
extern GJS_OBJECT eternal_engine_2p_model_object_25;
extern GJS_OBJECT eternal_engine_2p_model_object_26;
extern GJS_OBJECT eternal_engine_2p_model_object_27;
extern GJS_OBJECT eternal_engine_2p_model_object_28;
extern GJS_OBJECT eternal_engine_2p_model_object_29;
extern GJS_OBJECT eternal_engine_2p_model_object_30;
extern GJS_MODEL eternal_engine_2p_ginja_geometry_model_43;
extern GJS_ARRAY eternal_engine_2p_model_01_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_ginja_geometry_materials_59[10];
extern GJS_MATERIAL eternal_engine_2p_ginja_geometry_materials_60[1];
extern GJS_MATERIAL eternal_engine_2p_ginja_geometry_materials_61[2];
extern GJS_MATERIAL eternal_engine_2p_ginja_geometry_materials_62[1];
extern GJS_MATERIAL eternal_engine_2p_ginja_geometry_materials_63[1];
extern GJS_MATERIAL eternal_engine_2p_ginja_geometry_materials_64[1];
extern GJS_MATERIAL eternal_engine_2p_ginja_geometry_materials_65[1];

Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_02[1472] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_opaque_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_03[896] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_opaque_mesh_sets_display_list_03
};

Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_04[736] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_opaque_mesh_sets_display_list_04
};

Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_05[896] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_opaque_mesh_sets_display_list_05
};

Uint8 eternal_engine_2p_model_01_opaque_mesh_sets_display_list_06[736] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_opaque_mesh_sets_display_list_06
};

GJS_MESHSET eternal_engine_2p_model_01_opaque_mesh_sets[7] = {
#include "assets/stg56D/eternal_engine_2p_model_01_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_01_opaque_mesh_sets_fields_0(eternal_engine_2p_ginja_geometry_materials_59, eternal_engine_2p_model_01_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_model_01_opaque_mesh_sets_fields_1(eternal_engine_2p_ginja_geometry_materials_60, eternal_engine_2p_model_01_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_model_01_opaque_mesh_sets_fields_2(eternal_engine_2p_ginja_geometry_materials_61, eternal_engine_2p_model_01_opaque_mesh_sets_display_list_02) },
    { eternal_engine_2p_model_01_opaque_mesh_sets_fields_3(eternal_engine_2p_ginja_geometry_materials_62, eternal_engine_2p_model_01_opaque_mesh_sets_display_list_03) },
    { eternal_engine_2p_model_01_opaque_mesh_sets_fields_4(eternal_engine_2p_ginja_geometry_materials_63, eternal_engine_2p_model_01_opaque_mesh_sets_display_list_04) },
    { eternal_engine_2p_model_01_opaque_mesh_sets_fields_5(eternal_engine_2p_ginja_geometry_materials_64, eternal_engine_2p_model_01_opaque_mesh_sets_display_list_05) },
    { eternal_engine_2p_model_01_opaque_mesh_sets_fields_6(eternal_engine_2p_ginja_geometry_materials_65, eternal_engine_2p_model_01_opaque_mesh_sets_display_list_06) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_01[10] = {
ASSET_eternal_engine_2p_model_materials_01
};

Uint8 eternal_engine_2p_model_01_transparent_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_01_transparent_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_01_transparent_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_01_transparent_mesh_sets.inc"
    { eternal_engine_2p_model_01_transparent_mesh_sets_fields_0(eternal_engine_2p_model_materials_01, eternal_engine_2p_model_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_01_model = {
#include "assets/stg56D/eternal_engine_2p_model_01_model.inc"
    eternal_engine_2p_model_01_model_fields_0(eternal_engine_2p_model_01_vertex_arrays, NULL, eternal_engine_2p_model_01_opaque_mesh_sets, eternal_engine_2p_model_01_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_model_object_01 = {
#include "assets/stg56D/eternal_engine_2p_model_object_01.inc"
    eternal_engine_2p_model_object_01_fields_0(&eternal_engine_2p_model_01_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_01[363] = {
ASSET_eternal_engine_2p_model_positions_01
};

Uint32 eternal_engine_2p_model_02_vertex_arrays_colors_01[363] = {
ASSET_eternal_engine_2p_model_02_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_01[539] = {
ASSET_eternal_engine_2p_model_uvs_01
};

GJS_ARRAY eternal_engine_2p_model_02_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_02_vertex_arrays.inc"
    { eternal_engine_2p_model_02_vertex_arrays_fields_0(eternal_engine_2p_model_positions_01) },
    { eternal_engine_2p_model_02_vertex_arrays_fields_1(eternal_engine_2p_model_02_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_02_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_01) },
    { eternal_engine_2p_model_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_02[10] = {
ASSET_eternal_engine_2p_model_materials_02
};

GJS_MATERIAL eternal_engine_2p_model_materials_03[1] = {
ASSET_eternal_engine_2p_model_materials_03
};

GJS_MATERIAL eternal_engine_2p_model_materials_04[1] = {
ASSET_eternal_engine_2p_model_materials_04
};

Uint8 eternal_engine_2p_model_02_opaque_mesh_sets_display_list[2848] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_02_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_model_02_opaque_mesh_sets_display_list_01[608] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_02_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_model_02_opaque_mesh_sets_display_list_02[480] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET eternal_engine_2p_model_02_opaque_mesh_sets[3] = {
#include "assets/stg56D/eternal_engine_2p_model_02_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_02_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_02, eternal_engine_2p_model_02_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_model_02_opaque_mesh_sets_fields_1(eternal_engine_2p_model_materials_03, eternal_engine_2p_model_02_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_model_02_opaque_mesh_sets_fields_2(eternal_engine_2p_model_materials_04, eternal_engine_2p_model_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL eternal_engine_2p_model_02_model = {
#include "assets/stg56D/eternal_engine_2p_model_02_model.inc"
    eternal_engine_2p_model_02_model_fields_0(eternal_engine_2p_model_02_vertex_arrays, NULL, eternal_engine_2p_model_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_02 = {
#include "assets/stg56D/eternal_engine_2p_model_object_02.inc"
    eternal_engine_2p_model_object_02_fields_0(&eternal_engine_2p_model_02_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_02[42] = {
ASSET_eternal_engine_2p_model_positions_02
};

Uint32 eternal_engine_2p_model_03_vertex_arrays_colors_01[42] = {
ASSET_eternal_engine_2p_model_03_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_02[100] = {
ASSET_eternal_engine_2p_model_uvs_02
};

GJS_ARRAY eternal_engine_2p_model_03_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_03_vertex_arrays.inc"
    { eternal_engine_2p_model_03_vertex_arrays_fields_0(eternal_engine_2p_model_positions_02) },
    { eternal_engine_2p_model_03_vertex_arrays_fields_1(eternal_engine_2p_model_03_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_03_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_02) },
    { eternal_engine_2p_model_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_05[10] = {
ASSET_eternal_engine_2p_model_materials_05
};

GJS_MATERIAL eternal_engine_2p_model_materials_06[1] = {
ASSET_eternal_engine_2p_model_materials_06
};

GJS_MATERIAL eternal_engine_2p_model_materials_07[1] = {
ASSET_eternal_engine_2p_model_materials_07
};

GJS_MATERIAL eternal_engine_2p_model_materials_08[1] = {
ASSET_eternal_engine_2p_model_materials_08
};

Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_03_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_03_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_03_opaque_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_model_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET eternal_engine_2p_model_03_opaque_mesh_sets[4] = {
#include "assets/stg56D/eternal_engine_2p_model_03_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_03_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_05, eternal_engine_2p_model_03_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_model_03_opaque_mesh_sets_fields_1(eternal_engine_2p_model_materials_06, eternal_engine_2p_model_03_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_model_03_opaque_mesh_sets_fields_2(eternal_engine_2p_model_materials_07, eternal_engine_2p_model_03_opaque_mesh_sets_display_list_02) },
    { eternal_engine_2p_model_03_opaque_mesh_sets_fields_3(eternal_engine_2p_model_materials_08, eternal_engine_2p_model_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL eternal_engine_2p_model_03_model = {
#include "assets/stg56D/eternal_engine_2p_model_03_model.inc"
    eternal_engine_2p_model_03_model_fields_0(eternal_engine_2p_model_03_vertex_arrays, NULL, eternal_engine_2p_model_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_03 = {
#include "assets/stg56D/eternal_engine_2p_model_object_03.inc"
    eternal_engine_2p_model_object_03_fields_0(&eternal_engine_2p_model_03_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_03[73] = {
ASSET_eternal_engine_2p_model_positions_03
};

Uint32 eternal_engine_2p_model_04_vertex_arrays_colors_01[73] = {
ASSET_eternal_engine_2p_model_04_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_03[116] = {
ASSET_eternal_engine_2p_model_uvs_03
};

GJS_ARRAY eternal_engine_2p_model_04_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_04_vertex_arrays.inc"
    { eternal_engine_2p_model_04_vertex_arrays_fields_0(eternal_engine_2p_model_positions_03) },
    { eternal_engine_2p_model_04_vertex_arrays_fields_1(eternal_engine_2p_model_04_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_04_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_03) },
    { eternal_engine_2p_model_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_09[10] = {
ASSET_eternal_engine_2p_model_materials_09
};

Uint8 eternal_engine_2p_model_04_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_04_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_04_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_04_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_04_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_09, eternal_engine_2p_model_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_04_model = {
#include "assets/stg56D/eternal_engine_2p_model_04_model.inc"
    eternal_engine_2p_model_04_model_fields_0(eternal_engine_2p_model_04_vertex_arrays, NULL, eternal_engine_2p_model_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_04 = {
#include "assets/stg56D/eternal_engine_2p_model_object_04.inc"
    eternal_engine_2p_model_object_04_fields_0(&eternal_engine_2p_model_04_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_04[73] = {
ASSET_eternal_engine_2p_model_positions_04
};

Uint32 eternal_engine_2p_model_05_vertex_arrays_colors_01[73] = {
ASSET_eternal_engine_2p_model_05_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_04[114] = {
ASSET_eternal_engine_2p_model_uvs_04
};

GJS_ARRAY eternal_engine_2p_model_05_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_05_vertex_arrays.inc"
    { eternal_engine_2p_model_05_vertex_arrays_fields_0(eternal_engine_2p_model_positions_04) },
    { eternal_engine_2p_model_05_vertex_arrays_fields_1(eternal_engine_2p_model_05_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_05_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_04) },
    { eternal_engine_2p_model_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_10[10] = {
ASSET_eternal_engine_2p_model_materials_10
};

Uint8 eternal_engine_2p_model_05_opaque_mesh_sets_display_list[480] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_05_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_05_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_05_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_05_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_10, eternal_engine_2p_model_05_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_05_model = {
#include "assets/stg56D/eternal_engine_2p_model_05_model.inc"
    eternal_engine_2p_model_05_model_fields_0(eternal_engine_2p_model_05_vertex_arrays, NULL, eternal_engine_2p_model_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_05 = {
#include "assets/stg56D/eternal_engine_2p_model_object_05.inc"
    eternal_engine_2p_model_object_05_fields_0(&eternal_engine_2p_model_05_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_05[63] = {
ASSET_eternal_engine_2p_model_positions_05
};

Uint32 eternal_engine_2p_model_06_vertex_arrays_colors_01[63] = {
ASSET_eternal_engine_2p_model_06_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_05[107] = {
ASSET_eternal_engine_2p_model_uvs_05
};

GJS_ARRAY eternal_engine_2p_model_06_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_06_vertex_arrays.inc"
    { eternal_engine_2p_model_06_vertex_arrays_fields_0(eternal_engine_2p_model_positions_05) },
    { eternal_engine_2p_model_06_vertex_arrays_fields_1(eternal_engine_2p_model_06_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_06_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_05) },
    { eternal_engine_2p_model_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_11[10] = {
ASSET_eternal_engine_2p_model_materials_11
};

GJS_MATERIAL eternal_engine_2p_model_materials_12[2] = {
ASSET_eternal_engine_2p_model_materials_12
};

GJS_MATERIAL eternal_engine_2p_model_materials_13[1] = {
ASSET_eternal_engine_2p_model_materials_13
};

GJS_MATERIAL eternal_engine_2p_model_materials_14[1] = {
ASSET_eternal_engine_2p_model_materials_14
};

GJS_MATERIAL eternal_engine_2p_model_materials_15[1] = {
ASSET_eternal_engine_2p_model_materials_15
};

Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_06_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_06_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_06_opaque_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_03[352] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_06_opaque_mesh_sets_display_list_03
};

Uint8 eternal_engine_2p_model_06_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_06_opaque_mesh_sets_display_list_04
};

GJS_MESHSET eternal_engine_2p_model_06_opaque_mesh_sets[5] = {
#include "assets/stg56D/eternal_engine_2p_model_06_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_06_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_11, eternal_engine_2p_model_06_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_model_06_opaque_mesh_sets_fields_1(eternal_engine_2p_model_materials_12, eternal_engine_2p_model_06_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_model_06_opaque_mesh_sets_fields_2(eternal_engine_2p_model_materials_13, eternal_engine_2p_model_06_opaque_mesh_sets_display_list_02) },
    { eternal_engine_2p_model_06_opaque_mesh_sets_fields_3(eternal_engine_2p_model_materials_14, eternal_engine_2p_model_06_opaque_mesh_sets_display_list_03) },
    { eternal_engine_2p_model_06_opaque_mesh_sets_fields_4(eternal_engine_2p_model_materials_15, eternal_engine_2p_model_06_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL eternal_engine_2p_model_06_model = {
#include "assets/stg56D/eternal_engine_2p_model_06_model.inc"
    eternal_engine_2p_model_06_model_fields_0(eternal_engine_2p_model_06_vertex_arrays, NULL, eternal_engine_2p_model_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_06 = {
#include "assets/stg56D/eternal_engine_2p_model_object_06.inc"
    eternal_engine_2p_model_object_06_fields_0(&eternal_engine_2p_model_06_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_06[24] = {
ASSET_eternal_engine_2p_model_positions_06
};

Uint32 eternal_engine_2p_model_07_vertex_arrays_colors_01[24] = {
ASSET_eternal_engine_2p_model_07_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_06[28] = {
ASSET_eternal_engine_2p_model_uvs_06
};

GJS_ARRAY eternal_engine_2p_model_07_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_07_vertex_arrays.inc"
    { eternal_engine_2p_model_07_vertex_arrays_fields_0(eternal_engine_2p_model_positions_06) },
    { eternal_engine_2p_model_07_vertex_arrays_fields_1(eternal_engine_2p_model_07_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_07_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_06) },
    { eternal_engine_2p_model_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_16[10] = {
ASSET_eternal_engine_2p_model_materials_16
};

Uint8 eternal_engine_2p_model_07_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_07_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_07_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_07_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_07_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_16, eternal_engine_2p_model_07_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_model_07 = {
#include "assets/stg56D/eternal_engine_2p_model_model_07.inc"
    eternal_engine_2p_model_model_07_fields_0(eternal_engine_2p_model_07_vertex_arrays, NULL, eternal_engine_2p_model_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_07 = {
#include "assets/stg56D/eternal_engine_2p_model_object_07.inc"
    eternal_engine_2p_model_object_07_fields_0(&eternal_engine_2p_model_model_07, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_07[24] = {
ASSET_eternal_engine_2p_model_positions_07
};

Uint32 eternal_engine_2p_model_08_vertex_arrays_colors_01[24] = {
ASSET_eternal_engine_2p_model_08_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_07[28] = {
ASSET_eternal_engine_2p_model_uvs_07
};

GJS_ARRAY eternal_engine_2p_model_08_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_08_vertex_arrays.inc"
    { eternal_engine_2p_model_08_vertex_arrays_fields_0(eternal_engine_2p_model_positions_07) },
    { eternal_engine_2p_model_08_vertex_arrays_fields_1(eternal_engine_2p_model_08_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_08_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_07) },
    { eternal_engine_2p_model_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_17[10] = {
ASSET_eternal_engine_2p_model_materials_17
};

Uint8 eternal_engine_2p_model_08_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_08_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_08_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_08_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_08_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_17, eternal_engine_2p_model_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_08_model = {
#include "assets/stg56D/eternal_engine_2p_model_08_model.inc"
    eternal_engine_2p_model_08_model_fields_0(eternal_engine_2p_model_08_vertex_arrays, NULL, eternal_engine_2p_model_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_08 = {
#include "assets/stg56D/eternal_engine_2p_model_object_08.inc"
    eternal_engine_2p_model_object_08_fields_0(&eternal_engine_2p_model_08_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_08[52] = {
ASSET_eternal_engine_2p_model_positions_08
};

Uint32 eternal_engine_2p_model_09_vertex_arrays_colors_01[52] = {
ASSET_eternal_engine_2p_model_09_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_08[78] = {
ASSET_eternal_engine_2p_model_uvs_08
};

GJS_ARRAY eternal_engine_2p_model_09_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_09_vertex_arrays.inc"
    { eternal_engine_2p_model_09_vertex_arrays_fields_0(eternal_engine_2p_model_positions_08) },
    { eternal_engine_2p_model_09_vertex_arrays_fields_1(eternal_engine_2p_model_09_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_09_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_08) },
    { eternal_engine_2p_model_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_18[10] = {
ASSET_eternal_engine_2p_model_materials_18
};

GJS_MATERIAL eternal_engine_2p_model_materials_19[1] = {
ASSET_eternal_engine_2p_model_materials_19
};

GJS_MATERIAL eternal_engine_2p_model_materials_20[1] = {
ASSET_eternal_engine_2p_model_materials_20
};

Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_09_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_09_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_09_opaque_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_model_09_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_09_opaque_mesh_sets_display_list_03
};

GJS_MESHSET eternal_engine_2p_model_09_opaque_mesh_sets[4] = {
#include "assets/stg56D/eternal_engine_2p_model_09_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_09_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_18, eternal_engine_2p_model_09_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_model_09_opaque_mesh_sets_fields_1(eternal_engine_2p_model_materials_19, eternal_engine_2p_model_09_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_model_09_opaque_mesh_sets_fields_2(eternal_engine_2p_model_materials_20, eternal_engine_2p_model_09_opaque_mesh_sets_display_list_02) },
    { eternal_engine_2p_model_09_opaque_mesh_sets_fields_3(NULL, eternal_engine_2p_model_09_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL eternal_engine_2p_model_09_model = {
#include "assets/stg56D/eternal_engine_2p_model_09_model.inc"
    eternal_engine_2p_model_09_model_fields_0(eternal_engine_2p_model_09_vertex_arrays, NULL, eternal_engine_2p_model_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_09 = {
#include "assets/stg56D/eternal_engine_2p_model_object_09.inc"
    eternal_engine_2p_model_object_09_fields_0(&eternal_engine_2p_model_09_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_09[12] = {
ASSET_eternal_engine_2p_model_positions_09
};

Uint32 eternal_engine_2p_model_10_vertex_arrays_colors_01[12] = {
ASSET_eternal_engine_2p_model_10_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_09[12] = {
ASSET_eternal_engine_2p_model_uvs_09
};

GJS_ARRAY eternal_engine_2p_model_10_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_10_vertex_arrays.inc"
    { eternal_engine_2p_model_10_vertex_arrays_fields_0(eternal_engine_2p_model_positions_09) },
    { eternal_engine_2p_model_10_vertex_arrays_fields_1(eternal_engine_2p_model_10_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_10_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_09) },
    { eternal_engine_2p_model_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_21[10] = {
ASSET_eternal_engine_2p_model_materials_21
};

Uint8 eternal_engine_2p_model_10_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_10_transparent_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_10_transparent_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_10_transparent_mesh_sets.inc"
    { eternal_engine_2p_model_10_transparent_mesh_sets_fields_0(eternal_engine_2p_model_materials_21, eternal_engine_2p_model_10_transparent_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_10_model = {
#include "assets/stg56D/eternal_engine_2p_model_10_model.inc"
    eternal_engine_2p_model_10_model_fields_0(eternal_engine_2p_model_10_vertex_arrays, NULL, NULL, eternal_engine_2p_model_10_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_model_object_10 = {
#include "assets/stg56D/eternal_engine_2p_model_object_10.inc"
    eternal_engine_2p_model_object_10_fields_0(&eternal_engine_2p_model_10_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_10[12] = {
ASSET_eternal_engine_2p_model_positions_10
};

Uint32 eternal_engine_2p_model_11_vertex_arrays_colors_01[12] = {
ASSET_eternal_engine_2p_model_11_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_10[12] = {
ASSET_eternal_engine_2p_model_uvs_10
};

GJS_ARRAY eternal_engine_2p_model_11_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_11_vertex_arrays.inc"
    { eternal_engine_2p_model_11_vertex_arrays_fields_0(eternal_engine_2p_model_positions_10) },
    { eternal_engine_2p_model_11_vertex_arrays_fields_1(eternal_engine_2p_model_11_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_11_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_10) },
    { eternal_engine_2p_model_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_22[10] = {
ASSET_eternal_engine_2p_model_materials_22
};

Uint8 eternal_engine_2p_model_11_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_11_transparent_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_11_transparent_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_11_transparent_mesh_sets.inc"
    { eternal_engine_2p_model_11_transparent_mesh_sets_fields_0(eternal_engine_2p_model_materials_22, eternal_engine_2p_model_11_transparent_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_11_model = {
#include "assets/stg56D/eternal_engine_2p_model_11_model.inc"
    eternal_engine_2p_model_11_model_fields_0(eternal_engine_2p_model_11_vertex_arrays, NULL, NULL, eternal_engine_2p_model_11_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_model_object_11 = {
#include "assets/stg56D/eternal_engine_2p_model_object_11.inc"
    eternal_engine_2p_model_object_11_fields_0(&eternal_engine_2p_model_11_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_11[12] = {
ASSET_eternal_engine_2p_model_positions_11
};

Uint32 eternal_engine_2p_model_12_vertex_arrays_colors_01[12] = {
ASSET_eternal_engine_2p_model_12_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_11[12] = {
ASSET_eternal_engine_2p_model_uvs_11
};

GJS_ARRAY eternal_engine_2p_model_12_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_12_vertex_arrays.inc"
    { eternal_engine_2p_model_12_vertex_arrays_fields_0(eternal_engine_2p_model_positions_11) },
    { eternal_engine_2p_model_12_vertex_arrays_fields_1(eternal_engine_2p_model_12_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_12_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_11) },
    { eternal_engine_2p_model_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_23[10] = {
ASSET_eternal_engine_2p_model_materials_23
};

Uint8 eternal_engine_2p_model_12_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_12_transparent_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_12_transparent_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_12_transparent_mesh_sets.inc"
    { eternal_engine_2p_model_12_transparent_mesh_sets_fields_0(eternal_engine_2p_model_materials_23, eternal_engine_2p_model_12_transparent_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_12_model = {
#include "assets/stg56D/eternal_engine_2p_model_12_model.inc"
    eternal_engine_2p_model_12_model_fields_0(eternal_engine_2p_model_12_vertex_arrays, NULL, NULL, eternal_engine_2p_model_12_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_model_object_12 = {
#include "assets/stg56D/eternal_engine_2p_model_object_12.inc"
    eternal_engine_2p_model_object_12_fields_0(&eternal_engine_2p_model_12_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_12[12] = {
ASSET_eternal_engine_2p_model_positions_12
};

Uint32 eternal_engine_2p_model_13_vertex_arrays_colors_01[12] = {
ASSET_eternal_engine_2p_model_13_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_12[12] = {
ASSET_eternal_engine_2p_model_uvs_12
};

GJS_ARRAY eternal_engine_2p_model_13_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_13_vertex_arrays.inc"
    { eternal_engine_2p_model_13_vertex_arrays_fields_0(eternal_engine_2p_model_positions_12) },
    { eternal_engine_2p_model_13_vertex_arrays_fields_1(eternal_engine_2p_model_13_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_13_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_12) },
    { eternal_engine_2p_model_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_24[10] = {
ASSET_eternal_engine_2p_model_materials_24
};

Uint8 eternal_engine_2p_model_13_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_13_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_13_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_13_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_13_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_24, eternal_engine_2p_model_13_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_model_13 = {
#include "assets/stg56D/eternal_engine_2p_model_model_13.inc"
    eternal_engine_2p_model_model_13_fields_0(eternal_engine_2p_model_13_vertex_arrays, NULL, eternal_engine_2p_model_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_13 = {
#include "assets/stg56D/eternal_engine_2p_model_object_13.inc"
    eternal_engine_2p_model_object_13_fields_0(&eternal_engine_2p_model_model_13, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_13[24] = {
ASSET_eternal_engine_2p_model_positions_13
};

Uint32 eternal_engine_2p_model_14_vertex_arrays_colors_01[24] = {
ASSET_eternal_engine_2p_model_14_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_13[24] = {
ASSET_eternal_engine_2p_model_uvs_13
};

GJS_ARRAY eternal_engine_2p_model_14_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_14_vertex_arrays.inc"
    { eternal_engine_2p_model_14_vertex_arrays_fields_0(eternal_engine_2p_model_positions_13) },
    { eternal_engine_2p_model_14_vertex_arrays_fields_1(eternal_engine_2p_model_14_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_14_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_13) },
    { eternal_engine_2p_model_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_25[10] = {
ASSET_eternal_engine_2p_model_materials_25
};

Uint8 eternal_engine_2p_model_14_transparent_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_14_transparent_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_14_transparent_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_14_transparent_mesh_sets.inc"
    { eternal_engine_2p_model_14_transparent_mesh_sets_fields_0(eternal_engine_2p_model_materials_25, eternal_engine_2p_model_14_transparent_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_14_model = {
#include "assets/stg56D/eternal_engine_2p_model_14_model.inc"
    eternal_engine_2p_model_14_model_fields_0(eternal_engine_2p_model_14_vertex_arrays, NULL, NULL, eternal_engine_2p_model_14_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_model_object_14 = {
#include "assets/stg56D/eternal_engine_2p_model_object_14.inc"
    eternal_engine_2p_model_object_14_fields_0(&eternal_engine_2p_model_14_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_14[61] = {
ASSET_eternal_engine_2p_model_positions_14
};

Uint32 eternal_engine_2p_model_15_vertex_arrays_colors_01[61] = {
ASSET_eternal_engine_2p_model_15_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_14[78] = {
ASSET_eternal_engine_2p_model_uvs_14
};

GJS_ARRAY eternal_engine_2p_model_15_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_15_vertex_arrays.inc"
    { eternal_engine_2p_model_15_vertex_arrays_fields_0(eternal_engine_2p_model_positions_14) },
    { eternal_engine_2p_model_15_vertex_arrays_fields_1(eternal_engine_2p_model_15_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_15_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_14) },
    { eternal_engine_2p_model_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_26[10] = {
ASSET_eternal_engine_2p_model_materials_26
};

GJS_MATERIAL eternal_engine_2p_model_materials_27[1] = {
ASSET_eternal_engine_2p_model_materials_27
};

Uint8 eternal_engine_2p_model_15_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_15_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_model_15_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_15_opaque_mesh_sets_display_list_01
};

GJS_MESHSET eternal_engine_2p_model_15_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal_engine_2p_model_15_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_15_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_26, eternal_engine_2p_model_15_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_model_15_opaque_mesh_sets_fields_1(eternal_engine_2p_model_materials_27, eternal_engine_2p_model_15_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL eternal_engine_2p_model_15_model = {
#include "assets/stg56D/eternal_engine_2p_model_15_model.inc"
    eternal_engine_2p_model_15_model_fields_0(eternal_engine_2p_model_15_vertex_arrays, NULL, eternal_engine_2p_model_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_15 = {
#include "assets/stg56D/eternal_engine_2p_model_object_15.inc"
    eternal_engine_2p_model_object_15_fields_0(&eternal_engine_2p_model_15_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_15[54] = {
ASSET_eternal_engine_2p_model_positions_15
};

Uint32 eternal_engine_2p_model_16_vertex_arrays_colors_01[54] = {
ASSET_eternal_engine_2p_model_16_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_15[100] = {
ASSET_eternal_engine_2p_model_uvs_15
};

GJS_ARRAY eternal_engine_2p_model_16_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_16_vertex_arrays.inc"
    { eternal_engine_2p_model_16_vertex_arrays_fields_0(eternal_engine_2p_model_positions_15) },
    { eternal_engine_2p_model_16_vertex_arrays_fields_1(eternal_engine_2p_model_16_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_16_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_15) },
    { eternal_engine_2p_model_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_28[7] = {
ASSET_eternal_engine_2p_model_materials_28
};

GJS_MATERIAL eternal_engine_2p_model_materials_29[6] = {
ASSET_eternal_engine_2p_model_materials_29
};

GJS_MATERIAL eternal_engine_2p_model_materials_30[1] = {
ASSET_eternal_engine_2p_model_materials_30
};

GJS_MATERIAL eternal_engine_2p_model_materials_31[1] = {
ASSET_eternal_engine_2p_model_materials_31
};

Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_16_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_01[288] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_16_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_16_opaque_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_16_opaque_mesh_sets_display_list_03
};

Uint8 eternal_engine_2p_model_16_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_16_opaque_mesh_sets_display_list_04
};

GJS_MESHSET eternal_engine_2p_model_16_opaque_mesh_sets[5] = {
#include "assets/stg56D/eternal_engine_2p_model_16_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_16_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_28, eternal_engine_2p_model_16_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_model_16_opaque_mesh_sets_fields_1(eternal_engine_2p_model_materials_29, eternal_engine_2p_model_16_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_model_16_opaque_mesh_sets_fields_2(eternal_engine_2p_model_materials_30, eternal_engine_2p_model_16_opaque_mesh_sets_display_list_02) },
    { eternal_engine_2p_model_16_opaque_mesh_sets_fields_3(NULL, eternal_engine_2p_model_16_opaque_mesh_sets_display_list_03) },
    { eternal_engine_2p_model_16_opaque_mesh_sets_fields_4(eternal_engine_2p_model_materials_31, eternal_engine_2p_model_16_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL eternal_engine_2p_model_16_model = {
#include "assets/stg56D/eternal_engine_2p_model_16_model.inc"
    eternal_engine_2p_model_16_model_fields_0(eternal_engine_2p_model_16_vertex_arrays, NULL, eternal_engine_2p_model_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_16 = {
#include "assets/stg56D/eternal_engine_2p_model_object_16.inc"
    eternal_engine_2p_model_object_16_fields_0(&eternal_engine_2p_model_16_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_16[12] = {
ASSET_eternal_engine_2p_model_positions_16
};

Uint32 eternal_engine_2p_model_17_vertex_arrays_colors_01[12] = {
ASSET_eternal_engine_2p_model_17_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_16[12] = {
ASSET_eternal_engine_2p_model_uvs_16
};

GJS_ARRAY eternal_engine_2p_model_17_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_17_vertex_arrays.inc"
    { eternal_engine_2p_model_17_vertex_arrays_fields_0(eternal_engine_2p_model_positions_16) },
    { eternal_engine_2p_model_17_vertex_arrays_fields_1(eternal_engine_2p_model_17_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_17_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_16) },
    { eternal_engine_2p_model_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_32[10] = {
ASSET_eternal_engine_2p_model_materials_32
};

Uint8 eternal_engine_2p_model_17_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_17_transparent_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_17_transparent_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_17_transparent_mesh_sets.inc"
    { eternal_engine_2p_model_17_transparent_mesh_sets_fields_0(eternal_engine_2p_model_materials_32, eternal_engine_2p_model_17_transparent_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_17_model = {
#include "assets/stg56D/eternal_engine_2p_model_17_model.inc"
    eternal_engine_2p_model_17_model_fields_0(eternal_engine_2p_model_17_vertex_arrays, NULL, NULL, eternal_engine_2p_model_17_transparent_mesh_sets)
};

GJS_OBJECT eternal_engine_2p_model_object_17 = {
#include "assets/stg56D/eternal_engine_2p_model_object_17.inc"
    eternal_engine_2p_model_object_17_fields_0(&eternal_engine_2p_model_17_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_17[24] = {
ASSET_eternal_engine_2p_model_positions_17
};

Uint32 eternal_engine_2p_model_18_vertex_arrays_colors_01[24] = {
ASSET_eternal_engine_2p_model_18_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_17[28] = {
ASSET_eternal_engine_2p_model_uvs_17
};

GJS_ARRAY eternal_engine_2p_model_18_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_18_vertex_arrays.inc"
    { eternal_engine_2p_model_18_vertex_arrays_fields_0(eternal_engine_2p_model_positions_17) },
    { eternal_engine_2p_model_18_vertex_arrays_fields_1(eternal_engine_2p_model_18_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_18_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_17) },
    { eternal_engine_2p_model_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_33[10] = {
ASSET_eternal_engine_2p_model_materials_33
};

Uint8 eternal_engine_2p_model_18_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_18_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_18_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_18_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_18_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_33, eternal_engine_2p_model_18_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_18_model = {
#include "assets/stg56D/eternal_engine_2p_model_18_model.inc"
    eternal_engine_2p_model_18_model_fields_0(eternal_engine_2p_model_18_vertex_arrays, NULL, eternal_engine_2p_model_18_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_18 = {
#include "assets/stg56D/eternal_engine_2p_model_object_18.inc"
    eternal_engine_2p_model_object_18_fields_0(&eternal_engine_2p_model_18_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_2p_model_positions_18[36] = {
ASSET_eternal_engine_2p_model_positions_18
};

Uint32 eternal_engine_2p_model_19_vertex_arrays_colors_01[36] = {
ASSET_eternal_engine_2p_model_19_vertex_arrays_colors_01
};

NJS_TEX eternal_engine_2p_model_uvs_18[60] = {
ASSET_eternal_engine_2p_model_uvs_18
};

GJS_ARRAY eternal_engine_2p_model_19_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_model_19_vertex_arrays.inc"
    { eternal_engine_2p_model_19_vertex_arrays_fields_0(eternal_engine_2p_model_positions_18) },
    { eternal_engine_2p_model_19_vertex_arrays_fields_1(eternal_engine_2p_model_19_vertex_arrays_colors_01) },
    { eternal_engine_2p_model_19_vertex_arrays_fields_2(eternal_engine_2p_model_uvs_18) },
    { eternal_engine_2p_model_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_model_materials_34[10] = {
ASSET_eternal_engine_2p_model_materials_34
};

Uint8 eternal_engine_2p_model_19_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_model_19_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_model_19_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_19_opaque_mesh_sets.inc"
    { eternal_engine_2p_model_19_opaque_mesh_sets_fields_0(eternal_engine_2p_model_materials_34, eternal_engine_2p_model_19_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_model_19_model = {
#include "assets/stg56D/eternal_engine_2p_model_19_model.inc"
    eternal_engine_2p_model_19_model_fields_0(eternal_engine_2p_model_19_vertex_arrays, NULL, eternal_engine_2p_model_19_opaque_mesh_sets, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_19 = {
#include "assets/stg56D/eternal_engine_2p_model_object_19.inc"
    eternal_engine_2p_model_object_19_fields_0(&eternal_engine_2p_model_19_model, NULL, NULL)
};

NJS_MATERIAL eternal_engine_2p_model_20_materials[1] = {
ASSET_eternal_engine_2p_model_20_materials
};

Sint16 eternal_engine_2p_model_20_model_mesh_sets_polygon_indices[48] = {
ASSET_eternal_engine_2p_model_20_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 eternal_engine_2p_model_20_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_20_model_mesh_sets.inc"
    { eternal_engine_2p_model_20_model_mesh_sets_fields_0(eternal_engine_2p_model_20_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_2p_model_20_positions[23] = {
ASSET_eternal_engine_2p_model_20_positions
};

NJS_MODEL eternal_engine_2p_model_20_model = {
#include "assets/stg56D/eternal_engine_2p_model_20_model.inc"
    eternal_engine_2p_model_20_model_fields_0(eternal_engine_2p_model_20_positions, NULL, (NJS_MESHSET*)&eternal_engine_2p_model_20_model_mesh_sets, eternal_engine_2p_model_20_materials)
};

NJS_OBJECT eternal_engine_2p_model_object_20 = {
#include "assets/stg56D/eternal_engine_2p_model_object_20.inc"
    eternal_engine_2p_model_object_20_fields_0(&eternal_engine_2p_model_20_model, NULL, NULL)
};

NJS_MATERIAL eternal_engine_2p_model_21_materials[1] = {
ASSET_eternal_engine_2p_model_21_materials
};

Sint16 eternal_engine_2p_model_21_model_mesh_sets_polygon_indices[50] = {
ASSET_eternal_engine_2p_model_21_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 eternal_engine_2p_model_21_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_21_model_mesh_sets.inc"
    { eternal_engine_2p_model_21_model_mesh_sets_fields_0(eternal_engine_2p_model_21_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_2p_model_21_positions[23] = {
ASSET_eternal_engine_2p_model_21_positions
};

NJS_MODEL eternal_engine_2p_model_21_model = {
#include "assets/stg56D/eternal_engine_2p_model_21_model.inc"
    eternal_engine_2p_model_21_model_fields_0(eternal_engine_2p_model_21_positions, NULL, (NJS_MESHSET*)&eternal_engine_2p_model_21_model_mesh_sets, eternal_engine_2p_model_21_materials)
};

NJS_OBJECT eternal_engine_2p_model_object_21 = {
#include "assets/stg56D/eternal_engine_2p_model_object_21.inc"
    eternal_engine_2p_model_object_21_fields_0(&eternal_engine_2p_model_21_model, NULL, NULL)
};

NJS_MATERIAL eternal_engine_2p_model_22_materials[1] = {
ASSET_eternal_engine_2p_model_22_materials
};

Sint16 eternal_engine_2p_model_22_model_mesh_sets_polygon_indices[44] = {
ASSET_eternal_engine_2p_model_22_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 eternal_engine_2p_model_22_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_22_model_mesh_sets.inc"
    { eternal_engine_2p_model_22_model_mesh_sets_fields_0(eternal_engine_2p_model_22_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_2p_model_22_positions[22] = {
ASSET_eternal_engine_2p_model_22_positions
};

NJS_MODEL eternal_engine_2p_model_22_model = {
#include "assets/stg56D/eternal_engine_2p_model_22_model.inc"
    eternal_engine_2p_model_22_model_fields_0(eternal_engine_2p_model_22_positions, NULL, (NJS_MESHSET*)&eternal_engine_2p_model_22_model_mesh_sets, eternal_engine_2p_model_22_materials)
};

NJS_OBJECT eternal_engine_2p_model_object_22 = {
#include "assets/stg56D/eternal_engine_2p_model_object_22.inc"
    eternal_engine_2p_model_object_22_fields_0(&eternal_engine_2p_model_22_model, NULL, NULL)
};

NJS_MATERIAL eternal_engine_2p_model_23_materials[1] = {
ASSET_eternal_engine_2p_model_23_materials
};

Sint16 eternal_engine_2p_model_23_model_mesh_sets_polygon_indices[38] = {
ASSET_eternal_engine_2p_model_23_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 eternal_engine_2p_model_23_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_model_23_model_mesh_sets.inc"
    { eternal_engine_2p_model_23_model_mesh_sets_fields_0(eternal_engine_2p_model_23_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eternal_engine_2p_model_23_positions[24] = {
ASSET_eternal_engine_2p_model_23_positions
};

NJS_MODEL eternal_engine_2p_model_23_model = {
#include "assets/stg56D/eternal_engine_2p_model_23_model.inc"
    eternal_engine_2p_model_23_model_fields_0(eternal_engine_2p_model_23_positions, NULL, (NJS_MESHSET*)&eternal_engine_2p_model_23_model_mesh_sets, eternal_engine_2p_model_23_materials)
};

NJS_OBJECT eternal_engine_2p_model_object_23 = {
#include "assets/stg56D/eternal_engine_2p_model_object_23.inc"
    eternal_engine_2p_model_object_23_fields_0(&eternal_engine_2p_model_23_model, NULL, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_24 = {
#include "assets/stg56D/eternal_engine_2p_model_object_24.inc"
    eternal_engine_2p_model_object_24_fields_0(&eternal_engine_2p_ginja_geometry_model_43, NULL, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_25 = {
#include "assets/stg56D/eternal_engine_2p_model_object_25.inc"
    eternal_engine_2p_model_object_25_fields_0(&eternal_engine_2p_ginja_geometry_model_43, NULL, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_26 = {
#include "assets/stg56D/eternal_engine_2p_model_object_26.inc"
    eternal_engine_2p_model_object_26_fields_0(&eternal_engine_2p_ginja_geometry_model_43, NULL, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_27 = {
#include "assets/stg56D/eternal_engine_2p_model_object_27.inc"
    eternal_engine_2p_model_object_27_fields_0(&eternal_engine_2p_model_model_07, NULL, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_28 = {
#include "assets/stg56D/eternal_engine_2p_model_object_28.inc"
    eternal_engine_2p_model_object_28_fields_0(&eternal_engine_2p_model_model_07, NULL, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_29 = {
#include "assets/stg56D/eternal_engine_2p_model_object_29.inc"
    eternal_engine_2p_model_object_29_fields_0(&eternal_engine_2p_model_model_07, NULL, NULL)
};

GJS_OBJECT eternal_engine_2p_model_object_30 = {
#include "assets/stg56D/eternal_engine_2p_model_object_30.inc"
    eternal_engine_2p_model_object_30_fields_0(&eternal_engine_2p_model_model_13, NULL, NULL)
};
