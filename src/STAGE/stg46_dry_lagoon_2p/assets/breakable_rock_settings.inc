#include "assets/stg46D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream12 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12, 204);

typedef struct CnkDiffuseStream24 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

typedef struct CnkDiffuseStream25 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

typedef struct CnkDiffuseStream5 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
size_assert(CnkDiffuseStream5, 92);

typedef struct CnkDiffuseStream51 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[51];
    Uint32 end;
} CnkDiffuseStream51;
size_assert(CnkDiffuseStream51, 828);

typedef struct CnkDiffuseStream52 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[52];
    Uint32 end;
} CnkDiffuseStream52;
size_assert(CnkDiffuseStream52, 844);

typedef struct CnkDiffuseStream54 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
size_assert(CnkDiffuseStream54, 876);

typedef struct CnkDiffuseStream58 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58, 940);

typedef struct CnkDiffuseStream6 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6, 108);

typedef struct CnkDiffuseStream8 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

typedef struct CnkDiffuseStream9 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9, 156);

extern char dry_lagoon_2p_ninja_dz_dl_kanoe_blueline64_name[23];
extern char dry_lagoon_2p_ninja_dz_dl_kanoe_deck64_name[19];
extern char dry_lagoon_2p_ninja_dz_dl_kanoe_tri128_name[19];
extern NJS_TEXNAME dry_lagoon_2p_ninja_01_texture_names[3];
extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_01;
extern Sint16 dry_lagoon_2p_ninja_model_01_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_01;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_01;
extern Sint16 dry_lagoon_2p_ninja_model_02_polygon_commands[30];
extern CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_02;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_02;
extern Sint16 dry_lagoon_2p_ninja_model_03_polygon_commands[222];
extern CnkDiffuseStream51 dry_lagoon_2p_ninja_vertex_commands_03;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_03;
extern Sint16 dry_lagoon_2p_ninja_model_04_polygon_commands[62];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_04;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_04;
extern Sint16 dry_lagoon_2p_ninja_model_05_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_05;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_05;
extern Sint16 dry_lagoon_2p_ninja_model_06_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_06;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_06;
extern Sint16 dry_lagoon_2p_ninja_model_07_polygon_commands[32];
extern CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_07;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_07;
extern Sint16 dry_lagoon_2p_ninja_model_08_polygon_commands[46];
extern CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_08;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_08;
extern Sint16 dry_lagoon_2p_ninja_model_09_polygon_commands[32];
extern CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_09;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_09;
extern Sint16 dry_lagoon_2p_ninja_model_10_polygon_commands[46];
extern CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_10;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_10;
extern Sint16 dry_lagoon_2p_ninja_model_11_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_11;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_11;
extern Sint16 dry_lagoon_2p_ninja_model_12_polygon_commands[116];
extern CnkDiffuseStream25 dry_lagoon_2p_ninja_vertex_commands_12;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_12;
extern Sint16 dry_lagoon_2p_ninja_model_13_polygon_commands[46];
extern CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_13;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_13;
extern Sint16 dry_lagoon_2p_ninja_model_14_polygon_commands[52];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_14;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_14;
extern Sint16 dry_lagoon_2p_ninja_model_15_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_15;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_15;
extern Sint16 dry_lagoon_2p_ninja_model_16_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_16;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_16;
extern Sint16 dry_lagoon_2p_ninja_model_17_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_17;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_17;
extern Sint16 dry_lagoon_2p_ninja_model_18_polygon_commands[30];
extern CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_18;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_18;
extern Sint16 dry_lagoon_2p_ninja_model_19_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_19;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_19;
extern Sint16 dry_lagoon_2p_ninja_model_20_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_20;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_20;
extern Sint16 dry_lagoon_2p_ninja_model_21_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_21;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_21;
extern Sint16 dry_lagoon_2p_ninja_model_22_polygon_commands[110];
extern CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_22;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_22;
extern Sint16 dry_lagoon_2p_ninja_model_23_polygon_commands[110];
extern CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_23;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_23;
extern Sint16 dry_lagoon_2p_ninja_model_24_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_24;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_24;
extern NJS_TEXNAME dry_lagoon_2p_ninja_02_texture_names[3];
extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_02;
extern Sint16 dry_lagoon_2p_ninja_model_25_polygon_commands[222];
extern CnkDiffuseStream52 dry_lagoon_2p_ninja_vertex_commands_25;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_25;
extern Sint16 dry_lagoon_2p_ninja_model_26_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_26;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_26;
extern Sint16 dry_lagoon_2p_ninja_model_27_polygon_commands[62];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_27;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_27;
extern Sint16 dry_lagoon_2p_ninja_model_28_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_28;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_28;
extern Sint16 dry_lagoon_2p_ninja_model_29_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_29;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_29;
extern Sint16 dry_lagoon_2p_ninja_model_30_polygon_commands[46];
extern CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_30;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_30;
extern Sint16 dry_lagoon_2p_ninja_model_31_polygon_commands[46];
extern CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_31;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_31;
extern Sint16 dry_lagoon_2p_ninja_model_32_polygon_commands[46];
extern CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_32;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_32;
extern Sint16 dry_lagoon_2p_ninja_model_33_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_33;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_33;
extern Sint16 dry_lagoon_2p_ninja_model_34_polygon_commands[48];
extern CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_34;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_34;
extern Sint16 dry_lagoon_2p_ninja_model_35_polygon_commands[46];
extern CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_35;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_35;
extern Sint16 dry_lagoon_2p_ninja_model_36_polygon_commands[110];
extern CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_36;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_36;
extern Sint16 dry_lagoon_2p_ninja_model_37_polygon_commands[32];
extern CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_37;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_37;
extern Sint16 dry_lagoon_2p_ninja_model_38_polygon_commands[30];
extern CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_38;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_38;
extern Sint16 dry_lagoon_2p_ninja_model_39_polygon_commands[30];
extern CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_39;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_39;
extern Sint16 dry_lagoon_2p_ninja_model_40_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_40;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_40;
extern Sint16 dry_lagoon_2p_ninja_model_41_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_41;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_41;
extern Sint16 dry_lagoon_2p_ninja_model_42_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_42;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_42;
extern Sint16 dry_lagoon_2p_ninja_model_43_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_43;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_43;
extern Sint16 dry_lagoon_2p_ninja_model_44_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_44;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_44;
extern Sint16 dry_lagoon_2p_ninja_model_45_polygon_commands[52];
extern CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_45;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_45;
extern Sint16 dry_lagoon_2p_ninja_model_46_polygon_commands[110];
extern CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_46;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_46;
extern Sint16 dry_lagoon_2p_ninja_model_47_polygon_commands[110];
extern CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_47;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_47;
extern Sint16 dry_lagoon_2p_ninja_model_48_polygon_commands[32];
extern CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_48;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_48;
extern NJS_TEXNAME dry_lagoon_2p_ninja_03_texture_names[3];
extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_03;
extern Sint16 dry_lagoon_2p_ninja_model_49_polygon_commands[350];
extern CnkDiffuseStream58 dry_lagoon_2p_ninja_vertex_commands_49;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_49;
extern NJS_TEXNAME dry_lagoon_2p_ninja_04_texture_names[3];
extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_04;
extern Sint16 dry_lagoon_2p_ninja_model_50_polygon_commands[350];
extern CnkDiffuseStream54 dry_lagoon_2p_ninja_vertex_commands_50;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_50;

char dry_lagoon_2p_ninja_dz_dl_kanoe_blueline64_name[23] __attribute__((aligned(4))) = "dz_dl_kanoe_blueline64";

char dry_lagoon_2p_ninja_dz_dl_kanoe_deck64_name[19] __attribute__((aligned(4))) = "dz_dl_kanoe_deck64";

char dry_lagoon_2p_ninja_dz_dl_kanoe_tri128_name[19] __attribute__((aligned(4))) = "dz_dl_kanoe_tri128";

NJS_TEXNAME dry_lagoon_2p_ninja_01_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_ninja_01_texture_names.inc"
    { dry_lagoon_2p_ninja_01_texture_names_fields_0(dry_lagoon_2p_ninja_dz_dl_kanoe_blueline64_name) },
    { dry_lagoon_2p_ninja_01_texture_names_fields_1(dry_lagoon_2p_ninja_dz_dl_kanoe_deck64_name) },
    { dry_lagoon_2p_ninja_01_texture_names_fields_2(dry_lagoon_2p_ninja_dz_dl_kanoe_tri128_name) },
};

NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_texture_list_01.inc"
    dry_lagoon_2p_ninja_texture_list_01_fields_0(dry_lagoon_2p_ninja_01_texture_names)
};

Sint16 dry_lagoon_2p_ninja_model_01_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_01_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_01 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_01
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_01.inc"
    dry_lagoon_2p_ninja_model_01_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_01, dry_lagoon_2p_ninja_model_01_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_02_polygon_commands[30] = {
ASSET_dry_lagoon_2p_ninja_model_02_polygon_commands
};

CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_02 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_02
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_02.inc"
    dry_lagoon_2p_ninja_model_02_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_02, dry_lagoon_2p_ninja_model_02_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_03_polygon_commands[222] = {
ASSET_dry_lagoon_2p_ninja_model_03_polygon_commands
};

CnkDiffuseStream51 dry_lagoon_2p_ninja_vertex_commands_03 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_03
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_03 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_03.inc"
    dry_lagoon_2p_ninja_model_03_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_03, dry_lagoon_2p_ninja_model_03_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_04_polygon_commands[62] = {
ASSET_dry_lagoon_2p_ninja_model_04_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_04 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_04
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_04 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_04.inc"
    dry_lagoon_2p_ninja_model_04_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_04, dry_lagoon_2p_ninja_model_04_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_05_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_05_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_05 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_05
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_05 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_05.inc"
    dry_lagoon_2p_ninja_model_05_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_05, dry_lagoon_2p_ninja_model_05_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_06_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_06_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_06 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_06
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_06 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_06.inc"
    dry_lagoon_2p_ninja_model_06_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_06, dry_lagoon_2p_ninja_model_06_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_07_polygon_commands[32] = {
ASSET_dry_lagoon_2p_ninja_model_07_polygon_commands
};

CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_07 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_07
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_07 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_07.inc"
    dry_lagoon_2p_ninja_model_07_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_07, dry_lagoon_2p_ninja_model_07_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_08_polygon_commands[46] = {
ASSET_dry_lagoon_2p_ninja_model_08_polygon_commands
};

CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_08 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_08
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_08 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_08.inc"
    dry_lagoon_2p_ninja_model_08_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_08, dry_lagoon_2p_ninja_model_08_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_09_polygon_commands[32] = {
ASSET_dry_lagoon_2p_ninja_model_09_polygon_commands
};

CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_09 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_09
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_09 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_09.inc"
    dry_lagoon_2p_ninja_model_09_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_09, dry_lagoon_2p_ninja_model_09_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_10_polygon_commands[46] = {
ASSET_dry_lagoon_2p_ninja_model_10_polygon_commands
};

CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_10 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_10
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_10 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_10.inc"
    dry_lagoon_2p_ninja_model_10_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_10, dry_lagoon_2p_ninja_model_10_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_11_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_11_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_11 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_11
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_11 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_11.inc"
    dry_lagoon_2p_ninja_model_11_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_11, dry_lagoon_2p_ninja_model_11_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_12_polygon_commands[116] = {
ASSET_dry_lagoon_2p_ninja_model_12_polygon_commands
};

CnkDiffuseStream25 dry_lagoon_2p_ninja_vertex_commands_12 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_12
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_12 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_12.inc"
    dry_lagoon_2p_ninja_model_12_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_12, dry_lagoon_2p_ninja_model_12_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_13_polygon_commands[46] = {
ASSET_dry_lagoon_2p_ninja_model_13_polygon_commands
};

CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_13 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_13
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_13 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_13.inc"
    dry_lagoon_2p_ninja_model_13_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_13, dry_lagoon_2p_ninja_model_13_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_14_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_14_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_14 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_14
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_14 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_14.inc"
    dry_lagoon_2p_ninja_model_14_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_14, dry_lagoon_2p_ninja_model_14_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_15_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_15_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_15 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_15
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_15 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_15.inc"
    dry_lagoon_2p_ninja_model_15_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_15, dry_lagoon_2p_ninja_model_15_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_16_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_16_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_16 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_16
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_16 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_16.inc"
    dry_lagoon_2p_ninja_model_16_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_16, dry_lagoon_2p_ninja_model_16_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_17_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_17_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_17 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_17
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_17 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_17.inc"
    dry_lagoon_2p_ninja_model_17_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_17, dry_lagoon_2p_ninja_model_17_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_18_polygon_commands[30] = {
ASSET_dry_lagoon_2p_ninja_model_18_polygon_commands
};

CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_18 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_18
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_18 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_18.inc"
    dry_lagoon_2p_ninja_model_18_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_18, dry_lagoon_2p_ninja_model_18_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_19_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_19_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_19 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_19
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_19 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_19.inc"
    dry_lagoon_2p_ninja_model_19_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_19, dry_lagoon_2p_ninja_model_19_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_20_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_20_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_20 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_20
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_20 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_20.inc"
    dry_lagoon_2p_ninja_model_20_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_20, dry_lagoon_2p_ninja_model_20_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_21_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_21_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_21 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_21
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_21 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_21.inc"
    dry_lagoon_2p_ninja_model_21_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_21, dry_lagoon_2p_ninja_model_21_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_22_polygon_commands[110] = {
ASSET_dry_lagoon_2p_ninja_model_22_polygon_commands
};

CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_22 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_22
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_22 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_22.inc"
    dry_lagoon_2p_ninja_model_22_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_22, dry_lagoon_2p_ninja_model_22_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_23_polygon_commands[110] = {
ASSET_dry_lagoon_2p_ninja_model_23_polygon_commands
};

CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_23 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_23
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_23 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_23.inc"
    dry_lagoon_2p_ninja_model_23_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_23, dry_lagoon_2p_ninja_model_23_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_24_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_24_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_24 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_24
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_24 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_24.inc"
    dry_lagoon_2p_ninja_model_24_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_24, dry_lagoon_2p_ninja_model_24_polygon_commands)
};

NJS_TEXNAME dry_lagoon_2p_ninja_02_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_ninja_02_texture_names.inc"
    { dry_lagoon_2p_ninja_02_texture_names_fields_0(dry_lagoon_2p_ninja_dz_dl_kanoe_blueline64_name) },
    { dry_lagoon_2p_ninja_02_texture_names_fields_1(dry_lagoon_2p_ninja_dz_dl_kanoe_deck64_name) },
    { dry_lagoon_2p_ninja_02_texture_names_fields_2(dry_lagoon_2p_ninja_dz_dl_kanoe_tri128_name) },
};

NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_texture_list_02.inc"
    dry_lagoon_2p_ninja_texture_list_02_fields_0(dry_lagoon_2p_ninja_02_texture_names)
};

Sint16 dry_lagoon_2p_ninja_model_25_polygon_commands[222] = {
ASSET_dry_lagoon_2p_ninja_model_25_polygon_commands
};

CnkDiffuseStream52 dry_lagoon_2p_ninja_vertex_commands_25 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_25
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_25 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_25.inc"
    dry_lagoon_2p_ninja_model_25_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_25, dry_lagoon_2p_ninja_model_25_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_26_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_26_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_26 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_26
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_26 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_26.inc"
    dry_lagoon_2p_ninja_model_26_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_26, dry_lagoon_2p_ninja_model_26_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_27_polygon_commands[62] = {
ASSET_dry_lagoon_2p_ninja_model_27_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_27 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_27
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_27 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_27.inc"
    dry_lagoon_2p_ninja_model_27_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_27, dry_lagoon_2p_ninja_model_27_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_28_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_28_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_28 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_28
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_28 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_28.inc"
    dry_lagoon_2p_ninja_model_28_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_28, dry_lagoon_2p_ninja_model_28_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_29_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_29_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_29 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_29
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_29 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_29.inc"
    dry_lagoon_2p_ninja_model_29_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_29, dry_lagoon_2p_ninja_model_29_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_30_polygon_commands[46] = {
ASSET_dry_lagoon_2p_ninja_model_30_polygon_commands
};

CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_30 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_30
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_30 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_30.inc"
    dry_lagoon_2p_ninja_model_30_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_30, dry_lagoon_2p_ninja_model_30_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_31_polygon_commands[46] = {
ASSET_dry_lagoon_2p_ninja_model_31_polygon_commands
};

CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_31 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_31
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_31 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_31.inc"
    dry_lagoon_2p_ninja_model_31_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_31, dry_lagoon_2p_ninja_model_31_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_32_polygon_commands[46] = {
ASSET_dry_lagoon_2p_ninja_model_32_polygon_commands
};

CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_32 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_32
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_32 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_32.inc"
    dry_lagoon_2p_ninja_model_32_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_32, dry_lagoon_2p_ninja_model_32_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_33_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_33_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_33 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_33
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_33 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_33.inc"
    dry_lagoon_2p_ninja_model_33_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_33, dry_lagoon_2p_ninja_model_33_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_34_polygon_commands[48] = {
ASSET_dry_lagoon_2p_ninja_model_34_polygon_commands
};

CnkDiffuseStream9 dry_lagoon_2p_ninja_vertex_commands_34 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_34
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_34 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_34.inc"
    dry_lagoon_2p_ninja_model_34_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_34, dry_lagoon_2p_ninja_model_34_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_35_polygon_commands[46] = {
ASSET_dry_lagoon_2p_ninja_model_35_polygon_commands
};

CnkDiffuseStream8 dry_lagoon_2p_ninja_vertex_commands_35 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_35
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_35 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_35.inc"
    dry_lagoon_2p_ninja_model_35_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_35, dry_lagoon_2p_ninja_model_35_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_36_polygon_commands[110] = {
ASSET_dry_lagoon_2p_ninja_model_36_polygon_commands
};

CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_36 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_36
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_36 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_36.inc"
    dry_lagoon_2p_ninja_model_36_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_36, dry_lagoon_2p_ninja_model_36_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_37_polygon_commands[32] = {
ASSET_dry_lagoon_2p_ninja_model_37_polygon_commands
};

CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_37 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_37
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_37 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_37.inc"
    dry_lagoon_2p_ninja_model_37_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_37, dry_lagoon_2p_ninja_model_37_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_38_polygon_commands[30] = {
ASSET_dry_lagoon_2p_ninja_model_38_polygon_commands
};

CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_38 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_38
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_38 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_38.inc"
    dry_lagoon_2p_ninja_model_38_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_38, dry_lagoon_2p_ninja_model_38_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_39_polygon_commands[30] = {
ASSET_dry_lagoon_2p_ninja_model_39_polygon_commands
};

CnkDiffuseStream5 dry_lagoon_2p_ninja_vertex_commands_39 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_39
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_39 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_39.inc"
    dry_lagoon_2p_ninja_model_39_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_39, dry_lagoon_2p_ninja_model_39_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_40_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_40_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_40 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_40
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_40 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_40.inc"
    dry_lagoon_2p_ninja_model_40_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_40, dry_lagoon_2p_ninja_model_40_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_41_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_41_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_41 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_41
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_41 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_41.inc"
    dry_lagoon_2p_ninja_model_41_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_41, dry_lagoon_2p_ninja_model_41_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_42_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_42_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_42 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_42
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_42 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_42.inc"
    dry_lagoon_2p_ninja_model_42_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_42, dry_lagoon_2p_ninja_model_42_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_43_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_43_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_43 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_43
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_43 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_43.inc"
    dry_lagoon_2p_ninja_model_43_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_43, dry_lagoon_2p_ninja_model_43_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_44_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_44_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_44 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_44
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_44 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_44.inc"
    dry_lagoon_2p_ninja_model_44_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_44, dry_lagoon_2p_ninja_model_44_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_45_polygon_commands[52] = {
ASSET_dry_lagoon_2p_ninja_model_45_polygon_commands
};

CnkDiffuseStream12 dry_lagoon_2p_ninja_vertex_commands_45 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_45
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_45 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_45.inc"
    dry_lagoon_2p_ninja_model_45_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_45, dry_lagoon_2p_ninja_model_45_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_46_polygon_commands[110] = {
ASSET_dry_lagoon_2p_ninja_model_46_polygon_commands
};

CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_46 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_46
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_46 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_46.inc"
    dry_lagoon_2p_ninja_model_46_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_46, dry_lagoon_2p_ninja_model_46_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_47_polygon_commands[110] = {
ASSET_dry_lagoon_2p_ninja_model_47_polygon_commands
};

CnkDiffuseStream24 dry_lagoon_2p_ninja_vertex_commands_47 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_47
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_47 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_47.inc"
    dry_lagoon_2p_ninja_model_47_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_47, dry_lagoon_2p_ninja_model_47_polygon_commands)
};

Sint16 dry_lagoon_2p_ninja_model_48_polygon_commands[32] = {
ASSET_dry_lagoon_2p_ninja_model_48_polygon_commands
};

CnkDiffuseStream6 dry_lagoon_2p_ninja_vertex_commands_48 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_48
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_48 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_48.inc"
    dry_lagoon_2p_ninja_model_48_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_48, dry_lagoon_2p_ninja_model_48_polygon_commands)
};

NJS_TEXNAME dry_lagoon_2p_ninja_03_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_ninja_03_texture_names.inc"
    { dry_lagoon_2p_ninja_03_texture_names_fields_0(dry_lagoon_2p_ninja_dz_dl_kanoe_blueline64_name) },
    { dry_lagoon_2p_ninja_03_texture_names_fields_1(dry_lagoon_2p_ninja_dz_dl_kanoe_deck64_name) },
    { dry_lagoon_2p_ninja_03_texture_names_fields_2(dry_lagoon_2p_ninja_dz_dl_kanoe_tri128_name) },
};

NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_03 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_texture_list_03.inc"
    dry_lagoon_2p_ninja_texture_list_03_fields_0(dry_lagoon_2p_ninja_03_texture_names)
};

Sint16 dry_lagoon_2p_ninja_model_49_polygon_commands[350] = {
ASSET_dry_lagoon_2p_ninja_model_49_polygon_commands
};

CnkDiffuseStream58 dry_lagoon_2p_ninja_vertex_commands_49 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_49
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_49 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_49.inc"
    dry_lagoon_2p_ninja_model_49_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_49, dry_lagoon_2p_ninja_model_49_polygon_commands)
};

NJS_TEXNAME dry_lagoon_2p_ninja_04_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_ninja_04_texture_names.inc"
    { dry_lagoon_2p_ninja_04_texture_names_fields_0(dry_lagoon_2p_ninja_dz_dl_kanoe_blueline64_name) },
    { dry_lagoon_2p_ninja_04_texture_names_fields_1(dry_lagoon_2p_ninja_dz_dl_kanoe_deck64_name) },
    { dry_lagoon_2p_ninja_04_texture_names_fields_2(dry_lagoon_2p_ninja_dz_dl_kanoe_tri128_name) },
};

NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_04 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_texture_list_04.inc"
    dry_lagoon_2p_ninja_texture_list_04_fields_0(dry_lagoon_2p_ninja_04_texture_names)
};

Sint16 dry_lagoon_2p_ninja_model_50_polygon_commands[350] = {
ASSET_dry_lagoon_2p_ninja_model_50_polygon_commands
};

CnkDiffuseStream54 dry_lagoon_2p_ninja_vertex_commands_50 = {
ASSET_dry_lagoon_2p_ninja_vertex_commands_50
};

NJS_CNK_MODEL dry_lagoon_2p_ninja_model_50 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_model_50.inc"
    dry_lagoon_2p_ninja_model_50_fields_0((Sint32*)&dry_lagoon_2p_ninja_vertex_commands_50, dry_lagoon_2p_ninja_model_50_polygon_commands)
};

#include "assets/stg46D/breakable_rock_settings.inc"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_04;
extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_03;
extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_02;
extern NJS_TEXLIST dry_lagoon_2p_ninja_texture_list_01;

extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_50;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_49;

extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_25;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_36;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_47;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_46;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_45;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_44;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_43;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_42;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_41;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_40;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_39;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_38;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_37;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_48;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_35;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_34;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_33;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_32;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_31;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_30;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_29;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_28;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_27;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_26;

extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_03;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_12;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_23;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_22;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_21;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_20;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_19;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_15;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_16;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_17;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_18;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_02;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_07;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_09;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_10;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_11;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_24;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_14;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_13;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_08;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_06;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_05;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_04;
extern NJS_CNK_MODEL dry_lagoon_2p_ninja_model_01;

size_assert(CCL_INFO, 48);

NJS_CNK_MODEL *DLContChunkModels[2] = {
    &dry_lagoon_2p_ninja_model_50,
    &dry_lagoon_2p_ninja_model_49,
};

NJS_TEXLIST *DLContTextureLists[5] = {
#include "assets/stg46D/DLContTextureLists.inc"
    DLContTextureLists_fields_0(&dry_lagoon_2p_ninja_texture_list_04, &dry_lagoon_2p_ninja_texture_list_03, &dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_texture_list_01),
};

FragmentCollapseSpec DLContFragmentSpecs[24] = {
#include "assets/stg46D/DLContFragmentSpecs.inc"
    { DLContFragmentSpecs_fields_0(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_25) },
    { DLContFragmentSpecs_fields_1(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_36) },
    { DLContFragmentSpecs_fields_2(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_47) },
    { DLContFragmentSpecs_fields_3(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_46) },
    { DLContFragmentSpecs_fields_4(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_45) },
    { DLContFragmentSpecs_fields_5(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_44) },
    { DLContFragmentSpecs_fields_6(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_43) },
    { DLContFragmentSpecs_fields_7(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_42) },
    { DLContFragmentSpecs_fields_8(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_41) },
    { DLContFragmentSpecs_fields_9(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_40) },
    { DLContFragmentSpecs_fields_10(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_39) },
    { DLContFragmentSpecs_fields_11(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_38) },
    { DLContFragmentSpecs_fields_12(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_37) },
    { DLContFragmentSpecs_fields_13(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_48) },
    { DLContFragmentSpecs_fields_14(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_35) },
    { DLContFragmentSpecs_fields_15(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_34) },
    { DLContFragmentSpecs_fields_16(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_33) },
    { DLContFragmentSpecs_fields_17(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_32) },
    { DLContFragmentSpecs_fields_18(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_31) },
    { DLContFragmentSpecs_fields_19(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_30) },
    { DLContFragmentSpecs_fields_20(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_29) },
    { DLContFragmentSpecs_fields_21(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_28) },
    { DLContFragmentSpecs_fields_22(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_27) },
    { DLContFragmentSpecs_fields_23(&dry_lagoon_2p_ninja_texture_list_02, &dry_lagoon_2p_ninja_model_26) },
};

FragmentCollapseSpec DLContAlternateFragmentSpecs[24] = {
#include "assets/stg46D/DLContAlternateFragmentSpecs.inc"
    { DLContAlternateFragmentSpecs_fields_0(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_03) },
    { DLContAlternateFragmentSpecs_fields_1(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_12) },
    { DLContAlternateFragmentSpecs_fields_2(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_23) },
    { DLContAlternateFragmentSpecs_fields_3(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_22) },
    { DLContAlternateFragmentSpecs_fields_4(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_21) },
    { DLContAlternateFragmentSpecs_fields_5(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_20) },
    { DLContAlternateFragmentSpecs_fields_6(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_19) },
    { DLContAlternateFragmentSpecs_fields_7(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_15) },
    { DLContAlternateFragmentSpecs_fields_8(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_16) },
    { DLContAlternateFragmentSpecs_fields_9(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_17) },
    { DLContAlternateFragmentSpecs_fields_10(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_18) },
    { DLContAlternateFragmentSpecs_fields_11(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_02) },
    { DLContAlternateFragmentSpecs_fields_12(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_07) },
    { DLContAlternateFragmentSpecs_fields_13(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_09) },
    { DLContAlternateFragmentSpecs_fields_14(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_10) },
    { DLContAlternateFragmentSpecs_fields_15(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_11) },
    { DLContAlternateFragmentSpecs_fields_16(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_24) },
    { DLContAlternateFragmentSpecs_fields_17(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_14) },
    { DLContAlternateFragmentSpecs_fields_18(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_13) },
    { DLContAlternateFragmentSpecs_fields_19(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_08) },
    { DLContAlternateFragmentSpecs_fields_20(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_06) },
    { DLContAlternateFragmentSpecs_fields_21(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_05) },
    { DLContAlternateFragmentSpecs_fields_22(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_04) },
    { DLContAlternateFragmentSpecs_fields_23(&dry_lagoon_2p_ninja_texture_list_01, &dry_lagoon_2p_ninja_model_01) },
};

#define FRAGMENT_RENDER_INFO { 0, &dry_lagoon_2p_ninja_texture_list_02, 0, NULL }

FragmentCollapseRenderInfo DLContRenderInfo[25] = {
    { 1, &dry_lagoon_2p_ninja_texture_list_04, 0, NULL },
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
    FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO, FRAGMENT_RENDER_INFO,
};

#undef FRAGMENT_RENDER_INFO

CCL_INFO DLContCollisionInfo = {
ASSET_DLContCollisionInfo
};

f32 DLContFragmentSpeedRange =
ASSET_DLContFragmentSpeedRange
;
f32 DLContFragmentBaseSpeed =
ASSET_DLContFragmentBaseSpeed
;
