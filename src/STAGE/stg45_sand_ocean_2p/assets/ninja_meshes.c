#include "assets/stg45D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8,140);
extern char sand_ocean_2p_ninja_meshes_kd_so_hasira1_name[14];
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_01_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_01;
extern Sint16 sand_ocean_2p_ninja_meshes_model_01_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_01;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_02_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_02;
extern Sint16 sand_ocean_2p_ninja_meshes_model_02_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_02;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_03_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_03;
extern Sint16 sand_ocean_2p_ninja_meshes_model_03_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_03_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_03;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_04_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_04;
extern Sint16 sand_ocean_2p_ninja_meshes_model_04_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_04_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_04;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_05_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_05;
extern Sint16 sand_ocean_2p_ninja_meshes_model_05_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_05_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_05;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_06_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_06;
extern Sint16 sand_ocean_2p_ninja_meshes_model_06_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_06_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_06;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_07_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_07;
extern Sint16 sand_ocean_2p_ninja_meshes_model_07_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_07_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_07;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_08_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_08;
extern Sint16 sand_ocean_2p_ninja_meshes_model_08_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_08_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_08;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_09_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_09;
extern Sint16 sand_ocean_2p_ninja_meshes_model_09_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_09_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_09;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_10_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_10;
extern Sint16 sand_ocean_2p_ninja_meshes_model_10_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_10_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_10;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_11_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_11;
extern Sint16 sand_ocean_2p_ninja_meshes_model_11_polygons[43];
extern CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_11_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_11;
extern char sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name[14];
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_12_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_12;
extern Sint16 sand_ocean_2p_ninja_meshes_model_12_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_12_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_12;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_13_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_13;
extern Sint16 sand_ocean_2p_ninja_meshes_model_13_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_13_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_13;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_14_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_14;
extern Sint16 sand_ocean_2p_ninja_meshes_model_14_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_14_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_14;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_15_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_15;
extern Sint16 sand_ocean_2p_ninja_meshes_model_15_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_15_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_15;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_16_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_16;
extern Sint16 sand_ocean_2p_ninja_meshes_model_16_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_16_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_16;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_17_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_17;
extern Sint16 sand_ocean_2p_ninja_meshes_model_17_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_17_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_17;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_18_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_18;
extern Sint16 sand_ocean_2p_ninja_meshes_model_18_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_18_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_18;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_19_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_19;
extern Sint16 sand_ocean_2p_ninja_meshes_model_19_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_19_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_19;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_20_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_20;
extern Sint16 sand_ocean_2p_ninja_meshes_model_20_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_20_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_20;
extern NJS_TEXNAME sand_ocean_2p_ninja_meshes_21_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_21;
extern Sint16 sand_ocean_2p_ninja_meshes_model_21_polygons[25];
extern CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_21_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_21;

char sand_ocean_2p_ninja_meshes_kd_so_hasira1_name[14] __attribute__((aligned(4))) = "kd_so_hasira1";

NJS_TEXNAME sand_ocean_2p_ninja_meshes_01_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_01_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_01_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_01 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_01.inc"
    sand_ocean_2p_ninja_meshes_texture_list_01_fields_0(sand_ocean_2p_ninja_meshes_01_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_01_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_01_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_01_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_01_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_01 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_01.inc"
    sand_ocean_2p_ninja_meshes_model_01_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_01_vertices, sand_ocean_2p_ninja_meshes_model_01_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_02_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_02_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_02_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_02 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_02.inc"
    sand_ocean_2p_ninja_meshes_texture_list_02_fields_0(sand_ocean_2p_ninja_meshes_02_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_02_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_02_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_02_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_02_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_02 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_02.inc"
    sand_ocean_2p_ninja_meshes_model_02_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_02_vertices, sand_ocean_2p_ninja_meshes_model_02_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_03_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_03_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_03_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_03 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_03.inc"
    sand_ocean_2p_ninja_meshes_texture_list_03_fields_0(sand_ocean_2p_ninja_meshes_03_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_03_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_03_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_03_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_03_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_03 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_03.inc"
    sand_ocean_2p_ninja_meshes_model_03_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_03_vertices, sand_ocean_2p_ninja_meshes_model_03_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_04_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_04_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_04_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_04 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_04.inc"
    sand_ocean_2p_ninja_meshes_texture_list_04_fields_0(sand_ocean_2p_ninja_meshes_04_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_04_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_04_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_04_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_04_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_04 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_04.inc"
    sand_ocean_2p_ninja_meshes_model_04_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_04_vertices, sand_ocean_2p_ninja_meshes_model_04_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_05_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_05_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_05_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_05 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_05.inc"
    sand_ocean_2p_ninja_meshes_texture_list_05_fields_0(sand_ocean_2p_ninja_meshes_05_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_05_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_05_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_05_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_05_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_05 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_05.inc"
    sand_ocean_2p_ninja_meshes_model_05_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_05_vertices, sand_ocean_2p_ninja_meshes_model_05_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_06_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_06_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_06_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_06 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_06.inc"
    sand_ocean_2p_ninja_meshes_texture_list_06_fields_0(sand_ocean_2p_ninja_meshes_06_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_06_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_06_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_06_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_06_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_06 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_06.inc"
    sand_ocean_2p_ninja_meshes_model_06_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_06_vertices, sand_ocean_2p_ninja_meshes_model_06_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_07_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_07_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_07_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_07 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_07.inc"
    sand_ocean_2p_ninja_meshes_texture_list_07_fields_0(sand_ocean_2p_ninja_meshes_07_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_07_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_07_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_07_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_07_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_07 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_07.inc"
    sand_ocean_2p_ninja_meshes_model_07_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_07_vertices, sand_ocean_2p_ninja_meshes_model_07_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_08_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_08_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_08_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_08 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_08.inc"
    sand_ocean_2p_ninja_meshes_texture_list_08_fields_0(sand_ocean_2p_ninja_meshes_08_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_08_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_08_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_08_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_08_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_08 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_08.inc"
    sand_ocean_2p_ninja_meshes_model_08_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_08_vertices, sand_ocean_2p_ninja_meshes_model_08_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_09_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_09_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_09_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_09 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_09.inc"
    sand_ocean_2p_ninja_meshes_texture_list_09_fields_0(sand_ocean_2p_ninja_meshes_09_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_09_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_09_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_09_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_09_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_09 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_09.inc"
    sand_ocean_2p_ninja_meshes_model_09_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_09_vertices, sand_ocean_2p_ninja_meshes_model_09_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_10_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_10_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_10_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_10 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_10.inc"
    sand_ocean_2p_ninja_meshes_texture_list_10_fields_0(sand_ocean_2p_ninja_meshes_10_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_10_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_10_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_10_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_10_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_10 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_10.inc"
    sand_ocean_2p_ninja_meshes_model_10_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_10_vertices, sand_ocean_2p_ninja_meshes_model_10_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_11_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_11_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_11_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_hasira1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_11 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_11.inc"
    sand_ocean_2p_ninja_meshes_texture_list_11_fields_0(sand_ocean_2p_ninja_meshes_11_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_11_polygons[43] = {
ASSET_sand_ocean_2p_ninja_meshes_model_11_polygons
};

CnkDiffuseStream8 sand_ocean_2p_ninja_meshes_11_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_11_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_11 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_11.inc"
    sand_ocean_2p_ninja_meshes_model_11_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_11_vertices, sand_ocean_2p_ninja_meshes_model_11_polygons)
};

char sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name[14] __attribute__((aligned(4))) = "kd_so_bakuha1";

NJS_TEXNAME sand_ocean_2p_ninja_meshes_12_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_12_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_12_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_12 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_12.inc"
    sand_ocean_2p_ninja_meshes_texture_list_12_fields_0(sand_ocean_2p_ninja_meshes_12_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_12_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_12_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_12_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_12_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_12 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_12.inc"
    sand_ocean_2p_ninja_meshes_model_12_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_12_vertices, sand_ocean_2p_ninja_meshes_model_12_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_13_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_13_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_13_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_13 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_13.inc"
    sand_ocean_2p_ninja_meshes_texture_list_13_fields_0(sand_ocean_2p_ninja_meshes_13_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_13_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_13_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_13_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_13_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_13 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_13.inc"
    sand_ocean_2p_ninja_meshes_model_13_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_13_vertices, sand_ocean_2p_ninja_meshes_model_13_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_14_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_14_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_14_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_14 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_14.inc"
    sand_ocean_2p_ninja_meshes_texture_list_14_fields_0(sand_ocean_2p_ninja_meshes_14_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_14_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_14_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_14_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_14_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_14 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_14.inc"
    sand_ocean_2p_ninja_meshes_model_14_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_14_vertices, sand_ocean_2p_ninja_meshes_model_14_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_15_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_15_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_15_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_15 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_15.inc"
    sand_ocean_2p_ninja_meshes_texture_list_15_fields_0(sand_ocean_2p_ninja_meshes_15_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_15_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_15_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_15_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_15_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_15 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_15.inc"
    sand_ocean_2p_ninja_meshes_model_15_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_15_vertices, sand_ocean_2p_ninja_meshes_model_15_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_16_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_16_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_16_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_16 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_16.inc"
    sand_ocean_2p_ninja_meshes_texture_list_16_fields_0(sand_ocean_2p_ninja_meshes_16_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_16_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_16_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_16_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_16_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_16 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_16.inc"
    sand_ocean_2p_ninja_meshes_model_16_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_16_vertices, sand_ocean_2p_ninja_meshes_model_16_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_17_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_17_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_17_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_17 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_17.inc"
    sand_ocean_2p_ninja_meshes_texture_list_17_fields_0(sand_ocean_2p_ninja_meshes_17_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_17_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_17_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_17_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_17_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_17 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_17.inc"
    sand_ocean_2p_ninja_meshes_model_17_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_17_vertices, sand_ocean_2p_ninja_meshes_model_17_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_18_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_18_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_18_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_18 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_18.inc"
    sand_ocean_2p_ninja_meshes_texture_list_18_fields_0(sand_ocean_2p_ninja_meshes_18_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_18_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_18_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_18_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_18_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_18 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_18.inc"
    sand_ocean_2p_ninja_meshes_model_18_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_18_vertices, sand_ocean_2p_ninja_meshes_model_18_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_19_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_19_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_19_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_19 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_19.inc"
    sand_ocean_2p_ninja_meshes_texture_list_19_fields_0(sand_ocean_2p_ninja_meshes_19_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_19_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_19_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_19_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_19_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_19 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_19.inc"
    sand_ocean_2p_ninja_meshes_model_19_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_19_vertices, sand_ocean_2p_ninja_meshes_model_19_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_20_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_20_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_20_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_20 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_20.inc"
    sand_ocean_2p_ninja_meshes_texture_list_20_fields_0(sand_ocean_2p_ninja_meshes_20_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_20_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_20_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_20_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_20_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_20 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_20.inc"
    sand_ocean_2p_ninja_meshes_model_20_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_20_vertices, sand_ocean_2p_ninja_meshes_model_20_polygons)
};

NJS_TEXNAME sand_ocean_2p_ninja_meshes_21_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_21_texture_names.inc"
    { sand_ocean_2p_ninja_meshes_21_texture_names_fields_0(sand_ocean_2p_ninja_meshes_kd_so_bakuha1_name) },
};

NJS_TEXLIST sand_ocean_2p_ninja_meshes_texture_list_21 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_texture_list_21.inc"
    sand_ocean_2p_ninja_meshes_texture_list_21_fields_0(sand_ocean_2p_ninja_meshes_21_texture_names)
};

Sint16 sand_ocean_2p_ninja_meshes_model_21_polygons[25] = {
ASSET_sand_ocean_2p_ninja_meshes_model_21_polygons
};

CnkDiffuseStream4 sand_ocean_2p_ninja_meshes_21_vertices = {
ASSET_sand_ocean_2p_ninja_meshes_21_vertices
};

NJS_CNK_MODEL sand_ocean_2p_ninja_meshes_model_21 = {
#include "assets/stg45D/sand_ocean_2p_ninja_meshes_model_21.inc"
    sand_ocean_2p_ninja_meshes_model_21_fields_0((Sint32*)&sand_ocean_2p_ninja_meshes_21_vertices, sand_ocean_2p_ninja_meshes_model_21_polygons)
};

NJS_CNK_MODEL* sand_ocean_2p_ninja_meshes_model_table_01[11] = {
    &sand_ocean_2p_ninja_meshes_model_01,
    &sand_ocean_2p_ninja_meshes_model_02,
    &sand_ocean_2p_ninja_meshes_model_03,
    &sand_ocean_2p_ninja_meshes_model_04,
    &sand_ocean_2p_ninja_meshes_model_05,
    &sand_ocean_2p_ninja_meshes_model_06,
    &sand_ocean_2p_ninja_meshes_model_07,
    &sand_ocean_2p_ninja_meshes_model_08,
    &sand_ocean_2p_ninja_meshes_model_09,
    &sand_ocean_2p_ninja_meshes_model_10,
    &sand_ocean_2p_ninja_meshes_model_11,
};

NJS_TEXLIST* sand_ocean_2p_ninja_meshes_texture_list_table_01[12] = {
    &sand_ocean_2p_ninja_meshes_texture_list_01,
    &sand_ocean_2p_ninja_meshes_texture_list_02,
    &sand_ocean_2p_ninja_meshes_texture_list_03,
    &sand_ocean_2p_ninja_meshes_texture_list_04,
    &sand_ocean_2p_ninja_meshes_texture_list_05,
    &sand_ocean_2p_ninja_meshes_texture_list_06,
    &sand_ocean_2p_ninja_meshes_texture_list_07,
    &sand_ocean_2p_ninja_meshes_texture_list_08,
    &sand_ocean_2p_ninja_meshes_texture_list_09,
    &sand_ocean_2p_ninja_meshes_texture_list_10,
    &sand_ocean_2p_ninja_meshes_texture_list_11,
    NULL,
};

NJS_CNK_MODEL* sand_ocean_2p_ninja_meshes_model_table_02[10] = {
    &sand_ocean_2p_ninja_meshes_model_12,
    &sand_ocean_2p_ninja_meshes_model_13,
    &sand_ocean_2p_ninja_meshes_model_14,
    &sand_ocean_2p_ninja_meshes_model_15,
    &sand_ocean_2p_ninja_meshes_model_16,
    &sand_ocean_2p_ninja_meshes_model_17,
    &sand_ocean_2p_ninja_meshes_model_18,
    &sand_ocean_2p_ninja_meshes_model_19,
    &sand_ocean_2p_ninja_meshes_model_20,
    &sand_ocean_2p_ninja_meshes_model_21,
};
NJS_TEXLIST* sand_ocean_2p_ninja_meshes_texture_list_table_02[13] = {
    &sand_ocean_2p_ninja_meshes_texture_list_12,
    &sand_ocean_2p_ninja_meshes_texture_list_13,
    &sand_ocean_2p_ninja_meshes_texture_list_14,
    &sand_ocean_2p_ninja_meshes_texture_list_15,
    &sand_ocean_2p_ninja_meshes_texture_list_16,
    &sand_ocean_2p_ninja_meshes_texture_list_17,
    &sand_ocean_2p_ninja_meshes_texture_list_18,
    &sand_ocean_2p_ninja_meshes_texture_list_19,
    &sand_ocean_2p_ninja_meshes_texture_list_20,
    &sand_ocean_2p_ninja_meshes_texture_list_21,
    NULL,
    NULL,
    NULL,
};

#include "assets/stg45D/ninja_meshes_vertex_streams.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[47];
    Uint32 end;
} CnkDiffuseStream47;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;


typedef struct {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
} StageDebrisPiece;

size_assert(CnkDiffuseVertex, 16);
size_assert(StageDebrisPiece, 32);

extern void BreakablePropWaitForHit(task *tp);
extern void PlacementBreakIdle(task *tp);

char sand_ocean_2p_breakable_pot_models_kd_so_kage3_name[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_2p_breakable_pot_models_kd_so_tubo1_name[12] __attribute__((aligned(4))) = "kd_so_tubo1";

NJS_TEXNAME sand_ocean_2p_breakable_pot_models_01_texture_names[2] = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_01_texture_names.inc"
    { sand_ocean_2p_breakable_pot_models_01_texture_names_fields_0(sand_ocean_2p_breakable_pot_models_kd_so_kage3_name) },
    { sand_ocean_2p_breakable_pot_models_01_texture_names_fields_1(sand_ocean_2p_breakable_pot_models_kd_so_tubo1_name) },
};

NJS_TEXLIST sand_ocean_2p_breakable_pot_models_texture_list_01 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_texture_list_01.inc"
    sand_ocean_2p_breakable_pot_models_texture_list_01_fields_0(sand_ocean_2p_breakable_pot_models_01_texture_names)
};

Sint16 sand_ocean_2p_breakable_pot_models_model_01_polygons[300] = {
ASSET_sand_ocean_2p_breakable_pot_models_model_01_polygons
};

CnkDiffuseStream47 sand_ocean_2p_breakable_pot_models_01_vertices = {
ASSET_sand_ocean_2p_breakable_pot_models_01_vertices
};

NJS_CNK_MODEL sand_ocean_2p_breakable_pot_models_model_01 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_model_01.inc"
    sand_ocean_2p_breakable_pot_models_model_01_fields_0((Sint32*)&sand_ocean_2p_breakable_pot_models_01_vertices, sand_ocean_2p_breakable_pot_models_model_01_polygons)
};

NJS_TEXNAME sand_ocean_2p_breakable_pot_models_02_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_02_texture_names.inc"
    { sand_ocean_2p_breakable_pot_models_02_texture_names_fields_0(sand_ocean_2p_breakable_pot_models_kd_so_tubo1_name) },
};

NJS_TEXLIST sand_ocean_2p_breakable_pot_models_texture_list_02 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_texture_list_02.inc"
    sand_ocean_2p_breakable_pot_models_texture_list_02_fields_0(sand_ocean_2p_breakable_pot_models_02_texture_names)
};

Sint16 sand_ocean_2p_breakable_pot_models_model_02_polygons[106] = {
ASSET_sand_ocean_2p_breakable_pot_models_model_02_polygons
};

CnkDiffuseStream21 sand_ocean_2p_breakable_pot_models_02_vertices = {
ASSET_sand_ocean_2p_breakable_pot_models_02_vertices
};

NJS_CNK_MODEL sand_ocean_2p_breakable_pot_models_model_02 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_model_02.inc"
    sand_ocean_2p_breakable_pot_models_model_02_fields_0((Sint32*)&sand_ocean_2p_breakable_pot_models_02_vertices, sand_ocean_2p_breakable_pot_models_model_02_polygons)
};

NJS_TEXNAME sand_ocean_2p_breakable_pot_models_03_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_03_texture_names.inc"
    { sand_ocean_2p_breakable_pot_models_03_texture_names_fields_0(sand_ocean_2p_breakable_pot_models_kd_so_tubo1_name) },
};

NJS_TEXLIST sand_ocean_2p_breakable_pot_models_texture_list_03 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_texture_list_03.inc"
    sand_ocean_2p_breakable_pot_models_texture_list_03_fields_0(sand_ocean_2p_breakable_pot_models_03_texture_names)
};

Sint16 sand_ocean_2p_breakable_pot_models_model_03_polygons[30] = {
ASSET_sand_ocean_2p_breakable_pot_models_model_03_polygons
};

CnkDiffuseStream5 sand_ocean_2p_breakable_pot_models_03_vertices = {
ASSET_sand_ocean_2p_breakable_pot_models_03_vertices
};

NJS_CNK_MODEL sand_ocean_2p_breakable_pot_models_model_03 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_model_03.inc"
    sand_ocean_2p_breakable_pot_models_model_03_fields_0((Sint32*)&sand_ocean_2p_breakable_pot_models_03_vertices, sand_ocean_2p_breakable_pot_models_model_03_polygons)
};

NJS_TEXNAME sand_ocean_2p_breakable_pot_models_04_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_04_texture_names.inc"
    { sand_ocean_2p_breakable_pot_models_04_texture_names_fields_0(sand_ocean_2p_breakable_pot_models_kd_so_tubo1_name) },
};

NJS_TEXLIST sand_ocean_2p_breakable_pot_models_texture_list_04 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_texture_list_04.inc"
    sand_ocean_2p_breakable_pot_models_texture_list_04_fields_0(sand_ocean_2p_breakable_pot_models_04_texture_names)
};

Sint16 sand_ocean_2p_breakable_pot_models_model_04_polygons[46] = {
ASSET_sand_ocean_2p_breakable_pot_models_model_04_polygons
};

CnkDiffuseStream8 sand_ocean_2p_breakable_pot_models_04_vertices = {
ASSET_sand_ocean_2p_breakable_pot_models_04_vertices
};

NJS_CNK_MODEL sand_ocean_2p_breakable_pot_models_model_04 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_model_04.inc"
    sand_ocean_2p_breakable_pot_models_model_04_fields_0((Sint32*)&sand_ocean_2p_breakable_pot_models_04_vertices, sand_ocean_2p_breakable_pot_models_model_04_polygons)
};

NJS_TEXNAME sand_ocean_2p_breakable_pot_models_05_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_05_texture_names.inc"
    { sand_ocean_2p_breakable_pot_models_05_texture_names_fields_0(sand_ocean_2p_breakable_pot_models_kd_so_tubo1_name) },
};

NJS_TEXLIST sand_ocean_2p_breakable_pot_models_texture_list_05 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_texture_list_05.inc"
    sand_ocean_2p_breakable_pot_models_texture_list_05_fields_0(sand_ocean_2p_breakable_pot_models_05_texture_names)
};

Sint16 sand_ocean_2p_breakable_pot_models_model_05_polygons[46] = {
ASSET_sand_ocean_2p_breakable_pot_models_model_05_polygons
};

CnkDiffuseStream8 sand_ocean_2p_breakable_pot_models_05_vertices = {
ASSET_sand_ocean_2p_breakable_pot_models_05_vertices
};

NJS_CNK_MODEL sand_ocean_2p_breakable_pot_models_model_05 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_model_05.inc"
    sand_ocean_2p_breakable_pot_models_model_05_fields_0((Sint32*)&sand_ocean_2p_breakable_pot_models_05_vertices, sand_ocean_2p_breakable_pot_models_model_05_polygons)
};

NJS_TEXNAME sand_ocean_2p_breakable_pot_models_06_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_06_texture_names.inc"
    { sand_ocean_2p_breakable_pot_models_06_texture_names_fields_0(sand_ocean_2p_breakable_pot_models_kd_so_tubo1_name) },
};

NJS_TEXLIST sand_ocean_2p_breakable_pot_models_texture_list_06 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_texture_list_06.inc"
    sand_ocean_2p_breakable_pot_models_texture_list_06_fields_0(sand_ocean_2p_breakable_pot_models_06_texture_names)
};

Sint16 sand_ocean_2p_breakable_pot_models_model_06_polygons[54] = {
ASSET_sand_ocean_2p_breakable_pot_models_model_06_polygons
};

CnkDiffuseStream11 sand_ocean_2p_breakable_pot_models_06_vertices = {
ASSET_sand_ocean_2p_breakable_pot_models_06_vertices
};

NJS_CNK_MODEL sand_ocean_2p_breakable_pot_models_model_06 = {
#include "assets/stg45D/sand_ocean_2p_breakable_pot_models_model_06.inc"
    sand_ocean_2p_breakable_pot_models_model_06_fields_0((Sint32*)&sand_ocean_2p_breakable_pot_models_06_vertices, sand_ocean_2p_breakable_pot_models_model_06_polygons)
};

StageDebrisPiece SandOcean2pPlacementBreakPieces[5] = {
#include "assets/stg45D/SandOcean2pPlacementBreakPieces.inc"
SandOcean2pPlacementBreakPieces_fields_0(&sand_ocean_2p_breakable_pot_models_texture_list_02, &sand_ocean_2p_breakable_pot_models_model_02, &sand_ocean_2p_breakable_pot_models_texture_list_03, &sand_ocean_2p_breakable_pot_models_model_03, &sand_ocean_2p_breakable_pot_models_texture_list_04, &sand_ocean_2p_breakable_pot_models_model_04, &sand_ocean_2p_breakable_pot_models_texture_list_05, &sand_ocean_2p_breakable_pot_models_model_05, &sand_ocean_2p_breakable_pot_models_texture_list_06, &sand_ocean_2p_breakable_pot_models_model_06)
};

NJS_TEXLIST* sand_ocean_2p_breakable_pot_models_texture_list_table[7] = {
    &sand_ocean_2p_breakable_pot_models_texture_list_01,
    &sand_ocean_2p_breakable_pot_models_texture_list_02,
    &sand_ocean_2p_breakable_pot_models_texture_list_03,
    &sand_ocean_2p_breakable_pot_models_texture_list_04,
    &sand_ocean_2p_breakable_pot_models_texture_list_05,
    &sand_ocean_2p_breakable_pot_models_texture_list_06,
    NULL,
};

CCL_INFO shared_breakable_pot_models_collision_shapes_copy[1] = {
ASSET_shared_breakable_pot_models_collision_shapes_copy
};

Sint32 sand_ocean_2p_breakable_pot_models_signed_word =
ASSET_sand_ocean_2p_breakable_pot_models_signed_word
;

task_exec stg45_object_tsubo_exec_callback_table[2] = { BreakablePropWaitForHit, PlacementBreakIdle };

Float sand_ocean_2p_placement_break_vertical_speed =
ASSET_lbl_45_data_23A40
;

Float sand_ocean_2p_placement_break_horizontal_speed =
ASSET_lbl_45_data_23A44
;

Float sand_ocean_2p_placement_break_upward_velocity =
ASSET_lbl_45_data_23A48
;
