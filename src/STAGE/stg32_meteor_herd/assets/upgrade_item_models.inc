#include "assets/stg32D/upgrade_item_models.inc"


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
#include "OBJECT/chunk_normal_stream44.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
#include "OBJECT/chunk_normal_stream39.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
#include "OBJECT/chunk_normal_stream16.h"
#include "OBJECT/chunk_normal_stream40.h"
#include "OBJECT/chunk_normal_stream26.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232) == 5580) ? 1 : -1];
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7) == 180) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190) == 4572) ? 1 : -1];
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104) == 2508) ? 1 : -1];
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111) == 2676) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98) == 2364) ? 1 : -1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130) == 3132) ? 1 : -1];
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84) == 2028) ? 1 : -1];
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58) == 1404) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40) == 972) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224) == 5388) ? 1 : -1];
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260) == 6252) ? 1 : -1];
extern Sint16 meteor_herd_upgrade_item_models_01_model_polygons[354];
extern CnkNormalStream44 meteor_herd_upgrade_item_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_01_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_01;
extern Sint16 meteor_herd_upgrade_item_models_02_model_polygon_commands[1994];
extern CnkNormalStream232 meteor_herd_upgrade_item_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_02_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_02;
extern Sint16 meteor_herd_upgrade_item_models_03_model_polygon_commands[46];
extern CnkNormalStream7 meteor_herd_upgrade_item_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_03_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_03;
extern Sint16 meteor_herd_upgrade_item_models_04_model_polygon_commands[184];
extern CnkNormalStream19 meteor_herd_upgrade_item_models_vertex_commands_04;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_04_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_04;
extern Sint16 meteor_herd_upgrade_item_models_05_model_polygon_commands[426];
extern CnkNormalStream39 meteor_herd_upgrade_item_models_vertex_commands_05;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_05_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_05;
extern Sint16 meteor_herd_upgrade_item_models_06_model_polygon_commands[46];
extern CnkNormalStream7 meteor_herd_upgrade_item_models_vertex_commands_06;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_06_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_06;
extern Sint16 meteor_herd_upgrade_item_models_07_model_polygon_commands[184];
extern CnkNormalStream19 meteor_herd_upgrade_item_models_vertex_commands_07;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_07_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_07;
extern Sint16 meteor_herd_upgrade_item_models_08_model_polygon_commands[1658];
extern CnkNormalStream190 meteor_herd_upgrade_item_models_vertex_commands_08;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_08_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_08;
extern Sint16 meteor_herd_upgrade_item_models_09_model_polygon_commands[764];
extern CnkNormalStream104 meteor_herd_upgrade_item_models_vertex_commands_09;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_09_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_09;
extern Sint16 meteor_herd_upgrade_item_models_10_model_polygon_commands[876];
extern CnkNormalStream111 meteor_herd_upgrade_item_models_vertex_commands_10;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_10_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_10;
extern Sint16 meteor_herd_upgrade_item_models_11_model_polygon_commands[128];
extern CnkNormalStream24 meteor_herd_upgrade_item_models_vertex_commands_11;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_11_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_11;
extern Sint16 meteor_herd_upgrade_item_models_12_model_polygon_commands[764];
extern CnkNormalStream98 meteor_herd_upgrade_item_models_vertex_commands_12;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_12_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_12;
extern Sint16 meteor_herd_upgrade_item_models_13_model_polygon_commands[888];
extern CnkNormalStream104 meteor_herd_upgrade_item_models_vertex_commands_13;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_13_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_13;
extern Sint16 meteor_herd_upgrade_item_models_14_model_polygon_commands[524];
extern CnkNormalStream77 meteor_herd_upgrade_item_models_vertex_commands_14;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_14_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_14;
extern Sint16 meteor_herd_upgrade_item_models_15_model_polygon_commands[618];
extern CnkNormalStream79 meteor_herd_upgrade_item_models_vertex_commands_15;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_15_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_15;
extern Sint16 meteor_herd_upgrade_item_models_16_model_polygon_commands[170];
extern CnkNormalStream24 meteor_herd_upgrade_item_models_vertex_commands_16;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_16_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_16;
extern Sint16 meteor_herd_upgrade_item_models_17_model_polygon_commands[1046];
extern CnkNormalStream130 meteor_herd_upgrade_item_models_vertex_commands_17;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_17_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_17;
extern Sint16 meteor_herd_upgrade_item_models_18_model_polygon_commands[990];
extern CnkNormalStream84 meteor_herd_upgrade_item_models_vertex_commands_18;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_18_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_18;
extern Sint16 meteor_herd_upgrade_item_models_19_model_polygon_commands[258];
extern CnkNormalStream58 meteor_herd_upgrade_item_models_vertex_commands_19;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_19_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_19;
extern Sint16 meteor_herd_upgrade_item_models_20_model_polygon_commands[216];
extern CnkNormalStream16 meteor_herd_upgrade_item_models_vertex_commands_20;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_20_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_20;
extern Sint16 meteor_herd_upgrade_item_models_21_model_polygon_commands[188];
extern CnkNormalStream40 meteor_herd_upgrade_item_models_vertex_commands_21;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_21_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_21;
extern Sint16 meteor_herd_upgrade_item_models_22_model_polygon_commands[262];
extern CnkNormalStream26 meteor_herd_upgrade_item_models_vertex_commands_22;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_22_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_22;
extern Sint16 meteor_herd_upgrade_item_models_23_model_polygon_commands[1432];
extern CnkNormalStream224 meteor_herd_upgrade_item_models_vertex_commands_23;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_23_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_23;
extern Sint16 meteor_herd_upgrade_item_models_24_model_polygon_commands[1592];
extern CnkNormalStream260 meteor_herd_upgrade_item_models_vertex_commands_24;
extern NJS_CNK_MODEL meteor_herd_upgrade_item_models_24_model;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_24;
extern char meteor_herd_upgrade_item_models_eff_melody00_name[13];
extern char meteor_herd_upgrade_item_models_eff_melody01_name[13];
extern char meteor_herd_upgrade_item_models_eff_melody02_name[13];
extern char meteor_herd_upgrade_item_models_eff_melody03_name[13];
extern char meteor_herd_upgrade_item_models_eff_melody04_name[13];
extern char meteor_herd_upgrade_item_models_eff_melody05_name[13];
extern char meteor_herd_upgrade_item_models_eff_onpu0_name[10];
extern char meteor_herd_upgrade_item_models_eff_onpu1_name[10];
extern NJS_TEXNAME meteor_herd_upgrade_item_models_texture_names_01[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char meteor_herd_upgrade_item_models_thhikari01_name[11];
extern char meteor_herd_upgrade_item_models_thhikari02_name[11];
extern char meteor_herd_upgrade_item_models_thhikari03_name[11];
extern char meteor_herd_upgrade_item_models_thhikari04_name[11];
extern char meteor_herd_upgrade_item_models_thhikari05_name[11];
extern char meteor_herd_upgrade_item_models_thhikari06_name[11];
extern char meteor_herd_upgrade_item_models_thhikari07_name[11];
extern char meteor_herd_upgrade_item_models_thhikari08_name[11];
extern char meteor_herd_upgrade_item_models_thtsubu01_name[10];
extern char meteor_herd_upgrade_item_models_thtsubu02_name[10];
extern char meteor_herd_upgrade_item_models_thtsubu03_name[10];
extern char meteor_herd_upgrade_item_models_thtsubu04_name[10];
extern char meteor_herd_upgrade_item_models_thtsubu05_name[10];
extern char meteor_herd_upgrade_item_models_thtsubu06_name[10];
extern char meteor_herd_upgrade_item_models_thtsubu07_name[10];
extern char meteor_herd_upgrade_item_models_thtsubu08_name[10];
extern NJS_TEXNAME meteor_herd_upgrade_item_models_texture_names_02[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 meteor_herd_upgrade_item_models_vertex_commands_01 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_01
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_01_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_01_model.inc"
    meteor_herd_upgrade_item_models_01_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_01, meteor_herd_upgrade_item_models_01_model_polygons)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_01 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_01.inc"
    meteor_herd_upgrade_item_models_object_01_fields_0(&meteor_herd_upgrade_item_models_01_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_02_model_polygon_commands[1994] = {
ASSET_meteor_herd_upgrade_item_models_02_model_polygon_commands
};

CnkNormalStream232 meteor_herd_upgrade_item_models_vertex_commands_02 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_02
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_02_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_02_model.inc"
    meteor_herd_upgrade_item_models_02_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_02, meteor_herd_upgrade_item_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_02 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_02.inc"
    meteor_herd_upgrade_item_models_object_02_fields_0(&meteor_herd_upgrade_item_models_02_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_03_model_polygon_commands[46] = {
ASSET_meteor_herd_upgrade_item_models_03_model_polygon_commands
};

CnkNormalStream7 meteor_herd_upgrade_item_models_vertex_commands_03 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_03
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_03_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_03_model.inc"
    meteor_herd_upgrade_item_models_03_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_03, meteor_herd_upgrade_item_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_03 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_03.inc"
    meteor_herd_upgrade_item_models_object_03_fields_0(&meteor_herd_upgrade_item_models_03_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_04_model_polygon_commands[184] = {
ASSET_meteor_herd_upgrade_item_models_04_model_polygon_commands
};

CnkNormalStream19 meteor_herd_upgrade_item_models_vertex_commands_04 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_04
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_04_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_04_model.inc"
    meteor_herd_upgrade_item_models_04_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_04, meteor_herd_upgrade_item_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_04 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_04.inc"
    meteor_herd_upgrade_item_models_object_04_fields_0(&meteor_herd_upgrade_item_models_04_model, &meteor_herd_upgrade_item_models_object_03, NULL)
};

Sint16 meteor_herd_upgrade_item_models_05_model_polygon_commands[426] = {
ASSET_meteor_herd_upgrade_item_models_05_model_polygon_commands
};

CnkNormalStream39 meteor_herd_upgrade_item_models_vertex_commands_05 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_05
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_05_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_05_model.inc"
    meteor_herd_upgrade_item_models_05_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_05, meteor_herd_upgrade_item_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_05 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_05.inc"
    meteor_herd_upgrade_item_models_object_05_fields_0(&meteor_herd_upgrade_item_models_05_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_06_model_polygon_commands[46] = {
ASSET_meteor_herd_upgrade_item_models_06_model_polygon_commands
};

CnkNormalStream7 meteor_herd_upgrade_item_models_vertex_commands_06 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_06
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_06_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_06_model.inc"
    meteor_herd_upgrade_item_models_06_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_06, meteor_herd_upgrade_item_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_06 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_06.inc"
    meteor_herd_upgrade_item_models_object_06_fields_0(&meteor_herd_upgrade_item_models_06_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_07_model_polygon_commands[184] = {
ASSET_meteor_herd_upgrade_item_models_07_model_polygon_commands
};

CnkNormalStream19 meteor_herd_upgrade_item_models_vertex_commands_07 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_07
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_07_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_07_model.inc"
    meteor_herd_upgrade_item_models_07_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_07, meteor_herd_upgrade_item_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_07 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_07.inc"
    meteor_herd_upgrade_item_models_object_07_fields_0(&meteor_herd_upgrade_item_models_07_model, &meteor_herd_upgrade_item_models_object_06, NULL)
};

Sint16 meteor_herd_upgrade_item_models_08_model_polygon_commands[1658] = {
ASSET_meteor_herd_upgrade_item_models_08_model_polygon_commands
};

CnkNormalStream190 meteor_herd_upgrade_item_models_vertex_commands_08 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_08
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_08_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_08_model.inc"
    meteor_herd_upgrade_item_models_08_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_08, meteor_herd_upgrade_item_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_08 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_08.inc"
    meteor_herd_upgrade_item_models_object_08_fields_0(&meteor_herd_upgrade_item_models_08_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_09_model_polygon_commands[764] = {
ASSET_meteor_herd_upgrade_item_models_09_model_polygon_commands
};

CnkNormalStream104 meteor_herd_upgrade_item_models_vertex_commands_09 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_09
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_09_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_09_model.inc"
    meteor_herd_upgrade_item_models_09_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_09, meteor_herd_upgrade_item_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_09 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_09.inc"
    meteor_herd_upgrade_item_models_object_09_fields_0(&meteor_herd_upgrade_item_models_09_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_10_model_polygon_commands[876] = {
ASSET_meteor_herd_upgrade_item_models_10_model_polygon_commands
};

CnkNormalStream111 meteor_herd_upgrade_item_models_vertex_commands_10 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_10
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_10_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_10_model.inc"
    meteor_herd_upgrade_item_models_10_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_10, meteor_herd_upgrade_item_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_10 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_10.inc"
    meteor_herd_upgrade_item_models_object_10_fields_0(&meteor_herd_upgrade_item_models_10_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_11_model_polygon_commands[128] = {
ASSET_meteor_herd_upgrade_item_models_11_model_polygon_commands
};

CnkNormalStream24 meteor_herd_upgrade_item_models_vertex_commands_11 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_11
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_11_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_11_model.inc"
    meteor_herd_upgrade_item_models_11_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_11, meteor_herd_upgrade_item_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_11 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_11.inc"
    meteor_herd_upgrade_item_models_object_11_fields_0(&meteor_herd_upgrade_item_models_11_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_12_model_polygon_commands[764] = {
ASSET_meteor_herd_upgrade_item_models_12_model_polygon_commands
};

CnkNormalStream98 meteor_herd_upgrade_item_models_vertex_commands_12 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_12
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_12_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_12_model.inc"
    meteor_herd_upgrade_item_models_12_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_12, meteor_herd_upgrade_item_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_12 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_12.inc"
    meteor_herd_upgrade_item_models_object_12_fields_0(&meteor_herd_upgrade_item_models_12_model, &meteor_herd_upgrade_item_models_object_11, NULL)
};

Sint16 meteor_herd_upgrade_item_models_13_model_polygon_commands[888] = {
ASSET_meteor_herd_upgrade_item_models_13_model_polygon_commands
};

CnkNormalStream104 meteor_herd_upgrade_item_models_vertex_commands_13 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_13
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_13_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_13_model.inc"
    meteor_herd_upgrade_item_models_13_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_13, meteor_herd_upgrade_item_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_13 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_13.inc"
    meteor_herd_upgrade_item_models_object_13_fields_0(&meteor_herd_upgrade_item_models_13_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_14_model_polygon_commands[524] = {
ASSET_meteor_herd_upgrade_item_models_14_model_polygon_commands
};

CnkNormalStream77 meteor_herd_upgrade_item_models_vertex_commands_14 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_14
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_14_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_14_model.inc"
    meteor_herd_upgrade_item_models_14_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_14, meteor_herd_upgrade_item_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_14 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_14.inc"
    meteor_herd_upgrade_item_models_object_14_fields_0(&meteor_herd_upgrade_item_models_14_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_15_model_polygon_commands[618] = {
ASSET_meteor_herd_upgrade_item_models_15_model_polygon_commands
};

CnkNormalStream79 meteor_herd_upgrade_item_models_vertex_commands_15 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_15
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_15_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_15_model.inc"
    meteor_herd_upgrade_item_models_15_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_15, meteor_herd_upgrade_item_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_15 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_15.inc"
    meteor_herd_upgrade_item_models_object_15_fields_0(&meteor_herd_upgrade_item_models_15_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_16_model_polygon_commands[170] = {
ASSET_meteor_herd_upgrade_item_models_16_model_polygon_commands
};

CnkNormalStream24 meteor_herd_upgrade_item_models_vertex_commands_16 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_16
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_16_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_16_model.inc"
    meteor_herd_upgrade_item_models_16_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_16, meteor_herd_upgrade_item_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_16 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_16.inc"
    meteor_herd_upgrade_item_models_object_16_fields_0(&meteor_herd_upgrade_item_models_16_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_17_model_polygon_commands[1046] = {
ASSET_meteor_herd_upgrade_item_models_17_model_polygon_commands
};

CnkNormalStream130 meteor_herd_upgrade_item_models_vertex_commands_17 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_17
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_17_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_17_model.inc"
    meteor_herd_upgrade_item_models_17_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_17, meteor_herd_upgrade_item_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_17 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_17.inc"
    meteor_herd_upgrade_item_models_object_17_fields_0(&meteor_herd_upgrade_item_models_17_model, &meteor_herd_upgrade_item_models_object_16, NULL)
};

Sint16 meteor_herd_upgrade_item_models_18_model_polygon_commands[990] = {
ASSET_meteor_herd_upgrade_item_models_18_model_polygon_commands
};

CnkNormalStream84 meteor_herd_upgrade_item_models_vertex_commands_18 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_18
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_18_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_18_model.inc"
    meteor_herd_upgrade_item_models_18_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_18, meteor_herd_upgrade_item_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_18 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_18.inc"
    meteor_herd_upgrade_item_models_object_18_fields_0(&meteor_herd_upgrade_item_models_18_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_19_model_polygon_commands[258] = {
ASSET_meteor_herd_upgrade_item_models_19_model_polygon_commands
};

CnkNormalStream58 meteor_herd_upgrade_item_models_vertex_commands_19 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_19
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_19_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_19_model.inc"
    meteor_herd_upgrade_item_models_19_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_19, meteor_herd_upgrade_item_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_19 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_19.inc"
    meteor_herd_upgrade_item_models_object_19_fields_0(&meteor_herd_upgrade_item_models_19_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_20_model_polygon_commands[216] = {
ASSET_meteor_herd_upgrade_item_models_20_model_polygon_commands
};

CnkNormalStream16 meteor_herd_upgrade_item_models_vertex_commands_20 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_20
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_20_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_20_model.inc"
    meteor_herd_upgrade_item_models_20_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_20, meteor_herd_upgrade_item_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_20 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_20.inc"
    meteor_herd_upgrade_item_models_object_20_fields_0(&meteor_herd_upgrade_item_models_20_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_21_model_polygon_commands[188] = {
ASSET_meteor_herd_upgrade_item_models_21_model_polygon_commands
};

CnkNormalStream40 meteor_herd_upgrade_item_models_vertex_commands_21 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_21
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_21_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_21_model.inc"
    meteor_herd_upgrade_item_models_21_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_21, meteor_herd_upgrade_item_models_21_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_21 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_21.inc"
    meteor_herd_upgrade_item_models_object_21_fields_0(&meteor_herd_upgrade_item_models_21_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_22_model_polygon_commands[262] = {
ASSET_meteor_herd_upgrade_item_models_22_model_polygon_commands
};

CnkNormalStream26 meteor_herd_upgrade_item_models_vertex_commands_22 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_22
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_22_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_22_model.inc"
    meteor_herd_upgrade_item_models_22_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_22, meteor_herd_upgrade_item_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_22 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_22.inc"
    meteor_herd_upgrade_item_models_object_22_fields_0(&meteor_herd_upgrade_item_models_22_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_23_model_polygon_commands[1432] = {
ASSET_meteor_herd_upgrade_item_models_23_model_polygon_commands
};

CnkNormalStream224 meteor_herd_upgrade_item_models_vertex_commands_23 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_23
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_23_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_23_model.inc"
    meteor_herd_upgrade_item_models_23_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_23, meteor_herd_upgrade_item_models_23_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_23 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_23.inc"
    meteor_herd_upgrade_item_models_object_23_fields_0(&meteor_herd_upgrade_item_models_23_model, NULL, NULL)
};

Sint16 meteor_herd_upgrade_item_models_24_model_polygon_commands[1592] = {
ASSET_meteor_herd_upgrade_item_models_24_model_polygon_commands
};

CnkNormalStream260 meteor_herd_upgrade_item_models_vertex_commands_24 = {
ASSET_meteor_herd_upgrade_item_models_vertex_commands_24
};

NJS_CNK_MODEL meteor_herd_upgrade_item_models_24_model = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_24_model.inc"
    meteor_herd_upgrade_item_models_24_model_fields_0((Sint32*)&meteor_herd_upgrade_item_models_vertex_commands_24, meteor_herd_upgrade_item_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_24 = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_object_24.inc"
    meteor_herd_upgrade_item_models_object_24_fields_0(&meteor_herd_upgrade_item_models_24_model, NULL, NULL)
};

char meteor_herd_upgrade_item_models_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char meteor_herd_upgrade_item_models_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char meteor_herd_upgrade_item_models_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char meteor_herd_upgrade_item_models_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char meteor_herd_upgrade_item_models_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char meteor_herd_upgrade_item_models_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char meteor_herd_upgrade_item_models_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char meteor_herd_upgrade_item_models_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME meteor_herd_upgrade_item_models_texture_names_01[8] = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_texture_names_01.inc"
    { meteor_herd_upgrade_item_models_texture_names_01_fields_0(meteor_herd_upgrade_item_models_eff_melody00_name) },
    { meteor_herd_upgrade_item_models_texture_names_01_fields_1(meteor_herd_upgrade_item_models_eff_melody01_name) },
    { meteor_herd_upgrade_item_models_texture_names_01_fields_2(meteor_herd_upgrade_item_models_eff_melody02_name) },
    { meteor_herd_upgrade_item_models_texture_names_01_fields_3(meteor_herd_upgrade_item_models_eff_melody03_name) },
    { meteor_herd_upgrade_item_models_texture_names_01_fields_4(meteor_herd_upgrade_item_models_eff_melody04_name) },
    { meteor_herd_upgrade_item_models_texture_names_01_fields_5(meteor_herd_upgrade_item_models_eff_melody05_name) },
    { meteor_herd_upgrade_item_models_texture_names_01_fields_6(meteor_herd_upgrade_item_models_eff_onpu0_name) },
    { meteor_herd_upgrade_item_models_texture_names_01_fields_7(meteor_herd_upgrade_item_models_eff_onpu1_name) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg32D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(meteor_herd_upgrade_item_models_texture_names_01)
};

char meteor_herd_upgrade_item_models_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char meteor_herd_upgrade_item_models_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char meteor_herd_upgrade_item_models_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char meteor_herd_upgrade_item_models_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char meteor_herd_upgrade_item_models_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char meteor_herd_upgrade_item_models_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char meteor_herd_upgrade_item_models_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char meteor_herd_upgrade_item_models_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char meteor_herd_upgrade_item_models_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char meteor_herd_upgrade_item_models_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char meteor_herd_upgrade_item_models_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char meteor_herd_upgrade_item_models_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char meteor_herd_upgrade_item_models_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char meteor_herd_upgrade_item_models_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char meteor_herd_upgrade_item_models_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char meteor_herd_upgrade_item_models_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME meteor_herd_upgrade_item_models_texture_names_02[16] = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_texture_names_02.inc"
    { meteor_herd_upgrade_item_models_texture_names_02_fields_0(meteor_herd_upgrade_item_models_thhikari01_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_1(meteor_herd_upgrade_item_models_thhikari02_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_2(meteor_herd_upgrade_item_models_thhikari03_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_3(meteor_herd_upgrade_item_models_thhikari04_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_4(meteor_herd_upgrade_item_models_thhikari05_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_5(meteor_herd_upgrade_item_models_thhikari06_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_6(meteor_herd_upgrade_item_models_thhikari07_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_7(meteor_herd_upgrade_item_models_thhikari08_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_8(meteor_herd_upgrade_item_models_thtsubu01_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_9(meteor_herd_upgrade_item_models_thtsubu02_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_10(meteor_herd_upgrade_item_models_thtsubu03_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_11(meteor_herd_upgrade_item_models_thtsubu04_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_12(meteor_herd_upgrade_item_models_thtsubu05_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_13(meteor_herd_upgrade_item_models_thtsubu06_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_14(meteor_herd_upgrade_item_models_thtsubu07_name) },
    { meteor_herd_upgrade_item_models_texture_names_02_fields_15(meteor_herd_upgrade_item_models_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg32D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(meteor_herd_upgrade_item_models_texture_names_02)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR*,AL_PARTICLE_GC*);

NJS_TEXLIST *meteor_herd_upgrade_item_models_texture_list_table[4] = {
#include "assets/stg32D/meteor_herd_upgrade_item_models_texture_list_table.inc"
    meteor_herd_upgrade_item_models_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    1u, &upgrade_item_texture_list_04, 4u, 5u, 1.0f, 0.9729999899864197f, -0.004999999888241291f, 0.009999999776482582f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    1u, &upgrade_item_texture_list_04, 5u, 6u, 1.0f, 0.9729999899864197f, -0.003000000026077032f, 0.029999999329447746f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    { 1u, &upgrade_item_texture_list_04, 6u, 7u, 0.5f, 0.9729999899864197f, -0.003000000026077032f, 0.0005000000237487257f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL },
    { 1u, &upgrade_item_texture_list_04, 7u, 8u, 0.5f, 0.9729999899864197f, -0.003000000026077032f, 0.0005000000237487257f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL },
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char meteor_herd_upgrade_item_models_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char meteor_herd_upgrade_item_models_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char meteor_herd_upgrade_item_models_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char meteor_herd_upgrade_item_models_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char meteor_herd_upgrade_item_models_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
extern char MeteorHerdSceneCharacters_02[17];
extern char MeteorHerdSceneCharacters_03[21];
extern char MeteorHerdSceneCharacters_04[22];
extern char MeteorHerdSceneCharacters_05[19];
extern char MeteorHerdSceneCharacters_06[21];
extern char MeteorHerdSceneCharacters_07[17];
extern char MeteorHerdSceneCharacters_08[18];
extern char MeteorHerdSceneCharacters_09[16];
extern char MeteorHerdSceneCharacters_10[17];
extern char MeteorHerdSceneCharacters_11[14];
extern char MeteorHerdSceneCharacters_12[13];
extern char MeteorHerdSceneCharacters_13[13];
extern char MeteorHerdSceneCharacters_14[13];
extern char MeteorHerdSceneCharacters_15[14];
extern char MeteorHerdSceneCharacters_16[15];
extern char MeteorHerdSceneCharacters_17[16];
extern char MeteorHerdSceneCharacters_18[16];
extern char MeteorHerdSceneCharacters_19[17];
extern char MeteorHerdSceneCharacters_20[14];
extern char MeteorHerdSceneCharacters_21[15];
extern char MeteorHerdSceneCharacters_22[18];
extern char MeteorHerdSceneCharacters_23[19];
extern char MeteorHerdSceneCharacters_24[16];

char MeteorHerdSceneCharacters_02[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char MeteorHerdSceneCharacters_03[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char MeteorHerdSceneCharacters_04[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char MeteorHerdSceneCharacters_05[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char MeteorHerdSceneCharacters_06[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char MeteorHerdSceneCharacters_07[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char MeteorHerdSceneCharacters_08[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char MeteorHerdSceneCharacters_09[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char MeteorHerdSceneCharacters_10[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char MeteorHerdSceneCharacters_11[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char MeteorHerdSceneCharacters_12[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char MeteorHerdSceneCharacters_13[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char MeteorHerdSceneCharacters_14[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char MeteorHerdSceneCharacters_15[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char MeteorHerdSceneCharacters_16[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char MeteorHerdSceneCharacters_17[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char MeteorHerdSceneCharacters_18[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char MeteorHerdSceneCharacters_19[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char MeteorHerdSceneCharacters_20[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char MeteorHerdSceneCharacters_21[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char MeteorHerdSceneCharacters_22[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char MeteorHerdSceneCharacters_23[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char MeteorHerdSceneCharacters_24[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"

#include <common/upgrade_item_info.h>
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_01;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_02;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_04;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_05;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_07;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_08;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_09;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_10;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_12;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_13;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_14;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_15;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_17;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_18;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_19;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_20;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_21;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_22;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_23;
extern NJS_CNK_OBJECT meteor_herd_upgrade_item_models_object_24;

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, meteor_herd_upgrade_item_models_characters_01, 16, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &meteor_herd_upgrade_item_models_object_01, 0 },
    { 0, meteor_herd_upgrade_item_models_characters_02, 1, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &meteor_herd_upgrade_item_models_object_02, 0 },
    { 0, meteor_herd_upgrade_item_models_characters_03, 8, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_04, 0 },
    { 1, meteor_herd_upgrade_item_models_characters_04, 65536, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &meteor_herd_upgrade_item_models_object_08, 0 },
    { 1, meteor_herd_upgrade_item_models_characters_05, 262144, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_07, 0 },
    { 6, MeteorHerdSceneCharacters_02, 64, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_09, 0 },
    { 6, MeteorHerdSceneCharacters_03, 128, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_10, 0 },
    { 6, MeteorHerdSceneCharacters_04, 256, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_12, 0 },
    { 7, MeteorHerdSceneCharacters_05, 1048576, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_13, 0 },
    { 7, MeteorHerdSceneCharacters_06, 8388608, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_14, 0 },
    { 7, MeteorHerdSceneCharacters_07, 2097152, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_15, 0 },
    { 7, MeteorHerdSceneCharacters_08, 4194304, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_17, 0 },
    { 4, MeteorHerdSceneCharacters_09, 1024, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_19, 0 },
    { 4, MeteorHerdSceneCharacters_10, 4096, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_18, 0 },
    { 4, MeteorHerdSceneCharacters_11, 8192, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_20, 0 },
    { 5, MeteorHerdSceneCharacters_12, 67108864, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_22, 0 },
    { 5, MeteorHerdSceneCharacters_13, 33554432, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_23, 0 },
    { 5, MeteorHerdSceneCharacters_14, 134217728, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_24, 0 },
    { 0, MeteorHerdSceneCharacters_15, 32, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 1, MeteorHerdSceneCharacters_16, 524288, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 6, MeteorHerdSceneCharacters_17, 512, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 7, MeteorHerdSceneCharacters_18, 16777216, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 4, MeteorHerdSceneCharacters_19, 16384, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 5, MeteorHerdSceneCharacters_20, 268435456, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 0, MeteorHerdSceneCharacters_21, 2, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
    { 0, MeteorHerdSceneCharacters_22, 4, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_05, 0 },
    { 4, MeteorHerdSceneCharacters_23, 2048, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &meteor_herd_upgrade_item_models_object_21, 0 },
    { 1, MeteorHerdSceneCharacters_24, 131072, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
};

#include "assets/stg32D/upgrade_item_models_part_02.inc"

#include <types.h>

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[] = {
ASSET_upgrade_item_item_get_adx_name
};
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;
