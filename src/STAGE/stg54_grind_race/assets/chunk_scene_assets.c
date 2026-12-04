#include "assets/stg54D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[56];
    Uint32 end;
} CnkDiffuseStream56;
size_assert(CnkDiffuseStream56,908);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58,940);
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_01_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_01;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_01[322];
extern CnkDiffuseStream56 pyramid_cave_2p_chunk_scene_01_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_01;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_02_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_02;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_02[322];
extern CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_02_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_02;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_03_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_03;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_03[322];
extern CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_03_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_03;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_04_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_04;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_04[322];
extern CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_04_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_04;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_05_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_05;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_05[322];
extern CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_05_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_05;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_06_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_06;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_06[322];
extern CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_06_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_06;
extern char pyramid_cave_2p_chunk_kd_pc_baku1_name[12];
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_07_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_07;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_07[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_07_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_07;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_08_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_08;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_08[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_08_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_08;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_09_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_09;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_09[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_09_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_09;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_10_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_10;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_10[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_10_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_10;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_11_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_11;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_11[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_11_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_11;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_12_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_12;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_12[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_12_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_12;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_13_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_13;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_13[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_13_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_13;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_14_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_14;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_14[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_14_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_14;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_15_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_15;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_15[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_15_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_15;
extern NJS_TEXNAME pyramid_cave_2p_chunk_scene_16_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_16;
extern Sint16 pyramid_cave_2p_chunk_scene_polygons_16[26];
extern CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_16_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_16;
extern char pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name[17];
extern char pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name[17];

NJS_TEXNAME pyramid_cave_2p_chunk_scene_01_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_01_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_01_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name) },
    { pyramid_cave_2p_chunk_scene_01_texture_names_fields_1(pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_01.inc"
    pyramid_cave_2p_chunk_scene_texture_list_01_fields_0(pyramid_cave_2p_chunk_scene_01_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_01[322] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_01
};

CnkDiffuseStream56 pyramid_cave_2p_chunk_scene_01_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_01_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_01 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_01.inc"
    pyramid_cave_2p_chunk_scene_model_01_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_01_vertices, pyramid_cave_2p_chunk_scene_polygons_01)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_02_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_02_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_02_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name) },
    { pyramid_cave_2p_chunk_scene_02_texture_names_fields_1(pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_02.inc"
    pyramid_cave_2p_chunk_scene_texture_list_02_fields_0(pyramid_cave_2p_chunk_scene_02_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_02[322] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_02
};

CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_02_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_02_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_02 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_02.inc"
    pyramid_cave_2p_chunk_scene_model_02_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_02_vertices, pyramid_cave_2p_chunk_scene_polygons_02)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_03_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_03_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_03_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name) },
    { pyramid_cave_2p_chunk_scene_03_texture_names_fields_1(pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_03.inc"
    pyramid_cave_2p_chunk_scene_texture_list_03_fields_0(pyramid_cave_2p_chunk_scene_03_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_03[322] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_03
};

CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_03_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_03_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_03 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_03.inc"
    pyramid_cave_2p_chunk_scene_model_03_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_03_vertices, pyramid_cave_2p_chunk_scene_polygons_03)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_04_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_04_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_04_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name) },
    { pyramid_cave_2p_chunk_scene_04_texture_names_fields_1(pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_04.inc"
    pyramid_cave_2p_chunk_scene_texture_list_04_fields_0(pyramid_cave_2p_chunk_scene_04_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_04[322] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_04
};

CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_04_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_04_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_04 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_04.inc"
    pyramid_cave_2p_chunk_scene_model_04_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_04_vertices, pyramid_cave_2p_chunk_scene_polygons_04)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_05_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_05_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_05_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name) },
    { pyramid_cave_2p_chunk_scene_05_texture_names_fields_1(pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_05 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_05.inc"
    pyramid_cave_2p_chunk_scene_texture_list_05_fields_0(pyramid_cave_2p_chunk_scene_05_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_05[322] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_05
};

CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_05_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_05_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_05 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_05.inc"
    pyramid_cave_2p_chunk_scene_model_05_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_05_vertices, pyramid_cave_2p_chunk_scene_polygons_05)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_06_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_06_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_06_texture_names_fields_0(pyramid_cave_2p_pillar_and_wall_textures_kd_pc_eggentotu1_name) },
    { pyramid_cave_2p_chunk_scene_06_texture_names_fields_1(pyramid_cave_2p_chunk_scene_kd_pc_eggentotu2_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_06 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_06.inc"
    pyramid_cave_2p_chunk_scene_texture_list_06_fields_0(pyramid_cave_2p_chunk_scene_06_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_06[322] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_06
};

CnkDiffuseStream58 pyramid_cave_2p_chunk_scene_06_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_06_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_06 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_06.inc"
    pyramid_cave_2p_chunk_scene_model_06_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_06_vertices, pyramid_cave_2p_chunk_scene_polygons_06)
};

char pyramid_cave_2p_chunk_kd_pc_baku1_name[12] __attribute__((aligned(4))) = "kd_pc_baku1";

NJS_TEXNAME pyramid_cave_2p_chunk_scene_07_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_07_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_07_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_07 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_07.inc"
    pyramid_cave_2p_chunk_scene_texture_list_07_fields_0(pyramid_cave_2p_chunk_scene_07_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_07[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_07
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_07_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_07_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_07 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_07.inc"
    pyramid_cave_2p_chunk_scene_model_07_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_07_vertices, pyramid_cave_2p_chunk_scene_polygons_07)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_08_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_08_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_08_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_08 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_08.inc"
    pyramid_cave_2p_chunk_scene_texture_list_08_fields_0(pyramid_cave_2p_chunk_scene_08_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_08[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_08
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_08_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_08_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_08 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_08.inc"
    pyramid_cave_2p_chunk_scene_model_08_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_08_vertices, pyramid_cave_2p_chunk_scene_polygons_08)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_09_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_09_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_09_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_09 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_09.inc"
    pyramid_cave_2p_chunk_scene_texture_list_09_fields_0(pyramid_cave_2p_chunk_scene_09_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_09[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_09
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_09_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_09_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_09 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_09.inc"
    pyramid_cave_2p_chunk_scene_model_09_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_09_vertices, pyramid_cave_2p_chunk_scene_polygons_09)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_10_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_10_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_10_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_10 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_10.inc"
    pyramid_cave_2p_chunk_scene_texture_list_10_fields_0(pyramid_cave_2p_chunk_scene_10_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_10[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_10
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_10_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_10_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_10 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_10.inc"
    pyramid_cave_2p_chunk_scene_model_10_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_10_vertices, pyramid_cave_2p_chunk_scene_polygons_10)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_11_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_11_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_11_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_11 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_11.inc"
    pyramid_cave_2p_chunk_scene_texture_list_11_fields_0(pyramid_cave_2p_chunk_scene_11_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_11[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_11
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_11_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_11_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_11 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_11.inc"
    pyramid_cave_2p_chunk_scene_model_11_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_11_vertices, pyramid_cave_2p_chunk_scene_polygons_11)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_12_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_12_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_12_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_12 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_12.inc"
    pyramid_cave_2p_chunk_scene_texture_list_12_fields_0(pyramid_cave_2p_chunk_scene_12_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_12[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_12
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_12_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_12_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_12 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_12.inc"
    pyramid_cave_2p_chunk_scene_model_12_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_12_vertices, pyramid_cave_2p_chunk_scene_polygons_12)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_13_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_13_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_13_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_13 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_13.inc"
    pyramid_cave_2p_chunk_scene_texture_list_13_fields_0(pyramid_cave_2p_chunk_scene_13_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_13[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_13
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_13_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_13_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_13 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_13.inc"
    pyramid_cave_2p_chunk_scene_model_13_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_13_vertices, pyramid_cave_2p_chunk_scene_polygons_13)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_14_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_14_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_14_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_14 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_14.inc"
    pyramid_cave_2p_chunk_scene_texture_list_14_fields_0(pyramid_cave_2p_chunk_scene_14_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_14[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_14
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_14_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_14_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_14 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_14.inc"
    pyramid_cave_2p_chunk_scene_model_14_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_14_vertices, pyramid_cave_2p_chunk_scene_polygons_14)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_15_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_15_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_15_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_15 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_15.inc"
    pyramid_cave_2p_chunk_scene_texture_list_15_fields_0(pyramid_cave_2p_chunk_scene_15_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_15[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_15
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_15_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_15_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_15 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_15.inc"
    pyramid_cave_2p_chunk_scene_model_15_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_15_vertices, pyramid_cave_2p_chunk_scene_polygons_15)
};

NJS_TEXNAME pyramid_cave_2p_chunk_scene_16_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_16_texture_names.inc"
    { pyramid_cave_2p_chunk_scene_16_texture_names_fields_0(pyramid_cave_2p_chunk_kd_pc_baku1_name) },
};

NJS_TEXLIST pyramid_cave_2p_chunk_scene_texture_list_16 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_16.inc"
    pyramid_cave_2p_chunk_scene_texture_list_16_fields_0(pyramid_cave_2p_chunk_scene_16_texture_names)
};

Sint16 pyramid_cave_2p_chunk_scene_polygons_16[26] = {
ASSET_pyramid_cave_2p_chunk_scene_polygons_16
};

CnkDiffuseStream4 pyramid_cave_2p_chunk_scene_16_vertices = {
ASSET_pyramid_cave_2p_chunk_scene_16_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_chunk_scene_model_16 = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_model_16.inc"
    pyramid_cave_2p_chunk_scene_model_16_fields_0((Sint32*)&pyramid_cave_2p_chunk_scene_16_vertices, pyramid_cave_2p_chunk_scene_polygons_16)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_CNK_MODEL *pyramid_cave_2p_chunk_scene_model_table_01[6] = {
    &pyramid_cave_2p_chunk_scene_model_01, &pyramid_cave_2p_chunk_scene_model_02, &pyramid_cave_2p_chunk_scene_model_03,
    &pyramid_cave_2p_chunk_scene_model_04, &pyramid_cave_2p_chunk_scene_model_05, &pyramid_cave_2p_chunk_scene_model_06,
};
NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_01[7] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_table_01.inc"
    pyramid_cave_2p_chunk_scene_texture_list_table_01_fields_0(&pyramid_cave_2p_chunk_scene_texture_list_01, &pyramid_cave_2p_chunk_scene_texture_list_02, &pyramid_cave_2p_chunk_scene_texture_list_03, &pyramid_cave_2p_chunk_scene_texture_list_04, &pyramid_cave_2p_chunk_scene_texture_list_05, &pyramid_cave_2p_chunk_scene_texture_list_06),
};

NJS_CNK_MODEL *pyramid_cave_2p_chunk_scene_model_table_02[10] = {
    &pyramid_cave_2p_chunk_scene_model_07, &pyramid_cave_2p_chunk_scene_model_08, &pyramid_cave_2p_chunk_scene_model_09,
    &pyramid_cave_2p_chunk_scene_model_10, &pyramid_cave_2p_chunk_scene_model_11, &pyramid_cave_2p_chunk_scene_model_12,
    &pyramid_cave_2p_chunk_scene_model_13, &pyramid_cave_2p_chunk_scene_model_14, &pyramid_cave_2p_chunk_scene_model_15,
    &pyramid_cave_2p_chunk_scene_model_16,
};
NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_02[11] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_table_02.inc"
    pyramid_cave_2p_chunk_scene_texture_list_table_02_fields_0(&pyramid_cave_2p_chunk_scene_texture_list_07, &pyramid_cave_2p_chunk_scene_texture_list_08, &pyramid_cave_2p_chunk_scene_texture_list_09, &pyramid_cave_2p_chunk_scene_texture_list_10, &pyramid_cave_2p_chunk_scene_texture_list_11, &pyramid_cave_2p_chunk_scene_texture_list_12, &pyramid_cave_2p_chunk_scene_texture_list_13, &pyramid_cave_2p_chunk_scene_texture_list_14, &pyramid_cave_2p_chunk_scene_texture_list_15, &pyramid_cave_2p_chunk_scene_texture_list_16),
};

s32 chimney_burst_frame_resource_indices[10] = {
ASSET_lbl_54_data_4A1C
};
CCL_INFO pyramid_cave_2p_chunk_scene_collision_shapes = {
ASSET_pyramid_cave_2p_chunk_scene_collision_shapes
};
s32 chimney_burst_start_sound_volume =
ASSET_lbl_54_data_4A74
;
s32 chimney_burst_active_sound_volume =
ASSET_lbl_54_data_4A78
;
f32 pyramid_cave_2p_chunk_scene_float_value =
ASSET_pyramid_cave_2p_chunk_scene_float_value
;
char pyramid_cave_2p_chunk_chimneybgexec_name[14] __attribute__((aligned(4))) = "ChimneyBGExec";

char pyramid_cave_2p_chunk_dz_ghostceilingdoor_name[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

#define SINGLE_TEXTURE(name, list, file)     NJS_TEXNAME name[1] = { { file, NJD_TEXATTR_TYPE_FILE, 0 } };     NJS_TEXLIST list = { name, 1 }

SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_01, grind_race_dz_ghostceilingdoor_texture_list_01, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_02, grind_race_dz_ghostceilingdoor_texture_list_02, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_03, grind_race_dz_ghostceilingdoor_texture_list_03, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_04, grind_race_dz_ghostceilingdoor_texture_list_04, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_05, grind_race_dz_ghostceilingdoor_texture_list_05, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_06, grind_race_dz_ghostceilingdoor_texture_list_06, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_07, grind_race_dz_ghostceilingdoor_texture_list_07, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_08, grind_race_dz_ghostceilingdoor_texture_list_08, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_09, grind_race_dz_ghostceilingdoor_texture_list_09, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_10, grind_race_dz_ghostceilingdoor_texture_list_10, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_11, grind_race_dz_ghostceilingdoor_texture_list_11, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);
SINGLE_TEXTURE(grind_race_dz_ghostceilingdoor_texture_names_12, grind_race_dz_ghostceilingdoor_texture_list_12, pyramid_cave_2p_chunk_dz_ghostceilingdoor_name);

char pyramid_cave_2p_chunk_kd_dc_hasira1_name[14] __attribute__((aligned(4))) = "kd_dc_hasira1";

SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_01, grind_race_kd_dc_hasira1_texture_list_01, pyramid_cave_2p_chunk_kd_dc_hasira1_name);
SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_02, grind_race_kd_dc_hasira1_texture_list_02, pyramid_cave_2p_chunk_kd_dc_hasira1_name);
SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_03, grind_race_kd_dc_hasira1_texture_list_03, pyramid_cave_2p_chunk_kd_dc_hasira1_name);
SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_04, grind_race_kd_dc_hasira1_texture_list_04, pyramid_cave_2p_chunk_kd_dc_hasira1_name);
SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_05, grind_race_kd_dc_hasira1_texture_list_05, pyramid_cave_2p_chunk_kd_dc_hasira1_name);
SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_06, grind_race_kd_dc_hasira1_texture_list_06, pyramid_cave_2p_chunk_kd_dc_hasira1_name);
SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_07, grind_race_kd_dc_hasira1_texture_list_07, pyramid_cave_2p_chunk_kd_dc_hasira1_name);
SINGLE_TEXTURE(grind_race_kd_dc_hasira1_texture_names_08, grind_race_kd_dc_hasira1_texture_list_08, pyramid_cave_2p_chunk_kd_dc_hasira1_name);

#undef SINGLE_TEXTURE

NJS_TEXLIST *pyramid_cave_2p_chunk_scene_texture_list_table_03[21] = {
#include "assets/stg54D/pyramid_cave_2p_chunk_scene_texture_list_table_03.inc"
    pyramid_cave_2p_chunk_scene_texture_list_table_03_fields_0(&grind_race_dz_ghostceilingdoor_texture_list_01, &grind_race_dz_ghostceilingdoor_texture_list_02, &grind_race_dz_ghostceilingdoor_texture_list_03, &grind_race_dz_ghostceilingdoor_texture_list_04, &grind_race_dz_ghostceilingdoor_texture_list_05, &grind_race_dz_ghostceilingdoor_texture_list_06, &grind_race_dz_ghostceilingdoor_texture_list_07, &grind_race_dz_ghostceilingdoor_texture_list_08, &grind_race_dz_ghostceilingdoor_texture_list_09, &grind_race_dz_ghostceilingdoor_texture_list_10, &grind_race_dz_ghostceilingdoor_texture_list_11, &grind_race_dz_ghostceilingdoor_texture_list_12, &grind_race_kd_dc_hasira1_texture_list_01, &grind_race_kd_dc_hasira1_texture_list_02, &grind_race_kd_dc_hasira1_texture_list_03, &grind_race_kd_dc_hasira1_texture_list_04, &grind_race_kd_dc_hasira1_texture_list_05, &grind_race_kd_dc_hasira1_texture_list_06, &grind_race_kd_dc_hasira1_texture_list_07, &grind_race_kd_dc_hasira1_texture_list_08),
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char TextureNameDcPcEyeball128[17];
extern char TextureNameDcPcEyeballrid128[20];

char TextureNameDcPcEyeball128[17] __attribute__((aligned(4))) = "dc_pc_eyeball128";

char TextureNameDcPcEyeballrid128[20] __attribute__((aligned(4))) = "dc_pc_eyeballrid128";

NJS_TEXNAME pyramid_cave_2p_eyeball_texture_names_01_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_eyeball_texture_names_01_texture_names.inc"
    { pyramid_cave_2p_eyeball_texture_names_01_texture_names_fields_0(TextureNameDcPcEyeball128) },
    { pyramid_cave_2p_eyeball_texture_names_01_texture_names_fields_1(TextureNameDcPcEyeballrid128) },
};
NJS_TEXLIST pyramid_cave_2p_eyeball_texture_names_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_eyeball_texture_names_texture_list_01.inc"
    pyramid_cave_2p_eyeball_texture_names_texture_list_01_fields_0(pyramid_cave_2p_eyeball_texture_names_01_texture_names)
};

char pyramid_cave_2p_eyeball_texture_names_dc_pc_eyeballlight64_name[] __attribute__((aligned(4))) = "dc_pc_eyeballlight64";
NJS_TEXNAME pyramid_cave_2p_eyeball_texture_names_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_eyeball_texture_names_02_texture_names.inc"
    { pyramid_cave_2p_eyeball_texture_names_02_texture_names_fields_0(pyramid_cave_2p_eyeball_texture_names_dc_pc_eyeballlight64_name) },
};
NJS_TEXLIST pyramid_cave_2p_eyeball_texture_names_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_eyeball_texture_names_texture_list_02.inc"
    pyramid_cave_2p_eyeball_texture_names_texture_list_02_fields_0(pyramid_cave_2p_eyeball_texture_names_02_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_eyeball_texture_names_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_eyeball_texture_names_texture_list_table.inc"
    pyramid_cave_2p_eyeball_texture_names_texture_list_table_fields_0(&pyramid_cave_2p_eyeball_texture_names_texture_list_01, &pyramid_cave_2p_eyeball_texture_names_texture_list_02),
};

#include "assets/stg54D/chunk_scene_assets_collision.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[202];
    Uint32 end;
} CnkDiffuseStream202;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
typedef char CheckSize_CnkDiffuseStream202[(sizeof(CnkDiffuseStream202)==3244)?1:-1];
extern Sint16 pyramid_cave_2p_pot_wall_geometry_model_01_polygon_commands[26];
extern CnkDiffuseStream4 pyramid_cave_2p_pot_wall_geometry_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_pot_wall_geometry_model_01;
extern char pyramid_cave_2p_pot_wall_geometry_dz_pc_marukage64_name[17];
extern char pyramid_cave_2p_pot_wall_geometry_dz_pc_pot_wall128_name[18];
extern char pyramid_cave_2p_pot_wall_geometry_kd_pc_yuka4_name[12];
extern char pyramid_cave_2p_pot_wall_geometry_kd_pc_yuka5_name[12];
extern NJS_TEXNAME pyramid_cave_2p_pot_wall_geometry_01_texture_names[4];
extern NJS_TEXNAME pyramid_cave_2p_pot_wall_geometry_01_texture_names[4];
extern NJS_TEXLIST pyramid_cave_2p_pot_wall_geometry_texture_list_01;
extern Sint16 pyramid_cave_2p_pot_wall_geometry_model_02_polygon_commands[938];
extern CnkDiffuseStream202 pyramid_cave_2p_pot_wall_geometry_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_pot_wall_geometry_model_02;
extern NJS_MATERIAL pyramid_cave_2p_pot_wall_geometry_ninja_materials[1];
extern Sint16 pyramid_cave_2p_pot_wall_geometry_model_mesh_sets_polygon_indices[194];
extern NJS_MESHSET_GC24 pyramid_cave_2p_pot_wall_geometry_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_pot_wall_geometry_points[48];
extern NJS_VECTOR pyramid_cave_2p_pot_wall_geometry_vectors[48];
extern NJS_MODEL pyramid_cave_2p_pot_wall_geometry_model;
extern NJS_OBJECT pyramid_cave_2p_pot_wall_geometry_object;

Sint16 pyramid_cave_2p_pot_wall_geometry_model_01_polygon_commands[26] = {
ASSET_pyramid_cave_2p_pot_wall_geometry_model_01_polygon_commands
};

CnkDiffuseStream4 pyramid_cave_2p_pot_wall_geometry_vertex_commands_01 = {
ASSET_pyramid_cave_2p_pot_wall_geometry_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_pot_wall_geometry_model_01 = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_model_01.inc"
    pyramid_cave_2p_pot_wall_geometry_model_01_fields_0((Sint32*)&pyramid_cave_2p_pot_wall_geometry_vertex_commands_01, pyramid_cave_2p_pot_wall_geometry_model_01_polygon_commands)
};

char pyramid_cave_2p_pot_wall_geometry_dz_pc_marukage64_name[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_2p_pot_wall_geometry_dz_pc_pot_wall128_name[18] __attribute__((aligned(4))) = "dz_pc_pot_wall128";

char pyramid_cave_2p_pot_wall_geometry_kd_pc_yuka4_name[12] __attribute__((aligned(4))) = "kd_pc_yuka4";

char pyramid_cave_2p_pot_wall_geometry_kd_pc_yuka5_name[12] __attribute__((aligned(4))) = "kd_pc_yuka5";

NJS_TEXNAME pyramid_cave_2p_pot_wall_geometry_01_texture_names[4] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_01_texture_names.inc"
    { pyramid_cave_2p_pot_wall_geometry_01_texture_names_fields_0(pyramid_cave_2p_pot_wall_geometry_dz_pc_marukage64_name) },
    { pyramid_cave_2p_pot_wall_geometry_01_texture_names_fields_1(pyramid_cave_2p_pot_wall_geometry_dz_pc_pot_wall128_name) },
    { pyramid_cave_2p_pot_wall_geometry_01_texture_names_fields_2(pyramid_cave_2p_pot_wall_geometry_kd_pc_yuka4_name) },
    { pyramid_cave_2p_pot_wall_geometry_01_texture_names_fields_3(pyramid_cave_2p_pot_wall_geometry_kd_pc_yuka5_name) },
};

NJS_TEXLIST pyramid_cave_2p_pot_wall_geometry_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_texture_list_01.inc"
    pyramid_cave_2p_pot_wall_geometry_texture_list_01_fields_0(pyramid_cave_2p_pot_wall_geometry_01_texture_names)
};

Sint16 pyramid_cave_2p_pot_wall_geometry_model_02_polygon_commands[938] = {
ASSET_pyramid_cave_2p_pot_wall_geometry_model_02_polygon_commands
};

CnkDiffuseStream202 pyramid_cave_2p_pot_wall_geometry_vertex_commands_02 = {
ASSET_pyramid_cave_2p_pot_wall_geometry_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_pot_wall_geometry_model_02 = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_model_02.inc"
    pyramid_cave_2p_pot_wall_geometry_model_02_fields_0((Sint32*)&pyramid_cave_2p_pot_wall_geometry_vertex_commands_02, pyramid_cave_2p_pot_wall_geometry_model_02_polygon_commands)
};

NJS_MATERIAL pyramid_cave_2p_pot_wall_geometry_ninja_materials[1] = {
ASSET_pyramid_cave_2p_pot_wall_geometry_ninja_materials
};

Sint16 pyramid_cave_2p_pot_wall_geometry_model_mesh_sets_polygon_indices[194] = {
ASSET_pyramid_cave_2p_pot_wall_geometry_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 pyramid_cave_2p_pot_wall_geometry_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_model_mesh_sets.inc"
    { pyramid_cave_2p_pot_wall_geometry_model_mesh_sets_fields_0(pyramid_cave_2p_pot_wall_geometry_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_2p_pot_wall_geometry_points[48] = {
ASSET_pyramid_cave_2p_pot_wall_geometry_points
};

NJS_VECTOR pyramid_cave_2p_pot_wall_geometry_vectors[48] = {
ASSET_pyramid_cave_2p_pot_wall_geometry_vectors
};

NJS_MODEL pyramid_cave_2p_pot_wall_geometry_model = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_model.inc"
    pyramid_cave_2p_pot_wall_geometry_model_fields_0(pyramid_cave_2p_pot_wall_geometry_points, pyramid_cave_2p_pot_wall_geometry_vectors, (NJS_MESHSET*)&pyramid_cave_2p_pot_wall_geometry_model_mesh_sets, pyramid_cave_2p_pot_wall_geometry_ninja_materials)
};

NJS_OBJECT pyramid_cave_2p_pot_wall_geometry_object = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_object.inc"
    pyramid_cave_2p_pot_wall_geometry_object_fields_0(&pyramid_cave_2p_pot_wall_geometry_model, NULL, NULL)
};

extern NJS_TEXLIST pyramid_cave_2p_model_texture_list_05;

NJS_CNK_MODEL *pyramid_cave_2p_pot_wall_geometry_model_table_01[1] = { &pyramid_cave_2p_pot_wall_geometry_model_02 };
NJS_CNK_MODEL *pyramid_cave_2p_pot_wall_geometry_model_table_02[1] = { &pyramid_cave_2p_pot_wall_geometry_model_01 };
NJS_TEXLIST *pyramid_cave_2p_pot_wall_geometry_texture_list_table_01[2] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_texture_list_table_01.inc"
    pyramid_cave_2p_pot_wall_geometry_texture_list_table_01_fields_0(&pyramid_cave_2p_pot_wall_geometry_texture_list_01),
};
NJS_TEXLIST *pyramid_cave_2p_pot_wall_geometry_texture_list_table_02[2] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_texture_list_table_02.inc"
    pyramid_cave_2p_pot_wall_geometry_texture_list_table_02_fields_0(&pyramid_cave_2p_model_texture_list_05),
};

CCL_INFO pyramid_cave_2p_pot_wall_geometry_collision_shapes[2] = {
ASSET_pyramid_cave_2p_pot_wall_geometry_collision_shapes
};

s32 pyramid_cave_2p_pot_wall_geometry_signed_word =
ASSET_pyramid_cave_2p_pot_wall_geometry_signed_word
;
f32 pyramid_cave_2p_pot_wall_geometry_float_value =
ASSET_pyramid_cave_2p_pot_wall_geometry_float_value
;

char pyramid_cave_2p_pot_wall_geometry_dz_pc_plant_alpha128_name[] __attribute__((aligned(4))) = "dz_pc_plant_alpha128";

NJS_TEXNAME pyramid_cave_2p_pot_wall_geometry_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_02_texture_names.inc"
    { pyramid_cave_2p_pot_wall_geometry_02_texture_names_fields_0(pyramid_cave_2p_pot_wall_geometry_dz_pc_plant_alpha128_name) },
};
NJS_TEXLIST pyramid_cave_2p_pot_wall_geometry_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_texture_list_02.inc"
    pyramid_cave_2p_pot_wall_geometry_texture_list_02_fields_0(pyramid_cave_2p_pot_wall_geometry_02_texture_names)
};

char pyramid_cave_2p_pot_wall_geometry_dz_pc_chain8_name[] __attribute__((aligned(4))) = "dz_pc_chain8";

NJS_TEXNAME pyramid_cave_2p_pot_wall_geometry_03_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_03_texture_names.inc"
    { pyramid_cave_2p_pot_wall_geometry_03_texture_names_fields_0(pyramid_cave_2p_pot_wall_geometry_dz_pc_chain8_name) },
    { pyramid_cave_2p_pot_wall_geometry_03_texture_names_fields_1(pyramid_cave_2p_pot_wall_geometry_dz_pc_plant_alpha128_name) },
};

NJS_TEXLIST pyramid_cave_2p_pot_wall_geometry_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_texture_list_03.inc"
    pyramid_cave_2p_pot_wall_geometry_texture_list_03_fields_0(pyramid_cave_2p_pot_wall_geometry_03_texture_names)
};

NJS_TEXNAME pyramid_cave_2p_pot_wall_geometry_04_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_04_texture_names.inc"
    { pyramid_cave_2p_pot_wall_geometry_04_texture_names_fields_0(pyramid_cave_2p_pot_wall_geometry_dz_pc_chain8_name) },
    { pyramid_cave_2p_pot_wall_geometry_04_texture_names_fields_1(pyramid_cave_2p_pot_wall_geometry_dz_pc_plant_alpha128_name) },
};

NJS_TEXLIST pyramid_cave_2p_pot_wall_geometry_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_texture_list_04.inc"
    pyramid_cave_2p_pot_wall_geometry_texture_list_04_fields_0(pyramid_cave_2p_pot_wall_geometry_04_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_pot_wall_geometry_texture_list_table_03[5] = {
#include "assets/stg54D/pyramid_cave_2p_pot_wall_geometry_texture_list_table_03.inc"
    pyramid_cave_2p_pot_wall_geometry_texture_list_table_03_fields_0(&pyramid_cave_2p_pot_wall_geometry_texture_list_02, &pyramid_cave_2p_pot_wall_geometry_texture_list_03, &pyramid_cave_2p_pot_wall_geometry_texture_list_04),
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_chain8_name[13];
extern char pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_ironbar_dish128_texture_name[22];
extern NJS_TEXNAME pyramid_cave_2p_chain_and_ironbar_textures_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_chain_and_ironbar_textures_texture_list;

char pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_chain8_name[13] __attribute__((aligned(4))) = "dz_pc_chain8";

char pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_ironbar_dish128_texture_name[22] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";

NJS_TEXNAME pyramid_cave_2p_chain_and_ironbar_textures_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_chain_and_ironbar_textures_texture_names.inc"
    { pyramid_cave_2p_chain_and_ironbar_textures_texture_names_fields_0(pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_chain8_name) },
    { pyramid_cave_2p_chain_and_ironbar_textures_texture_names_fields_1(pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_ironbar_dish128_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_chain_and_ironbar_textures_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_chain_and_ironbar_textures_texture_list.inc"
    pyramid_cave_2p_chain_and_ironbar_textures_texture_list_fields_0(pyramid_cave_2p_chain_and_ironbar_textures_texture_names)
};

NJS_TEXLIST *pyramid_cave_2p_chain_and_ironbar_textures_texture_list_table[] = { &pyramid_cave_2p_chain_and_ironbar_textures_texture_list, NULL };

char pyramid_cave_2p_chain_and_ironbar_textures_dz_pc_doorkey_kankyou64_name[] __attribute__((aligned(4))) = "dz_pc_doorkey_kankyou64";
char pyramid_cave_2p_pillar_textures_dz_pc_ironbar_dish128_texture_name[] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";
