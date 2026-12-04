#include "assets/stg47D/egg_wall_models.inc"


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
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[29];
    Uint32 end;
} CnkDiffuseStream29;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream37[(sizeof(CnkDiffuseStream37) == 604) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20) == 332) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream29[(sizeof(CnkDiffuseStream29) == 476) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream30[(sizeof(CnkDiffuseStream30) == 492) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream23[(sizeof(CnkDiffuseStream23) == 380) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
extern char short_pyramid_2p_egg_wall_models_dz_hb_eggwall256_name[17];
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_01_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_01;
extern char short_pyramid_2p_egg_wall_models_dz_hb_eggwall256_name[17];
extern Sint16 short_pyramid_2p_egg_wall_models_model_01_polygon_commands[52];
extern CnkDiffuseStream12 short_pyramid_2p_egg_wall_models_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_01;
extern char short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name[24];
extern char short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_aaa256_name[28];
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_02_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_02;
extern Sint16 short_pyramid_2p_egg_wall_models_model_02_polygon_commands[154];
extern CnkDiffuseStream36 short_pyramid_2p_egg_wall_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_02;
extern char short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_bbb256_name[28];
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_03_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_03;
extern Sint16 short_pyramid_2p_egg_wall_models_model_03_polygon_commands[168];
extern CnkDiffuseStream37 short_pyramid_2p_egg_wall_models_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_03;
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_04_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_04;
extern Sint16 short_pyramid_2p_egg_wall_models_model_04_polygon_commands[96];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_04;
extern Sint16 short_pyramid_2p_egg_wall_models_model_05_polygon_commands[90];
extern CnkDiffuseStream20 short_pyramid_2p_egg_wall_models_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_05;
extern Sint16 short_pyramid_2p_egg_wall_models_model_06_polygon_commands[98];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_06;
extern Sint16 short_pyramid_2p_egg_wall_models_model_07_polygon_commands[98];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_07;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_07;
extern Sint16 short_pyramid_2p_egg_wall_models_model_08_polygon_commands[72];
extern CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_08;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_08;
extern Sint16 short_pyramid_2p_egg_wall_models_model_09_polygon_commands[116];
extern CnkDiffuseStream29 short_pyramid_2p_egg_wall_models_vertex_commands_09;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_09;
extern Sint16 short_pyramid_2p_egg_wall_models_model_10_polygon_commands[98];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_10;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_10;
extern Sint16 short_pyramid_2p_egg_wall_models_model_11_polygon_commands[98];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_11;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_11;
extern Sint16 short_pyramid_2p_egg_wall_models_model_12_polygon_commands[78];
extern CnkDiffuseStream18 short_pyramid_2p_egg_wall_models_vertex_commands_12;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_12;
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_05_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_05;
extern Sint16 short_pyramid_2p_egg_wall_models_model_13_polygon_commands[52];
extern CnkDiffuseStream12 short_pyramid_2p_egg_wall_models_vertex_commands_13;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_13;
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_06_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_06;
extern Sint16 short_pyramid_2p_egg_wall_models_model_14_polygon_commands[154];
extern CnkDiffuseStream30 short_pyramid_2p_egg_wall_models_vertex_commands_14;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_14;
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_07_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_07;
extern Sint16 short_pyramid_2p_egg_wall_models_model_15_polygon_commands[168];
extern CnkDiffuseStream30 short_pyramid_2p_egg_wall_models_vertex_commands_15;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_15;
extern NJS_TEXNAME short_pyramid_2p_egg_wall_models_08_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_08;
extern Sint16 short_pyramid_2p_egg_wall_models_model_16_polygon_commands[96];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_16;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_16;
extern Sint16 short_pyramid_2p_egg_wall_models_model_17_polygon_commands[90];
extern CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_17;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_17;
extern Sint16 short_pyramid_2p_egg_wall_models_model_18_polygon_commands[98];
extern CnkDiffuseStream23 short_pyramid_2p_egg_wall_models_vertex_commands_18;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_18;
extern Sint16 short_pyramid_2p_egg_wall_models_model_19_polygon_commands[98];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_19;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_19;
extern Sint16 short_pyramid_2p_egg_wall_models_model_20_polygon_commands[72];
extern CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_20;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_20;
extern Sint16 short_pyramid_2p_egg_wall_models_model_21_polygon_commands[116];
extern CnkDiffuseStream26 short_pyramid_2p_egg_wall_models_vertex_commands_21;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_21;
extern Sint16 short_pyramid_2p_egg_wall_models_model_22_polygon_commands[98];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_22;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_22;
extern Sint16 short_pyramid_2p_egg_wall_models_model_23_polygon_commands[98];
extern CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_23;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_23;
extern Sint16 short_pyramid_2p_egg_wall_models_model_24_polygon_commands[78];
extern CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_24;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_24;
extern NJS_MATERIAL short_pyramid_2p_egg_wall_models_ninja_materials[1];
extern Sint16 short_pyramid_2p_egg_wall_models_model_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 short_pyramid_2p_egg_wall_models_model_mesh_sets[1];
extern NJS_POINT3 short_pyramid_2p_egg_wall_models_points[8];
extern NJS_VECTOR short_pyramid_2p_egg_wall_models_vectors[8];
extern NJS_MODEL short_pyramid_2p_egg_wall_models_model;
extern NJS_OBJECT short_pyramid_2p_egg_wall_models_object;

char short_pyramid_2p_egg_wall_models_dz_hb_eggwall256_name[17] __attribute__((aligned(4))) = "dz_hb_eggwall256";

NJS_TEXNAME short_pyramid_2p_egg_wall_models_01_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_01_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_01_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_01.inc"
    short_pyramid_2p_egg_wall_models_texture_list_01_fields_0(short_pyramid_2p_egg_wall_models_01_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_01_polygon_commands[52] = {
ASSET_short_pyramid_2p_egg_wall_models_model_01_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_egg_wall_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_01.inc"
    short_pyramid_2p_egg_wall_models_model_01_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_01, short_pyramid_2p_egg_wall_models_model_01_polygon_commands)
};

char short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name[24] __attribute__((aligned(4))) = "dz_hb_eggwall_danmen128";

char short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_aaa256_name[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_aaa256";

NJS_TEXNAME short_pyramid_2p_egg_wall_models_02_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_02_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_02_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name) },
    { short_pyramid_2p_egg_wall_models_02_texture_names_fields_1(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_aaa256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_02.inc"
    short_pyramid_2p_egg_wall_models_texture_list_02_fields_0(short_pyramid_2p_egg_wall_models_02_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_02_polygon_commands[154] = {
ASSET_short_pyramid_2p_egg_wall_models_model_02_polygon_commands
};

CnkDiffuseStream36 short_pyramid_2p_egg_wall_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_02.inc"
    short_pyramid_2p_egg_wall_models_model_02_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_02, short_pyramid_2p_egg_wall_models_model_02_polygon_commands)
};

char short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_bbb256_name[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_bbb256";

NJS_TEXNAME short_pyramid_2p_egg_wall_models_03_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_03_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_03_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name) },
    { short_pyramid_2p_egg_wall_models_03_texture_names_fields_1(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_bbb256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_03.inc"
    short_pyramid_2p_egg_wall_models_texture_list_03_fields_0(short_pyramid_2p_egg_wall_models_03_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_03_polygon_commands[168] = {
ASSET_short_pyramid_2p_egg_wall_models_model_03_polygon_commands
};

CnkDiffuseStream37 short_pyramid_2p_egg_wall_models_vertex_commands_03 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_03.inc"
    short_pyramid_2p_egg_wall_models_model_03_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_03, short_pyramid_2p_egg_wall_models_model_03_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_wall_models_04_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_04_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_04_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name) },
    { short_pyramid_2p_egg_wall_models_04_texture_names_fields_1(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_bbb256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_04.inc"
    short_pyramid_2p_egg_wall_models_texture_list_04_fields_0(short_pyramid_2p_egg_wall_models_04_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_04_polygon_commands[96] = {
ASSET_short_pyramid_2p_egg_wall_models_model_04_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_04 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_04 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_04.inc"
    short_pyramid_2p_egg_wall_models_model_04_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_04, short_pyramid_2p_egg_wall_models_model_04_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_05_polygon_commands[90] = {
ASSET_short_pyramid_2p_egg_wall_models_model_05_polygon_commands
};

CnkDiffuseStream20 short_pyramid_2p_egg_wall_models_vertex_commands_05 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_05 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_05.inc"
    short_pyramid_2p_egg_wall_models_model_05_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_05, short_pyramid_2p_egg_wall_models_model_05_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_06_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_06_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_06 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_06 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_06.inc"
    short_pyramid_2p_egg_wall_models_model_06_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_06, short_pyramid_2p_egg_wall_models_model_06_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_07_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_07_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_07 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_07
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_07 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_07.inc"
    short_pyramid_2p_egg_wall_models_model_07_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_07, short_pyramid_2p_egg_wall_models_model_07_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_08_polygon_commands[72] = {
ASSET_short_pyramid_2p_egg_wall_models_model_08_polygon_commands
};

CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_08 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_08
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_08 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_08.inc"
    short_pyramid_2p_egg_wall_models_model_08_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_08, short_pyramid_2p_egg_wall_models_model_08_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_09_polygon_commands[116] = {
ASSET_short_pyramid_2p_egg_wall_models_model_09_polygon_commands
};

CnkDiffuseStream29 short_pyramid_2p_egg_wall_models_vertex_commands_09 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_09
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_09 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_09.inc"
    short_pyramid_2p_egg_wall_models_model_09_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_09, short_pyramid_2p_egg_wall_models_model_09_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_10_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_10_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_10 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_10
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_10 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_10.inc"
    short_pyramid_2p_egg_wall_models_model_10_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_10, short_pyramid_2p_egg_wall_models_model_10_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_11_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_11_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_11 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_11
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_11 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_11.inc"
    short_pyramid_2p_egg_wall_models_model_11_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_11, short_pyramid_2p_egg_wall_models_model_11_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_12_polygon_commands[78] = {
ASSET_short_pyramid_2p_egg_wall_models_model_12_polygon_commands
};

CnkDiffuseStream18 short_pyramid_2p_egg_wall_models_vertex_commands_12 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_12
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_12 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_12.inc"
    short_pyramid_2p_egg_wall_models_model_12_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_12, short_pyramid_2p_egg_wall_models_model_12_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_wall_models_05_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_05_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_05_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_05.inc"
    short_pyramid_2p_egg_wall_models_texture_list_05_fields_0(short_pyramid_2p_egg_wall_models_05_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_13_polygon_commands[52] = {
ASSET_short_pyramid_2p_egg_wall_models_model_13_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_egg_wall_models_vertex_commands_13 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_13
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_13 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_13.inc"
    short_pyramid_2p_egg_wall_models_model_13_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_13, short_pyramid_2p_egg_wall_models_model_13_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_wall_models_06_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_06_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_06_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name) },
    { short_pyramid_2p_egg_wall_models_06_texture_names_fields_1(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_aaa256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_06 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_06.inc"
    short_pyramid_2p_egg_wall_models_texture_list_06_fields_0(short_pyramid_2p_egg_wall_models_06_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_14_polygon_commands[154] = {
ASSET_short_pyramid_2p_egg_wall_models_model_14_polygon_commands
};

CnkDiffuseStream30 short_pyramid_2p_egg_wall_models_vertex_commands_14 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_14
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_14 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_14.inc"
    short_pyramid_2p_egg_wall_models_model_14_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_14, short_pyramid_2p_egg_wall_models_model_14_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_wall_models_07_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_07_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_07_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name) },
    { short_pyramid_2p_egg_wall_models_07_texture_names_fields_1(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_bbb256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_07 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_07.inc"
    short_pyramid_2p_egg_wall_models_texture_list_07_fields_0(short_pyramid_2p_egg_wall_models_07_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_15_polygon_commands[168] = {
ASSET_short_pyramid_2p_egg_wall_models_model_15_polygon_commands
};

CnkDiffuseStream30 short_pyramid_2p_egg_wall_models_vertex_commands_15 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_15
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_15 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_15.inc"
    short_pyramid_2p_egg_wall_models_model_15_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_15, short_pyramid_2p_egg_wall_models_model_15_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_wall_models_08_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_08_texture_names.inc"
    { short_pyramid_2p_egg_wall_models_08_texture_names_fields_0(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_danmen128_name) },
    { short_pyramid_2p_egg_wall_models_08_texture_names_fields_1(short_pyramid_2p_egg_wall_models_dz_hb_eggwall_koware_bbb256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_08 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_texture_list_08.inc"
    short_pyramid_2p_egg_wall_models_texture_list_08_fields_0(short_pyramid_2p_egg_wall_models_08_texture_names)
};

Sint16 short_pyramid_2p_egg_wall_models_model_16_polygon_commands[96] = {
ASSET_short_pyramid_2p_egg_wall_models_model_16_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_16 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_16
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_16 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_16.inc"
    short_pyramid_2p_egg_wall_models_model_16_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_16, short_pyramid_2p_egg_wall_models_model_16_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_17_polygon_commands[90] = {
ASSET_short_pyramid_2p_egg_wall_models_model_17_polygon_commands
};

CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_17 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_17
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_17 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_17.inc"
    short_pyramid_2p_egg_wall_models_model_17_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_17, short_pyramid_2p_egg_wall_models_model_17_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_18_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_18_polygon_commands
};

CnkDiffuseStream23 short_pyramid_2p_egg_wall_models_vertex_commands_18 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_18
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_18 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_18.inc"
    short_pyramid_2p_egg_wall_models_model_18_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_18, short_pyramid_2p_egg_wall_models_model_18_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_19_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_19_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_19 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_19
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_19 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_19.inc"
    short_pyramid_2p_egg_wall_models_model_19_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_19, short_pyramid_2p_egg_wall_models_model_19_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_20_polygon_commands[72] = {
ASSET_short_pyramid_2p_egg_wall_models_model_20_polygon_commands
};

CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_20 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_20
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_20 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_20.inc"
    short_pyramid_2p_egg_wall_models_model_20_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_20, short_pyramid_2p_egg_wall_models_model_20_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_21_polygon_commands[116] = {
ASSET_short_pyramid_2p_egg_wall_models_model_21_polygon_commands
};

CnkDiffuseStream26 short_pyramid_2p_egg_wall_models_vertex_commands_21 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_21
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_21 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_21.inc"
    short_pyramid_2p_egg_wall_models_model_21_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_21, short_pyramid_2p_egg_wall_models_model_21_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_22_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_22_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_22 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_22
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_22 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_22.inc"
    short_pyramid_2p_egg_wall_models_model_22_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_22, short_pyramid_2p_egg_wall_models_model_22_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_23_polygon_commands[98] = {
ASSET_short_pyramid_2p_egg_wall_models_model_23_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_wall_models_vertex_commands_23 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_23
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_23 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_23.inc"
    short_pyramid_2p_egg_wall_models_model_23_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_23, short_pyramid_2p_egg_wall_models_model_23_polygon_commands)
};

Sint16 short_pyramid_2p_egg_wall_models_model_24_polygon_commands[78] = {
ASSET_short_pyramid_2p_egg_wall_models_model_24_polygon_commands
};

CnkDiffuseStream16 short_pyramid_2p_egg_wall_models_vertex_commands_24 = {
ASSET_short_pyramid_2p_egg_wall_models_vertex_commands_24
};

NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_24 = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_24.inc"
    short_pyramid_2p_egg_wall_models_model_24_fields_0((Sint32*)&short_pyramid_2p_egg_wall_models_vertex_commands_24, short_pyramid_2p_egg_wall_models_model_24_polygon_commands)
};

NJS_MATERIAL short_pyramid_2p_egg_wall_models_ninja_materials[1] = {
ASSET_short_pyramid_2p_egg_wall_models_ninja_materials
};

Sint16 short_pyramid_2p_egg_wall_models_model_mesh_sets_polygon_indices[20] = {
ASSET_short_pyramid_2p_egg_wall_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_pyramid_2p_egg_wall_models_model_mesh_sets[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model_mesh_sets.inc"
    { short_pyramid_2p_egg_wall_models_model_mesh_sets_fields_0(short_pyramid_2p_egg_wall_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_pyramid_2p_egg_wall_models_points[8] = {
ASSET_short_pyramid_2p_egg_wall_models_points
};

NJS_VECTOR short_pyramid_2p_egg_wall_models_vectors[8] = {
ASSET_short_pyramid_2p_egg_wall_models_vectors
};

NJS_MODEL short_pyramid_2p_egg_wall_models_model = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_model.inc"
    short_pyramid_2p_egg_wall_models_model_fields_0(short_pyramid_2p_egg_wall_models_points, short_pyramid_2p_egg_wall_models_vectors, (NJS_MESHSET*)&short_pyramid_2p_egg_wall_models_model_mesh_sets, short_pyramid_2p_egg_wall_models_ninja_materials)
};

NJS_OBJECT short_pyramid_2p_egg_wall_models_object = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_models_object.inc"
    short_pyramid_2p_egg_wall_models_object_fields_0(&short_pyramid_2p_egg_wall_models_model, NULL, NULL)
};

#include "assets/stg47D/egg_wall_debris.inc"

#include <OBJECT/debris_piece_gc.h>
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

/* Two resource variants, three break states, and nine launched pieces per variant. */
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_01;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_01;
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_02;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_02;
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_03;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_03;
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_04;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_04;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_05;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_06;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_07;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_08;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_09;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_10;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_11;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_12;
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_05;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_13;
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_06;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_14;
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_07;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_15;
extern NJS_TEXLIST short_pyramid_2p_egg_wall_models_texture_list_08;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_16;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_17;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_18;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_19;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_20;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_21;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_22;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_23;
extern NJS_CNK_MODEL short_pyramid_2p_egg_wall_models_model_24;

NJS_CNK_MODEL *short_pyramid_2p_egg_wall_debris_model_table_01[2] = { &short_pyramid_2p_egg_wall_models_model_01, &short_pyramid_2p_egg_wall_models_model_13 };
NJS_TEXLIST *short_pyramid_2p_egg_wall_debris_texture_list_table_01[2] = { &short_pyramid_2p_egg_wall_models_texture_list_01, &short_pyramid_2p_egg_wall_models_texture_list_05 };
NJS_CNK_MODEL *short_pyramid_2p_egg_wall_debris_model_table_02[2] = { &short_pyramid_2p_egg_wall_models_model_02, &short_pyramid_2p_egg_wall_models_model_14 };
NJS_TEXLIST *short_pyramid_2p_egg_wall_debris_texture_list_table_02[2] = { &short_pyramid_2p_egg_wall_models_texture_list_02, &short_pyramid_2p_egg_wall_models_texture_list_06 };
NJS_CNK_MODEL *short_pyramid_2p_egg_wall_debris_model_table_03[2] = { &short_pyramid_2p_egg_wall_models_model_03, &short_pyramid_2p_egg_wall_models_model_15 };
NJS_TEXLIST *short_pyramid_2p_egg_wall_debris_texture_list_table_03[2] = { &short_pyramid_2p_egg_wall_models_texture_list_03, &short_pyramid_2p_egg_wall_models_texture_list_07 };

DebrisPiece ShortPyramid2pFirstDebris[9] = {
#include "assets/stg47D/ShortPyramid2pFirstDebris.inc"
ShortPyramid2pFirstDebris_fields_0(&short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_04, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_05, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_06, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_07, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_08, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_09, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_10, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_11, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_model_12)
};
DebrisPiece ShortPyramid2pSecondDebris[9] = {
#include "assets/stg47D/ShortPyramid2pSecondDebris.inc"
ShortPyramid2pSecondDebris_fields_0(&short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_16, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_17, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_18, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_19, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_20, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_21, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_22, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_23, &short_pyramid_2p_egg_wall_models_texture_list_08, &short_pyramid_2p_egg_wall_models_model_24)
};
NJS_TEXLIST *short_pyramid_2p_egg_wall_debris_texture_list_table_04[9] = {
#include "assets/stg47D/short_pyramid_2p_egg_wall_debris_texture_list_table_04.inc"
    short_pyramid_2p_egg_wall_debris_texture_list_table_04_fields_0(&short_pyramid_2p_egg_wall_models_texture_list_01, &short_pyramid_2p_egg_wall_models_texture_list_02, &short_pyramid_2p_egg_wall_models_texture_list_03, &short_pyramid_2p_egg_wall_models_texture_list_05, &short_pyramid_2p_egg_wall_models_texture_list_06, &short_pyramid_2p_egg_wall_models_texture_list_07, &short_pyramid_2p_egg_wall_models_texture_list_04, &short_pyramid_2p_egg_wall_models_texture_list_08),
};

void CheckFirstWallHit(task *tp);
void CheckSecondWallHit(task *tp);
void CheckFinalWallHit(task *tp);
void TaskLightControllerDisplay(task *tp);

CCL_INFO short_pyramid_2p_egg_wall_debris_collision_shapes = {
ASSET_short_pyramid_2p_egg_wall_debris_collision_shapes
};

s32 pyramid_race_wall_hit_sound =
ASSET_lbl_47_data_89B14
;
s32 pyramid_race_wall_break_sound =
ASSET_lbl_47_data_89B18
;
task_exec stg47_update_wall_callback_table[4] = {
    CheckFirstWallHit, CheckSecondWallHit, CheckFinalWallHit, TaskLightControllerDisplay,
};
f32 pyramid_race_wall_debris_speed =
ASSET_lbl_47_data_89B2C
;
f32 pyramid_race_wall_debris_spread =
ASSET_lbl_47_data_89B30
;
f32 pyramid_race_wall_debris_rise =
ASSET_lbl_47_data_89B34
;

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char stg47_gc_bin_name[8];

char stg47_gc_bin_name[8] __attribute__((aligned(4))) = "_gc.bin";

#include "assets/stg47D/egg_wall_models_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

NJS_VECTOR short_pyramid_2p_contact_effect_collision_vectors = {
ASSET_short_pyramid_2p_contact_effect_collision_vectors
};

CCL_INFO short_pyramid_2p_contact_effect_collision_collision_shapes[1] = {
ASSET_short_pyramid_2p_contact_effect_collision_collision_shapes
};
