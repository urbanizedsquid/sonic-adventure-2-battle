#include "assets/stg31D/ginja_geometry.inc"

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
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
size_assert(CnkDiffuseStream21,348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30,492);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
size_assert(CnkDiffuseStream36,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38,620);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[84];
    Uint32 end;
} CnkDiffuseStream84;
size_assert(CnkDiffuseStream84,1356);
extern char green_hill_ginja_geometry_greenhillwt128_0_texture_name[17];
extern char green_hill_ginja_geometry_greenhillwt128_1_texture_name[17];
extern char green_hill_ginja_geometry_greenhillwt128_2_texture_name[17];
extern char green_hill_ginja_geometry_greenhillwt128_3_texture_name[17];
extern char green_hill_ginja_geometry_greenhillwt128_4_texture_name[17];
extern NJS_TEXNAME green_hill_ginja_geometry_texture_descriptors_01[5];
extern NJS_TEXLIST green_hill_ginja_geometry_texture_list_01;
extern Sint16 green_hill_ginja_geometry_polygons_01[160];
extern CnkDiffuseStream36 green_hill_ginja_geometry_vertices_01;
extern NJS_CNK_MODEL green_hill_ginja_geometry_01_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_01;
extern Sint16 green_hill_ginja_geometry_polygons_02[90];
extern CnkDiffuseStream21 green_hill_ginja_geometry_vertices_02;
extern NJS_CNK_MODEL green_hill_ginja_geometry_02_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_02;
extern Sint16 green_hill_ginja_geometry_polygons_03[164];
extern CnkDiffuseStream38 green_hill_ginja_geometry_vertices_03;
extern NJS_CNK_MODEL green_hill_ginja_geometry_03_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_03;
extern Sint16 green_hill_ginja_geometry_polygons_04[110];
extern CnkDiffuseStream24 green_hill_ginja_geometry_vertices_04;
extern NJS_CNK_MODEL green_hill_ginja_geometry_04_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_04;
extern Sint16 green_hill_ginja_geometry_polygons_05[98];
extern CnkDiffuseStream21 green_hill_ginja_geometry_vertices_05;
extern NJS_CNK_MODEL green_hill_ginja_geometry_05_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_05;
extern Sint16 green_hill_ginja_geometry_polygons_06[86];
extern CnkDiffuseStream18 green_hill_ginja_geometry_vertices_06;
extern NJS_CNK_MODEL green_hill_ginja_geometry_06_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_06;
extern Sint16 green_hill_ginja_geometry_polygons_07[134];
extern CnkDiffuseStream30 green_hill_ginja_geometry_vertices_07;
extern NJS_CNK_MODEL green_hill_ginja_geometry_07_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_07;
extern Sint16 green_hill_ginja_geometry_polygons_08[434];
extern CnkDiffuseStream84 green_hill_ginja_geometry_vertices_08;
extern NJS_CNK_MODEL green_hill_ginja_geometry_08_model;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_08;
extern char green_hill_ginja_geometry_greenhill64_2_texture_name[14];
extern NJS_TEXNAME green_hill_ginja_geometry_texture_descriptors_02[1];
extern NJS_TEXLIST green_hill_ginja_geometry_texture_list_02;
extern NJS_POINT3 green_hill_ginja_geometry_positions_01[15];
extern Uint32 green_hill_ginja_geometry_colors_01_01[15];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_01[22];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_01[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01[10];
extern Uint8 green_hill_ginja_geometry_display_list_01[96];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_01[1];
extern GJS_MODEL green_hill_ginja_geometry_09_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_09;
extern NJS_POINT3 green_hill_ginja_geometry_positions_02[31];
extern Uint32 green_hill_ginja_geometry_colors_01_02[31];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_02[42];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_02[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_02[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_01[1];
extern Uint8 green_hill_ginja_geometry_display_list_02[96];
extern Uint8 green_hill_ginja_geometry_display_list_01_01[96];
extern Uint8 green_hill_ginja_geometry_display_list_02_01[32];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_02[3];
extern GJS_MODEL green_hill_ginja_geometry_10_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_10;
extern NJS_POINT3 green_hill_ginja_geometry_positions_03[79];
extern Uint32 green_hill_ginja_geometry_colors_01_03[79];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_03[144];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_03[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_03[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_02[1];
extern Uint8 green_hill_ginja_geometry_display_list_03[160];
extern Uint8 green_hill_ginja_geometry_display_list_01_02[32];
extern Uint8 green_hill_ginja_geometry_display_list_02_02[384];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_03[3];
extern GJS_MODEL green_hill_ginja_geometry_11_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_11;
extern NJS_POINT3 green_hill_ginja_geometry_positions_04[66];
extern Uint32 green_hill_ginja_geometry_colors_01_04[66];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_04[117];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_04[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_04[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_03[1];
extern Uint8 green_hill_ginja_geometry_display_list_04[192];
extern Uint8 green_hill_ginja_geometry_display_list_01_03[256];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_04[2];
extern GJS_MODEL green_hill_ginja_geometry_12_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_12;
extern NJS_POINT3 green_hill_ginja_geometry_positions_05[32];
extern Uint32 green_hill_ginja_geometry_colors_01_05[32];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_05[55];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_05[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_05[10];
extern Uint8 green_hill_ginja_geometry_display_list_05_01[192];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_05[1];
extern GJS_MODEL green_hill_ginja_geometry_13_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_13;
extern NJS_POINT3 green_hill_ginja_geometry_positions_06[30];
extern Uint32 green_hill_ginja_geometry_colors_01_06[30];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_06[48];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_06[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_06[10];
extern Uint8 green_hill_ginja_geometry_display_list_06_01[192];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_06[1];
extern GJS_MODEL green_hill_ginja_geometry_14_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_14;
extern NJS_POINT3 green_hill_ginja_geometry_positions_07[37];
extern Uint32 green_hill_ginja_geometry_colors_01_07[37];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_07[61];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_07[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_07[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_04[1];
extern Uint8 green_hill_ginja_geometry_display_list_07[224];
extern Uint8 green_hill_ginja_geometry_display_list_01_04[32];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_07[2];
extern GJS_MODEL green_hill_ginja_geometry_15_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_15;
extern NJS_POINT3 green_hill_ginja_geometry_positions_08[95];
extern Uint32 green_hill_ginja_geometry_colors_01_08[95];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_08[153];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_08[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_08[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_05[1];
extern Uint8 green_hill_ginja_geometry_display_list_08[160];
extern Uint8 green_hill_ginja_geometry_display_list_01_05[32];
extern Uint8 green_hill_ginja_geometry_display_list_02_03[32];
extern Uint8 green_hill_ginja_geometry_display_list_03_01[160];
extern Uint8 green_hill_ginja_geometry_display_list_04_01[64];
extern Uint8 green_hill_ginja_geometry_display_list_05_02[128];
extern Uint8 green_hill_ginja_geometry_display_list_06_02[160];
extern GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_08[7];
extern GJS_MODEL green_hill_ginja_geometry_16_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_16;
extern NJS_POINT3 green_hill_ginja_geometry_positions_09[15];
extern Uint32 green_hill_ginja_geometry_colors_01_09[15];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_09[22];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_09[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_09[10];
extern Uint8 green_hill_ginja_geometry_display_list_09[96];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_01[1];
extern GJS_MODEL green_hill_ginja_geometry_17_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_17;
extern NJS_POINT3 green_hill_ginja_geometry_positions_10[25];
extern Uint32 green_hill_ginja_geometry_colors_01_10[25];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_10[34];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_10[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_10[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_06[1];
extern Uint8 green_hill_ginja_geometry_display_list_10[96];
extern Uint8 green_hill_ginja_geometry_display_list_01_06[64];
extern Uint8 green_hill_ginja_geometry_display_list_02_04[32];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_02[3];
extern GJS_MODEL green_hill_ginja_geometry_18_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_18;
extern NJS_POINT3 green_hill_ginja_geometry_positions_11[75];
extern Uint32 green_hill_ginja_geometry_colors_01_11[75];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_11[140];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_11[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_11[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_07[2];
extern Uint8 green_hill_ginja_geometry_display_list_11[160];
extern Uint8 green_hill_ginja_geometry_display_list_01_07[384];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_03[2];
extern GJS_MODEL green_hill_ginja_geometry_19_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_19;
extern NJS_POINT3 green_hill_ginja_geometry_positions_12[65];
extern Uint32 green_hill_ginja_geometry_colors_01_12[65];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_12[119];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_12[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_12[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_08[1];
extern Uint8 green_hill_ginja_geometry_display_list_12[192];
extern Uint8 green_hill_ginja_geometry_display_list_01_08[256];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_04[2];
extern GJS_MODEL green_hill_ginja_geometry_20_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_20;
extern NJS_POINT3 green_hill_ginja_geometry_positions_13[32];
extern Uint32 green_hill_ginja_geometry_colors_01_13[32];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_13[55];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_13[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_13[10];
extern Uint8 green_hill_ginja_geometry_display_list_13[192];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_05[1];
extern GJS_MODEL green_hill_ginja_geometry_21_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_21;
extern NJS_POINT3 green_hill_ginja_geometry_positions_14[30];
extern Uint32 green_hill_ginja_geometry_colors_01_14[30];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_14[48];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_14[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_14[10];
extern Uint8 green_hill_ginja_geometry_display_list_14[192];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_06[1];
extern GJS_MODEL green_hill_ginja_geometry_22_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_22;
extern NJS_POINT3 green_hill_ginja_geometry_positions_15[37];
extern Uint32 green_hill_ginja_geometry_colors_01_15[37];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_15[61];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_15[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_15[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_09[1];
extern Uint8 green_hill_ginja_geometry_display_list_15[224];
extern Uint8 green_hill_ginja_geometry_display_list_01_09[32];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_07[2];
extern GJS_MODEL green_hill_ginja_geometry_23_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_23;
extern NJS_POINT3 green_hill_ginja_geometry_positions_16[91];
extern Uint32 green_hill_ginja_geometry_colors_01_16[91];
extern NJS_TEX green_hill_ginja_geometry_uvs_02_16[142];
extern GJS_ARRAY green_hill_ginja_geometry_vertex_components_16[4];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_16[10];
extern GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_10[1];
extern Uint8 green_hill_ginja_geometry_display_list_16[160];
extern Uint8 green_hill_ginja_geometry_display_list_01_10[160];
extern Uint8 green_hill_ginja_geometry_display_list_02_05[64];
extern Uint8 green_hill_ginja_geometry_display_list_03_02[128];
extern Uint8 green_hill_ginja_geometry_display_list_04_02[160];
extern GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_08[5];
extern GJS_MODEL green_hill_ginja_geometry_24_model;
extern GJS_OBJECT green_hill_ginja_geometry_object_24;

char green_hill_ginja_geometry_greenhillwt128_0_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_0";

char green_hill_ginja_geometry_greenhillwt128_1_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_1";

char green_hill_ginja_geometry_greenhillwt128_2_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_2";

char green_hill_ginja_geometry_greenhillwt128_3_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_3";

char green_hill_ginja_geometry_greenhillwt128_4_texture_name[17] __attribute__((aligned(4))) = "greenhillwt128_4";

NJS_TEXNAME green_hill_ginja_geometry_texture_descriptors_01[5] = {
#include "assets/stg31D/green_hill_ginja_geometry_texture_descriptors_01.inc"
    { green_hill_ginja_geometry_texture_descriptors_01_fields_0(green_hill_ginja_geometry_greenhillwt128_0_texture_name) },
    { green_hill_ginja_geometry_texture_descriptors_01_fields_1(green_hill_ginja_geometry_greenhillwt128_1_texture_name) },
    { green_hill_ginja_geometry_texture_descriptors_01_fields_2(green_hill_ginja_geometry_greenhillwt128_2_texture_name) },
    { green_hill_ginja_geometry_texture_descriptors_01_fields_3(green_hill_ginja_geometry_greenhillwt128_3_texture_name) },
    { green_hill_ginja_geometry_texture_descriptors_01_fields_4(green_hill_ginja_geometry_greenhillwt128_4_texture_name) },
};

NJS_TEXLIST green_hill_ginja_geometry_texture_list_01 = {
#include "assets/stg31D/green_hill_ginja_geometry_texture_list_01.inc"
    green_hill_ginja_geometry_texture_list_01_fields_0(green_hill_ginja_geometry_texture_descriptors_01)
};

Sint16 green_hill_ginja_geometry_polygons_01[160] = {
ASSET_green_hill_ginja_geometry_polygons_01
};

CnkDiffuseStream36 green_hill_ginja_geometry_vertices_01 = {
ASSET_green_hill_ginja_geometry_vertices_01
};

NJS_CNK_MODEL green_hill_ginja_geometry_01_model = {
#include "assets/stg31D/green_hill_ginja_geometry_01_model.inc"
    green_hill_ginja_geometry_01_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_01, green_hill_ginja_geometry_polygons_01)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_01 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_01.inc"
    green_hill_ginja_geometry_object_01_fields_0(&green_hill_ginja_geometry_01_model, NULL, NULL)
};

Sint16 green_hill_ginja_geometry_polygons_02[90] = {
ASSET_green_hill_ginja_geometry_polygons_02
};

CnkDiffuseStream21 green_hill_ginja_geometry_vertices_02 = {
ASSET_green_hill_ginja_geometry_vertices_02
};

NJS_CNK_MODEL green_hill_ginja_geometry_02_model = {
#include "assets/stg31D/green_hill_ginja_geometry_02_model.inc"
    green_hill_ginja_geometry_02_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_02, green_hill_ginja_geometry_polygons_02)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_02 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_02.inc"
    green_hill_ginja_geometry_object_02_fields_0(&green_hill_ginja_geometry_02_model, NULL, NULL)
};

Sint16 green_hill_ginja_geometry_polygons_03[164] = {
ASSET_green_hill_ginja_geometry_polygons_03
};

CnkDiffuseStream38 green_hill_ginja_geometry_vertices_03 = {
ASSET_green_hill_ginja_geometry_vertices_03
};

NJS_CNK_MODEL green_hill_ginja_geometry_03_model = {
#include "assets/stg31D/green_hill_ginja_geometry_03_model.inc"
    green_hill_ginja_geometry_03_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_03, green_hill_ginja_geometry_polygons_03)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_03 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_03.inc"
    green_hill_ginja_geometry_object_03_fields_0(&green_hill_ginja_geometry_03_model, NULL, NULL)
};

Sint16 green_hill_ginja_geometry_polygons_04[110] = {
ASSET_green_hill_ginja_geometry_polygons_04
};

CnkDiffuseStream24 green_hill_ginja_geometry_vertices_04 = {
ASSET_green_hill_ginja_geometry_vertices_04
};

NJS_CNK_MODEL green_hill_ginja_geometry_04_model = {
#include "assets/stg31D/green_hill_ginja_geometry_04_model.inc"
    green_hill_ginja_geometry_04_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_04, green_hill_ginja_geometry_polygons_04)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_04 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_04.inc"
    green_hill_ginja_geometry_object_04_fields_0(&green_hill_ginja_geometry_04_model, NULL, NULL)
};

Sint16 green_hill_ginja_geometry_polygons_05[98] = {
ASSET_green_hill_ginja_geometry_polygons_05
};

CnkDiffuseStream21 green_hill_ginja_geometry_vertices_05 = {
ASSET_green_hill_ginja_geometry_vertices_05
};

NJS_CNK_MODEL green_hill_ginja_geometry_05_model = {
#include "assets/stg31D/green_hill_ginja_geometry_05_model.inc"
    green_hill_ginja_geometry_05_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_05, green_hill_ginja_geometry_polygons_05)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_05 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_05.inc"
    green_hill_ginja_geometry_object_05_fields_0(&green_hill_ginja_geometry_05_model, NULL, NULL)
};

Sint16 green_hill_ginja_geometry_polygons_06[86] = {
ASSET_green_hill_ginja_geometry_polygons_06
};

CnkDiffuseStream18 green_hill_ginja_geometry_vertices_06 = {
ASSET_green_hill_ginja_geometry_vertices_06
};

NJS_CNK_MODEL green_hill_ginja_geometry_06_model = {
#include "assets/stg31D/green_hill_ginja_geometry_06_model.inc"
    green_hill_ginja_geometry_06_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_06, green_hill_ginja_geometry_polygons_06)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_06 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_06.inc"
    green_hill_ginja_geometry_object_06_fields_0(&green_hill_ginja_geometry_06_model, NULL, NULL)
};

Sint16 green_hill_ginja_geometry_polygons_07[134] = {
ASSET_green_hill_ginja_geometry_polygons_07
};

CnkDiffuseStream30 green_hill_ginja_geometry_vertices_07 = {
ASSET_green_hill_ginja_geometry_vertices_07
};

NJS_CNK_MODEL green_hill_ginja_geometry_07_model = {
#include "assets/stg31D/green_hill_ginja_geometry_07_model.inc"
    green_hill_ginja_geometry_07_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_07, green_hill_ginja_geometry_polygons_07)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_07 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_07.inc"
    green_hill_ginja_geometry_object_07_fields_0(&green_hill_ginja_geometry_07_model, NULL, NULL)
};

Sint16 green_hill_ginja_geometry_polygons_08[434] = {
ASSET_green_hill_ginja_geometry_polygons_08
};

CnkDiffuseStream84 green_hill_ginja_geometry_vertices_08 = {
ASSET_green_hill_ginja_geometry_vertices_08
};

NJS_CNK_MODEL green_hill_ginja_geometry_08_model = {
#include "assets/stg31D/green_hill_ginja_geometry_08_model.inc"
    green_hill_ginja_geometry_08_model_fields_0((Sint32*)&green_hill_ginja_geometry_vertices_08, green_hill_ginja_geometry_polygons_08)
};

NJS_CNK_OBJECT green_hill_ginja_geometry_object_08 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_08.inc"
    green_hill_ginja_geometry_object_08_fields_0(&green_hill_ginja_geometry_08_model, NULL, NULL)
};

char green_hill_ginja_geometry_greenhill64_2_texture_name[14] __attribute__((aligned(4))) = "greenhill64_2";

NJS_TEXNAME green_hill_ginja_geometry_texture_descriptors_02[1] = {
#include "assets/stg31D/green_hill_ginja_geometry_texture_descriptors_02.inc"
    { green_hill_ginja_geometry_texture_descriptors_02_fields_0(green_hill_ginja_geometry_greenhill64_2_texture_name) },
};

NJS_TEXLIST green_hill_ginja_geometry_texture_list_02 = {
#include "assets/stg31D/green_hill_ginja_geometry_texture_list_02.inc"
    green_hill_ginja_geometry_texture_list_02_fields_0(green_hill_ginja_geometry_texture_descriptors_02)
};

NJS_POINT3 green_hill_ginja_geometry_positions_01[15] = {
ASSET_green_hill_ginja_geometry_positions_01
};

Uint32 green_hill_ginja_geometry_colors_01_01[15] = {
ASSET_green_hill_ginja_geometry_colors_01_01
};

NJS_TEX green_hill_ginja_geometry_uvs_02_01[22] = {
ASSET_green_hill_ginja_geometry_uvs_02_01
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_01[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_01.inc"
    { green_hill_ginja_geometry_vertex_components_01_fields_0(green_hill_ginja_geometry_positions_01) },
    { green_hill_ginja_geometry_vertex_components_01_fields_1(green_hill_ginja_geometry_colors_01_01) },
    { green_hill_ginja_geometry_vertex_components_01_fields_2(green_hill_ginja_geometry_uvs_02_01) },
    { green_hill_ginja_geometry_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01
};

Uint8 green_hill_ginja_geometry_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_01[1] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_01.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_01_fields_0(green_hill_ginja_geometry_mesh_materials_01, green_hill_ginja_geometry_display_list_01) },
};

GJS_MODEL green_hill_ginja_geometry_09_model = {
#include "assets/stg31D/green_hill_ginja_geometry_09_model.inc"
    green_hill_ginja_geometry_09_model_fields_0(green_hill_ginja_geometry_vertex_components_01, NULL, green_hill_ginja_geometry_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_09 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_09.inc"
    green_hill_ginja_geometry_object_09_fields_0(&green_hill_ginja_geometry_09_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_02[31] = {
ASSET_green_hill_ginja_geometry_positions_02
};

Uint32 green_hill_ginja_geometry_colors_01_02[31] = {
ASSET_green_hill_ginja_geometry_colors_01_02
};

NJS_TEX green_hill_ginja_geometry_uvs_02_02[42] = {
ASSET_green_hill_ginja_geometry_uvs_02_02
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_02[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_02.inc"
    { green_hill_ginja_geometry_vertex_components_02_fields_0(green_hill_ginja_geometry_positions_02) },
    { green_hill_ginja_geometry_vertex_components_02_fields_1(green_hill_ginja_geometry_colors_01_02) },
    { green_hill_ginja_geometry_vertex_components_02_fields_2(green_hill_ginja_geometry_uvs_02_02) },
    { green_hill_ginja_geometry_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_02[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_02
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_01[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_01
};

Uint8 green_hill_ginja_geometry_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_02
};

Uint8 green_hill_ginja_geometry_display_list_01_01[96] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_01
};

Uint8 green_hill_ginja_geometry_display_list_02_01[32] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_02_01
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_02[3] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_02.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_02_fields_0(green_hill_ginja_geometry_mesh_materials_02, green_hill_ginja_geometry_display_list_02) },
    { green_hill_ginja_geometry_opaque_mesh_sets_02_fields_1(green_hill_ginja_geometry_mesh_materials_01_01, green_hill_ginja_geometry_display_list_01_01) },
    { green_hill_ginja_geometry_opaque_mesh_sets_02_fields_2(NULL, green_hill_ginja_geometry_display_list_02_01) },
};

GJS_MODEL green_hill_ginja_geometry_10_model = {
#include "assets/stg31D/green_hill_ginja_geometry_10_model.inc"
    green_hill_ginja_geometry_10_model_fields_0(green_hill_ginja_geometry_vertex_components_02, NULL, green_hill_ginja_geometry_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_10 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_10.inc"
    green_hill_ginja_geometry_object_10_fields_0(&green_hill_ginja_geometry_10_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_03[79] = {
ASSET_green_hill_ginja_geometry_positions_03
};

Uint32 green_hill_ginja_geometry_colors_01_03[79] = {
ASSET_green_hill_ginja_geometry_colors_01_03
};

NJS_TEX green_hill_ginja_geometry_uvs_02_03[144] = {
ASSET_green_hill_ginja_geometry_uvs_02_03
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_03[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_03.inc"
    { green_hill_ginja_geometry_vertex_components_03_fields_0(green_hill_ginja_geometry_positions_03) },
    { green_hill_ginja_geometry_vertex_components_03_fields_1(green_hill_ginja_geometry_colors_01_03) },
    { green_hill_ginja_geometry_vertex_components_03_fields_2(green_hill_ginja_geometry_uvs_02_03) },
    { green_hill_ginja_geometry_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_03[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_03
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_02[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_02
};

Uint8 green_hill_ginja_geometry_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_03
};

Uint8 green_hill_ginja_geometry_display_list_01_02[32] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_02
};

Uint8 green_hill_ginja_geometry_display_list_02_02[384] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_02_02
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_03[3] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_03.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_03_fields_0(green_hill_ginja_geometry_mesh_materials_03, green_hill_ginja_geometry_display_list_03) },
    { green_hill_ginja_geometry_opaque_mesh_sets_03_fields_1(green_hill_ginja_geometry_mesh_materials_01_02, green_hill_ginja_geometry_display_list_01_02) },
    { green_hill_ginja_geometry_opaque_mesh_sets_03_fields_2(NULL, green_hill_ginja_geometry_display_list_02_02) },
};

GJS_MODEL green_hill_ginja_geometry_11_model = {
#include "assets/stg31D/green_hill_ginja_geometry_11_model.inc"
    green_hill_ginja_geometry_11_model_fields_0(green_hill_ginja_geometry_vertex_components_03, NULL, green_hill_ginja_geometry_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_11 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_11.inc"
    green_hill_ginja_geometry_object_11_fields_0(&green_hill_ginja_geometry_11_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_04[66] = {
ASSET_green_hill_ginja_geometry_positions_04
};

Uint32 green_hill_ginja_geometry_colors_01_04[66] = {
ASSET_green_hill_ginja_geometry_colors_01_04
};

NJS_TEX green_hill_ginja_geometry_uvs_02_04[117] = {
ASSET_green_hill_ginja_geometry_uvs_02_04
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_04[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_04.inc"
    { green_hill_ginja_geometry_vertex_components_04_fields_0(green_hill_ginja_geometry_positions_04) },
    { green_hill_ginja_geometry_vertex_components_04_fields_1(green_hill_ginja_geometry_colors_01_04) },
    { green_hill_ginja_geometry_vertex_components_04_fields_2(green_hill_ginja_geometry_uvs_02_04) },
    { green_hill_ginja_geometry_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_04[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_04
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_03[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_03
};

Uint8 green_hill_ginja_geometry_display_list_04[192] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_04
};

Uint8 green_hill_ginja_geometry_display_list_01_03[256] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_03
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_04[2] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_04.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_04_fields_0(green_hill_ginja_geometry_mesh_materials_04, green_hill_ginja_geometry_display_list_04) },
    { green_hill_ginja_geometry_opaque_mesh_sets_04_fields_1(green_hill_ginja_geometry_mesh_materials_01_03, green_hill_ginja_geometry_display_list_01_03) },
};

GJS_MODEL green_hill_ginja_geometry_12_model = {
#include "assets/stg31D/green_hill_ginja_geometry_12_model.inc"
    green_hill_ginja_geometry_12_model_fields_0(green_hill_ginja_geometry_vertex_components_04, NULL, green_hill_ginja_geometry_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_12 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_12.inc"
    green_hill_ginja_geometry_object_12_fields_0(&green_hill_ginja_geometry_12_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_05[32] = {
ASSET_green_hill_ginja_geometry_positions_05
};

Uint32 green_hill_ginja_geometry_colors_01_05[32] = {
ASSET_green_hill_ginja_geometry_colors_01_05
};

NJS_TEX green_hill_ginja_geometry_uvs_02_05[55] = {
ASSET_green_hill_ginja_geometry_uvs_02_05
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_05[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_05.inc"
    { green_hill_ginja_geometry_vertex_components_05_fields_0(green_hill_ginja_geometry_positions_05) },
    { green_hill_ginja_geometry_vertex_components_05_fields_1(green_hill_ginja_geometry_colors_01_05) },
    { green_hill_ginja_geometry_vertex_components_05_fields_2(green_hill_ginja_geometry_uvs_02_05) },
    { green_hill_ginja_geometry_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_05[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_05
};

Uint8 green_hill_ginja_geometry_display_list_05_01[192] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_05_01
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_05[1] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_05.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_05_fields_0(green_hill_ginja_geometry_mesh_materials_05, green_hill_ginja_geometry_display_list_05_01) },
};

GJS_MODEL green_hill_ginja_geometry_13_model = {
#include "assets/stg31D/green_hill_ginja_geometry_13_model.inc"
    green_hill_ginja_geometry_13_model_fields_0(green_hill_ginja_geometry_vertex_components_05, NULL, green_hill_ginja_geometry_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_13 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_13.inc"
    green_hill_ginja_geometry_object_13_fields_0(&green_hill_ginja_geometry_13_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_06[30] = {
ASSET_green_hill_ginja_geometry_positions_06
};

Uint32 green_hill_ginja_geometry_colors_01_06[30] = {
ASSET_green_hill_ginja_geometry_colors_01_06
};

NJS_TEX green_hill_ginja_geometry_uvs_02_06[48] = {
ASSET_green_hill_ginja_geometry_uvs_02_06
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_06[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_06.inc"
    { green_hill_ginja_geometry_vertex_components_06_fields_0(green_hill_ginja_geometry_positions_06) },
    { green_hill_ginja_geometry_vertex_components_06_fields_1(green_hill_ginja_geometry_colors_01_06) },
    { green_hill_ginja_geometry_vertex_components_06_fields_2(green_hill_ginja_geometry_uvs_02_06) },
    { green_hill_ginja_geometry_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_06[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_06
};

Uint8 green_hill_ginja_geometry_display_list_06_01[192] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_06_01
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_06[1] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_06.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_06_fields_0(green_hill_ginja_geometry_mesh_materials_06, green_hill_ginja_geometry_display_list_06_01) },
};

GJS_MODEL green_hill_ginja_geometry_14_model = {
#include "assets/stg31D/green_hill_ginja_geometry_14_model.inc"
    green_hill_ginja_geometry_14_model_fields_0(green_hill_ginja_geometry_vertex_components_06, NULL, green_hill_ginja_geometry_opaque_mesh_sets_06, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_14 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_14.inc"
    green_hill_ginja_geometry_object_14_fields_0(&green_hill_ginja_geometry_14_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_07[37] = {
ASSET_green_hill_ginja_geometry_positions_07
};

Uint32 green_hill_ginja_geometry_colors_01_07[37] = {
ASSET_green_hill_ginja_geometry_colors_01_07
};

NJS_TEX green_hill_ginja_geometry_uvs_02_07[61] = {
ASSET_green_hill_ginja_geometry_uvs_02_07
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_07[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_07.inc"
    { green_hill_ginja_geometry_vertex_components_07_fields_0(green_hill_ginja_geometry_positions_07) },
    { green_hill_ginja_geometry_vertex_components_07_fields_1(green_hill_ginja_geometry_colors_01_07) },
    { green_hill_ginja_geometry_vertex_components_07_fields_2(green_hill_ginja_geometry_uvs_02_07) },
    { green_hill_ginja_geometry_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_07[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_07
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_04[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_04
};

Uint8 green_hill_ginja_geometry_display_list_07[224] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_07
};

Uint8 green_hill_ginja_geometry_display_list_01_04[32] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_04
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_07[2] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_07.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_07_fields_0(green_hill_ginja_geometry_mesh_materials_07, green_hill_ginja_geometry_display_list_07) },
    { green_hill_ginja_geometry_opaque_mesh_sets_07_fields_1(green_hill_ginja_geometry_mesh_materials_01_04, green_hill_ginja_geometry_display_list_01_04) },
};

GJS_MODEL green_hill_ginja_geometry_15_model = {
#include "assets/stg31D/green_hill_ginja_geometry_15_model.inc"
    green_hill_ginja_geometry_15_model_fields_0(green_hill_ginja_geometry_vertex_components_07, NULL, green_hill_ginja_geometry_opaque_mesh_sets_07, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_15 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_15.inc"
    green_hill_ginja_geometry_object_15_fields_0(&green_hill_ginja_geometry_15_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_08[95] = {
ASSET_green_hill_ginja_geometry_positions_08
};

Uint32 green_hill_ginja_geometry_colors_01_08[95] = {
ASSET_green_hill_ginja_geometry_colors_01_08
};

NJS_TEX green_hill_ginja_geometry_uvs_02_08[153] = {
ASSET_green_hill_ginja_geometry_uvs_02_08
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_08[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_08.inc"
    { green_hill_ginja_geometry_vertex_components_08_fields_0(green_hill_ginja_geometry_positions_08) },
    { green_hill_ginja_geometry_vertex_components_08_fields_1(green_hill_ginja_geometry_colors_01_08) },
    { green_hill_ginja_geometry_vertex_components_08_fields_2(green_hill_ginja_geometry_uvs_02_08) },
    { green_hill_ginja_geometry_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_08[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_08
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_05[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_05
};

Uint8 green_hill_ginja_geometry_display_list_08[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_08
};

Uint8 green_hill_ginja_geometry_display_list_01_05[32] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_05
};

Uint8 green_hill_ginja_geometry_display_list_02_03[32] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_02_03
};

Uint8 green_hill_ginja_geometry_display_list_03_01[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_03_01
};

Uint8 green_hill_ginja_geometry_display_list_04_01[64] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_04_01
};

Uint8 green_hill_ginja_geometry_display_list_05_02[128] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_05_02
};

Uint8 green_hill_ginja_geometry_display_list_06_02[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_06_02
};

GJS_MESHSET green_hill_ginja_geometry_opaque_mesh_sets_08[7] = {
#include "assets/stg31D/green_hill_ginja_geometry_opaque_mesh_sets_08.inc"
    { green_hill_ginja_geometry_opaque_mesh_sets_08_fields_0(green_hill_ginja_geometry_mesh_materials_08, green_hill_ginja_geometry_display_list_08) },
    { green_hill_ginja_geometry_opaque_mesh_sets_08_fields_1(green_hill_ginja_geometry_mesh_materials_01_05, green_hill_ginja_geometry_display_list_01_05) },
    { green_hill_ginja_geometry_opaque_mesh_sets_08_fields_2(NULL, green_hill_ginja_geometry_display_list_02_03) },
    { green_hill_ginja_geometry_opaque_mesh_sets_08_fields_3(NULL, green_hill_ginja_geometry_display_list_03_01) },
    { green_hill_ginja_geometry_opaque_mesh_sets_08_fields_4(NULL, green_hill_ginja_geometry_display_list_04_01) },
    { green_hill_ginja_geometry_opaque_mesh_sets_08_fields_5(NULL, green_hill_ginja_geometry_display_list_05_02) },
    { green_hill_ginja_geometry_opaque_mesh_sets_08_fields_6(NULL, green_hill_ginja_geometry_display_list_06_02) },
};

GJS_MODEL green_hill_ginja_geometry_16_model = {
#include "assets/stg31D/green_hill_ginja_geometry_16_model.inc"
    green_hill_ginja_geometry_16_model_fields_0(green_hill_ginja_geometry_vertex_components_08, NULL, green_hill_ginja_geometry_opaque_mesh_sets_08, NULL)
};

GJS_OBJECT green_hill_ginja_geometry_object_16 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_16.inc"
    green_hill_ginja_geometry_object_16_fields_0(&green_hill_ginja_geometry_16_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_09[15] = {
ASSET_green_hill_ginja_geometry_positions_09
};

Uint32 green_hill_ginja_geometry_colors_01_09[15] = {
ASSET_green_hill_ginja_geometry_colors_01_09
};

NJS_TEX green_hill_ginja_geometry_uvs_02_09[22] = {
ASSET_green_hill_ginja_geometry_uvs_02_09
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_09[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_09.inc"
    { green_hill_ginja_geometry_vertex_components_09_fields_0(green_hill_ginja_geometry_positions_09) },
    { green_hill_ginja_geometry_vertex_components_09_fields_1(green_hill_ginja_geometry_colors_01_09) },
    { green_hill_ginja_geometry_vertex_components_09_fields_2(green_hill_ginja_geometry_uvs_02_09) },
    { green_hill_ginja_geometry_vertex_components_09_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_09[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_09
};

Uint8 green_hill_ginja_geometry_display_list_09[96] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_09
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_01[1] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_01.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_01_fields_0(green_hill_ginja_geometry_mesh_materials_09, green_hill_ginja_geometry_display_list_09) },
};

GJS_MODEL green_hill_ginja_geometry_17_model = {
#include "assets/stg31D/green_hill_ginja_geometry_17_model.inc"
    green_hill_ginja_geometry_17_model_fields_0(green_hill_ginja_geometry_vertex_components_09, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_01)
};

GJS_OBJECT green_hill_ginja_geometry_object_17 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_17.inc"
    green_hill_ginja_geometry_object_17_fields_0(&green_hill_ginja_geometry_17_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_10[25] = {
ASSET_green_hill_ginja_geometry_positions_10
};

Uint32 green_hill_ginja_geometry_colors_01_10[25] = {
ASSET_green_hill_ginja_geometry_colors_01_10
};

NJS_TEX green_hill_ginja_geometry_uvs_02_10[34] = {
ASSET_green_hill_ginja_geometry_uvs_02_10
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_10[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_10.inc"
    { green_hill_ginja_geometry_vertex_components_10_fields_0(green_hill_ginja_geometry_positions_10) },
    { green_hill_ginja_geometry_vertex_components_10_fields_1(green_hill_ginja_geometry_colors_01_10) },
    { green_hill_ginja_geometry_vertex_components_10_fields_2(green_hill_ginja_geometry_uvs_02_10) },
    { green_hill_ginja_geometry_vertex_components_10_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_10[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_10
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_06[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_06
};

Uint8 green_hill_ginja_geometry_display_list_10[96] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_10
};

Uint8 green_hill_ginja_geometry_display_list_01_06[64] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_06
};

Uint8 green_hill_ginja_geometry_display_list_02_04[32] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_02_04
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_02[3] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_02.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_02_fields_0(green_hill_ginja_geometry_mesh_materials_10, green_hill_ginja_geometry_display_list_10) },
    { green_hill_ginja_geometry_transparent_mesh_sets_02_fields_1(green_hill_ginja_geometry_mesh_materials_01_06, green_hill_ginja_geometry_display_list_01_06) },
    { green_hill_ginja_geometry_transparent_mesh_sets_02_fields_2(NULL, green_hill_ginja_geometry_display_list_02_04) },
};

GJS_MODEL green_hill_ginja_geometry_18_model = {
#include "assets/stg31D/green_hill_ginja_geometry_18_model.inc"
    green_hill_ginja_geometry_18_model_fields_0(green_hill_ginja_geometry_vertex_components_10, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_02)
};

GJS_OBJECT green_hill_ginja_geometry_object_18 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_18.inc"
    green_hill_ginja_geometry_object_18_fields_0(&green_hill_ginja_geometry_18_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_11[75] = {
ASSET_green_hill_ginja_geometry_positions_11
};

Uint32 green_hill_ginja_geometry_colors_01_11[75] = {
ASSET_green_hill_ginja_geometry_colors_01_11
};

NJS_TEX green_hill_ginja_geometry_uvs_02_11[140] = {
ASSET_green_hill_ginja_geometry_uvs_02_11
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_11[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_11.inc"
    { green_hill_ginja_geometry_vertex_components_11_fields_0(green_hill_ginja_geometry_positions_11) },
    { green_hill_ginja_geometry_vertex_components_11_fields_1(green_hill_ginja_geometry_colors_01_11) },
    { green_hill_ginja_geometry_vertex_components_11_fields_2(green_hill_ginja_geometry_uvs_02_11) },
    { green_hill_ginja_geometry_vertex_components_11_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_11[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_11
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_07[2] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_07
};

Uint8 green_hill_ginja_geometry_display_list_11[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_11
};

Uint8 green_hill_ginja_geometry_display_list_01_07[384] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_07
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_03[2] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_03.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_03_fields_0(green_hill_ginja_geometry_mesh_materials_11, green_hill_ginja_geometry_display_list_11) },
    { green_hill_ginja_geometry_transparent_mesh_sets_03_fields_1(green_hill_ginja_geometry_mesh_materials_01_07, green_hill_ginja_geometry_display_list_01_07) },
};

GJS_MODEL green_hill_ginja_geometry_19_model = {
#include "assets/stg31D/green_hill_ginja_geometry_19_model.inc"
    green_hill_ginja_geometry_19_model_fields_0(green_hill_ginja_geometry_vertex_components_11, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_03)
};

GJS_OBJECT green_hill_ginja_geometry_object_19 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_19.inc"
    green_hill_ginja_geometry_object_19_fields_0(&green_hill_ginja_geometry_19_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_12[65] = {
ASSET_green_hill_ginja_geometry_positions_12
};

Uint32 green_hill_ginja_geometry_colors_01_12[65] = {
ASSET_green_hill_ginja_geometry_colors_01_12
};

NJS_TEX green_hill_ginja_geometry_uvs_02_12[119] = {
ASSET_green_hill_ginja_geometry_uvs_02_12
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_12[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_12.inc"
    { green_hill_ginja_geometry_vertex_components_12_fields_0(green_hill_ginja_geometry_positions_12) },
    { green_hill_ginja_geometry_vertex_components_12_fields_1(green_hill_ginja_geometry_colors_01_12) },
    { green_hill_ginja_geometry_vertex_components_12_fields_2(green_hill_ginja_geometry_uvs_02_12) },
    { green_hill_ginja_geometry_vertex_components_12_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_12[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_12
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_08[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_08
};

Uint8 green_hill_ginja_geometry_display_list_12[192] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_12
};

Uint8 green_hill_ginja_geometry_display_list_01_08[256] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_08
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_04[2] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_04.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_04_fields_0(green_hill_ginja_geometry_mesh_materials_12, green_hill_ginja_geometry_display_list_12) },
    { green_hill_ginja_geometry_transparent_mesh_sets_04_fields_1(green_hill_ginja_geometry_mesh_materials_01_08, green_hill_ginja_geometry_display_list_01_08) },
};

GJS_MODEL green_hill_ginja_geometry_20_model = {
#include "assets/stg31D/green_hill_ginja_geometry_20_model.inc"
    green_hill_ginja_geometry_20_model_fields_0(green_hill_ginja_geometry_vertex_components_12, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_04)
};

GJS_OBJECT green_hill_ginja_geometry_object_20 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_20.inc"
    green_hill_ginja_geometry_object_20_fields_0(&green_hill_ginja_geometry_20_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_13[32] = {
ASSET_green_hill_ginja_geometry_positions_13
};

Uint32 green_hill_ginja_geometry_colors_01_13[32] = {
ASSET_green_hill_ginja_geometry_colors_01_13
};

NJS_TEX green_hill_ginja_geometry_uvs_02_13[55] = {
ASSET_green_hill_ginja_geometry_uvs_02_13
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_13[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_13.inc"
    { green_hill_ginja_geometry_vertex_components_13_fields_0(green_hill_ginja_geometry_positions_13) },
    { green_hill_ginja_geometry_vertex_components_13_fields_1(green_hill_ginja_geometry_colors_01_13) },
    { green_hill_ginja_geometry_vertex_components_13_fields_2(green_hill_ginja_geometry_uvs_02_13) },
    { green_hill_ginja_geometry_vertex_components_13_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_13[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_13
};

Uint8 green_hill_ginja_geometry_display_list_13[192] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_13
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_05[1] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_05.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_05_fields_0(green_hill_ginja_geometry_mesh_materials_13, green_hill_ginja_geometry_display_list_13) },
};

GJS_MODEL green_hill_ginja_geometry_21_model = {
#include "assets/stg31D/green_hill_ginja_geometry_21_model.inc"
    green_hill_ginja_geometry_21_model_fields_0(green_hill_ginja_geometry_vertex_components_13, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_05)
};

GJS_OBJECT green_hill_ginja_geometry_object_21 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_21.inc"
    green_hill_ginja_geometry_object_21_fields_0(&green_hill_ginja_geometry_21_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_14[30] = {
ASSET_green_hill_ginja_geometry_positions_14
};

Uint32 green_hill_ginja_geometry_colors_01_14[30] = {
ASSET_green_hill_ginja_geometry_colors_01_14
};

NJS_TEX green_hill_ginja_geometry_uvs_02_14[48] = {
ASSET_green_hill_ginja_geometry_uvs_02_14
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_14[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_14.inc"
    { green_hill_ginja_geometry_vertex_components_14_fields_0(green_hill_ginja_geometry_positions_14) },
    { green_hill_ginja_geometry_vertex_components_14_fields_1(green_hill_ginja_geometry_colors_01_14) },
    { green_hill_ginja_geometry_vertex_components_14_fields_2(green_hill_ginja_geometry_uvs_02_14) },
    { green_hill_ginja_geometry_vertex_components_14_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_14[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_14
};

Uint8 green_hill_ginja_geometry_display_list_14[192] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_14
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_06[1] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_06.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_06_fields_0(green_hill_ginja_geometry_mesh_materials_14, green_hill_ginja_geometry_display_list_14) },
};

GJS_MODEL green_hill_ginja_geometry_22_model = {
#include "assets/stg31D/green_hill_ginja_geometry_22_model.inc"
    green_hill_ginja_geometry_22_model_fields_0(green_hill_ginja_geometry_vertex_components_14, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_06)
};

GJS_OBJECT green_hill_ginja_geometry_object_22 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_22.inc"
    green_hill_ginja_geometry_object_22_fields_0(&green_hill_ginja_geometry_22_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_15[37] = {
ASSET_green_hill_ginja_geometry_positions_15
};

Uint32 green_hill_ginja_geometry_colors_01_15[37] = {
ASSET_green_hill_ginja_geometry_colors_01_15
};

NJS_TEX green_hill_ginja_geometry_uvs_02_15[61] = {
ASSET_green_hill_ginja_geometry_uvs_02_15
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_15[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_15.inc"
    { green_hill_ginja_geometry_vertex_components_15_fields_0(green_hill_ginja_geometry_positions_15) },
    { green_hill_ginja_geometry_vertex_components_15_fields_1(green_hill_ginja_geometry_colors_01_15) },
    { green_hill_ginja_geometry_vertex_components_15_fields_2(green_hill_ginja_geometry_uvs_02_15) },
    { green_hill_ginja_geometry_vertex_components_15_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_15[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_15
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_09[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_09
};

Uint8 green_hill_ginja_geometry_display_list_15[224] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_15
};

Uint8 green_hill_ginja_geometry_display_list_01_09[32] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_09
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_07[2] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_07.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_07_fields_0(green_hill_ginja_geometry_mesh_materials_15, green_hill_ginja_geometry_display_list_15) },
    { green_hill_ginja_geometry_transparent_mesh_sets_07_fields_1(green_hill_ginja_geometry_mesh_materials_01_09, green_hill_ginja_geometry_display_list_01_09) },
};

GJS_MODEL green_hill_ginja_geometry_23_model = {
#include "assets/stg31D/green_hill_ginja_geometry_23_model.inc"
    green_hill_ginja_geometry_23_model_fields_0(green_hill_ginja_geometry_vertex_components_15, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_07)
};

GJS_OBJECT green_hill_ginja_geometry_object_23 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_23.inc"
    green_hill_ginja_geometry_object_23_fields_0(&green_hill_ginja_geometry_23_model, NULL, NULL)
};

NJS_POINT3 green_hill_ginja_geometry_positions_16[91] = {
ASSET_green_hill_ginja_geometry_positions_16
};

Uint32 green_hill_ginja_geometry_colors_01_16[91] = {
ASSET_green_hill_ginja_geometry_colors_01_16
};

NJS_TEX green_hill_ginja_geometry_uvs_02_16[142] = {
ASSET_green_hill_ginja_geometry_uvs_02_16
};

GJS_ARRAY green_hill_ginja_geometry_vertex_components_16[4] = {
#include "assets/stg31D/green_hill_ginja_geometry_vertex_components_16.inc"
    { green_hill_ginja_geometry_vertex_components_16_fields_0(green_hill_ginja_geometry_positions_16) },
    { green_hill_ginja_geometry_vertex_components_16_fields_1(green_hill_ginja_geometry_colors_01_16) },
    { green_hill_ginja_geometry_vertex_components_16_fields_2(green_hill_ginja_geometry_uvs_02_16) },
    { green_hill_ginja_geometry_vertex_components_16_fields_3(NULL) },
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_16[10] = {
ASSET_green_hill_ginja_geometry_mesh_materials_16
};

GJS_MATERIAL green_hill_ginja_geometry_mesh_materials_01_10[1] = {
ASSET_green_hill_ginja_geometry_mesh_materials_01_10
};

Uint8 green_hill_ginja_geometry_display_list_16[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_16
};

Uint8 green_hill_ginja_geometry_display_list_01_10[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_01_10
};

Uint8 green_hill_ginja_geometry_display_list_02_05[64] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_02_05
};

Uint8 green_hill_ginja_geometry_display_list_03_02[128] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_03_02
};

Uint8 green_hill_ginja_geometry_display_list_04_02[160] __attribute__((aligned(32))) = {
ASSET_green_hill_ginja_geometry_display_list_04_02
};

GJS_MESHSET green_hill_ginja_geometry_transparent_mesh_sets_08[5] = {
#include "assets/stg31D/green_hill_ginja_geometry_transparent_mesh_sets_08.inc"
    { green_hill_ginja_geometry_transparent_mesh_sets_08_fields_0(green_hill_ginja_geometry_mesh_materials_16, green_hill_ginja_geometry_display_list_16) },
    { green_hill_ginja_geometry_transparent_mesh_sets_08_fields_1(green_hill_ginja_geometry_mesh_materials_01_10, green_hill_ginja_geometry_display_list_01_10) },
    { green_hill_ginja_geometry_transparent_mesh_sets_08_fields_2(NULL, green_hill_ginja_geometry_display_list_02_05) },
    { green_hill_ginja_geometry_transparent_mesh_sets_08_fields_3(NULL, green_hill_ginja_geometry_display_list_03_02) },
    { green_hill_ginja_geometry_transparent_mesh_sets_08_fields_4(NULL, green_hill_ginja_geometry_display_list_04_02) },
};

GJS_MODEL green_hill_ginja_geometry_24_model = {
#include "assets/stg31D/green_hill_ginja_geometry_24_model.inc"
    green_hill_ginja_geometry_24_model_fields_0(green_hill_ginja_geometry_vertex_components_16, NULL, NULL, green_hill_ginja_geometry_transparent_mesh_sets_08)
};

GJS_OBJECT green_hill_ginja_geometry_object_24 = {
#include "assets/stg31D/green_hill_ginja_geometry_object_24.inc"
    green_hill_ginja_geometry_object_24_fields_0(&green_hill_ginja_geometry_24_model, NULL, NULL)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern GJS_OBJECT green_hill_ginja_scene_object_42;
extern GJS_OBJECT green_hill_ginja_scene_object_43;
extern GJS_OBJECT green_hill_ginja_scene_object_44;
extern GJS_OBJECT green_hill_ginja_scene_object_45;
extern GJS_OBJECT green_hill_ginja_scene_object_46;
extern GJS_OBJECT green_hill_ginja_scene_object_47;
extern GJS_OBJECT green_hill_ginja_scene_object_48;
extern GJS_OBJECT green_hill_ginja_scene_object_49;
extern NJS_TEXLIST green_hill_ginja_scene_texture_list;
extern GJS_OBJECT green_hill_ginja_scene_object_03;
extern GJS_OBJECT green_hill_ginja_scene_object_50;
extern GJS_OBJECT green_hill_ginja_scene_object_51;
extern GJS_OBJECT green_hill_ginja_scene_object_52;
extern GJS_OBJECT green_hill_ginja_scene_object_53;
extern GJS_OBJECT green_hill_ginja_scene_object_54;
extern GJS_OBJECT green_hill_ginja_scene_object_55;
extern GJS_OBJECT green_hill_ginja_scene_object_56;
extern GJS_OBJECT green_hill_ginja_scene_object_57;
extern GJS_OBJECT green_hill_ginja_scene_object_04;
extern GJS_OBJECT green_hill_ginja_scene_object_58;
extern GJS_OBJECT green_hill_ginja_scene_object_59;
extern GJS_OBJECT green_hill_ginja_scene_object_60;
extern GJS_OBJECT green_hill_ginja_scene_object_61;
extern GJS_OBJECT green_hill_ginja_scene_object_62;
extern GJS_OBJECT green_hill_ginja_scene_object_63;
extern GJS_OBJECT green_hill_ginja_scene_object_64;
extern GJS_OBJECT green_hill_ginja_scene_object_65;
extern GJS_OBJECT green_hill_ginja_scene_object_05;
extern GJS_OBJECT green_hill_ginja_scene_object_66;
extern GJS_OBJECT green_hill_ginja_scene_object_67;
extern GJS_OBJECT green_hill_ginja_scene_object_68;
extern GJS_OBJECT green_hill_ginja_scene_object_69;
extern GJS_OBJECT green_hill_ginja_scene_object_70;
extern GJS_OBJECT green_hill_ginja_scene_object_71;
extern GJS_OBJECT green_hill_ginja_scene_object_72;
extern GJS_OBJECT green_hill_ginja_scene_object_73;
extern GJS_OBJECT green_hill_ginja_scene_object_06;
extern GJS_OBJECT green_hill_ginja_scene_object_74;
extern GJS_OBJECT green_hill_ginja_scene_object_75;
extern GJS_OBJECT green_hill_ginja_scene_object_76;
extern GJS_OBJECT green_hill_ginja_scene_object_77;
extern GJS_OBJECT green_hill_ginja_scene_object_78;
extern GJS_OBJECT green_hill_ginja_scene_object_79;
extern GJS_OBJECT green_hill_ginja_scene_object_80;
extern GJS_OBJECT green_hill_ginja_scene_object_07;
extern GJS_OBJECT green_hill_ginja_scene_object_81;
extern GJS_OBJECT green_hill_ginja_scene_object_82;
extern GJS_OBJECT green_hill_ginja_scene_object_83;
extern GJS_OBJECT green_hill_ginja_scene_object_84;
extern GJS_OBJECT green_hill_ginja_scene_object_85;
extern GJS_OBJECT green_hill_ginja_scene_object_86;
extern GJS_OBJECT green_hill_ginja_scene_object_87;
extern GJS_OBJECT green_hill_ginja_scene_object_88;
extern GJS_OBJECT green_hill_ginja_scene_object_89;
extern GJS_OBJECT green_hill_ginja_scene_object_90;
extern GJS_OBJECT green_hill_ginja_scene_object_91;
extern GJS_OBJECT green_hill_ginja_scene_object_92;
extern GJS_OBJECT green_hill_ginja_scene_object_08;
extern GJS_OBJECT green_hill_ginja_scene_object_93;
extern GJS_OBJECT green_hill_ginja_scene_object_94;
extern GJS_OBJECT green_hill_ginja_scene_object_95;
extern GJS_OBJECT green_hill_ginja_scene_object_96;
extern GJS_OBJECT green_hill_ginja_scene_object_97;
extern GJS_OBJECT green_hill_ginja_scene_object_98;
extern GJS_OBJECT green_hill_ginja_scene_object_99;
extern GJS_OBJECT green_hill_ginja_scene_object_100;
extern GJS_OBJECT green_hill_ginja_scene_object_101;
extern GJS_OBJECT green_hill_ginja_scene_object_102;
extern GJS_OBJECT green_hill_ginja_scene_object_103;
extern GJS_OBJECT green_hill_ginja_scene_object_104;
extern GJS_OBJECT green_hill_ginja_scene_object_105;
extern GJS_OBJECT green_hill_ginja_scene_object_106;
extern GJS_OBJECT green_hill_ginja_scene_object_107;
extern GJS_OBJECT green_hill_ginja_scene_object_108;
extern GJS_OBJECT green_hill_ginja_scene_object_109;
extern GJS_OBJECT green_hill_ginja_scene_object_110;
extern GJS_OBJECT green_hill_ginja_scene_object_111;
extern GJS_OBJECT green_hill_ginja_scene_object_112;
extern GJS_OBJECT green_hill_ginja_scene_object_113;
extern GJS_OBJECT green_hill_ginja_scene_object_114;
extern GJS_OBJECT green_hill_ginja_scene_object_09;
extern GJS_OBJECT green_hill_ginja_scene_object_115;
extern GJS_OBJECT green_hill_ginja_scene_object_116;
extern GJS_OBJECT green_hill_ginja_scene_object_117;
extern GJS_OBJECT green_hill_ginja_scene_object_118;
extern GJS_OBJECT green_hill_ginja_scene_object_119;
extern GJS_OBJECT green_hill_ginja_scene_object_120;
extern GJS_OBJECT green_hill_ginja_scene_object_121;
extern GJS_OBJECT green_hill_ginja_scene_object_122;
extern GJS_OBJECT green_hill_ginja_scene_object_123;
extern GJS_OBJECT green_hill_ginja_scene_object_124;
extern GJS_OBJECT green_hill_ginja_scene_object_125;
extern GJS_OBJECT green_hill_ginja_scene_object_126;
extern GJS_OBJECT green_hill_ginja_scene_object_127;
extern GJS_OBJECT green_hill_ginja_scene_object_128;
extern GJS_OBJECT green_hill_ginja_scene_object_10;
extern GJS_OBJECT green_hill_ginja_scene_object_129;
extern GJS_OBJECT green_hill_ginja_scene_object_130;
extern GJS_OBJECT green_hill_ginja_scene_object_131;
extern GJS_OBJECT green_hill_ginja_scene_object_132;
extern GJS_OBJECT green_hill_ginja_scene_object_133;
extern GJS_OBJECT green_hill_ginja_scene_object_134;
extern GJS_OBJECT green_hill_ginja_scene_object_11;
extern GJS_OBJECT green_hill_ginja_scene_object_135;
extern GJS_OBJECT green_hill_ginja_scene_object_136;
extern GJS_OBJECT green_hill_ginja_scene_object_137;
extern GJS_OBJECT green_hill_ginja_scene_object_138;
extern GJS_OBJECT green_hill_ginja_scene_object_139;
extern GJS_OBJECT green_hill_ginja_scene_object_140;
extern GJS_OBJECT green_hill_ginja_scene_object_12;
extern GJS_OBJECT green_hill_ginja_scene_object_141;
extern GJS_OBJECT green_hill_ginja_scene_object_142;
extern GJS_OBJECT green_hill_ginja_scene_object_143;
extern GJS_OBJECT green_hill_ginja_scene_object_144;
extern GJS_OBJECT green_hill_ginja_scene_object_13;
extern GJS_OBJECT green_hill_ginja_scene_object_145;
extern GJS_OBJECT green_hill_ginja_scene_object_146;
extern GJS_OBJECT green_hill_ginja_scene_object_147;
extern GJS_OBJECT green_hill_ginja_scene_object_148;
extern GJS_OBJECT green_hill_ginja_scene_object_149;
extern GJS_OBJECT green_hill_ginja_scene_object_150;
extern GJS_OBJECT green_hill_ginja_scene_object_151;
extern GJS_OBJECT green_hill_ginja_scene_object_152;
extern GJS_OBJECT green_hill_ginja_scene_object_14;
extern GJS_OBJECT green_hill_ginja_scene_object_153;
extern GJS_OBJECT green_hill_ginja_scene_object_154;
extern GJS_OBJECT green_hill_ginja_scene_object_155;
extern GJS_OBJECT green_hill_ginja_scene_object_156;
extern NJS_OBJECT green_hill_ginja_scene_object_157;
extern NJS_OBJECT green_hill_ginja_scene_object_158;
extern NJS_OBJECT green_hill_ginja_scene_object_159;
extern NJS_OBJECT green_hill_ginja_scene_object_160;
extern NJS_OBJECT green_hill_ginja_scene_object_161;
extern NJS_OBJECT green_hill_ginja_scene_object_162;
extern NJS_OBJECT green_hill_ginja_scene_object_163;
extern NJS_OBJECT green_hill_ginja_scene_object_164;
extern NJS_OBJECT green_hill_ginja_scene_object_165;
extern NJS_OBJECT green_hill_ginja_scene_object_166;
extern NJS_OBJECT green_hill_ginja_scene_object_167;
extern NJS_OBJECT green_hill_ginja_scene_object_168;
extern NJS_OBJECT green_hill_ginja_scene_object_169;
extern NJS_OBJECT green_hill_ginja_scene_object_170;
extern NJS_OBJECT green_hill_ginja_scene_object_171;
extern NJS_OBJECT green_hill_ginja_scene_object_172;
extern NJS_OBJECT green_hill_ginja_scene_object_173;
extern NJS_OBJECT green_hill_ginja_scene_object_174;
extern NJS_OBJECT green_hill_ginja_scene_object_175;
extern NJS_OBJECT green_hill_ginja_scene_object_176;
extern NJS_OBJECT green_hill_ginja_scene_object_177;
extern NJS_OBJECT green_hill_ginja_scene_object_178;
extern NJS_OBJECT green_hill_ginja_scene_object_179;
extern NJS_OBJECT green_hill_ginja_scene_object_180;
extern NJS_OBJECT green_hill_ginja_scene_object_181;
extern NJS_OBJECT green_hill_ginja_scene_object_182;
extern NJS_OBJECT green_hill_ginja_scene_object_183;
extern NJS_OBJECT green_hill_ginja_scene_object_184;
extern NJS_OBJECT green_hill_ginja_scene_object_185;
extern NJS_OBJECT green_hill_ginja_scene_object_186;
extern NJS_OBJECT green_hill_ginja_scene_object_187;
extern NJS_OBJECT green_hill_ginja_scene_object_188;
extern NJS_OBJECT green_hill_ginja_scene_object_189;
extern NJS_OBJECT green_hill_ginja_scene_object_190;
extern NJS_OBJECT green_hill_ginja_scene_object_191;
extern NJS_OBJECT green_hill_ginja_scene_object_192;
extern NJS_OBJECT green_hill_ginja_scene_object_193;
extern NJS_OBJECT green_hill_ginja_scene_object_194;
extern NJS_OBJECT green_hill_ginja_scene_object_195;
extern NJS_OBJECT green_hill_ginja_scene_object_196;
extern NJS_OBJECT green_hill_ginja_scene_object_197;
extern NJS_OBJECT green_hill_ginja_scene_object_198;
extern NJS_OBJECT green_hill_ginja_scene_object_199;
extern NJS_OBJECT green_hill_ginja_scene_object_200;
extern NJS_OBJECT green_hill_ginja_scene_object_201;
extern NJS_OBJECT green_hill_ginja_scene_object_202;
extern NJS_OBJECT green_hill_ginja_scene_object_203;
extern NJS_OBJECT green_hill_ginja_scene_object_204;
extern NJS_OBJECT green_hill_ginja_scene_object_205;
extern NJS_OBJECT green_hill_ginja_scene_object_206;
extern NJS_OBJECT green_hill_ginja_scene_object_207;
extern NJS_OBJECT green_hill_ginja_scene_object_208;
extern NJS_OBJECT green_hill_ginja_scene_object_209;
extern NJS_OBJECT green_hill_ginja_scene_object_210;
extern NJS_OBJECT green_hill_ginja_scene_object_211;
extern NJS_OBJECT green_hill_ginja_scene_object_212;
extern NJS_OBJECT green_hill_ginja_scene_object_213;
extern NJS_OBJECT green_hill_ginja_scene_object_214;
extern NJS_OBJECT green_hill_ginja_scene_object_215;
extern NJS_OBJECT green_hill_ginja_scene_object_216;
extern NJS_OBJECT green_hill_ginja_scene_object_217;
extern NJS_OBJECT green_hill_ginja_scene_object_218;
extern NJS_OBJECT green_hill_ginja_scene_object_219;
extern NJS_OBJECT green_hill_ginja_scene_object_220;
extern NJS_OBJECT green_hill_ginja_scene_object_221;
extern NJS_OBJECT green_hill_ginja_scene_object_222;
extern NJS_OBJECT green_hill_ginja_scene_object_223;
extern NJS_OBJECT green_hill_ginja_scene_object_224;
extern NJS_OBJECT green_hill_ginja_scene_object_225;
extern NJS_OBJECT green_hill_ginja_scene_object_226;
extern NJS_OBJECT green_hill_ginja_scene_object_227;
extern NJS_OBJECT green_hill_ginja_scene_object_228;
extern NJS_OBJECT green_hill_ginja_scene_object_229;
extern NJS_OBJECT green_hill_ginja_scene_object_230;
extern NJS_OBJECT green_hill_ginja_scene_object_231;
extern NJS_OBJECT green_hill_ginja_scene_object_232;
extern NJS_OBJECT green_hill_ginja_scene_object_233;
extern NJS_OBJECT green_hill_ginja_scene_object_234;
extern NJS_OBJECT green_hill_ginja_scene_object_235;
extern NJS_OBJECT green_hill_ginja_scene_object_236;
extern GJS_OBJECT green_hill_ginja_scene_object_15;
extern NJS_OBJECT green_hill_ginja_scene_object_237;
extern NJS_OBJECT green_hill_ginja_scene_object_238;
extern NJS_OBJECT green_hill_ginja_scene_object_239;
extern NJS_OBJECT green_hill_ginja_scene_object_240;
extern NJS_OBJECT green_hill_ginja_scene_object_241;
extern NJS_OBJECT green_hill_ginja_scene_object_242;
extern NJS_OBJECT green_hill_ginja_scene_object_243;
extern NJS_OBJECT green_hill_ginja_scene_object_244;
extern NJS_OBJECT green_hill_ginja_scene_object_245;
extern NJS_OBJECT green_hill_ginja_scene_object_246;
extern NJS_OBJECT green_hill_ginja_scene_object_247;
extern NJS_OBJECT green_hill_ginja_scene_object_248;
extern NJS_OBJECT green_hill_ginja_scene_object_249;
extern NJS_OBJECT green_hill_ginja_scene_object_250;
extern NJS_OBJECT green_hill_ginja_scene_object_251;
extern NJS_OBJECT green_hill_ginja_scene_object_252;
extern NJS_OBJECT green_hill_ginja_scene_object_253;
extern NJS_OBJECT green_hill_ginja_scene_object_254;
extern NJS_OBJECT green_hill_ginja_scene_object_255;
extern NJS_OBJECT green_hill_ginja_scene_object_256;
extern NJS_OBJECT green_hill_ginja_scene_object_257;
extern NJS_OBJECT green_hill_ginja_scene_object_258;
extern NJS_OBJECT green_hill_ginja_scene_object_259;
extern NJS_OBJECT green_hill_ginja_scene_object_260;
extern NJS_OBJECT green_hill_ginja_scene_object_261;
extern NJS_OBJECT green_hill_ginja_scene_object_262;
extern NJS_OBJECT green_hill_ginja_scene_object_263;
extern NJS_OBJECT green_hill_ginja_scene_object_264;
extern GJS_OBJECT green_hill_ginja_scene_object_265;
extern GJS_OBJECT green_hill_ginja_scene_object_266;
extern GJS_OBJECT green_hill_ginja_scene_object_267;
extern GJS_OBJECT green_hill_ginja_scene_object_268;
extern GJS_OBJECT green_hill_ginja_scene_object_269;
extern GJS_OBJECT green_hill_ginja_scene_object_270;
extern GJS_OBJECT green_hill_ginja_scene_object_271;
extern GJS_OBJECT green_hill_ginja_scene_object_272;
extern GJS_OBJECT green_hill_ginja_scene_object_273;
extern GJS_OBJECT green_hill_ginja_scene_object_274;
extern GJS_OBJECT green_hill_ginja_scene_object_275;
extern GJS_OBJECT green_hill_ginja_scene_object_276;
extern GJS_OBJECT green_hill_ginja_scene_object_277;
extern GJS_OBJECT green_hill_ginja_scene_object_278;
extern GJS_OBJECT green_hill_ginja_scene_object_279;
extern GJS_OBJECT green_hill_ginja_scene_object_280;
extern GJS_OBJECT green_hill_ginja_scene_object_281;
extern GJS_OBJECT green_hill_ginja_scene_object_282;
extern GJS_OBJECT green_hill_ginja_scene_object_283;
extern GJS_OBJECT green_hill_ginja_scene_object_284;
extern GJS_OBJECT green_hill_ginja_scene_object_285;
extern GJS_OBJECT green_hill_ginja_scene_object_286;
extern GJS_OBJECT green_hill_ginja_scene_object_287;
extern GJS_OBJECT green_hill_ginja_scene_object_288;
extern GJS_OBJECT green_hill_ginja_scene_object_289;
extern GJS_OBJECT green_hill_ginja_scene_object_290;
extern GJS_OBJECT green_hill_ginja_scene_object_291;
extern GJS_OBJECT green_hill_ginja_scene_object_292;
extern GJS_OBJECT green_hill_ginja_scene_object_293;
extern GJS_OBJECT green_hill_ginja_scene_object_294;
extern GJS_OBJECT green_hill_ginja_scene_object_295;
extern GJS_OBJECT green_hill_ginja_scene_object_296;
extern GJS_OBJECT green_hill_ginja_scene_object_297;
extern GJS_OBJECT green_hill_ginja_scene_object_298;
extern GJS_OBJECT green_hill_ginja_scene_object_299;
extern GJS_OBJECT green_hill_ginja_scene_object_300;
extern GJS_OBJECT green_hill_ginja_scene_object_301;
extern GJS_OBJECT green_hill_ginja_scene_object_302;
extern GJS_OBJECT green_hill_ginja_scene_object_303;
extern GJS_OBJECT green_hill_ginja_scene_object_304;
extern GJS_OBJECT green_hill_ginja_scene_object_305;
extern GJS_OBJECT green_hill_ginja_scene_object_306;
extern GJS_OBJECT green_hill_ginja_scene_object_307;
extern GJS_OBJECT green_hill_ginja_scene_object_308;
extern GJS_OBJECT green_hill_ginja_scene_object_309;
extern GJS_OBJECT green_hill_ginja_scene_object_310;
extern GJS_OBJECT green_hill_ginja_scene_object_311;
extern GJS_OBJECT green_hill_ginja_scene_object_312;
extern GJS_OBJECT green_hill_ginja_scene_object_313;
extern GJS_OBJECT green_hill_ginja_scene_object_314;
extern GJS_OBJECT green_hill_ginja_scene_object_315;
extern GJS_OBJECT green_hill_ginja_scene_object_316;
extern GJS_OBJECT green_hill_ginja_scene_object_317;
extern GJS_OBJECT green_hill_ginja_scene_object_318;
extern GJS_OBJECT green_hill_ginja_scene_object_319;
extern GJS_OBJECT green_hill_ginja_scene_object_320;
extern GJS_OBJECT green_hill_ginja_scene_object_321;
extern GJS_OBJECT green_hill_ginja_scene_object_322;
extern GJS_OBJECT green_hill_ginja_scene_object_323;
extern GJS_OBJECT green_hill_ginja_scene_object_324;
extern GJS_OBJECT green_hill_ginja_scene_object_325;
extern GJS_OBJECT green_hill_ginja_scene_object_326;
extern GJS_OBJECT green_hill_ginja_scene_object_327;
extern GJS_OBJECT green_hill_ginja_scene_object_328;
extern GJS_OBJECT green_hill_ginja_scene_object_329;
extern GJS_OBJECT green_hill_ginja_scene_object_330;
extern GJS_OBJECT green_hill_ginja_scene_object_331;
extern GJS_OBJECT green_hill_ginja_scene_object_332;
extern GJS_OBJECT green_hill_ginja_scene_object_333;
extern GJS_OBJECT green_hill_ginja_scene_object_334;
extern GJS_OBJECT green_hill_ginja_scene_object_335;
extern GJS_OBJECT green_hill_ginja_scene_object_336;
extern GJS_OBJECT green_hill_ginja_scene_object_337;
extern GJS_OBJECT green_hill_ginja_scene_object_338;
extern GJS_OBJECT green_hill_ginja_scene_object_339;
extern GJS_OBJECT green_hill_ginja_scene_object_340;
extern GJS_OBJECT green_hill_ginja_scene_object_341;
extern GJS_OBJECT green_hill_ginja_scene_object_342;
extern GJS_OBJECT green_hill_ginja_scene_object_343;
extern GJS_OBJECT green_hill_ginja_scene_object_344;
extern GJS_OBJECT green_hill_ginja_scene_object_345;
extern GJS_OBJECT green_hill_ginja_scene_object_346;
extern NJS_OBJECT green_hill_ginja_scene_object_347;
extern NJS_OBJECT green_hill_ginja_scene_object_348;
extern NJS_OBJECT green_hill_ginja_scene_object_349;
extern NJS_OBJECT green_hill_ginja_scene_object_350;
extern GJS_OBJECT green_hill_ginja_scene_object_16;
extern NJS_OBJECT green_hill_ginja_scene_object_351;
extern NJS_OBJECT green_hill_ginja_scene_object_352;
extern NJS_OBJECT green_hill_ginja_scene_object_353;
extern NJS_OBJECT green_hill_ginja_scene_object_354;
extern NJS_OBJECT green_hill_ginja_scene_object_355;
extern NJS_OBJECT green_hill_ginja_scene_object_356;
extern NJS_OBJECT green_hill_ginja_scene_object_357;
extern NJS_OBJECT green_hill_ginja_scene_object_358;
extern NJS_OBJECT green_hill_ginja_scene_object_359;
extern NJS_OBJECT green_hill_ginja_scene_object_360;
extern NJS_OBJECT green_hill_ginja_scene_object_361;
extern NJS_OBJECT green_hill_ginja_scene_object_362;
extern NJS_OBJECT green_hill_ginja_scene_object_363;
extern NJS_OBJECT green_hill_ginja_scene_object_364;
extern NJS_OBJECT green_hill_ginja_scene_object_365;
extern NJS_OBJECT green_hill_ginja_scene_object_366;
extern NJS_OBJECT green_hill_ginja_scene_object_367;
extern NJS_OBJECT green_hill_ginja_scene_object_368;
extern NJS_OBJECT green_hill_ginja_scene_object_369;
extern NJS_OBJECT green_hill_ginja_scene_object_370;
extern NJS_OBJECT green_hill_ginja_scene_object_371;
extern NJS_OBJECT green_hill_ginja_scene_object_372;
extern NJS_OBJECT green_hill_ginja_scene_object_373;
extern NJS_OBJECT green_hill_ginja_scene_object_374;
extern NJS_OBJECT green_hill_ginja_scene_object_375;
extern NJS_OBJECT green_hill_ginja_scene_object_376;
extern NJS_OBJECT green_hill_ginja_scene_object_377;
extern NJS_OBJECT green_hill_ginja_scene_object_378;
extern NJS_OBJECT green_hill_ginja_scene_object_379;
extern NJS_OBJECT green_hill_ginja_scene_object_380;
extern NJS_OBJECT green_hill_ginja_scene_object_381;
extern NJS_OBJECT green_hill_ginja_scene_object_382;
extern NJS_OBJECT green_hill_ginja_scene_object_383;
extern NJS_OBJECT green_hill_ginja_scene_object_384;
extern NJS_OBJECT green_hill_ginja_scene_object_385;
extern NJS_OBJECT green_hill_ginja_scene_object_386;
extern NJS_OBJECT green_hill_ginja_scene_object_387;
extern NJS_OBJECT green_hill_ginja_scene_object_388;
extern NJS_OBJECT green_hill_ginja_scene_object_389;
extern NJS_OBJECT green_hill_ginja_scene_object_390;
extern NJS_OBJECT green_hill_ginja_scene_object_391;
extern NJS_OBJECT green_hill_ginja_scene_object_392;
extern NJS_OBJECT green_hill_ginja_scene_object_393;
extern NJS_OBJECT green_hill_ginja_scene_object_394;
extern NJS_OBJECT green_hill_ginja_scene_object_395;
extern NJS_OBJECT green_hill_ginja_scene_object_396;
extern NJS_OBJECT green_hill_ginja_scene_object_397;
extern NJS_OBJECT green_hill_ginja_scene_object_398;
extern NJS_OBJECT green_hill_ginja_scene_object_399;
extern NJS_OBJECT green_hill_ginja_scene_object_400;
extern NJS_OBJECT green_hill_ginja_scene_object_401;
extern NJS_OBJECT green_hill_ginja_scene_object_402;
extern NJS_OBJECT green_hill_ginja_scene_object_403;
extern NJS_OBJECT green_hill_ginja_scene_object_404;
extern NJS_OBJECT green_hill_ginja_scene_object_405;
extern NJS_OBJECT green_hill_ginja_scene_object_406;
extern NJS_OBJECT green_hill_ginja_scene_object_407;
extern NJS_OBJECT green_hill_ginja_scene_object_408;
extern NJS_OBJECT green_hill_ginja_scene_object_409;
extern NJS_OBJECT green_hill_ginja_scene_object_410;
extern NJS_OBJECT green_hill_ginja_scene_object_411;
extern NJS_OBJECT green_hill_ginja_scene_object_412;
extern NJS_OBJECT green_hill_ginja_scene_object_413;
extern NJS_OBJECT green_hill_ginja_scene_object_414;
extern NJS_OBJECT green_hill_ginja_scene_object_415;
extern NJS_OBJECT green_hill_ginja_scene_object_416;
extern NJS_OBJECT green_hill_ginja_scene_object_417;
extern NJS_OBJECT green_hill_ginja_scene_object_418;
extern NJS_OBJECT green_hill_ginja_scene_object_419;
extern NJS_OBJECT green_hill_ginja_scene_object_420;
extern NJS_OBJECT green_hill_ginja_scene_object_421;
extern NJS_OBJECT green_hill_ginja_scene_object_422;
extern GJS_OBJECT green_hill_ginja_scene_object_17;
extern OBJ_LANDENTRY green_hill_hill_land_table_land_entries[422];
extern GJS_OBJECT green_hill_ginja_scene_object_18;
extern char green_hill_hill_land_table_landtx31_name[9];
extern OBJ_LANDTABLE green_hill_hill_land_table_land_table;
extern GJS_OBJECT green_hill_ginja_scene_object_19;
extern GJS_OBJECT green_hill_ginja_scene_object_20;
extern GJS_OBJECT green_hill_ginja_scene_object_21;
extern GJS_OBJECT green_hill_ginja_scene_object_22;
extern GJS_OBJECT green_hill_ginja_scene_object_23;
extern GJS_OBJECT green_hill_ginja_scene_object_24;
extern GJS_OBJECT green_hill_ginja_scene_object_01;
extern GJS_OBJECT green_hill_ginja_scene_object_25;
extern GJS_OBJECT green_hill_ginja_scene_object_26;
extern GJS_OBJECT green_hill_ginja_scene_object_27;
extern GJS_OBJECT green_hill_ginja_scene_object_28;
extern GJS_OBJECT green_hill_ginja_scene_object_29;
extern GJS_OBJECT green_hill_ginja_scene_object_30;
extern GJS_OBJECT green_hill_ginja_scene_object_31;
extern GJS_OBJECT green_hill_ginja_scene_object_32;
extern GJS_OBJECT green_hill_ginja_scene_object_33;
extern GJS_OBJECT green_hill_ginja_scene_object_34;
extern GJS_OBJECT green_hill_ginja_scene_object_35;
extern GJS_OBJECT green_hill_ginja_scene_object_36;
extern GJS_OBJECT green_hill_ginja_scene_object_02;
extern GJS_OBJECT green_hill_ginja_scene_object_37;
extern GJS_OBJECT green_hill_ginja_scene_object_38;
extern GJS_OBJECT green_hill_ginja_scene_object_39;
extern GJS_OBJECT green_hill_ginja_scene_object_40;
extern GJS_OBJECT green_hill_ginja_scene_object_41;

OBJ_LANDENTRY green_hill_hill_land_table_land_entries[422] __attribute__((aligned(8))) = {
#include "assets/stg31D/green_hill_hill_land_table_land_entries.inc"
    { green_hill_hill_land_table_land_entries_fields_0((ANY_OBJECT*)&green_hill_ginja_scene_object_346, NULL) },
    { green_hill_hill_land_table_land_entries_fields_1((ANY_OBJECT*)&green_hill_ginja_scene_object_345, NULL) },
    { green_hill_hill_land_table_land_entries_fields_2((ANY_OBJECT*)&green_hill_ginja_scene_object_156, NULL) },
    { green_hill_hill_land_table_land_entries_fields_3((ANY_OBJECT*)&green_hill_ginja_scene_object_344, NULL) },
    { green_hill_hill_land_table_land_entries_fields_4((ANY_OBJECT*)&green_hill_ginja_scene_object_155, NULL) },
    { green_hill_hill_land_table_land_entries_fields_5((ANY_OBJECT*)&green_hill_ginja_scene_object_154, NULL) },
    { green_hill_hill_land_table_land_entries_fields_6((ANY_OBJECT*)&green_hill_ginja_scene_object_153, NULL) },
    { green_hill_hill_land_table_land_entries_fields_7((ANY_OBJECT*)&green_hill_ginja_scene_object_152, NULL) },
    { green_hill_hill_land_table_land_entries_fields_8((ANY_OBJECT*)&green_hill_ginja_scene_object_151, NULL) },
    { green_hill_hill_land_table_land_entries_fields_9((ANY_OBJECT*)&green_hill_ginja_scene_object_150, NULL) },
    { green_hill_hill_land_table_land_entries_fields_10((ANY_OBJECT*)&green_hill_ginja_scene_object_149, NULL) },
    { green_hill_hill_land_table_land_entries_fields_11((ANY_OBJECT*)&green_hill_ginja_scene_object_148, NULL) },
    { green_hill_hill_land_table_land_entries_fields_12((ANY_OBJECT*)&green_hill_ginja_scene_object_147, NULL) },
    { green_hill_hill_land_table_land_entries_fields_13((ANY_OBJECT*)&green_hill_ginja_scene_object_146, NULL) },
    { green_hill_hill_land_table_land_entries_fields_14((ANY_OBJECT*)&green_hill_ginja_scene_object_145, NULL) },
    { green_hill_hill_land_table_land_entries_fields_15((ANY_OBJECT*)&green_hill_ginja_scene_object_144, NULL) },
    { green_hill_hill_land_table_land_entries_fields_16((ANY_OBJECT*)&green_hill_ginja_scene_object_143, NULL) },
    { green_hill_hill_land_table_land_entries_fields_17((ANY_OBJECT*)&green_hill_ginja_scene_object_142, NULL) },
    { green_hill_hill_land_table_land_entries_fields_18((ANY_OBJECT*)&green_hill_ginja_scene_object_141, NULL) },
    { green_hill_hill_land_table_land_entries_fields_19((ANY_OBJECT*)&green_hill_ginja_scene_object_140, NULL) },
    { green_hill_hill_land_table_land_entries_fields_20((ANY_OBJECT*)&green_hill_ginja_scene_object_139, NULL) },
    { green_hill_hill_land_table_land_entries_fields_21((ANY_OBJECT*)&green_hill_ginja_scene_object_138, NULL) },
    { green_hill_hill_land_table_land_entries_fields_22((ANY_OBJECT*)&green_hill_ginja_scene_object_137, NULL) },
    { green_hill_hill_land_table_land_entries_fields_23((ANY_OBJECT*)&green_hill_ginja_scene_object_136, NULL) },
    { green_hill_hill_land_table_land_entries_fields_24((ANY_OBJECT*)&green_hill_ginja_scene_object_135, NULL) },
    { green_hill_hill_land_table_land_entries_fields_25((ANY_OBJECT*)&green_hill_ginja_scene_object_134, NULL) },
    { green_hill_hill_land_table_land_entries_fields_26((ANY_OBJECT*)&green_hill_ginja_scene_object_133, NULL) },
    { green_hill_hill_land_table_land_entries_fields_27((ANY_OBJECT*)&green_hill_ginja_scene_object_132, NULL) },
    { green_hill_hill_land_table_land_entries_fields_28((ANY_OBJECT*)&green_hill_ginja_scene_object_131, NULL) },
    { green_hill_hill_land_table_land_entries_fields_29((ANY_OBJECT*)&green_hill_ginja_scene_object_130, NULL) },
    { green_hill_hill_land_table_land_entries_fields_30((ANY_OBJECT*)&green_hill_ginja_scene_object_129, NULL) },
    { green_hill_hill_land_table_land_entries_fields_31((ANY_OBJECT*)&green_hill_ginja_scene_object_343, NULL) },
    { green_hill_hill_land_table_land_entries_fields_32((ANY_OBJECT*)&green_hill_ginja_scene_object_342, NULL) },
    { green_hill_hill_land_table_land_entries_fields_33((ANY_OBJECT*)&green_hill_ginja_scene_object_341, NULL) },
    { green_hill_hill_land_table_land_entries_fields_34((ANY_OBJECT*)&green_hill_ginja_scene_object_340, NULL) },
    { green_hill_hill_land_table_land_entries_fields_35((ANY_OBJECT*)&green_hill_ginja_scene_object_339, NULL) },
    { green_hill_hill_land_table_land_entries_fields_36((ANY_OBJECT*)&green_hill_ginja_scene_object_338, NULL) },
    { green_hill_hill_land_table_land_entries_fields_37((ANY_OBJECT*)&green_hill_ginja_scene_object_337, NULL) },
    { green_hill_hill_land_table_land_entries_fields_38((ANY_OBJECT*)&green_hill_ginja_scene_object_128, NULL) },
    { green_hill_hill_land_table_land_entries_fields_39((ANY_OBJECT*)&green_hill_ginja_scene_object_336, NULL) },
    { green_hill_hill_land_table_land_entries_fields_40((ANY_OBJECT*)&green_hill_ginja_scene_object_335, NULL) },
    { green_hill_hill_land_table_land_entries_fields_41((ANY_OBJECT*)&green_hill_ginja_scene_object_334, NULL) },
    { green_hill_hill_land_table_land_entries_fields_42((ANY_OBJECT*)&green_hill_ginja_scene_object_333, NULL) },
    { green_hill_hill_land_table_land_entries_fields_43((ANY_OBJECT*)&green_hill_ginja_scene_object_332, NULL) },
    { green_hill_hill_land_table_land_entries_fields_44((ANY_OBJECT*)&green_hill_ginja_scene_object_331, NULL) },
    { green_hill_hill_land_table_land_entries_fields_45((ANY_OBJECT*)&green_hill_ginja_scene_object_330, NULL) },
    { green_hill_hill_land_table_land_entries_fields_46((ANY_OBJECT*)&green_hill_ginja_scene_object_329, NULL) },
    { green_hill_hill_land_table_land_entries_fields_47((ANY_OBJECT*)&green_hill_ginja_scene_object_328, NULL) },
    { green_hill_hill_land_table_land_entries_fields_48((ANY_OBJECT*)&green_hill_ginja_scene_object_327, NULL) },
    { green_hill_hill_land_table_land_entries_fields_49((ANY_OBJECT*)&green_hill_ginja_scene_object_127, NULL) },
    { green_hill_hill_land_table_land_entries_fields_50((ANY_OBJECT*)&green_hill_ginja_scene_object_126, NULL) },
    { green_hill_hill_land_table_land_entries_fields_51((ANY_OBJECT*)&green_hill_ginja_scene_object_125, NULL) },
    { green_hill_hill_land_table_land_entries_fields_52((ANY_OBJECT*)&green_hill_ginja_scene_object_124, NULL) },
    { green_hill_hill_land_table_land_entries_fields_53((ANY_OBJECT*)&green_hill_ginja_scene_object_123, NULL) },
    { green_hill_hill_land_table_land_entries_fields_54((ANY_OBJECT*)&green_hill_ginja_scene_object_122, NULL) },
    { green_hill_hill_land_table_land_entries_fields_55((ANY_OBJECT*)&green_hill_ginja_scene_object_121, NULL) },
    { green_hill_hill_land_table_land_entries_fields_56((ANY_OBJECT*)&green_hill_ginja_scene_object_120, NULL) },
    { green_hill_hill_land_table_land_entries_fields_57((ANY_OBJECT*)&green_hill_ginja_scene_object_119, NULL) },
    { green_hill_hill_land_table_land_entries_fields_58((ANY_OBJECT*)&green_hill_ginja_scene_object_118, NULL) },
    { green_hill_hill_land_table_land_entries_fields_59((ANY_OBJECT*)&green_hill_ginja_scene_object_117, NULL) },
    { green_hill_hill_land_table_land_entries_fields_60((ANY_OBJECT*)&green_hill_ginja_scene_object_116, NULL) },
    { green_hill_hill_land_table_land_entries_fields_61((ANY_OBJECT*)&green_hill_ginja_scene_object_115, NULL) },
    { green_hill_hill_land_table_land_entries_fields_62((ANY_OBJECT*)&green_hill_ginja_scene_object_114, NULL) },
    { green_hill_hill_land_table_land_entries_fields_63((ANY_OBJECT*)&green_hill_ginja_scene_object_113, NULL) },
    { green_hill_hill_land_table_land_entries_fields_64((ANY_OBJECT*)&green_hill_ginja_scene_object_112, NULL) },
    { green_hill_hill_land_table_land_entries_fields_65((ANY_OBJECT*)&green_hill_ginja_scene_object_326, NULL) },
    { green_hill_hill_land_table_land_entries_fields_66((ANY_OBJECT*)&green_hill_ginja_scene_object_111, NULL) },
    { green_hill_hill_land_table_land_entries_fields_67((ANY_OBJECT*)&green_hill_ginja_scene_object_110, NULL) },
    { green_hill_hill_land_table_land_entries_fields_68((ANY_OBJECT*)&green_hill_ginja_scene_object_109, NULL) },
    { green_hill_hill_land_table_land_entries_fields_69((ANY_OBJECT*)&green_hill_ginja_scene_object_108, NULL) },
    { green_hill_hill_land_table_land_entries_fields_70((ANY_OBJECT*)&green_hill_ginja_scene_object_107, NULL) },
    { green_hill_hill_land_table_land_entries_fields_71((ANY_OBJECT*)&green_hill_ginja_scene_object_106, NULL) },
    { green_hill_hill_land_table_land_entries_fields_72((ANY_OBJECT*)&green_hill_ginja_scene_object_105, NULL) },
    { green_hill_hill_land_table_land_entries_fields_73((ANY_OBJECT*)&green_hill_ginja_scene_object_104, NULL) },
    { green_hill_hill_land_table_land_entries_fields_74((ANY_OBJECT*)&green_hill_ginja_scene_object_103, NULL) },
    { green_hill_hill_land_table_land_entries_fields_75((ANY_OBJECT*)&green_hill_ginja_scene_object_102, NULL) },
    { green_hill_hill_land_table_land_entries_fields_76((ANY_OBJECT*)&green_hill_ginja_scene_object_325, NULL) },
    { green_hill_hill_land_table_land_entries_fields_77((ANY_OBJECT*)&green_hill_ginja_scene_object_101, NULL) },
    { green_hill_hill_land_table_land_entries_fields_78((ANY_OBJECT*)&green_hill_ginja_scene_object_100, NULL) },
    { green_hill_hill_land_table_land_entries_fields_79((ANY_OBJECT*)&green_hill_ginja_scene_object_99, NULL) },
    { green_hill_hill_land_table_land_entries_fields_80((ANY_OBJECT*)&green_hill_ginja_scene_object_98, NULL) },
    { green_hill_hill_land_table_land_entries_fields_81((ANY_OBJECT*)&green_hill_ginja_scene_object_97, NULL) },
    { green_hill_hill_land_table_land_entries_fields_82((ANY_OBJECT*)&green_hill_ginja_scene_object_96, NULL) },
    { green_hill_hill_land_table_land_entries_fields_83((ANY_OBJECT*)&green_hill_ginja_scene_object_95, NULL) },
    { green_hill_hill_land_table_land_entries_fields_84((ANY_OBJECT*)&green_hill_ginja_scene_object_94, NULL) },
    { green_hill_hill_land_table_land_entries_fields_85((ANY_OBJECT*)&green_hill_ginja_scene_object_93, NULL) },
    { green_hill_hill_land_table_land_entries_fields_86((ANY_OBJECT*)&green_hill_ginja_scene_object_92, NULL) },
    { green_hill_hill_land_table_land_entries_fields_87((ANY_OBJECT*)&green_hill_ginja_scene_object_91, NULL) },
    { green_hill_hill_land_table_land_entries_fields_88((ANY_OBJECT*)&green_hill_ginja_scene_object_90, NULL) },
    { green_hill_hill_land_table_land_entries_fields_89((ANY_OBJECT*)&green_hill_ginja_scene_object_324, NULL) },
    { green_hill_hill_land_table_land_entries_fields_90((ANY_OBJECT*)&green_hill_ginja_scene_object_323, NULL) },
    { green_hill_hill_land_table_land_entries_fields_91((ANY_OBJECT*)&green_hill_ginja_scene_object_89, NULL) },
    { green_hill_hill_land_table_land_entries_fields_92((ANY_OBJECT*)&green_hill_ginja_scene_object_88, NULL) },
    { green_hill_hill_land_table_land_entries_fields_93((ANY_OBJECT*)&green_hill_ginja_scene_object_87, NULL) },
    { green_hill_hill_land_table_land_entries_fields_94((ANY_OBJECT*)&green_hill_ginja_scene_object_86, NULL) },
    { green_hill_hill_land_table_land_entries_fields_95((ANY_OBJECT*)&green_hill_ginja_scene_object_85, NULL) },
    { green_hill_hill_land_table_land_entries_fields_96((ANY_OBJECT*)&green_hill_ginja_scene_object_84, NULL) },
    { green_hill_hill_land_table_land_entries_fields_97((ANY_OBJECT*)&green_hill_ginja_scene_object_83, NULL) },
    { green_hill_hill_land_table_land_entries_fields_98((ANY_OBJECT*)&green_hill_ginja_scene_object_322, NULL) },
    { green_hill_hill_land_table_land_entries_fields_99((ANY_OBJECT*)&green_hill_ginja_scene_object_82, NULL) },
    { green_hill_hill_land_table_land_entries_fields_100((ANY_OBJECT*)&green_hill_ginja_scene_object_81, NULL) },
    { green_hill_hill_land_table_land_entries_fields_101((ANY_OBJECT*)&green_hill_ginja_scene_object_80, NULL) },
    { green_hill_hill_land_table_land_entries_fields_102((ANY_OBJECT*)&green_hill_ginja_scene_object_79, NULL) },
    { green_hill_hill_land_table_land_entries_fields_103((ANY_OBJECT*)&green_hill_ginja_scene_object_78, NULL) },
    { green_hill_hill_land_table_land_entries_fields_104((ANY_OBJECT*)&green_hill_ginja_scene_object_77, NULL) },
    { green_hill_hill_land_table_land_entries_fields_105((ANY_OBJECT*)&green_hill_ginja_scene_object_76, NULL) },
    { green_hill_hill_land_table_land_entries_fields_106((ANY_OBJECT*)&green_hill_ginja_scene_object_321, NULL) },
    { green_hill_hill_land_table_land_entries_fields_107((ANY_OBJECT*)&green_hill_ginja_scene_object_75, NULL) },
    { green_hill_hill_land_table_land_entries_fields_108((ANY_OBJECT*)&green_hill_ginja_scene_object_74, NULL) },
    { green_hill_hill_land_table_land_entries_fields_109((ANY_OBJECT*)&green_hill_ginja_scene_object_73, NULL) },
    { green_hill_hill_land_table_land_entries_fields_110((ANY_OBJECT*)&green_hill_ginja_scene_object_320, NULL) },
    { green_hill_hill_land_table_land_entries_fields_111((ANY_OBJECT*)&green_hill_ginja_scene_object_72, NULL) },
    { green_hill_hill_land_table_land_entries_fields_112((ANY_OBJECT*)&green_hill_ginja_scene_object_319, NULL) },
    { green_hill_hill_land_table_land_entries_fields_113((ANY_OBJECT*)&green_hill_ginja_scene_object_71, NULL) },
    { green_hill_hill_land_table_land_entries_fields_114((ANY_OBJECT*)&green_hill_ginja_scene_object_70, NULL) },
    { green_hill_hill_land_table_land_entries_fields_115((ANY_OBJECT*)&green_hill_ginja_scene_object_69, NULL) },
    { green_hill_hill_land_table_land_entries_fields_116((ANY_OBJECT*)&green_hill_ginja_scene_object_68, NULL) },
    { green_hill_hill_land_table_land_entries_fields_117((ANY_OBJECT*)&green_hill_ginja_scene_object_318, NULL) },
    { green_hill_hill_land_table_land_entries_fields_118((ANY_OBJECT*)&green_hill_ginja_scene_object_317, NULL) },
    { green_hill_hill_land_table_land_entries_fields_119((ANY_OBJECT*)&green_hill_ginja_scene_object_316, NULL) },
    { green_hill_hill_land_table_land_entries_fields_120((ANY_OBJECT*)&green_hill_ginja_scene_object_315, NULL) },
    { green_hill_hill_land_table_land_entries_fields_121((ANY_OBJECT*)&green_hill_ginja_scene_object_314, NULL) },
    { green_hill_hill_land_table_land_entries_fields_122((ANY_OBJECT*)&green_hill_ginja_scene_object_67, NULL) },
    { green_hill_hill_land_table_land_entries_fields_123((ANY_OBJECT*)&green_hill_ginja_scene_object_66, NULL) },
    { green_hill_hill_land_table_land_entries_fields_124((ANY_OBJECT*)&green_hill_ginja_scene_object_65, NULL) },
    { green_hill_hill_land_table_land_entries_fields_125((ANY_OBJECT*)&green_hill_ginja_scene_object_64, NULL) },
    { green_hill_hill_land_table_land_entries_fields_126((ANY_OBJECT*)&green_hill_ginja_scene_object_313, NULL) },
    { green_hill_hill_land_table_land_entries_fields_127((ANY_OBJECT*)&green_hill_ginja_scene_object_63, NULL) },
    { green_hill_hill_land_table_land_entries_fields_128((ANY_OBJECT*)&green_hill_ginja_scene_object_62, NULL) },
    { green_hill_hill_land_table_land_entries_fields_129((ANY_OBJECT*)&green_hill_ginja_scene_object_61, NULL) },
    { green_hill_hill_land_table_land_entries_fields_130((ANY_OBJECT*)&green_hill_ginja_scene_object_60, NULL) },
    { green_hill_hill_land_table_land_entries_fields_131((ANY_OBJECT*)&green_hill_ginja_scene_object_312, NULL) },
    { green_hill_hill_land_table_land_entries_fields_132((ANY_OBJECT*)&green_hill_ginja_scene_object_311, NULL) },
    { green_hill_hill_land_table_land_entries_fields_133((ANY_OBJECT*)&green_hill_ginja_scene_object_59, NULL) },
    { green_hill_hill_land_table_land_entries_fields_134((ANY_OBJECT*)&green_hill_ginja_scene_object_310, NULL) },
    { green_hill_hill_land_table_land_entries_fields_135((ANY_OBJECT*)&green_hill_ginja_scene_object_58, NULL) },
    { green_hill_hill_land_table_land_entries_fields_136((ANY_OBJECT*)&green_hill_ginja_scene_object_57, NULL) },
    { green_hill_hill_land_table_land_entries_fields_137((ANY_OBJECT*)&green_hill_ginja_scene_object_56, NULL) },
    { green_hill_hill_land_table_land_entries_fields_138((ANY_OBJECT*)&green_hill_ginja_scene_object_309, NULL) },
    { green_hill_hill_land_table_land_entries_fields_139((ANY_OBJECT*)&green_hill_ginja_scene_object_55, NULL) },
    { green_hill_hill_land_table_land_entries_fields_140((ANY_OBJECT*)&green_hill_ginja_scene_object_308, NULL) },
    { green_hill_hill_land_table_land_entries_fields_141((ANY_OBJECT*)&green_hill_ginja_scene_object_307, NULL) },
    { green_hill_hill_land_table_land_entries_fields_142((ANY_OBJECT*)&green_hill_ginja_scene_object_54, NULL) },
    { green_hill_hill_land_table_land_entries_fields_143((ANY_OBJECT*)&green_hill_ginja_scene_object_53, NULL) },
    { green_hill_hill_land_table_land_entries_fields_144((ANY_OBJECT*)&green_hill_ginja_scene_object_52, NULL) },
    { green_hill_hill_land_table_land_entries_fields_145((ANY_OBJECT*)&green_hill_ginja_scene_object_51, NULL) },
    { green_hill_hill_land_table_land_entries_fields_146((ANY_OBJECT*)&green_hill_ginja_scene_object_50, NULL) },
    { green_hill_hill_land_table_land_entries_fields_147((ANY_OBJECT*)&green_hill_ginja_scene_object_49, NULL) },
    { green_hill_hill_land_table_land_entries_fields_148((ANY_OBJECT*)&green_hill_ginja_scene_object_306, NULL) },
    { green_hill_hill_land_table_land_entries_fields_149((ANY_OBJECT*)&green_hill_ginja_scene_object_48, NULL) },
    { green_hill_hill_land_table_land_entries_fields_150((ANY_OBJECT*)&green_hill_ginja_scene_object_47, NULL) },
    { green_hill_hill_land_table_land_entries_fields_151((ANY_OBJECT*)&green_hill_ginja_scene_object_46, NULL) },
    { green_hill_hill_land_table_land_entries_fields_152((ANY_OBJECT*)&green_hill_ginja_scene_object_45, NULL) },
    { green_hill_hill_land_table_land_entries_fields_153((ANY_OBJECT*)&green_hill_ginja_scene_object_44, NULL) },
    { green_hill_hill_land_table_land_entries_fields_154((ANY_OBJECT*)&green_hill_ginja_scene_object_43, NULL) },
    { green_hill_hill_land_table_land_entries_fields_155((ANY_OBJECT*)&green_hill_ginja_scene_object_42, NULL) },
    { green_hill_hill_land_table_land_entries_fields_156((ANY_OBJECT*)&green_hill_ginja_scene_object_41, NULL) },
    { green_hill_hill_land_table_land_entries_fields_157((ANY_OBJECT*)&green_hill_ginja_scene_object_40, NULL) },
    { green_hill_hill_land_table_land_entries_fields_158((ANY_OBJECT*)&green_hill_ginja_scene_object_39, NULL) },
    { green_hill_hill_land_table_land_entries_fields_159((ANY_OBJECT*)&green_hill_ginja_scene_object_38, NULL) },
    { green_hill_hill_land_table_land_entries_fields_160((ANY_OBJECT*)&green_hill_ginja_scene_object_37, NULL) },
    { green_hill_hill_land_table_land_entries_fields_161((ANY_OBJECT*)&green_hill_ginja_scene_object_305, NULL) },
    { green_hill_hill_land_table_land_entries_fields_162((ANY_OBJECT*)&green_hill_ginja_scene_object_304, NULL) },
    { green_hill_hill_land_table_land_entries_fields_163((ANY_OBJECT*)&green_hill_ginja_scene_object_36, NULL) },
    { green_hill_hill_land_table_land_entries_fields_164((ANY_OBJECT*)&green_hill_ginja_scene_object_35, NULL) },
    { green_hill_hill_land_table_land_entries_fields_165((ANY_OBJECT*)&green_hill_ginja_scene_object_34, NULL) },
    { green_hill_hill_land_table_land_entries_fields_166((ANY_OBJECT*)&green_hill_ginja_scene_object_303, NULL) },
    { green_hill_hill_land_table_land_entries_fields_167((ANY_OBJECT*)&green_hill_ginja_scene_object_302, NULL) },
    { green_hill_hill_land_table_land_entries_fields_168((ANY_OBJECT*)&green_hill_ginja_scene_object_301, NULL) },
    { green_hill_hill_land_table_land_entries_fields_169((ANY_OBJECT*)&green_hill_ginja_scene_object_300, NULL) },
    { green_hill_hill_land_table_land_entries_fields_170((ANY_OBJECT*)&green_hill_ginja_scene_object_299, NULL) },
    { green_hill_hill_land_table_land_entries_fields_171((ANY_OBJECT*)&green_hill_ginja_scene_object_33, NULL) },
    { green_hill_hill_land_table_land_entries_fields_172((ANY_OBJECT*)&green_hill_ginja_scene_object_298, NULL) },
    { green_hill_hill_land_table_land_entries_fields_173((ANY_OBJECT*)&green_hill_ginja_scene_object_32, NULL) },
    { green_hill_hill_land_table_land_entries_fields_174((ANY_OBJECT*)&green_hill_ginja_scene_object_31, NULL) },
    { green_hill_hill_land_table_land_entries_fields_175((ANY_OBJECT*)&green_hill_ginja_scene_object_30, NULL) },
    { green_hill_hill_land_table_land_entries_fields_176((ANY_OBJECT*)&green_hill_ginja_scene_object_297, NULL) },
    { green_hill_hill_land_table_land_entries_fields_177((ANY_OBJECT*)&green_hill_ginja_scene_object_29, NULL) },
    { green_hill_hill_land_table_land_entries_fields_178((ANY_OBJECT*)&green_hill_ginja_scene_object_28, NULL) },
    { green_hill_hill_land_table_land_entries_fields_179((ANY_OBJECT*)&green_hill_ginja_scene_object_296, NULL) },
    { green_hill_hill_land_table_land_entries_fields_180((ANY_OBJECT*)&green_hill_ginja_scene_object_27, NULL) },
    { green_hill_hill_land_table_land_entries_fields_181((ANY_OBJECT*)&green_hill_ginja_scene_object_295, NULL) },
    { green_hill_hill_land_table_land_entries_fields_182((ANY_OBJECT*)&green_hill_ginja_scene_object_26, NULL) },
    { green_hill_hill_land_table_land_entries_fields_183((ANY_OBJECT*)&green_hill_ginja_scene_object_294, NULL) },
    { green_hill_hill_land_table_land_entries_fields_184((ANY_OBJECT*)&green_hill_ginja_scene_object_293, NULL) },
    { green_hill_hill_land_table_land_entries_fields_185((ANY_OBJECT*)&green_hill_ginja_scene_object_292, NULL) },
    { green_hill_hill_land_table_land_entries_fields_186((ANY_OBJECT*)&green_hill_ginja_scene_object_291, NULL) },
    { green_hill_hill_land_table_land_entries_fields_187((ANY_OBJECT*)&green_hill_ginja_scene_object_290, NULL) },
    { green_hill_hill_land_table_land_entries_fields_188((ANY_OBJECT*)&green_hill_ginja_scene_object_25, NULL) },
    { green_hill_hill_land_table_land_entries_fields_189((ANY_OBJECT*)&green_hill_ginja_scene_object_24, NULL) },
    { green_hill_hill_land_table_land_entries_fields_190((ANY_OBJECT*)&green_hill_ginja_scene_object_23, NULL) },
    { green_hill_hill_land_table_land_entries_fields_191((ANY_OBJECT*)&green_hill_ginja_scene_object_22, NULL) },
    { green_hill_hill_land_table_land_entries_fields_192((ANY_OBJECT*)&green_hill_ginja_scene_object_21, NULL) },
    { green_hill_hill_land_table_land_entries_fields_193((ANY_OBJECT*)&green_hill_ginja_scene_object_289, NULL) },
    { green_hill_hill_land_table_land_entries_fields_194((ANY_OBJECT*)&green_hill_ginja_scene_object_20, NULL) },
    { green_hill_hill_land_table_land_entries_fields_195((ANY_OBJECT*)&green_hill_ginja_scene_object_19, NULL) },
    { green_hill_hill_land_table_land_entries_fields_196((ANY_OBJECT*)&green_hill_ginja_scene_object_18, NULL) },
    { green_hill_hill_land_table_land_entries_fields_197((ANY_OBJECT*)&green_hill_ginja_scene_object_17, NULL) },
    { green_hill_hill_land_table_land_entries_fields_198((ANY_OBJECT*)&green_hill_ginja_scene_object_16, NULL) },
    { green_hill_hill_land_table_land_entries_fields_199((ANY_OBJECT*)&green_hill_ginja_scene_object_288, NULL) },
    { green_hill_hill_land_table_land_entries_fields_200((ANY_OBJECT*)&green_hill_ginja_scene_object_287, NULL) },
    { green_hill_hill_land_table_land_entries_fields_201((ANY_OBJECT*)&green_hill_ginja_scene_object_286, NULL) },
    { green_hill_hill_land_table_land_entries_fields_202((ANY_OBJECT*)&green_hill_ginja_scene_object_285, NULL) },
    { green_hill_hill_land_table_land_entries_fields_203((ANY_OBJECT*)&green_hill_ginja_scene_object_284, NULL) },
    { green_hill_hill_land_table_land_entries_fields_204((ANY_OBJECT*)&green_hill_ginja_scene_object_283, NULL) },
    { green_hill_hill_land_table_land_entries_fields_205((ANY_OBJECT*)&green_hill_ginja_scene_object_282, NULL) },
    { green_hill_hill_land_table_land_entries_fields_206((ANY_OBJECT*)&green_hill_ginja_scene_object_281, NULL) },
    { green_hill_hill_land_table_land_entries_fields_207((ANY_OBJECT*)&green_hill_ginja_scene_object_280, NULL) },
    { green_hill_hill_land_table_land_entries_fields_208((ANY_OBJECT*)&green_hill_ginja_scene_object_279, NULL) },
    { green_hill_hill_land_table_land_entries_fields_209((ANY_OBJECT*)&green_hill_ginja_scene_object_278, NULL) },
    { green_hill_hill_land_table_land_entries_fields_210((ANY_OBJECT*)&green_hill_ginja_scene_object_277, NULL) },
    { green_hill_hill_land_table_land_entries_fields_211((ANY_OBJECT*)&green_hill_ginja_scene_object_276, NULL) },
    { green_hill_hill_land_table_land_entries_fields_212((ANY_OBJECT*)&green_hill_ginja_scene_object_275, NULL) },
    { green_hill_hill_land_table_land_entries_fields_213((ANY_OBJECT*)&green_hill_ginja_scene_object_274, NULL) },
    { green_hill_hill_land_table_land_entries_fields_214((ANY_OBJECT*)&green_hill_ginja_scene_object_273, NULL) },
    { green_hill_hill_land_table_land_entries_fields_215((ANY_OBJECT*)&green_hill_ginja_scene_object_272, NULL) },
    { green_hill_hill_land_table_land_entries_fields_216((ANY_OBJECT*)&green_hill_ginja_scene_object_271, NULL) },
    { green_hill_hill_land_table_land_entries_fields_217((ANY_OBJECT*)&green_hill_ginja_scene_object_15, NULL) },
    { green_hill_hill_land_table_land_entries_fields_218((ANY_OBJECT*)&green_hill_ginja_scene_object_14, NULL) },
    { green_hill_hill_land_table_land_entries_fields_219((ANY_OBJECT*)&green_hill_ginja_scene_object_13, NULL) },
    { green_hill_hill_land_table_land_entries_fields_220((ANY_OBJECT*)&green_hill_ginja_scene_object_12, NULL) },
    { green_hill_hill_land_table_land_entries_fields_221((ANY_OBJECT*)&green_hill_ginja_scene_object_11, NULL) },
    { green_hill_hill_land_table_land_entries_fields_222((ANY_OBJECT*)&green_hill_ginja_scene_object_10, NULL) },
    { green_hill_hill_land_table_land_entries_fields_223((ANY_OBJECT*)&green_hill_ginja_scene_object_09, NULL) },
    { green_hill_hill_land_table_land_entries_fields_224((ANY_OBJECT*)&green_hill_ginja_scene_object_08, NULL) },
    { green_hill_hill_land_table_land_entries_fields_225((ANY_OBJECT*)&green_hill_ginja_scene_object_07, NULL) },
    { green_hill_hill_land_table_land_entries_fields_226((ANY_OBJECT*)&green_hill_ginja_scene_object_270, NULL) },
    { green_hill_hill_land_table_land_entries_fields_227((ANY_OBJECT*)&green_hill_ginja_scene_object_06, NULL) },
    { green_hill_hill_land_table_land_entries_fields_228((ANY_OBJECT*)&green_hill_ginja_scene_object_05, NULL) },
    { green_hill_hill_land_table_land_entries_fields_229((ANY_OBJECT*)&green_hill_ginja_scene_object_04, NULL) },
    { green_hill_hill_land_table_land_entries_fields_230((ANY_OBJECT*)&green_hill_ginja_scene_object_03, NULL) },
    { green_hill_hill_land_table_land_entries_fields_231((ANY_OBJECT*)&green_hill_ginja_scene_object_269, NULL) },
    { green_hill_hill_land_table_land_entries_fields_232((ANY_OBJECT*)&green_hill_ginja_scene_object_268, NULL) },
    { green_hill_hill_land_table_land_entries_fields_233((ANY_OBJECT*)&green_hill_ginja_scene_object_02, NULL) },
    { green_hill_hill_land_table_land_entries_fields_234((ANY_OBJECT*)&green_hill_ginja_scene_object_267, NULL) },
    { green_hill_hill_land_table_land_entries_fields_235((ANY_OBJECT*)&green_hill_ginja_scene_object_266, NULL) },
    { green_hill_hill_land_table_land_entries_fields_236((ANY_OBJECT*)&green_hill_ginja_scene_object_265, NULL) },
    { green_hill_hill_land_table_land_entries_fields_237((ANY_OBJECT*)&green_hill_ginja_scene_object_01, NULL) },
    { green_hill_hill_land_table_land_entries_fields_238((ANY_OBJECT*)&green_hill_ginja_scene_object_157, NULL) },
    { green_hill_hill_land_table_land_entries_fields_239((ANY_OBJECT*)&green_hill_ginja_scene_object_158, NULL) },
    { green_hill_hill_land_table_land_entries_fields_240((ANY_OBJECT*)&green_hill_ginja_scene_object_347, NULL) },
    { green_hill_hill_land_table_land_entries_fields_241((ANY_OBJECT*)&green_hill_ginja_scene_object_348, NULL) },
    { green_hill_hill_land_table_land_entries_fields_242((ANY_OBJECT*)&green_hill_ginja_scene_object_159, NULL) },
    { green_hill_hill_land_table_land_entries_fields_243((ANY_OBJECT*)&green_hill_ginja_scene_object_160, NULL) },
    { green_hill_hill_land_table_land_entries_fields_244((ANY_OBJECT*)&green_hill_ginja_scene_object_161, NULL) },
    { green_hill_hill_land_table_land_entries_fields_245((ANY_OBJECT*)&green_hill_ginja_scene_object_162, NULL) },
    { green_hill_hill_land_table_land_entries_fields_246((ANY_OBJECT*)&green_hill_ginja_scene_object_163, NULL) },
    { green_hill_hill_land_table_land_entries_fields_247((ANY_OBJECT*)&green_hill_ginja_scene_object_164, NULL) },
    { green_hill_hill_land_table_land_entries_fields_248((ANY_OBJECT*)&green_hill_ginja_scene_object_165, NULL) },
    { green_hill_hill_land_table_land_entries_fields_249((ANY_OBJECT*)&green_hill_ginja_scene_object_166, NULL) },
    { green_hill_hill_land_table_land_entries_fields_250((ANY_OBJECT*)&green_hill_ginja_scene_object_349, NULL) },
    { green_hill_hill_land_table_land_entries_fields_251((ANY_OBJECT*)&green_hill_ginja_scene_object_350, NULL) },
    { green_hill_hill_land_table_land_entries_fields_252((ANY_OBJECT*)&green_hill_ginja_scene_object_351, NULL) },
    { green_hill_hill_land_table_land_entries_fields_253((ANY_OBJECT*)&green_hill_ginja_scene_object_352, NULL) },
    { green_hill_hill_land_table_land_entries_fields_254((ANY_OBJECT*)&green_hill_ginja_scene_object_353, NULL) },
    { green_hill_hill_land_table_land_entries_fields_255((ANY_OBJECT*)&green_hill_ginja_scene_object_354, NULL) },
    { green_hill_hill_land_table_land_entries_fields_256((ANY_OBJECT*)&green_hill_ginja_scene_object_355, NULL) },
    { green_hill_hill_land_table_land_entries_fields_257((ANY_OBJECT*)&green_hill_ginja_scene_object_167, NULL) },
    { green_hill_hill_land_table_land_entries_fields_258((ANY_OBJECT*)&green_hill_ginja_scene_object_356, NULL) },
    { green_hill_hill_land_table_land_entries_fields_259((ANY_OBJECT*)&green_hill_ginja_scene_object_357, NULL) },
    { green_hill_hill_land_table_land_entries_fields_260((ANY_OBJECT*)&green_hill_ginja_scene_object_358, NULL) },
    { green_hill_hill_land_table_land_entries_fields_261((ANY_OBJECT*)&green_hill_ginja_scene_object_359, NULL) },
    { green_hill_hill_land_table_land_entries_fields_262((ANY_OBJECT*)&green_hill_ginja_scene_object_360, NULL) },
    { green_hill_hill_land_table_land_entries_fields_263((ANY_OBJECT*)&green_hill_ginja_scene_object_361, NULL) },
    { green_hill_hill_land_table_land_entries_fields_264((ANY_OBJECT*)&green_hill_ginja_scene_object_168, NULL) },
    { green_hill_hill_land_table_land_entries_fields_265((ANY_OBJECT*)&green_hill_ginja_scene_object_169, NULL) },
    { green_hill_hill_land_table_land_entries_fields_266((ANY_OBJECT*)&green_hill_ginja_scene_object_170, NULL) },
    { green_hill_hill_land_table_land_entries_fields_267((ANY_OBJECT*)&green_hill_ginja_scene_object_362, NULL) },
    { green_hill_hill_land_table_land_entries_fields_268((ANY_OBJECT*)&green_hill_ginja_scene_object_363, NULL) },
    { green_hill_hill_land_table_land_entries_fields_269((ANY_OBJECT*)&green_hill_ginja_scene_object_171, NULL) },
    { green_hill_hill_land_table_land_entries_fields_270((ANY_OBJECT*)&green_hill_ginja_scene_object_172, NULL) },
    { green_hill_hill_land_table_land_entries_fields_271((ANY_OBJECT*)&green_hill_ginja_scene_object_173, NULL) },
    { green_hill_hill_land_table_land_entries_fields_272((ANY_OBJECT*)&green_hill_ginja_scene_object_364, NULL) },
    { green_hill_hill_land_table_land_entries_fields_273((ANY_OBJECT*)&green_hill_ginja_scene_object_174, NULL) },
    { green_hill_hill_land_table_land_entries_fields_274((ANY_OBJECT*)&green_hill_ginja_scene_object_175, NULL) },
    { green_hill_hill_land_table_land_entries_fields_275((ANY_OBJECT*)&green_hill_ginja_scene_object_365, NULL) },
    { green_hill_hill_land_table_land_entries_fields_276((ANY_OBJECT*)&green_hill_ginja_scene_object_176, NULL) },
    { green_hill_hill_land_table_land_entries_fields_277((ANY_OBJECT*)&green_hill_ginja_scene_object_366, NULL) },
    { green_hill_hill_land_table_land_entries_fields_278((ANY_OBJECT*)&green_hill_ginja_scene_object_177, NULL) },
    { green_hill_hill_land_table_land_entries_fields_279((ANY_OBJECT*)&green_hill_ginja_scene_object_178, NULL) },
    { green_hill_hill_land_table_land_entries_fields_280((ANY_OBJECT*)&green_hill_ginja_scene_object_179, NULL) },
    { green_hill_hill_land_table_land_entries_fields_281((ANY_OBJECT*)&green_hill_ginja_scene_object_180, NULL) },
    { green_hill_hill_land_table_land_entries_fields_282((ANY_OBJECT*)&green_hill_ginja_scene_object_181, NULL) },
    { green_hill_hill_land_table_land_entries_fields_283((ANY_OBJECT*)&green_hill_ginja_scene_object_182, NULL) },
    { green_hill_hill_land_table_land_entries_fields_284((ANY_OBJECT*)&green_hill_ginja_scene_object_183, NULL) },
    { green_hill_hill_land_table_land_entries_fields_285((ANY_OBJECT*)&green_hill_ginja_scene_object_367, NULL) },
    { green_hill_hill_land_table_land_entries_fields_286((ANY_OBJECT*)&green_hill_ginja_scene_object_368, NULL) },
    { green_hill_hill_land_table_land_entries_fields_287((ANY_OBJECT*)&green_hill_ginja_scene_object_369, NULL) },
    { green_hill_hill_land_table_land_entries_fields_288((ANY_OBJECT*)&green_hill_ginja_scene_object_184, NULL) },
    { green_hill_hill_land_table_land_entries_fields_289((ANY_OBJECT*)&green_hill_ginja_scene_object_185, NULL) },
    { green_hill_hill_land_table_land_entries_fields_290((ANY_OBJECT*)&green_hill_ginja_scene_object_186, NULL) },
    { green_hill_hill_land_table_land_entries_fields_291((ANY_OBJECT*)&green_hill_ginja_scene_object_187, NULL) },
    { green_hill_hill_land_table_land_entries_fields_292((ANY_OBJECT*)&green_hill_ginja_scene_object_188, NULL) },
    { green_hill_hill_land_table_land_entries_fields_293((ANY_OBJECT*)&green_hill_ginja_scene_object_370, NULL) },
    { green_hill_hill_land_table_land_entries_fields_294((ANY_OBJECT*)&green_hill_ginja_scene_object_371, NULL) },
    { green_hill_hill_land_table_land_entries_fields_295((ANY_OBJECT*)&green_hill_ginja_scene_object_372, NULL) },
    { green_hill_hill_land_table_land_entries_fields_296((ANY_OBJECT*)&green_hill_ginja_scene_object_373, NULL) },
    { green_hill_hill_land_table_land_entries_fields_297((ANY_OBJECT*)&green_hill_ginja_scene_object_189, NULL) },
    { green_hill_hill_land_table_land_entries_fields_298((ANY_OBJECT*)&green_hill_ginja_scene_object_374, NULL) },
    { green_hill_hill_land_table_land_entries_fields_299((ANY_OBJECT*)&green_hill_ginja_scene_object_190, NULL) },
    { green_hill_hill_land_table_land_entries_fields_300((ANY_OBJECT*)&green_hill_ginja_scene_object_191, NULL) },
    { green_hill_hill_land_table_land_entries_fields_301((ANY_OBJECT*)&green_hill_ginja_scene_object_375, NULL) },
    { green_hill_hill_land_table_land_entries_fields_302((ANY_OBJECT*)&green_hill_ginja_scene_object_376, NULL) },
    { green_hill_hill_land_table_land_entries_fields_303((ANY_OBJECT*)&green_hill_ginja_scene_object_192, NULL) },
    { green_hill_hill_land_table_land_entries_fields_304((ANY_OBJECT*)&green_hill_ginja_scene_object_193, NULL) },
    { green_hill_hill_land_table_land_entries_fields_305((ANY_OBJECT*)&green_hill_ginja_scene_object_377, NULL) },
    { green_hill_hill_land_table_land_entries_fields_306((ANY_OBJECT*)&green_hill_ginja_scene_object_194, NULL) },
    { green_hill_hill_land_table_land_entries_fields_307((ANY_OBJECT*)&green_hill_ginja_scene_object_195, NULL) },
    { green_hill_hill_land_table_land_entries_fields_308((ANY_OBJECT*)&green_hill_ginja_scene_object_196, NULL) },
    { green_hill_hill_land_table_land_entries_fields_309((ANY_OBJECT*)&green_hill_ginja_scene_object_197, NULL) },
    { green_hill_hill_land_table_land_entries_fields_310((ANY_OBJECT*)&green_hill_ginja_scene_object_378, NULL) },
    { green_hill_hill_land_table_land_entries_fields_311((ANY_OBJECT*)&green_hill_ginja_scene_object_379, NULL) },
    { green_hill_hill_land_table_land_entries_fields_312((ANY_OBJECT*)&green_hill_ginja_scene_object_380, NULL) },
    { green_hill_hill_land_table_land_entries_fields_313((ANY_OBJECT*)&green_hill_ginja_scene_object_198, NULL) },
    { green_hill_hill_land_table_land_entries_fields_314((ANY_OBJECT*)&green_hill_ginja_scene_object_199, NULL) },
    { green_hill_hill_land_table_land_entries_fields_315((ANY_OBJECT*)&green_hill_ginja_scene_object_200, NULL) },
    { green_hill_hill_land_table_land_entries_fields_316((ANY_OBJECT*)&green_hill_ginja_scene_object_201, NULL) },
    { green_hill_hill_land_table_land_entries_fields_317((ANY_OBJECT*)&green_hill_ginja_scene_object_381, NULL) },
    { green_hill_hill_land_table_land_entries_fields_318((ANY_OBJECT*)&green_hill_ginja_scene_object_202, NULL) },
    { green_hill_hill_land_table_land_entries_fields_319((ANY_OBJECT*)&green_hill_ginja_scene_object_382, NULL) },
    { green_hill_hill_land_table_land_entries_fields_320((ANY_OBJECT*)&green_hill_ginja_scene_object_203, NULL) },
    { green_hill_hill_land_table_land_entries_fields_321((ANY_OBJECT*)&green_hill_ginja_scene_object_204, NULL) },
    { green_hill_hill_land_table_land_entries_fields_322((ANY_OBJECT*)&green_hill_ginja_scene_object_205, NULL) },
    { green_hill_hill_land_table_land_entries_fields_323((ANY_OBJECT*)&green_hill_ginja_scene_object_383, NULL) },
    { green_hill_hill_land_table_land_entries_fields_324((ANY_OBJECT*)&green_hill_ginja_scene_object_384, NULL) },
    { green_hill_hill_land_table_land_entries_fields_325((ANY_OBJECT*)&green_hill_ginja_scene_object_206, NULL) },
    { green_hill_hill_land_table_land_entries_fields_326((ANY_OBJECT*)&green_hill_ginja_scene_object_385, NULL) },
    { green_hill_hill_land_table_land_entries_fields_327((ANY_OBJECT*)&green_hill_ginja_scene_object_386, NULL) },
    { green_hill_hill_land_table_land_entries_fields_328((ANY_OBJECT*)&green_hill_ginja_scene_object_387, NULL) },
    { green_hill_hill_land_table_land_entries_fields_329((ANY_OBJECT*)&green_hill_ginja_scene_object_207, NULL) },
    { green_hill_hill_land_table_land_entries_fields_330((ANY_OBJECT*)&green_hill_ginja_scene_object_388, NULL) },
    { green_hill_hill_land_table_land_entries_fields_331((ANY_OBJECT*)&green_hill_ginja_scene_object_389, NULL) },
    { green_hill_hill_land_table_land_entries_fields_332((ANY_OBJECT*)&green_hill_ginja_scene_object_208, NULL) },
    { green_hill_hill_land_table_land_entries_fields_333((ANY_OBJECT*)&green_hill_ginja_scene_object_209, NULL) },
    { green_hill_hill_land_table_land_entries_fields_334((ANY_OBJECT*)&green_hill_ginja_scene_object_390, NULL) },
    { green_hill_hill_land_table_land_entries_fields_335((ANY_OBJECT*)&green_hill_ginja_scene_object_391, NULL) },
    { green_hill_hill_land_table_land_entries_fields_336((ANY_OBJECT*)&green_hill_ginja_scene_object_210, NULL) },
    { green_hill_hill_land_table_land_entries_fields_337((ANY_OBJECT*)&green_hill_ginja_scene_object_392, NULL) },
    { green_hill_hill_land_table_land_entries_fields_338((ANY_OBJECT*)&green_hill_ginja_scene_object_211, NULL) },
    { green_hill_hill_land_table_land_entries_fields_339((ANY_OBJECT*)&green_hill_ginja_scene_object_393, NULL) },
    { green_hill_hill_land_table_land_entries_fields_340((ANY_OBJECT*)&green_hill_ginja_scene_object_394, NULL) },
    { green_hill_hill_land_table_land_entries_fields_341((ANY_OBJECT*)&green_hill_ginja_scene_object_395, NULL) },
    { green_hill_hill_land_table_land_entries_fields_342((ANY_OBJECT*)&green_hill_ginja_scene_object_396, NULL) },
    { green_hill_hill_land_table_land_entries_fields_343((ANY_OBJECT*)&green_hill_ginja_scene_object_397, NULL) },
    { green_hill_hill_land_table_land_entries_fields_344((ANY_OBJECT*)&green_hill_ginja_scene_object_398, NULL) },
    { green_hill_hill_land_table_land_entries_fields_345((ANY_OBJECT*)&green_hill_ginja_scene_object_399, NULL) },
    { green_hill_hill_land_table_land_entries_fields_346((ANY_OBJECT*)&green_hill_ginja_scene_object_400, NULL) },
    { green_hill_hill_land_table_land_entries_fields_347((ANY_OBJECT*)&green_hill_ginja_scene_object_401, NULL) },
    { green_hill_hill_land_table_land_entries_fields_348((ANY_OBJECT*)&green_hill_ginja_scene_object_212, NULL) },
    { green_hill_hill_land_table_land_entries_fields_349((ANY_OBJECT*)&green_hill_ginja_scene_object_213, NULL) },
    { green_hill_hill_land_table_land_entries_fields_350((ANY_OBJECT*)&green_hill_ginja_scene_object_402, NULL) },
    { green_hill_hill_land_table_land_entries_fields_351((ANY_OBJECT*)&green_hill_ginja_scene_object_214, NULL) },
    { green_hill_hill_land_table_land_entries_fields_352((ANY_OBJECT*)&green_hill_ginja_scene_object_215, NULL) },
    { green_hill_hill_land_table_land_entries_fields_353((ANY_OBJECT*)&green_hill_ginja_scene_object_216, NULL) },
    { green_hill_hill_land_table_land_entries_fields_354((ANY_OBJECT*)&green_hill_ginja_scene_object_217, NULL) },
    { green_hill_hill_land_table_land_entries_fields_355((ANY_OBJECT*)&green_hill_ginja_scene_object_218, NULL) },
    { green_hill_hill_land_table_land_entries_fields_356((ANY_OBJECT*)&green_hill_ginja_scene_object_403, NULL) },
    { green_hill_hill_land_table_land_entries_fields_357((ANY_OBJECT*)&green_hill_ginja_scene_object_219, NULL) },
    { green_hill_hill_land_table_land_entries_fields_358((ANY_OBJECT*)&green_hill_ginja_scene_object_220, NULL) },
    { green_hill_hill_land_table_land_entries_fields_359((ANY_OBJECT*)&green_hill_ginja_scene_object_221, NULL) },
    { green_hill_hill_land_table_land_entries_fields_360((ANY_OBJECT*)&green_hill_ginja_scene_object_222, NULL) },
    { green_hill_hill_land_table_land_entries_fields_361((ANY_OBJECT*)&green_hill_ginja_scene_object_223, NULL) },
    { green_hill_hill_land_table_land_entries_fields_362((ANY_OBJECT*)&green_hill_ginja_scene_object_224, NULL) },
    { green_hill_hill_land_table_land_entries_fields_363((ANY_OBJECT*)&green_hill_ginja_scene_object_225, NULL) },
    { green_hill_hill_land_table_land_entries_fields_364((ANY_OBJECT*)&green_hill_ginja_scene_object_226, NULL) },
    { green_hill_hill_land_table_land_entries_fields_365((ANY_OBJECT*)&green_hill_ginja_scene_object_227, NULL) },
    { green_hill_hill_land_table_land_entries_fields_366((ANY_OBJECT*)&green_hill_ginja_scene_object_404, NULL) },
    { green_hill_hill_land_table_land_entries_fields_367((ANY_OBJECT*)&green_hill_ginja_scene_object_405, NULL) },
    { green_hill_hill_land_table_land_entries_fields_368((ANY_OBJECT*)&green_hill_ginja_scene_object_228, NULL) },
    { green_hill_hill_land_table_land_entries_fields_369((ANY_OBJECT*)&green_hill_ginja_scene_object_406, NULL) },
    { green_hill_hill_land_table_land_entries_fields_370((ANY_OBJECT*)&green_hill_ginja_scene_object_407, NULL) },
    { green_hill_hill_land_table_land_entries_fields_371((ANY_OBJECT*)&green_hill_ginja_scene_object_408, NULL) },
    { green_hill_hill_land_table_land_entries_fields_372((ANY_OBJECT*)&green_hill_ginja_scene_object_409, NULL) },
    { green_hill_hill_land_table_land_entries_fields_373((ANY_OBJECT*)&green_hill_ginja_scene_object_410, NULL) },
    { green_hill_hill_land_table_land_entries_fields_374((ANY_OBJECT*)&green_hill_ginja_scene_object_411, NULL) },
    { green_hill_hill_land_table_land_entries_fields_375((ANY_OBJECT*)&green_hill_ginja_scene_object_412, NULL) },
    { green_hill_hill_land_table_land_entries_fields_376((ANY_OBJECT*)&green_hill_ginja_scene_object_413, NULL) },
    { green_hill_hill_land_table_land_entries_fields_377((ANY_OBJECT*)&green_hill_ginja_scene_object_414, NULL) },
    { green_hill_hill_land_table_land_entries_fields_378((ANY_OBJECT*)&green_hill_ginja_scene_object_415, NULL) },
    { green_hill_hill_land_table_land_entries_fields_379((ANY_OBJECT*)&green_hill_ginja_scene_object_416, NULL) },
    { green_hill_hill_land_table_land_entries_fields_380((ANY_OBJECT*)&green_hill_ginja_scene_object_417, NULL) },
    { green_hill_hill_land_table_land_entries_fields_381((ANY_OBJECT*)&green_hill_ginja_scene_object_418, NULL) },
    { green_hill_hill_land_table_land_entries_fields_382((ANY_OBJECT*)&green_hill_ginja_scene_object_419, NULL) },
    { green_hill_hill_land_table_land_entries_fields_383((ANY_OBJECT*)&green_hill_ginja_scene_object_420, NULL) },
    { green_hill_hill_land_table_land_entries_fields_384((ANY_OBJECT*)&green_hill_ginja_scene_object_229, NULL) },
    { green_hill_hill_land_table_land_entries_fields_385((ANY_OBJECT*)&green_hill_ginja_scene_object_230, NULL) },
    { green_hill_hill_land_table_land_entries_fields_386((ANY_OBJECT*)&green_hill_ginja_scene_object_231, NULL) },
    { green_hill_hill_land_table_land_entries_fields_387((ANY_OBJECT*)&green_hill_ginja_scene_object_232, NULL) },
    { green_hill_hill_land_table_land_entries_fields_388((ANY_OBJECT*)&green_hill_ginja_scene_object_233, NULL) },
    { green_hill_hill_land_table_land_entries_fields_389((ANY_OBJECT*)&green_hill_ginja_scene_object_234, NULL) },
    { green_hill_hill_land_table_land_entries_fields_390((ANY_OBJECT*)&green_hill_ginja_scene_object_235, NULL) },
    { green_hill_hill_land_table_land_entries_fields_391((ANY_OBJECT*)&green_hill_ginja_scene_object_236, NULL) },
    { green_hill_hill_land_table_land_entries_fields_392((ANY_OBJECT*)&green_hill_ginja_scene_object_237, NULL) },
    { green_hill_hill_land_table_land_entries_fields_393((ANY_OBJECT*)&green_hill_ginja_scene_object_238, NULL) },
    { green_hill_hill_land_table_land_entries_fields_394((ANY_OBJECT*)&green_hill_ginja_scene_object_239, NULL) },
    { green_hill_hill_land_table_land_entries_fields_395((ANY_OBJECT*)&green_hill_ginja_scene_object_240, NULL) },
    { green_hill_hill_land_table_land_entries_fields_396((ANY_OBJECT*)&green_hill_ginja_scene_object_241, NULL) },
    { green_hill_hill_land_table_land_entries_fields_397((ANY_OBJECT*)&green_hill_ginja_scene_object_242, NULL) },
    { green_hill_hill_land_table_land_entries_fields_398((ANY_OBJECT*)&green_hill_ginja_scene_object_243, NULL) },
    { green_hill_hill_land_table_land_entries_fields_399((ANY_OBJECT*)&green_hill_ginja_scene_object_244, NULL) },
    { green_hill_hill_land_table_land_entries_fields_400((ANY_OBJECT*)&green_hill_ginja_scene_object_245, NULL) },
    { green_hill_hill_land_table_land_entries_fields_401((ANY_OBJECT*)&green_hill_ginja_scene_object_246, NULL) },
    { green_hill_hill_land_table_land_entries_fields_402((ANY_OBJECT*)&green_hill_ginja_scene_object_247, NULL) },
    { green_hill_hill_land_table_land_entries_fields_403((ANY_OBJECT*)&green_hill_ginja_scene_object_248, NULL) },
    { green_hill_hill_land_table_land_entries_fields_404((ANY_OBJECT*)&green_hill_ginja_scene_object_249, NULL) },
    { green_hill_hill_land_table_land_entries_fields_405((ANY_OBJECT*)&green_hill_ginja_scene_object_250, NULL) },
    { green_hill_hill_land_table_land_entries_fields_406((ANY_OBJECT*)&green_hill_ginja_scene_object_251, NULL) },
    { green_hill_hill_land_table_land_entries_fields_407((ANY_OBJECT*)&green_hill_ginja_scene_object_252, NULL) },
    { green_hill_hill_land_table_land_entries_fields_408((ANY_OBJECT*)&green_hill_ginja_scene_object_253, NULL) },
    { green_hill_hill_land_table_land_entries_fields_409((ANY_OBJECT*)&green_hill_ginja_scene_object_254, NULL) },
    { green_hill_hill_land_table_land_entries_fields_410((ANY_OBJECT*)&green_hill_ginja_scene_object_255, NULL) },
    { green_hill_hill_land_table_land_entries_fields_411((ANY_OBJECT*)&green_hill_ginja_scene_object_256, NULL) },
    { green_hill_hill_land_table_land_entries_fields_412((ANY_OBJECT*)&green_hill_ginja_scene_object_257, NULL) },
    { green_hill_hill_land_table_land_entries_fields_413((ANY_OBJECT*)&green_hill_ginja_scene_object_258, NULL) },
    { green_hill_hill_land_table_land_entries_fields_414((ANY_OBJECT*)&green_hill_ginja_scene_object_259, NULL) },
    { green_hill_hill_land_table_land_entries_fields_415((ANY_OBJECT*)&green_hill_ginja_scene_object_260, NULL) },
    { green_hill_hill_land_table_land_entries_fields_416((ANY_OBJECT*)&green_hill_ginja_scene_object_261, NULL) },
    { green_hill_hill_land_table_land_entries_fields_417((ANY_OBJECT*)&green_hill_ginja_scene_object_262, NULL) },
    { green_hill_hill_land_table_land_entries_fields_418((ANY_OBJECT*)&green_hill_ginja_scene_object_263, NULL) },
    { green_hill_hill_land_table_land_entries_fields_419((ANY_OBJECT*)&green_hill_ginja_scene_object_264, NULL) },
    { green_hill_hill_land_table_land_entries_fields_420((ANY_OBJECT*)&green_hill_ginja_scene_object_421, NULL) },
    { green_hill_hill_land_table_land_entries_fields_421((ANY_OBJECT*)&green_hill_ginja_scene_object_422, NULL) },
};

char green_hill_hill_land_table_landtx31_name[9] __attribute__((aligned(4))) = "landtx31";

OBJ_LANDTABLE green_hill_hill_land_table_land_table = {
#include "assets/stg31D/green_hill_hill_land_table_land_table.inc"
    green_hill_hill_land_table_land_table_fields_0(green_hill_hill_land_table_land_entries, NULL, green_hill_hill_land_table_landtx31_name, &green_hill_ginja_scene_texture_list)
};
