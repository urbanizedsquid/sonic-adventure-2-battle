#include "assets/stg47D/egg_box_models.inc"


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
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[43];
    Uint32 end;
} CnkDiffuseStream43;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream19[(sizeof(CnkDiffuseStream19) == 316) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream72[(sizeof(CnkDiffuseStream72) == 1164) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream34[(sizeof(CnkDiffuseStream34) == 556) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream28[(sizeof(CnkDiffuseStream28) == 460) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream43[(sizeof(CnkDiffuseStream43) == 700) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
extern char short_pyramid_2p_egg_box_models_dz_hb_eggbox256_name[16];
extern char short_pyramid_2p_egg_box_models_dz_hb_eggbox_up256_name[19];
extern NJS_TEXNAME short_pyramid_2p_egg_box_models_01_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_01;
extern Sint16 short_pyramid_2p_egg_box_models_model_01_polygon_commands[84];
extern CnkDiffuseStream19 short_pyramid_2p_egg_box_models_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_01;
extern char short_pyramid_2p_egg_box_models_dz_hb_eggbox_aa256_name[19];
extern char short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaa256_name[21];
extern NJS_TEXNAME short_pyramid_2p_egg_box_models_02_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_02;
extern Sint16 short_pyramid_2p_egg_box_models_model_02_polygon_commands[84];
extern CnkDiffuseStream19 short_pyramid_2p_egg_box_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_02;
extern char short_pyramid_2p_egg_box_models_dz_hb_eggbox_aaa256_name[20];
extern char short_pyramid_2p_egg_box_models_dz_hb_eggbox_danmen128_name[23];
extern char short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaaa256_name[22];
extern NJS_TEXNAME short_pyramid_2p_egg_box_models_03_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_03;
extern Sint16 short_pyramid_2p_egg_box_models_model_03_polygon_commands[296];
extern CnkDiffuseStream72 short_pyramid_2p_egg_box_models_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_03;
extern NJS_TEXNAME short_pyramid_2p_egg_box_models_04_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_04;
extern Sint16 short_pyramid_2p_egg_box_models_model_04_polygon_commands[52];
extern CnkDiffuseStream8 short_pyramid_2p_egg_box_models_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_04;
extern Sint16 short_pyramid_2p_egg_box_models_model_05_polygon_commands[52];
extern CnkDiffuseStream10 short_pyramid_2p_egg_box_models_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_05;
extern Sint16 short_pyramid_2p_egg_box_models_model_06_polygon_commands[52];
extern CnkDiffuseStream10 short_pyramid_2p_egg_box_models_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_06;
extern Sint16 short_pyramid_2p_egg_box_models_model_07_polygon_commands[66];
extern CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_07;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_07;
extern Sint16 short_pyramid_2p_egg_box_models_model_08_polygon_commands[66];
extern CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_08;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_08;
extern Sint16 short_pyramid_2p_egg_box_models_model_09_polygon_commands[66];
extern CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_09;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_09;
extern Sint16 short_pyramid_2p_egg_box_models_model_10_polygon_commands[66];
extern CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_10;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_10;
extern Sint16 short_pyramid_2p_egg_box_models_model_11_polygon_commands[60];
extern CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_11;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_11;
extern NJS_TEXNAME short_pyramid_2p_egg_box_models_05_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_05;
extern Sint16 short_pyramid_2p_egg_box_models_model_12_polygon_commands[102];
extern CnkDiffuseStream19 short_pyramid_2p_egg_box_models_vertex_commands_12;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_12;
extern Sint16 short_pyramid_2p_egg_box_models_model_13_polygon_commands[108];
extern CnkDiffuseStream24 short_pyramid_2p_egg_box_models_vertex_commands_13;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_13;
extern Sint16 short_pyramid_2p_egg_box_models_model_14_polygon_commands[122];
extern CnkDiffuseStream24 short_pyramid_2p_egg_box_models_vertex_commands_14;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_14;
extern Sint16 short_pyramid_2p_egg_box_models_model_15_polygon_commands[170];
extern CnkDiffuseStream34 short_pyramid_2p_egg_box_models_vertex_commands_15;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_15;
extern Sint16 short_pyramid_2p_egg_box_models_model_16_polygon_commands[120];
extern CnkDiffuseStream26 short_pyramid_2p_egg_box_models_vertex_commands_16;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_16;
extern Sint16 short_pyramid_2p_egg_box_models_model_17_polygon_commands[78];
extern CnkDiffuseStream17 short_pyramid_2p_egg_box_models_vertex_commands_17;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_17;
extern Sint16 short_pyramid_2p_egg_box_models_model_18_polygon_commands[140];
extern CnkDiffuseStream28 short_pyramid_2p_egg_box_models_vertex_commands_18;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_18;
extern Sint16 short_pyramid_2p_egg_box_models_model_19_polygon_commands[76];
extern CnkDiffuseStream16 short_pyramid_2p_egg_box_models_vertex_commands_19;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_19;
extern Sint16 short_pyramid_2p_egg_box_models_model_20_polygon_commands[210];
extern CnkDiffuseStream43 short_pyramid_2p_egg_box_models_vertex_commands_20;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_20;
extern Sint16 short_pyramid_2p_egg_box_models_model_21_polygon_commands[78];
extern CnkDiffuseStream18 short_pyramid_2p_egg_box_models_vertex_commands_21;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_21;
extern Sint16 short_pyramid_2p_egg_box_models_model_22_polygon_commands[46];
extern CnkDiffuseStream8 short_pyramid_2p_egg_box_models_vertex_commands_22;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_22;

char short_pyramid_2p_egg_box_models_dz_hb_eggbox256_name[16] __attribute__((aligned(4))) = "dz_hb_eggbox256";

char short_pyramid_2p_egg_box_models_dz_hb_eggbox_up256_name[19] __attribute__((aligned(4))) = "dz_hb_eggbox_up256";

NJS_TEXNAME short_pyramid_2p_egg_box_models_01_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_01_texture_names.inc"
    { short_pyramid_2p_egg_box_models_01_texture_names_fields_0(short_pyramid_2p_egg_box_models_dz_hb_eggbox256_name) },
    { short_pyramid_2p_egg_box_models_01_texture_names_fields_1(short_pyramid_2p_egg_box_models_dz_hb_eggbox_up256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_texture_list_01.inc"
    short_pyramid_2p_egg_box_models_texture_list_01_fields_0(short_pyramid_2p_egg_box_models_01_texture_names)
};

Sint16 short_pyramid_2p_egg_box_models_model_01_polygon_commands[84] = {
ASSET_short_pyramid_2p_egg_box_models_model_01_polygon_commands
};

CnkDiffuseStream19 short_pyramid_2p_egg_box_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_01.inc"
    short_pyramid_2p_egg_box_models_model_01_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_01, short_pyramid_2p_egg_box_models_model_01_polygon_commands)
};

char short_pyramid_2p_egg_box_models_dz_hb_eggbox_aa256_name[19] __attribute__((aligned(4))) = "dz_hb_eggbox_aa256";

char short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaa256_name[21] __attribute__((aligned(4))) = "dz_hb_eggbox_upaa256";

NJS_TEXNAME short_pyramid_2p_egg_box_models_02_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_02_texture_names.inc"
    { short_pyramid_2p_egg_box_models_02_texture_names_fields_0(short_pyramid_2p_egg_box_models_dz_hb_eggbox_aa256_name) },
    { short_pyramid_2p_egg_box_models_02_texture_names_fields_1(short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaa256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_texture_list_02.inc"
    short_pyramid_2p_egg_box_models_texture_list_02_fields_0(short_pyramid_2p_egg_box_models_02_texture_names)
};

Sint16 short_pyramid_2p_egg_box_models_model_02_polygon_commands[84] = {
ASSET_short_pyramid_2p_egg_box_models_model_02_polygon_commands
};

CnkDiffuseStream19 short_pyramid_2p_egg_box_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_02.inc"
    short_pyramid_2p_egg_box_models_model_02_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_02, short_pyramid_2p_egg_box_models_model_02_polygon_commands)
};

char short_pyramid_2p_egg_box_models_dz_hb_eggbox_aaa256_name[20] __attribute__((aligned(4))) = "dz_hb_eggbox_aaa256";

char short_pyramid_2p_egg_box_models_dz_hb_eggbox_danmen128_name[23] __attribute__((aligned(4))) = "dz_hb_eggbox_danmen128";

char short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaaa256_name[22] __attribute__((aligned(4))) = "dz_hb_eggbox_upaaa256";

NJS_TEXNAME short_pyramid_2p_egg_box_models_03_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_03_texture_names.inc"
    { short_pyramid_2p_egg_box_models_03_texture_names_fields_0(short_pyramid_2p_egg_box_models_dz_hb_eggbox_aaa256_name) },
    { short_pyramid_2p_egg_box_models_03_texture_names_fields_1(short_pyramid_2p_egg_box_models_dz_hb_eggbox_danmen128_name) },
    { short_pyramid_2p_egg_box_models_03_texture_names_fields_2(short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaaa256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_texture_list_03.inc"
    short_pyramid_2p_egg_box_models_texture_list_03_fields_0(short_pyramid_2p_egg_box_models_03_texture_names)
};

Sint16 short_pyramid_2p_egg_box_models_model_03_polygon_commands[296] = {
ASSET_short_pyramid_2p_egg_box_models_model_03_polygon_commands
};

CnkDiffuseStream72 short_pyramid_2p_egg_box_models_vertex_commands_03 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_03.inc"
    short_pyramid_2p_egg_box_models_model_03_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_03, short_pyramid_2p_egg_box_models_model_03_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_box_models_04_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_04_texture_names.inc"
    { short_pyramid_2p_egg_box_models_04_texture_names_fields_0(short_pyramid_2p_egg_box_models_dz_hb_eggbox_aa256_name) },
    { short_pyramid_2p_egg_box_models_04_texture_names_fields_1(short_pyramid_2p_egg_box_models_dz_hb_eggbox_danmen128_name) },
    { short_pyramid_2p_egg_box_models_04_texture_names_fields_2(short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaa256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_texture_list_04.inc"
    short_pyramid_2p_egg_box_models_texture_list_04_fields_0(short_pyramid_2p_egg_box_models_04_texture_names)
};

Sint16 short_pyramid_2p_egg_box_models_model_04_polygon_commands[52] = {
ASSET_short_pyramid_2p_egg_box_models_model_04_polygon_commands
};

CnkDiffuseStream8 short_pyramid_2p_egg_box_models_vertex_commands_04 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_04 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_04.inc"
    short_pyramid_2p_egg_box_models_model_04_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_04, short_pyramid_2p_egg_box_models_model_04_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_05_polygon_commands[52] = {
ASSET_short_pyramid_2p_egg_box_models_model_05_polygon_commands
};

CnkDiffuseStream10 short_pyramid_2p_egg_box_models_vertex_commands_05 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_05 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_05.inc"
    short_pyramid_2p_egg_box_models_model_05_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_05, short_pyramid_2p_egg_box_models_model_05_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_06_polygon_commands[52] = {
ASSET_short_pyramid_2p_egg_box_models_model_06_polygon_commands
};

CnkDiffuseStream10 short_pyramid_2p_egg_box_models_vertex_commands_06 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_06 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_06.inc"
    short_pyramid_2p_egg_box_models_model_06_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_06, short_pyramid_2p_egg_box_models_model_06_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_07_polygon_commands[66] = {
ASSET_short_pyramid_2p_egg_box_models_model_07_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_07 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_07
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_07 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_07.inc"
    short_pyramid_2p_egg_box_models_model_07_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_07, short_pyramid_2p_egg_box_models_model_07_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_08_polygon_commands[66] = {
ASSET_short_pyramid_2p_egg_box_models_model_08_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_08 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_08
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_08 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_08.inc"
    short_pyramid_2p_egg_box_models_model_08_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_08, short_pyramid_2p_egg_box_models_model_08_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_09_polygon_commands[66] = {
ASSET_short_pyramid_2p_egg_box_models_model_09_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_09 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_09
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_09 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_09.inc"
    short_pyramid_2p_egg_box_models_model_09_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_09, short_pyramid_2p_egg_box_models_model_09_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_10_polygon_commands[66] = {
ASSET_short_pyramid_2p_egg_box_models_model_10_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_10 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_10
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_10 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_10.inc"
    short_pyramid_2p_egg_box_models_model_10_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_10, short_pyramid_2p_egg_box_models_model_10_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_11_polygon_commands[60] = {
ASSET_short_pyramid_2p_egg_box_models_model_11_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_egg_box_models_vertex_commands_11 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_11
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_11 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_11.inc"
    short_pyramid_2p_egg_box_models_model_11_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_11, short_pyramid_2p_egg_box_models_model_11_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_box_models_05_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_05_texture_names.inc"
    { short_pyramid_2p_egg_box_models_05_texture_names_fields_0(short_pyramid_2p_egg_box_models_dz_hb_eggbox_aaa256_name) },
    { short_pyramid_2p_egg_box_models_05_texture_names_fields_1(short_pyramid_2p_egg_box_models_dz_hb_eggbox_danmen128_name) },
    { short_pyramid_2p_egg_box_models_05_texture_names_fields_2(short_pyramid_2p_egg_box_models_dz_hb_eggbox_upaaa256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_models_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_texture_list_05.inc"
    short_pyramid_2p_egg_box_models_texture_list_05_fields_0(short_pyramid_2p_egg_box_models_05_texture_names)
};

Sint16 short_pyramid_2p_egg_box_models_model_12_polygon_commands[102] = {
ASSET_short_pyramid_2p_egg_box_models_model_12_polygon_commands
};

CnkDiffuseStream19 short_pyramid_2p_egg_box_models_vertex_commands_12 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_12
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_12 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_12.inc"
    short_pyramid_2p_egg_box_models_model_12_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_12, short_pyramid_2p_egg_box_models_model_12_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_13_polygon_commands[108] = {
ASSET_short_pyramid_2p_egg_box_models_model_13_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_box_models_vertex_commands_13 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_13
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_13 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_13.inc"
    short_pyramid_2p_egg_box_models_model_13_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_13, short_pyramid_2p_egg_box_models_model_13_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_14_polygon_commands[122] = {
ASSET_short_pyramid_2p_egg_box_models_model_14_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_egg_box_models_vertex_commands_14 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_14
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_14 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_14.inc"
    short_pyramid_2p_egg_box_models_model_14_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_14, short_pyramid_2p_egg_box_models_model_14_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_15_polygon_commands[170] = {
ASSET_short_pyramid_2p_egg_box_models_model_15_polygon_commands
};

CnkDiffuseStream34 short_pyramid_2p_egg_box_models_vertex_commands_15 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_15
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_15 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_15.inc"
    short_pyramid_2p_egg_box_models_model_15_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_15, short_pyramid_2p_egg_box_models_model_15_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_16_polygon_commands[120] = {
ASSET_short_pyramid_2p_egg_box_models_model_16_polygon_commands
};

CnkDiffuseStream26 short_pyramid_2p_egg_box_models_vertex_commands_16 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_16
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_16 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_16.inc"
    short_pyramid_2p_egg_box_models_model_16_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_16, short_pyramid_2p_egg_box_models_model_16_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_17_polygon_commands[78] = {
ASSET_short_pyramid_2p_egg_box_models_model_17_polygon_commands
};

CnkDiffuseStream17 short_pyramid_2p_egg_box_models_vertex_commands_17 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_17
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_17 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_17.inc"
    short_pyramid_2p_egg_box_models_model_17_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_17, short_pyramid_2p_egg_box_models_model_17_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_18_polygon_commands[140] = {
ASSET_short_pyramid_2p_egg_box_models_model_18_polygon_commands
};

CnkDiffuseStream28 short_pyramid_2p_egg_box_models_vertex_commands_18 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_18
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_18 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_18.inc"
    short_pyramid_2p_egg_box_models_model_18_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_18, short_pyramid_2p_egg_box_models_model_18_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_19_polygon_commands[76] = {
ASSET_short_pyramid_2p_egg_box_models_model_19_polygon_commands
};

CnkDiffuseStream16 short_pyramid_2p_egg_box_models_vertex_commands_19 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_19
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_19 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_19.inc"
    short_pyramid_2p_egg_box_models_model_19_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_19, short_pyramid_2p_egg_box_models_model_19_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_20_polygon_commands[210] = {
ASSET_short_pyramid_2p_egg_box_models_model_20_polygon_commands
};

CnkDiffuseStream43 short_pyramid_2p_egg_box_models_vertex_commands_20 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_20
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_20 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_20.inc"
    short_pyramid_2p_egg_box_models_model_20_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_20, short_pyramid_2p_egg_box_models_model_20_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_21_polygon_commands[78] = {
ASSET_short_pyramid_2p_egg_box_models_model_21_polygon_commands
};

CnkDiffuseStream18 short_pyramid_2p_egg_box_models_vertex_commands_21 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_21
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_21 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_21.inc"
    short_pyramid_2p_egg_box_models_model_21_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_21, short_pyramid_2p_egg_box_models_model_21_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_models_model_22_polygon_commands[46] = {
ASSET_short_pyramid_2p_egg_box_models_model_22_polygon_commands
};

CnkDiffuseStream8 short_pyramid_2p_egg_box_models_vertex_commands_22 = {
ASSET_short_pyramid_2p_egg_box_models_vertex_commands_22
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_models_model_22 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_models_model_22.inc"
    short_pyramid_2p_egg_box_models_model_22_fields_0((Sint32*)&short_pyramid_2p_egg_box_models_vertex_commands_22, short_pyramid_2p_egg_box_models_model_22_polygon_commands)
};

#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli/ccl_info.h"

void CheckFirstHit(task *tp);
void CheckSecondHit(task *tp);
void CheckFinalHit(task *tp);
void CompletedCollisionMode(task *tp);

NJS_CNK_MODEL *IntactModels[1] = { &short_pyramid_2p_egg_box_models_model_01 };

NJS_TEXLIST *IntactTextures[1] = { &short_pyramid_2p_egg_box_models_texture_list_01 };

NJS_CNK_MODEL *CrackedModels[1] = { &short_pyramid_2p_egg_box_models_model_02 };

NJS_TEXLIST *CrackedTextures[1] = { &short_pyramid_2p_egg_box_models_texture_list_02 };

NJS_CNK_MODEL *BrokenModels[1] = { &short_pyramid_2p_egg_box_models_model_03 };

NJS_TEXLIST *BrokenTextures[1] = { &short_pyramid_2p_egg_box_models_texture_list_03 };

ExplosionPiece_t FirstBreakPieces[8] = {
#include "assets/stg47D/FirstBreakPieces_stg47D.inc"
FirstBreakPieces_stg47D_fields_0(&short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_10, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_09, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_08, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_07, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_06, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_05, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_04, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_model_11)
};

ExplosionPiece_t LastBreakPieces[11] = {
#include "assets/stg47D/LastBreakPieces_stg47D.inc"
LastBreakPieces_stg47D_fields_0(&short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_13, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_14, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_15, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_16, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_17, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_19, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_22, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_18, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_12, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_20, &short_pyramid_2p_egg_box_models_texture_list_05, &short_pyramid_2p_egg_box_models_model_21)
};

NJS_TEXLIST* short_pyramid_2p_egg_box_models_texture_list_table[6] = { &short_pyramid_2p_egg_box_models_texture_list_01, &short_pyramid_2p_egg_box_models_texture_list_02, &short_pyramid_2p_egg_box_models_texture_list_03, &short_pyramid_2p_egg_box_models_texture_list_04, &short_pyramid_2p_egg_box_models_texture_list_05, NULL };

CCL_INFO CollisionInfo[1] = {
ASSET_CollisionInfo
};

Sint32 HitSound =
ASSET_HitSound
;

Sint32 BreakSound =
ASSET_BreakSound
;

task_exec ModeHandlers[4] = { CheckFirstHit, CheckSecondHit, CheckFinalHit, CompletedCollisionMode };

Float DebrisSpeed =
ASSET_DebrisSpeed
;

Float DebrisDispersion =
ASSET_DebrisDispersion
;

Float DebrisRise =
ASSET_DebrisRise
;

#include "assets/stg47D/asiba_chunk_models.inc"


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
    CnkDiffuseVertex vertices[104];
    Uint32 end;
} CnkDiffuseStream104;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream104[(sizeof(CnkDiffuseStream104) == 1676) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream28[(sizeof(CnkDiffuseStream28) == 460) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream7[(sizeof(CnkDiffuseStream7) == 124) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
extern char short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name[15];
extern char short_pyramid_2p_asiba_chunk_models_dz_hb_asiba32_name[14];
extern char short_pyramid_2p_asiba_chunk_models_kd_hb_asiba4_name[13];
extern NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_01_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_01;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_01_polygon_commands[444];
extern CnkDiffuseStream104 short_pyramid_2p_asiba_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_01;
extern char short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name[15];
extern char short_pyramid_2p_asiba_chunk_models_kd_hb_ami2_name[11];
extern NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_02_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_02;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_02_polygon_commands[180];
extern CnkDiffuseStream28 short_pyramid_2p_asiba_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_02;
extern NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_03_texture_names[3];
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_03;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_03_polygon_commands[444];
extern CnkDiffuseStream104 short_pyramid_2p_asiba_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_03;
extern NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_04_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_04;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_04_polygon_commands[180];
extern CnkDiffuseStream28 short_pyramid_2p_asiba_chunk_models_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_04;
extern NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_05_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_05;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_05_polygon_commands[94];
extern CnkDiffuseStream16 short_pyramid_2p_asiba_chunk_models_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_05;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_06_polygon_commands[46];
extern CnkDiffuseStream8 short_pyramid_2p_asiba_chunk_models_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_06;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_07_polygon_commands[38];
extern CnkDiffuseStream8 short_pyramid_2p_asiba_chunk_models_vertex_commands_07;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_07;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_08_polygon_commands[42];
extern CnkDiffuseStream7 short_pyramid_2p_asiba_chunk_models_vertex_commands_08;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_08;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_09_polygon_commands[46];
extern CnkDiffuseStream8 short_pyramid_2p_asiba_chunk_models_vertex_commands_09;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_09;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_10_polygon_commands[36];
extern CnkDiffuseStream7 short_pyramid_2p_asiba_chunk_models_vertex_commands_10;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_10;
extern Sint16 short_pyramid_2p_asiba_chunk_models_model_11_polygon_commands[50];
extern CnkDiffuseStream10 short_pyramid_2p_asiba_chunk_models_vertex_commands_11;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_11;

char short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name[15] __attribute__((aligned(4))) = "dz_hb_asiba128";

char short_pyramid_2p_asiba_chunk_models_dz_hb_asiba32_name[14] __attribute__((aligned(4))) = "dz_hb_asiba32";

char short_pyramid_2p_asiba_chunk_models_kd_hb_asiba4_name[13] __attribute__((aligned(4))) = "kd_hb_asiba4";

NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_01_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_01_texture_names.inc"
    { short_pyramid_2p_asiba_chunk_models_01_texture_names_fields_0(short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name) },
    { short_pyramid_2p_asiba_chunk_models_01_texture_names_fields_1(short_pyramid_2p_asiba_chunk_models_dz_hb_asiba32_name) },
    { short_pyramid_2p_asiba_chunk_models_01_texture_names_fields_2(short_pyramid_2p_asiba_chunk_models_kd_hb_asiba4_name) },
};

NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_texture_list_01.inc"
    short_pyramid_2p_asiba_chunk_models_texture_list_01_fields_0(short_pyramid_2p_asiba_chunk_models_01_texture_names)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_01_polygon_commands[444] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_01_polygon_commands
};

CnkDiffuseStream104 short_pyramid_2p_asiba_chunk_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_01.inc"
    short_pyramid_2p_asiba_chunk_models_model_01_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_01, short_pyramid_2p_asiba_chunk_models_model_01_polygon_commands)
};

char short_pyramid_2p_asiba_chunk_models_kd_hb_ami2_name[11] __attribute__((aligned(4))) = "kd_hb_ami2";

NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_02_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_02_texture_names.inc"
    { short_pyramid_2p_asiba_chunk_models_02_texture_names_fields_0(short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name) },
    { short_pyramid_2p_asiba_chunk_models_02_texture_names_fields_1(short_pyramid_2p_asiba_chunk_models_kd_hb_ami2_name) },
};

NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_texture_list_02.inc"
    short_pyramid_2p_asiba_chunk_models_texture_list_02_fields_0(short_pyramid_2p_asiba_chunk_models_02_texture_names)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_02_polygon_commands[180] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_02_polygon_commands
};

CnkDiffuseStream28 short_pyramid_2p_asiba_chunk_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_02.inc"
    short_pyramid_2p_asiba_chunk_models_model_02_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_02, short_pyramid_2p_asiba_chunk_models_model_02_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_03_texture_names[3] = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_03_texture_names.inc"
    { short_pyramid_2p_asiba_chunk_models_03_texture_names_fields_0(short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name) },
    { short_pyramid_2p_asiba_chunk_models_03_texture_names_fields_1(short_pyramid_2p_asiba_chunk_models_dz_hb_asiba32_name) },
    { short_pyramid_2p_asiba_chunk_models_03_texture_names_fields_2(short_pyramid_2p_asiba_chunk_models_kd_hb_asiba4_name) },
};

NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_texture_list_03.inc"
    short_pyramid_2p_asiba_chunk_models_texture_list_03_fields_0(short_pyramid_2p_asiba_chunk_models_03_texture_names)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_03_polygon_commands[444] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_03_polygon_commands
};

CnkDiffuseStream104 short_pyramid_2p_asiba_chunk_models_vertex_commands_03 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_03.inc"
    short_pyramid_2p_asiba_chunk_models_model_03_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_03, short_pyramid_2p_asiba_chunk_models_model_03_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_04_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_04_texture_names.inc"
    { short_pyramid_2p_asiba_chunk_models_04_texture_names_fields_0(short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name) },
    { short_pyramid_2p_asiba_chunk_models_04_texture_names_fields_1(short_pyramid_2p_asiba_chunk_models_kd_hb_ami2_name) },
};

NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_texture_list_04.inc"
    short_pyramid_2p_asiba_chunk_models_texture_list_04_fields_0(short_pyramid_2p_asiba_chunk_models_04_texture_names)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_04_polygon_commands[180] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_04_polygon_commands
};

CnkDiffuseStream28 short_pyramid_2p_asiba_chunk_models_vertex_commands_04 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_04 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_04.inc"
    short_pyramid_2p_asiba_chunk_models_model_04_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_04, short_pyramid_2p_asiba_chunk_models_model_04_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_asiba_chunk_models_05_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_05_texture_names.inc"
    { short_pyramid_2p_asiba_chunk_models_05_texture_names_fields_0(short_pyramid_2p_asiba_chunk_models_dz_hb_asiba128_name) },
    { short_pyramid_2p_asiba_chunk_models_05_texture_names_fields_1(short_pyramid_2p_asiba_chunk_models_kd_hb_ami2_name) },
};

NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_texture_list_05.inc"
    short_pyramid_2p_asiba_chunk_models_texture_list_05_fields_0(short_pyramid_2p_asiba_chunk_models_05_texture_names)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_05_polygon_commands[94] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_05_polygon_commands
};

CnkDiffuseStream16 short_pyramid_2p_asiba_chunk_models_vertex_commands_05 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_05 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_05.inc"
    short_pyramid_2p_asiba_chunk_models_model_05_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_05, short_pyramid_2p_asiba_chunk_models_model_05_polygon_commands)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_06_polygon_commands[46] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_06_polygon_commands
};

CnkDiffuseStream8 short_pyramid_2p_asiba_chunk_models_vertex_commands_06 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_06 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_06.inc"
    short_pyramid_2p_asiba_chunk_models_model_06_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_06, short_pyramid_2p_asiba_chunk_models_model_06_polygon_commands)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_07_polygon_commands[38] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_07_polygon_commands
};

CnkDiffuseStream8 short_pyramid_2p_asiba_chunk_models_vertex_commands_07 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_07
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_07 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_07.inc"
    short_pyramid_2p_asiba_chunk_models_model_07_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_07, short_pyramid_2p_asiba_chunk_models_model_07_polygon_commands)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_08_polygon_commands[42] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_08_polygon_commands
};

CnkDiffuseStream7 short_pyramid_2p_asiba_chunk_models_vertex_commands_08 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_08
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_08 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_08.inc"
    short_pyramid_2p_asiba_chunk_models_model_08_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_08, short_pyramid_2p_asiba_chunk_models_model_08_polygon_commands)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_09_polygon_commands[46] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_09_polygon_commands
};

CnkDiffuseStream8 short_pyramid_2p_asiba_chunk_models_vertex_commands_09 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_09
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_09 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_09.inc"
    short_pyramid_2p_asiba_chunk_models_model_09_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_09, short_pyramid_2p_asiba_chunk_models_model_09_polygon_commands)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_10_polygon_commands[36] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_10_polygon_commands
};

CnkDiffuseStream7 short_pyramid_2p_asiba_chunk_models_vertex_commands_10 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_10
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_10 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_10.inc"
    short_pyramid_2p_asiba_chunk_models_model_10_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_10, short_pyramid_2p_asiba_chunk_models_model_10_polygon_commands)
};

Sint16 short_pyramid_2p_asiba_chunk_models_model_11_polygon_commands[50] = {
ASSET_short_pyramid_2p_asiba_chunk_models_model_11_polygon_commands
};

CnkDiffuseStream10 short_pyramid_2p_asiba_chunk_models_vertex_commands_11 = {
ASSET_short_pyramid_2p_asiba_chunk_models_vertex_commands_11
};

NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_11 = {
#include "assets/stg47D/short_pyramid_2p_asiba_chunk_models_model_11.inc"
    short_pyramid_2p_asiba_chunk_models_model_11_fields_0((Sint32*)&short_pyramid_2p_asiba_chunk_models_vertex_commands_11, short_pyramid_2p_asiba_chunk_models_model_11_polygon_commands)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_02;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_04;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_01;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_03;
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_04;
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_03;
extern NJS_TEXLIST short_pyramid_2p_asiba_chunk_models_texture_list_05;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_05;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_11;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_10;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_09;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_08;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_07;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_06;

NJS_CNK_MODEL* short_pyramid_2p_asiba_runtime_model_table_01[2] = { &short_pyramid_2p_asiba_chunk_models_model_02, &short_pyramid_2p_asiba_chunk_models_model_04 };

NJS_CNK_MODEL* short_pyramid_2p_asiba_runtime_model_table_02[2] = { &short_pyramid_2p_asiba_chunk_models_model_01, &short_pyramid_2p_asiba_chunk_models_model_03 };

NJS_TEXLIST* short_pyramid_2p_asiba_runtime_texture_list_table_01[2] = { &short_pyramid_2p_asiba_chunk_models_texture_list_02, &short_pyramid_2p_asiba_chunk_models_texture_list_04 };

NJS_TEXLIST* short_pyramid_2p_asiba_runtime_texture_list_table_02[2] = { &short_pyramid_2p_asiba_chunk_models_texture_list_01, &short_pyramid_2p_asiba_chunk_models_texture_list_03 };

ExplosionPiece_t ShortPyramid2pLayerBreakPieces[7] = {
#include "assets/stg47D/ShortPyramid2pLayerBreakPieces.inc"
ShortPyramid2pLayerBreakPieces_fields_0(&short_pyramid_2p_asiba_chunk_models_texture_list_05, &short_pyramid_2p_asiba_chunk_models_model_05, &short_pyramid_2p_asiba_chunk_models_texture_list_05, &short_pyramid_2p_asiba_chunk_models_model_11, &short_pyramid_2p_asiba_chunk_models_texture_list_05, &short_pyramid_2p_asiba_chunk_models_model_10, &short_pyramid_2p_asiba_chunk_models_texture_list_05, &short_pyramid_2p_asiba_chunk_models_model_09, &short_pyramid_2p_asiba_chunk_models_texture_list_05, &short_pyramid_2p_asiba_chunk_models_model_08, &short_pyramid_2p_asiba_chunk_models_texture_list_05, &short_pyramid_2p_asiba_chunk_models_model_07, &short_pyramid_2p_asiba_chunk_models_texture_list_05, &short_pyramid_2p_asiba_chunk_models_model_06)
};

NJS_TEXLIST* short_pyramid_2p_asiba_runtime_texture_list_table_03[6] = { &short_pyramid_2p_asiba_chunk_models_texture_list_02, &short_pyramid_2p_asiba_chunk_models_texture_list_04, &short_pyramid_2p_asiba_chunk_models_texture_list_01, &short_pyramid_2p_asiba_chunk_models_texture_list_03, &short_pyramid_2p_asiba_chunk_models_texture_list_05, NULL };
