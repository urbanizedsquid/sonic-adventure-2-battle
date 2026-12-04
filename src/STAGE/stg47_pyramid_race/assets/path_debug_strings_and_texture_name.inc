#include "samt/core.h"

char emerald_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";
char emerald_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char emerald_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";
char short_pyramid_2p_path_debug_strings_and_texture_name_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

#include "assets/stg47D/sikake_mixed_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream137[(sizeof(CnkNormalStream137) == 3300) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23) == 564) ? 1 : -1];
extern char short_pyramid_2p_path_debug_strings_and_texture_name_sikake_14_32_name[13];
extern char short_pyramid_2p_sikake_mixed_models_sikake_05_64_name[13];
extern NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_01_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_01;
extern Sint16 short_pyramid_2p_sikake_mixed_models_model_01_polygon_commands[360];
extern CnkNormalStream137 short_pyramid_2p_sikake_mixed_models_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_model_01;
extern char short_pyramid_2p_sikake_mixed_models_sikake_10_128_name[14];
extern NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_02_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_02;
extern Sint16 short_pyramid_2p_sikake_mixed_models_model_02_polygon_commands[40];
extern CnkNormalStream8 short_pyramid_2p_sikake_mixed_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_model_02;
extern NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_03_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_03;
extern Sint16 short_pyramid_2p_sikake_mixed_models_model_03_polygon_commands[40];
extern CnkNormalStream8 short_pyramid_2p_sikake_mixed_models_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_model_03;
extern char short_pyramid_2p_sikake_mixed_models_sikake_43_32_name[13];
extern char short_pyramid_2p_sikake_mixed_models_sikake_44_32_name[13];
extern char short_pyramid_2p_sikake_mixed_models_sikake_45_64_name[13];
extern char short_pyramid_2p_sikake_mixed_models_sikake_49_64_name[13];
extern NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_04_texture_names[4];
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_04;
extern Sint16 short_pyramid_2p_sikake_mixed_models_01_model_polygon_commands[132];
extern CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_01_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_01;
extern Sint16 short_pyramid_2p_sikake_mixed_models_02_model_polygon_commands[128];
extern CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_02_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_02;
extern Sint16 short_pyramid_2p_sikake_mixed_models_03_model_polygon_commands[134];
extern CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_03_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_03;
extern Sint16 short_pyramid_2p_sikake_mixed_models_04_model_polygon_commands[96];
extern CnkNormalStream11 short_pyramid_2p_sikake_mixed_models_vertex_commands_07;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_04_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_04;
extern Sint16 short_pyramid_2p_sikake_mixed_models_05_model_polygon_commands[132];
extern CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_08;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_05_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_05;
extern Sint16 short_pyramid_2p_sikake_mixed_models_06_model_polygon_commands[26];
extern CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_09;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_06_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_06;
extern Sint16 short_pyramid_2p_sikake_mixed_models_07_model_polygon_commands[26];
extern CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_10;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_07_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_07;
extern Sint16 short_pyramid_2p_sikake_mixed_models_08_model_polygon_commands[344];
extern CnkNormalStream39 short_pyramid_2p_sikake_mixed_models_vertex_commands_11;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_08_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_08;
extern Sint16 short_pyramid_2p_sikake_mixed_models_09_model_polygon_commands[186];
extern CnkNormalStream23 short_pyramid_2p_sikake_mixed_models_vertex_commands_12;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_09_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_09;
extern NJS_MKEY_F short_pyramid_2p_sikake_mixed_models_float_keys_01[2];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_01[2];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_02[10];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_03[10];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_04[10];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_05[10];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_06[10];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_07[2];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_08[2];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_09[10];
extern NJS_MDATA2 short_pyramid_2p_sikake_mixed_models_01_motion_tracks[9];
extern NJS_MOTION short_pyramid_2p_sikake_mixed_models_motion_01;
extern char short_pyramid_2p_sikake_mixed_models_sikake_48_64_name[13];
extern NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_05_texture_names[4];
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_05;
extern Sint16 short_pyramid_2p_sikake_mixed_models_10_model_polygon_commands[132];
extern CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_13;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_10_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_10;
extern Sint16 short_pyramid_2p_sikake_mixed_models_11_model_polygon_commands[128];
extern CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_14;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_11_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_11;
extern Sint16 short_pyramid_2p_sikake_mixed_models_12_model_polygon_commands[134];
extern CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_15;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_12_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_12;
extern Sint16 short_pyramid_2p_sikake_mixed_models_13_model_polygon_commands[96];
extern CnkNormalStream11 short_pyramid_2p_sikake_mixed_models_vertex_commands_16;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_13_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_13;
extern Sint16 short_pyramid_2p_sikake_mixed_models_14_model_polygon_commands[132];
extern CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_17;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_14_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_14;
extern Sint16 short_pyramid_2p_sikake_mixed_models_15_model_polygon_commands[26];
extern CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_18;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_15_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_15;
extern Sint16 short_pyramid_2p_sikake_mixed_models_16_model_polygon_commands[26];
extern CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_19;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_16_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_16;
extern Sint16 short_pyramid_2p_sikake_mixed_models_17_model_polygon_commands[344];
extern CnkNormalStream39 short_pyramid_2p_sikake_mixed_models_vertex_commands_20;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_17_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_17;
extern Sint16 short_pyramid_2p_sikake_mixed_models_18_model_polygon_commands[186];
extern CnkNormalStream23 short_pyramid_2p_sikake_mixed_models_vertex_commands_21;
extern NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_18_model;
extern NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_18;
extern NJS_MKEY_F short_pyramid_2p_sikake_mixed_models_float_keys_02[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_10[2];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_11[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_12[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_13[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_14[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_15[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_16[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_17[20];
extern NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_18[20];
extern NJS_MDATA2 short_pyramid_2p_sikake_mixed_models_02_motion_tracks[9];
extern NJS_MOTION short_pyramid_2p_sikake_mixed_models_motion_02;

char short_pyramid_2p_sikake_mixed_models_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_01_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_01_texture_names.inc"
    { short_pyramid_2p_sikake_mixed_models_01_texture_names_fields_0(short_pyramid_2p_path_debug_strings_and_texture_name_sikake_14_32_name) },
    { short_pyramid_2p_sikake_mixed_models_01_texture_names_fields_1(short_pyramid_2p_sikake_mixed_models_sikake_05_64_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_texture_list_01.inc"
    short_pyramid_2p_sikake_mixed_models_texture_list_01_fields_0(short_pyramid_2p_sikake_mixed_models_01_texture_names)
};

Sint16 short_pyramid_2p_sikake_mixed_models_model_01_polygon_commands[360] = {
ASSET_short_pyramid_2p_sikake_mixed_models_model_01_polygon_commands
};

CnkNormalStream137 short_pyramid_2p_sikake_mixed_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_model_01.inc"
    short_pyramid_2p_sikake_mixed_models_model_01_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_01, short_pyramid_2p_sikake_mixed_models_model_01_polygon_commands)
};

char short_pyramid_2p_sikake_mixed_models_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_02_texture_names.inc"
    { short_pyramid_2p_sikake_mixed_models_02_texture_names_fields_0(short_pyramid_2p_sikake_mixed_models_sikake_10_128_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_texture_list_02.inc"
    short_pyramid_2p_sikake_mixed_models_texture_list_02_fields_0(short_pyramid_2p_sikake_mixed_models_02_texture_names)
};

Sint16 short_pyramid_2p_sikake_mixed_models_model_02_polygon_commands[40] = {
ASSET_short_pyramid_2p_sikake_mixed_models_model_02_polygon_commands
};

CnkNormalStream8 short_pyramid_2p_sikake_mixed_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_model_02.inc"
    short_pyramid_2p_sikake_mixed_models_model_02_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_02, short_pyramid_2p_sikake_mixed_models_model_02_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_03_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_03_texture_names.inc"
    { short_pyramid_2p_sikake_mixed_models_03_texture_names_fields_0(short_pyramid_2p_sikake_mixed_models_sikake_10_128_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_texture_list_03.inc"
    short_pyramid_2p_sikake_mixed_models_texture_list_03_fields_0(short_pyramid_2p_sikake_mixed_models_03_texture_names)
};

Sint16 short_pyramid_2p_sikake_mixed_models_model_03_polygon_commands[40] = {
ASSET_short_pyramid_2p_sikake_mixed_models_model_03_polygon_commands
};

CnkNormalStream8 short_pyramid_2p_sikake_mixed_models_vertex_commands_03 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_model_03.inc"
    short_pyramid_2p_sikake_mixed_models_model_03_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_03, short_pyramid_2p_sikake_mixed_models_model_03_polygon_commands)
};

char short_pyramid_2p_sikake_mixed_models_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char short_pyramid_2p_sikake_mixed_models_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char short_pyramid_2p_sikake_mixed_models_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char short_pyramid_2p_sikake_mixed_models_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_04_texture_names[4] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_04_texture_names.inc"
    { short_pyramid_2p_sikake_mixed_models_04_texture_names_fields_0(short_pyramid_2p_sikake_mixed_models_sikake_43_32_name) },
    { short_pyramid_2p_sikake_mixed_models_04_texture_names_fields_1(short_pyramid_2p_sikake_mixed_models_sikake_44_32_name) },
    { short_pyramid_2p_sikake_mixed_models_04_texture_names_fields_2(short_pyramid_2p_sikake_mixed_models_sikake_45_64_name) },
    { short_pyramid_2p_sikake_mixed_models_04_texture_names_fields_3(short_pyramid_2p_sikake_mixed_models_sikake_49_64_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_texture_list_04.inc"
    short_pyramid_2p_sikake_mixed_models_texture_list_04_fields_0(short_pyramid_2p_sikake_mixed_models_04_texture_names)
};

Sint16 short_pyramid_2p_sikake_mixed_models_01_model_polygon_commands[132] = {
ASSET_short_pyramid_2p_sikake_mixed_models_01_model_polygon_commands
};

CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_04 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_01_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_01_model.inc"
    short_pyramid_2p_sikake_mixed_models_01_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_04, short_pyramid_2p_sikake_mixed_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_01 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_01.inc"
    short_pyramid_2p_sikake_mixed_models_object_01_fields_0(&short_pyramid_2p_sikake_mixed_models_01_model, NULL, NULL)
};

Sint16 short_pyramid_2p_sikake_mixed_models_02_model_polygon_commands[128] = {
ASSET_short_pyramid_2p_sikake_mixed_models_02_model_polygon_commands
};

CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_05 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_02_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_02_model.inc"
    short_pyramid_2p_sikake_mixed_models_02_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_05, short_pyramid_2p_sikake_mixed_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_02 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_02.inc"
    short_pyramid_2p_sikake_mixed_models_object_02_fields_0(&short_pyramid_2p_sikake_mixed_models_02_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_01)
};

Sint16 short_pyramid_2p_sikake_mixed_models_03_model_polygon_commands[134] = {
ASSET_short_pyramid_2p_sikake_mixed_models_03_model_polygon_commands
};

CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_06 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_03_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_03_model.inc"
    short_pyramid_2p_sikake_mixed_models_03_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_06, short_pyramid_2p_sikake_mixed_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_03 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_03.inc"
    short_pyramid_2p_sikake_mixed_models_object_03_fields_0(&short_pyramid_2p_sikake_mixed_models_03_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_02)
};

Sint16 short_pyramid_2p_sikake_mixed_models_04_model_polygon_commands[96] = {
ASSET_short_pyramid_2p_sikake_mixed_models_04_model_polygon_commands
};

CnkNormalStream11 short_pyramid_2p_sikake_mixed_models_vertex_commands_07 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_07
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_04_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_04_model.inc"
    short_pyramid_2p_sikake_mixed_models_04_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_07, short_pyramid_2p_sikake_mixed_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_04 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_04.inc"
    short_pyramid_2p_sikake_mixed_models_object_04_fields_0(&short_pyramid_2p_sikake_mixed_models_04_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_03)
};

Sint16 short_pyramid_2p_sikake_mixed_models_05_model_polygon_commands[132] = {
ASSET_short_pyramid_2p_sikake_mixed_models_05_model_polygon_commands
};

CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_08 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_08
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_05_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_05_model.inc"
    short_pyramid_2p_sikake_mixed_models_05_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_08, short_pyramid_2p_sikake_mixed_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_05 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_05.inc"
    short_pyramid_2p_sikake_mixed_models_object_05_fields_0(&short_pyramid_2p_sikake_mixed_models_05_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_04)
};

Sint16 short_pyramid_2p_sikake_mixed_models_06_model_polygon_commands[26] = {
ASSET_short_pyramid_2p_sikake_mixed_models_06_model_polygon_commands
};

CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_09 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_09
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_06_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_06_model.inc"
    short_pyramid_2p_sikake_mixed_models_06_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_09, short_pyramid_2p_sikake_mixed_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_06 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_06.inc"
    short_pyramid_2p_sikake_mixed_models_object_06_fields_0(&short_pyramid_2p_sikake_mixed_models_06_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_05)
};

Sint16 short_pyramid_2p_sikake_mixed_models_07_model_polygon_commands[26] = {
ASSET_short_pyramid_2p_sikake_mixed_models_07_model_polygon_commands
};

CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_10 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_10
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_07_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_07_model.inc"
    short_pyramid_2p_sikake_mixed_models_07_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_10, short_pyramid_2p_sikake_mixed_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_07 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_07.inc"
    short_pyramid_2p_sikake_mixed_models_object_07_fields_0(&short_pyramid_2p_sikake_mixed_models_07_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_06)
};

Sint16 short_pyramid_2p_sikake_mixed_models_08_model_polygon_commands[344] = {
ASSET_short_pyramid_2p_sikake_mixed_models_08_model_polygon_commands
};

CnkNormalStream39 short_pyramid_2p_sikake_mixed_models_vertex_commands_11 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_11
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_08_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_08_model.inc"
    short_pyramid_2p_sikake_mixed_models_08_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_11, short_pyramid_2p_sikake_mixed_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_08 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_08.inc"
    short_pyramid_2p_sikake_mixed_models_object_08_fields_0(&short_pyramid_2p_sikake_mixed_models_08_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_07)
};

Sint16 short_pyramid_2p_sikake_mixed_models_09_model_polygon_commands[186] = {
ASSET_short_pyramid_2p_sikake_mixed_models_09_model_polygon_commands
};

CnkNormalStream23 short_pyramid_2p_sikake_mixed_models_vertex_commands_12 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_12
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_09_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_09_model.inc"
    short_pyramid_2p_sikake_mixed_models_09_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_12, short_pyramid_2p_sikake_mixed_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_09 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_09.inc"
    short_pyramid_2p_sikake_mixed_models_object_09_fields_0(&short_pyramid_2p_sikake_mixed_models_09_model, &short_pyramid_2p_sikake_mixed_models_object_08, NULL)
};

NJS_MKEY_F short_pyramid_2p_sikake_mixed_models_float_keys_01[2] = {
ASSET_short_pyramid_2p_sikake_mixed_models_float_keys_01
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_01[2] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_01
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_02[10] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_02
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_03[10] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_03
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_04[10] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_04
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_05[10] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_05
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_06[10] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_06
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_07[2] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_07
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_08[2] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_08
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_09[10] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_09
};

NJS_MDATA2 short_pyramid_2p_sikake_mixed_models_01_motion_tracks[9] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_01_motion_tracks.inc"
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_0(short_pyramid_2p_sikake_mixed_models_float_keys_01, short_pyramid_2p_sikake_mixed_models_angle_keys_01) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_1(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_02) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_2(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_03) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_3(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_04) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_4(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_05) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_5(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_06) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_6(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_07) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_7(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_08) },
    { short_pyramid_2p_sikake_mixed_models_01_motion_tracks_fields_8(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_09) },
};

NJS_MOTION short_pyramid_2p_sikake_mixed_models_motion_01 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_motion_01.inc"
    short_pyramid_2p_sikake_mixed_models_motion_01_fields_0(short_pyramid_2p_sikake_mixed_models_01_motion_tracks)
};

char short_pyramid_2p_sikake_mixed_models_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME short_pyramid_2p_sikake_mixed_models_05_texture_names[4] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_05_texture_names.inc"
    { short_pyramid_2p_sikake_mixed_models_05_texture_names_fields_0(short_pyramid_2p_sikake_mixed_models_sikake_43_32_name) },
    { short_pyramid_2p_sikake_mixed_models_05_texture_names_fields_1(short_pyramid_2p_sikake_mixed_models_sikake_44_32_name) },
    { short_pyramid_2p_sikake_mixed_models_05_texture_names_fields_2(short_pyramid_2p_sikake_mixed_models_sikake_45_64_name) },
    { short_pyramid_2p_sikake_mixed_models_05_texture_names_fields_3(short_pyramid_2p_sikake_mixed_models_sikake_48_64_name) },
};

NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_texture_list_05.inc"
    short_pyramid_2p_sikake_mixed_models_texture_list_05_fields_0(short_pyramid_2p_sikake_mixed_models_05_texture_names)
};

Sint16 short_pyramid_2p_sikake_mixed_models_10_model_polygon_commands[132] = {
ASSET_short_pyramid_2p_sikake_mixed_models_10_model_polygon_commands
};

CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_13 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_13
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_10_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_10_model.inc"
    short_pyramid_2p_sikake_mixed_models_10_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_13, short_pyramid_2p_sikake_mixed_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_10 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_10.inc"
    short_pyramid_2p_sikake_mixed_models_object_10_fields_0(&short_pyramid_2p_sikake_mixed_models_10_model, NULL, NULL)
};

Sint16 short_pyramid_2p_sikake_mixed_models_11_model_polygon_commands[128] = {
ASSET_short_pyramid_2p_sikake_mixed_models_11_model_polygon_commands
};

CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_14 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_14
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_11_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_11_model.inc"
    short_pyramid_2p_sikake_mixed_models_11_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_14, short_pyramid_2p_sikake_mixed_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_11 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_11.inc"
    short_pyramid_2p_sikake_mixed_models_object_11_fields_0(&short_pyramid_2p_sikake_mixed_models_11_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_10)
};

Sint16 short_pyramid_2p_sikake_mixed_models_12_model_polygon_commands[134] = {
ASSET_short_pyramid_2p_sikake_mixed_models_12_model_polygon_commands
};

CnkNormalStream14 short_pyramid_2p_sikake_mixed_models_vertex_commands_15 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_15
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_12_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_12_model.inc"
    short_pyramid_2p_sikake_mixed_models_12_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_15, short_pyramid_2p_sikake_mixed_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_12 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_12.inc"
    short_pyramid_2p_sikake_mixed_models_object_12_fields_0(&short_pyramid_2p_sikake_mixed_models_12_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_11)
};

Sint16 short_pyramid_2p_sikake_mixed_models_13_model_polygon_commands[96] = {
ASSET_short_pyramid_2p_sikake_mixed_models_13_model_polygon_commands
};

CnkNormalStream11 short_pyramid_2p_sikake_mixed_models_vertex_commands_16 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_16
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_13_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_13_model.inc"
    short_pyramid_2p_sikake_mixed_models_13_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_16, short_pyramid_2p_sikake_mixed_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_13 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_13.inc"
    short_pyramid_2p_sikake_mixed_models_object_13_fields_0(&short_pyramid_2p_sikake_mixed_models_13_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_12)
};

Sint16 short_pyramid_2p_sikake_mixed_models_14_model_polygon_commands[132] = {
ASSET_short_pyramid_2p_sikake_mixed_models_14_model_polygon_commands
};

CnkNormalStream16 short_pyramid_2p_sikake_mixed_models_vertex_commands_17 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_17
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_14_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_14_model.inc"
    short_pyramid_2p_sikake_mixed_models_14_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_17, short_pyramid_2p_sikake_mixed_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_14 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_14.inc"
    short_pyramid_2p_sikake_mixed_models_object_14_fields_0(&short_pyramid_2p_sikake_mixed_models_14_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_13)
};

Sint16 short_pyramid_2p_sikake_mixed_models_15_model_polygon_commands[26] = {
ASSET_short_pyramid_2p_sikake_mixed_models_15_model_polygon_commands
};

CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_18 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_18
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_15_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_15_model.inc"
    short_pyramid_2p_sikake_mixed_models_15_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_18, short_pyramid_2p_sikake_mixed_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_15 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_15.inc"
    short_pyramid_2p_sikake_mixed_models_object_15_fields_0(&short_pyramid_2p_sikake_mixed_models_15_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_14)
};

Sint16 short_pyramid_2p_sikake_mixed_models_16_model_polygon_commands[26] = {
ASSET_short_pyramid_2p_sikake_mixed_models_16_model_polygon_commands
};

CnkNormalStream4 short_pyramid_2p_sikake_mixed_models_vertex_commands_19 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_19
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_16_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_16_model.inc"
    short_pyramid_2p_sikake_mixed_models_16_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_19, short_pyramid_2p_sikake_mixed_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_16 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_16.inc"
    short_pyramid_2p_sikake_mixed_models_object_16_fields_0(&short_pyramid_2p_sikake_mixed_models_16_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_15)
};

Sint16 short_pyramid_2p_sikake_mixed_models_17_model_polygon_commands[344] = {
ASSET_short_pyramid_2p_sikake_mixed_models_17_model_polygon_commands
};

CnkNormalStream39 short_pyramid_2p_sikake_mixed_models_vertex_commands_20 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_20
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_17_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_17_model.inc"
    short_pyramid_2p_sikake_mixed_models_17_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_20, short_pyramid_2p_sikake_mixed_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_17 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_17.inc"
    short_pyramid_2p_sikake_mixed_models_object_17_fields_0(&short_pyramid_2p_sikake_mixed_models_17_model, NULL, &short_pyramid_2p_sikake_mixed_models_object_16)
};

Sint16 short_pyramid_2p_sikake_mixed_models_18_model_polygon_commands[186] = {
ASSET_short_pyramid_2p_sikake_mixed_models_18_model_polygon_commands
};

CnkNormalStream23 short_pyramid_2p_sikake_mixed_models_vertex_commands_21 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vertex_commands_21
};

NJS_CNK_MODEL short_pyramid_2p_sikake_mixed_models_18_model = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_18_model.inc"
    short_pyramid_2p_sikake_mixed_models_18_model_fields_0((Sint32*)&short_pyramid_2p_sikake_mixed_models_vertex_commands_21, short_pyramid_2p_sikake_mixed_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_sikake_mixed_models_object_18 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_object_18.inc"
    short_pyramid_2p_sikake_mixed_models_object_18_fields_0(&short_pyramid_2p_sikake_mixed_models_18_model, &short_pyramid_2p_sikake_mixed_models_object_17, NULL)
};

NJS_MKEY_F short_pyramid_2p_sikake_mixed_models_float_keys_02[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_float_keys_02
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_10[2] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_10
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_11[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_11
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_12[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_12
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_13[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_13
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_14[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_14
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_15[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_15
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_16[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_16
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_17[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_17
};

NJS_MKEY_A short_pyramid_2p_sikake_mixed_models_angle_keys_18[20] = {
ASSET_short_pyramid_2p_sikake_mixed_models_angle_keys_18
};

NJS_MDATA2 short_pyramid_2p_sikake_mixed_models_02_motion_tracks[9] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_02_motion_tracks.inc"
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_0(short_pyramid_2p_sikake_mixed_models_float_keys_02, short_pyramid_2p_sikake_mixed_models_angle_keys_10) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_1(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_11) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_2(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_12) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_3(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_13) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_4(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_14) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_5(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_15) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_6(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_16) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_7(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_17) },
    { short_pyramid_2p_sikake_mixed_models_02_motion_tracks_fields_8(NULL, short_pyramid_2p_sikake_mixed_models_angle_keys_18) },
};

NJS_MOTION short_pyramid_2p_sikake_mixed_models_motion_02 = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_motion_02.inc"
    short_pyramid_2p_sikake_mixed_models_motion_02_fields_0(short_pyramid_2p_sikake_mixed_models_02_motion_tracks)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_03;
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_04;
extern NJS_TEXLIST short_pyramid_2p_sikake_mixed_models_texture_list_05;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *short_pyramid_2p_sikake_mixed_models_texture_list_table[7] = {
#include "assets/stg47D/short_pyramid_2p_sikake_mixed_models_texture_list_table.inc"
    short_pyramid_2p_sikake_mixed_models_texture_list_table_fields_0(&short_pyramid_2p_sikake_mixed_models_texture_list_01, &short_pyramid_2p_sikake_mixed_models_texture_list_02, &short_pyramid_2p_sikake_mixed_models_texture_list_03, &short_pyramid_2p_sikake_mixed_models_texture_list_04, &short_pyramid_2p_sikake_mixed_models_texture_list_05, &RingGroupTextures),
};

CCL_INFO short_pyramid_2p_sikake_mixed_models_collision_shapes[2] = {
ASSET_short_pyramid_2p_sikake_mixed_models_collision_shapes
};

u32 GoalRingIdleRotationStep =
ASSET_lbl_47_data_99A88
;

u32 GoalRingActiveRotationStep =
ASSET_lbl_47_data_99A8C
;

f32 GoalRingTrailScale_4 =
ASSET_lbl_47_data_99A90
;

f32 GoalRingParticleSpeed_4 =
ASSET_lbl_47_data_99A94
;

f32 GoalRingParticleRise_4 =
ASSET_lbl_47_data_99A98
;

u32 GoalRingPulseOnFrames =
ASSET_lbl_47_data_99A9C
;

u32 GoalRingPulsePeriod =
ASSET_lbl_47_data_99AA0
;

f32 GoalRingRiseStep_4 =
ASSET_lbl_47_data_99AA4
;

f32 GoalRingIdleAnimationStep_4 =
ASSET_lbl_47_data_99AA8
;

f32 GoalRingActiveAnimationStep_4 =
ASSET_lbl_47_data_99AAC
;

NJS_VECTOR short_pyramid_2p_sikake_mixed_models_vectors_01 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vectors_01
};

NJS_VECTOR short_pyramid_2p_sikake_mixed_models_vectors_02 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vectors_02
};

NJS_VECTOR short_pyramid_2p_sikake_mixed_models_vectors_03 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vectors_03
};

NJS_VECTOR short_pyramid_2p_sikake_mixed_models_vectors_04 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vectors_04
};

NJS_VECTOR short_pyramid_2p_sikake_mixed_models_vectors_05 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vectors_05
};

u32 GoalRingCallbackAngle =
ASSET_lbl_47_data_99AEC
;

NJS_VECTOR short_pyramid_2p_sikake_mixed_models_vectors_06 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vectors_06
};

NJS_VECTOR short_pyramid_2p_sikake_mixed_models_vectors_07 = {
ASSET_short_pyramid_2p_sikake_mixed_models_vectors_07
};

#include "assets/stg47D/hint_box_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
extern char short_pyramid_2p_hint_box_models_sikake_02_128_name[14];
extern char short_pyramid_2p_hint_box_models_sikake_03_64_name[13];
extern char short_pyramid_2p_hint_box_models_sikake_04_64_name[13];
extern char short_pyramid_2p_hint_box_models_sikake_11_64_name[13];
extern char short_pyramid_2p_hint_box_models_sikake_12_64_name[13];
extern NJS_TEXNAME short_pyramid_2p_hint_box_models_texture_names[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 short_pyramid_2p_f033_overlay_models_model_01_polygon_commands[688];
extern CnkNormalStream77 short_pyramid_2p_hint_box_models_vertex_commands;

char short_pyramid_2p_hint_box_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char short_pyramid_2p_hint_box_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char short_pyramid_2p_hint_box_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char short_pyramid_2p_hint_box_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char short_pyramid_2p_hint_box_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME short_pyramid_2p_hint_box_models_texture_names[5] = {
#include "assets/stg47D/short_pyramid_2p_hint_box_models_texture_names.inc"
    { short_pyramid_2p_hint_box_models_texture_names_fields_0(short_pyramid_2p_hint_box_models_sikake_02_128_name) },
    { short_pyramid_2p_hint_box_models_texture_names_fields_1(short_pyramid_2p_hint_box_models_sikake_03_64_name) },
    { short_pyramid_2p_hint_box_models_texture_names_fields_2(short_pyramid_2p_hint_box_models_sikake_04_64_name) },
    { short_pyramid_2p_hint_box_models_texture_names_fields_3(short_pyramid_2p_hint_box_models_sikake_11_64_name) },
    { short_pyramid_2p_hint_box_models_texture_names_fields_4(short_pyramid_2p_hint_box_models_sikake_12_64_name) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg47D/F033_base_textures.inc"
    F033_base_textures_fields_0(short_pyramid_2p_hint_box_models_texture_names)
};

Sint16 short_pyramid_2p_f033_overlay_models_model_01_polygon_commands[688] = {
ASSET_short_pyramid_2p_f033_overlay_models_model_01_polygon_commands
};

CnkNormalStream77 short_pyramid_2p_hint_box_models_vertex_commands = {
ASSET_short_pyramid_2p_hint_box_models_vertex_commands
};

#include "assets/stg47D/f033_overlay_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

extern char short_pyramid_2p_hint_box_models_sikake_12_64_name[13];
extern Sint16 short_pyramid_2p_f033_overlay_models_model_01_polygon_commands[688];


NJS_CNK_MODEL short_pyramid_2p_overlay_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_f033_overlay_models_model_01.inc"
    short_pyramid_2p_f033_overlay_models_model_01_fields_0((Sint32 *)&short_pyramid_2p_hint_box_models_vertex_commands, short_pyramid_2p_f033_overlay_models_model_01_polygon_commands)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg47D/F033_base_object.inc"
    F033_base_object_fields_0(&short_pyramid_2p_overlay_models_model_01, NULL, NULL)
};

NJS_TEXNAME short_pyramid_2p_f033_overlay_models_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_f033_overlay_models_texture_names.inc"
    { short_pyramid_2p_f033_overlay_models_texture_names_fields_0(short_pyramid_2p_hint_box_models_sikake_12_64_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg47D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(short_pyramid_2p_f033_overlay_models_texture_names)
};

Sint16 short_pyramid_2p_f033_overlay_models_model_02_polygon_commands[26] = {
ASSET_short_pyramid_2p_f033_overlay_models_model_02_polygon_commands
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL short_pyramid_2p_overlay_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_f033_overlay_models_model_02.inc"
    short_pyramid_2p_f033_overlay_models_model_02_fields_0((Sint32*)&hintBoxModelVertices, short_pyramid_2p_f033_overlay_models_model_02_polygon_commands)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg47D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&short_pyramid_2p_overlay_models_model_02, NULL, NULL)
};

extern NJS_TEXLIST hintBoxBaseTextures;

NJS_TEXLIST *short_pyramid_2p_f033_overlay_models_texture_list_table[3] = {
#include "assets/stg47D/short_pyramid_2p_f033_overlay_models_texture_list_table.inc"
    short_pyramid_2p_f033_overlay_models_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
