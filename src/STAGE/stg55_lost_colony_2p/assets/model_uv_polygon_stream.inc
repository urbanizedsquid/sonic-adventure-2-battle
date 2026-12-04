#include "assets/stg55D/model_uv_polygon_stream.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

#define CNK_COMMAND_ALIGN 0

#ifndef MODEL_UV_POLYGON_KEYS
extern Sint16 shared_uv_polygon_stream_signed_halfwords[];
#define MODEL_UV_POLYGON_KEYS shared_uv_polygon_stream_signed_halfwords
#endif

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg55D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, MODEL_UV_POLYGON_KEYS, NULL, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_01_model_polygon_commands[354] = {
ASSET_lost_colony_2p_upgrades_01_model_polygon_commands
};

#include "assets/stg55D/upgrades.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232) == 5580) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190) == 4572) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104) == 2508) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111) == 2676) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98) == 2364) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130) == 3132) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84) == 2028) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58) == 1404) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40) == 972) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224) == 5388) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260) == 6252) ? 1 : -1];
extern Sint16 lost_colony_2p_upgrades_01_model_polygon_commands[354];
extern CnkNormalStream44 lost_colony_2p_upgrades_vertex_commands_01;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_01_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_01;
extern Sint16 lost_colony_2p_upgrades_02_model_polygon_commands[1994];
extern CnkNormalStream232 lost_colony_2p_upgrades_vertex_commands_02;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_02_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_02;
extern Sint16 lost_colony_2p_upgrades_03_model_polygon_commands[46];
extern CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_03;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_03_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_03;
extern Sint16 lost_colony_2p_upgrades_04_model_polygon_commands[184];
extern CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_04;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_04_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_04;
extern Sint16 lost_colony_2p_upgrades_05_model_polygon_commands[426];
extern CnkNormalStream39 lost_colony_2p_upgrades_vertex_commands_05;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_05_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_05;
extern Sint16 lost_colony_2p_upgrades_06_model_polygon_commands[46];
extern CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_06;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_06_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_06;
extern Sint16 lost_colony_2p_upgrades_07_model_polygon_commands[184];
extern CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_07;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_07_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_07;
extern Sint16 lost_colony_2p_upgrades_08_model_polygon_commands[1658];
extern CnkNormalStream190 lost_colony_2p_upgrades_vertex_commands_08;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_08_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_08;
extern Sint16 lost_colony_2p_upgrades_09_model_polygon_commands[764];
extern CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_09;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_09_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_09;
extern Sint16 lost_colony_2p_upgrades_10_model_polygon_commands[876];
extern CnkNormalStream111 lost_colony_2p_upgrades_vertex_commands_10;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_10_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_10;
extern Sint16 lost_colony_2p_upgrades_11_model_polygon_commands[128];
extern CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_11;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_11_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_11;
extern Sint16 lost_colony_2p_upgrades_12_model_polygon_commands[764];
extern CnkNormalStream98 lost_colony_2p_upgrades_vertex_commands_12;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_12_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_12;
extern Sint16 lost_colony_2p_upgrades_13_model_polygon_commands[888];
extern CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_13;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_13_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_13;
extern Sint16 lost_colony_2p_upgrades_14_model_polygon_commands[524];
extern CnkNormalStream77 lost_colony_2p_upgrades_vertex_commands_14;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_14_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_14;
extern Sint16 lost_colony_2p_upgrades_15_model_polygon_commands[618];
extern CnkNormalStream79 lost_colony_2p_upgrades_vertex_commands_15;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_15_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_15;
extern Sint16 lost_colony_2p_upgrades_16_model_polygon_commands[170];
extern CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_16;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_16_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_16;
extern Sint16 lost_colony_2p_upgrades_17_model_polygon_commands[1046];
extern CnkNormalStream130 lost_colony_2p_upgrades_vertex_commands_17;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_17_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_17;
extern Sint16 lost_colony_2p_upgrades_18_model_polygon_commands[990];
extern CnkNormalStream84 lost_colony_2p_upgrades_vertex_commands_18;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_18_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_18;
extern Sint16 lost_colony_2p_upgrades_19_model_polygon_commands[258];
extern CnkNormalStream58 lost_colony_2p_upgrades_vertex_commands_19;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_19_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_19;
extern Sint16 lost_colony_2p_upgrades_20_model_polygon_commands[216];
extern CnkNormalStream16 lost_colony_2p_upgrades_vertex_commands_20;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_20_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_20;
extern Sint16 lost_colony_2p_upgrades_21_model_polygon_commands[188];
extern CnkNormalStream40 lost_colony_2p_upgrades_vertex_commands_21;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_21_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_21;
extern Sint16 lost_colony_2p_upgrades_22_model_polygon_commands[262];
extern CnkNormalStream26 lost_colony_2p_upgrades_vertex_commands_22;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_22_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_22;
extern Sint16 lost_colony_2p_upgrades_23_model_polygon_commands[1432];
extern CnkNormalStream224 lost_colony_2p_upgrades_vertex_commands_23;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_23_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_23;
extern Sint16 lost_colony_2p_upgrades_24_model_polygon_commands[1592];
extern CnkNormalStream260 lost_colony_2p_upgrades_vertex_commands_24;
extern NJS_CNK_MODEL lost_colony_2p_upgrades_24_model;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_24;
extern char lost_colony_2p_upgrades_eff_melody00_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody01_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody02_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody03_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody04_texture_name[13];
extern char lost_colony_2p_upgrades_eff_melody05_texture_name[13];
extern char lost_colony_2p_upgrades_eff_onpu0_texture_name[10];
extern char lost_colony_2p_upgrades_eff_onpu1_texture_name[10];
extern NJS_TEXNAME lost_colony_2p_upgrades_texture_names_01[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char lost_colony_2p_upgrades_thhikari01_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari02_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari03_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari04_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari05_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari06_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari07_texture_name[11];
extern char lost_colony_2p_upgrades_thhikari08_texture_name[11];
extern char lost_colony_2p_upgrades_thtsubu01_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu02_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu03_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu04_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu05_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu06_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu07_texture_name[10];
extern char lost_colony_2p_upgrades_thtsubu08_texture_name[10];
extern NJS_TEXNAME lost_colony_2p_upgrades_texture_names_02[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 lost_colony_2p_upgrades_vertex_commands_01 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_01
};

NJS_CNK_MODEL lost_colony_2p_upgrades_01_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_01_model.inc"
    lost_colony_2p_upgrades_01_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_01, lost_colony_2p_upgrades_01_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_01 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_01.inc"
    lost_colony_2p_upgrades_object_01_fields_0(&lost_colony_2p_upgrades_01_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_02_model_polygon_commands[1994] = {
ASSET_lost_colony_2p_upgrades_02_model_polygon_commands
};

CnkNormalStream232 lost_colony_2p_upgrades_vertex_commands_02 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_upgrades_02_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_02_model.inc"
    lost_colony_2p_upgrades_02_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_02, lost_colony_2p_upgrades_02_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_02 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_02.inc"
    lost_colony_2p_upgrades_object_02_fields_0(&lost_colony_2p_upgrades_02_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_03_model_polygon_commands[46] = {
ASSET_lost_colony_2p_upgrades_03_model_polygon_commands
};

CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_03 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_03
};

NJS_CNK_MODEL lost_colony_2p_upgrades_03_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_03_model.inc"
    lost_colony_2p_upgrades_03_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_03, lost_colony_2p_upgrades_03_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_03 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_03.inc"
    lost_colony_2p_upgrades_object_03_fields_0(&lost_colony_2p_upgrades_03_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_04_model_polygon_commands[184] = {
ASSET_lost_colony_2p_upgrades_04_model_polygon_commands
};

CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_04 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_04
};

NJS_CNK_MODEL lost_colony_2p_upgrades_04_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_04_model.inc"
    lost_colony_2p_upgrades_04_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_04, lost_colony_2p_upgrades_04_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_04 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_04.inc"
    lost_colony_2p_upgrades_object_04_fields_0(&lost_colony_2p_upgrades_04_model, &lost_colony_2p_upgrades_object_03, NULL)
};

Sint16 lost_colony_2p_upgrades_05_model_polygon_commands[426] = {
ASSET_lost_colony_2p_upgrades_05_model_polygon_commands
};

CnkNormalStream39 lost_colony_2p_upgrades_vertex_commands_05 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_05
};

NJS_CNK_MODEL lost_colony_2p_upgrades_05_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_05_model.inc"
    lost_colony_2p_upgrades_05_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_05, lost_colony_2p_upgrades_05_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_05 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_05.inc"
    lost_colony_2p_upgrades_object_05_fields_0(&lost_colony_2p_upgrades_05_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_06_model_polygon_commands[46] = {
ASSET_lost_colony_2p_upgrades_06_model_polygon_commands
};

CnkNormalStream7 lost_colony_2p_upgrades_vertex_commands_06 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_06
};

NJS_CNK_MODEL lost_colony_2p_upgrades_06_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_06_model.inc"
    lost_colony_2p_upgrades_06_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_06, lost_colony_2p_upgrades_06_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_06 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_06.inc"
    lost_colony_2p_upgrades_object_06_fields_0(&lost_colony_2p_upgrades_06_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_07_model_polygon_commands[184] = {
ASSET_lost_colony_2p_upgrades_07_model_polygon_commands
};

CnkNormalStream19 lost_colony_2p_upgrades_vertex_commands_07 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_07
};

NJS_CNK_MODEL lost_colony_2p_upgrades_07_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_07_model.inc"
    lost_colony_2p_upgrades_07_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_07, lost_colony_2p_upgrades_07_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_07 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_07.inc"
    lost_colony_2p_upgrades_object_07_fields_0(&lost_colony_2p_upgrades_07_model, &lost_colony_2p_upgrades_object_06, NULL)
};

Sint16 lost_colony_2p_upgrades_08_model_polygon_commands[1658] = {
ASSET_lost_colony_2p_upgrades_08_model_polygon_commands
};

CnkNormalStream190 lost_colony_2p_upgrades_vertex_commands_08 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_08
};

NJS_CNK_MODEL lost_colony_2p_upgrades_08_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_08_model.inc"
    lost_colony_2p_upgrades_08_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_08, lost_colony_2p_upgrades_08_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_08 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_08.inc"
    lost_colony_2p_upgrades_object_08_fields_0(&lost_colony_2p_upgrades_08_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_09_model_polygon_commands[764] = {
ASSET_lost_colony_2p_upgrades_09_model_polygon_commands
};

CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_09 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_09
};

NJS_CNK_MODEL lost_colony_2p_upgrades_09_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_09_model.inc"
    lost_colony_2p_upgrades_09_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_09, lost_colony_2p_upgrades_09_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_09 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_09.inc"
    lost_colony_2p_upgrades_object_09_fields_0(&lost_colony_2p_upgrades_09_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_10_model_polygon_commands[876] = {
ASSET_lost_colony_2p_upgrades_10_model_polygon_commands
};

CnkNormalStream111 lost_colony_2p_upgrades_vertex_commands_10 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_10
};

NJS_CNK_MODEL lost_colony_2p_upgrades_10_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_10_model.inc"
    lost_colony_2p_upgrades_10_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_10, lost_colony_2p_upgrades_10_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_10 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_10.inc"
    lost_colony_2p_upgrades_object_10_fields_0(&lost_colony_2p_upgrades_10_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_11_model_polygon_commands[128] = {
ASSET_lost_colony_2p_upgrades_11_model_polygon_commands
};

CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_11 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_11
};

NJS_CNK_MODEL lost_colony_2p_upgrades_11_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_11_model.inc"
    lost_colony_2p_upgrades_11_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_11, lost_colony_2p_upgrades_11_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_11 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_11.inc"
    lost_colony_2p_upgrades_object_11_fields_0(&lost_colony_2p_upgrades_11_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_12_model_polygon_commands[764] = {
ASSET_lost_colony_2p_upgrades_12_model_polygon_commands
};

CnkNormalStream98 lost_colony_2p_upgrades_vertex_commands_12 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_12
};

NJS_CNK_MODEL lost_colony_2p_upgrades_12_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_12_model.inc"
    lost_colony_2p_upgrades_12_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_12, lost_colony_2p_upgrades_12_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_12 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_12.inc"
    lost_colony_2p_upgrades_object_12_fields_0(&lost_colony_2p_upgrades_12_model, &lost_colony_2p_upgrades_object_11, NULL)
};

Sint16 lost_colony_2p_upgrades_13_model_polygon_commands[888] = {
ASSET_lost_colony_2p_upgrades_13_model_polygon_commands
};

CnkNormalStream104 lost_colony_2p_upgrades_vertex_commands_13 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_13
};

NJS_CNK_MODEL lost_colony_2p_upgrades_13_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_13_model.inc"
    lost_colony_2p_upgrades_13_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_13, lost_colony_2p_upgrades_13_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_13 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_13.inc"
    lost_colony_2p_upgrades_object_13_fields_0(&lost_colony_2p_upgrades_13_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_14_model_polygon_commands[524] = {
ASSET_lost_colony_2p_upgrades_14_model_polygon_commands
};

CnkNormalStream77 lost_colony_2p_upgrades_vertex_commands_14 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_14
};

NJS_CNK_MODEL lost_colony_2p_upgrades_14_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_14_model.inc"
    lost_colony_2p_upgrades_14_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_14, lost_colony_2p_upgrades_14_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_14 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_14.inc"
    lost_colony_2p_upgrades_object_14_fields_0(&lost_colony_2p_upgrades_14_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_15_model_polygon_commands[618] = {
ASSET_lost_colony_2p_upgrades_15_model_polygon_commands
};

CnkNormalStream79 lost_colony_2p_upgrades_vertex_commands_15 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_15
};

NJS_CNK_MODEL lost_colony_2p_upgrades_15_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_15_model.inc"
    lost_colony_2p_upgrades_15_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_15, lost_colony_2p_upgrades_15_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_15 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_15.inc"
    lost_colony_2p_upgrades_object_15_fields_0(&lost_colony_2p_upgrades_15_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_16_model_polygon_commands[170] = {
ASSET_lost_colony_2p_upgrades_16_model_polygon_commands
};

CnkNormalStream24 lost_colony_2p_upgrades_vertex_commands_16 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_16
};

NJS_CNK_MODEL lost_colony_2p_upgrades_16_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_16_model.inc"
    lost_colony_2p_upgrades_16_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_16, lost_colony_2p_upgrades_16_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_16 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_16.inc"
    lost_colony_2p_upgrades_object_16_fields_0(&lost_colony_2p_upgrades_16_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_17_model_polygon_commands[1046] = {
ASSET_lost_colony_2p_upgrades_17_model_polygon_commands
};

CnkNormalStream130 lost_colony_2p_upgrades_vertex_commands_17 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_17
};

NJS_CNK_MODEL lost_colony_2p_upgrades_17_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_17_model.inc"
    lost_colony_2p_upgrades_17_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_17, lost_colony_2p_upgrades_17_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_17 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_17.inc"
    lost_colony_2p_upgrades_object_17_fields_0(&lost_colony_2p_upgrades_17_model, &lost_colony_2p_upgrades_object_16, NULL)
};

Sint16 lost_colony_2p_upgrades_18_model_polygon_commands[990] = {
ASSET_lost_colony_2p_upgrades_18_model_polygon_commands
};

CnkNormalStream84 lost_colony_2p_upgrades_vertex_commands_18 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_18
};

NJS_CNK_MODEL lost_colony_2p_upgrades_18_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_18_model.inc"
    lost_colony_2p_upgrades_18_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_18, lost_colony_2p_upgrades_18_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_18 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_18.inc"
    lost_colony_2p_upgrades_object_18_fields_0(&lost_colony_2p_upgrades_18_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_19_model_polygon_commands[258] = {
ASSET_lost_colony_2p_upgrades_19_model_polygon_commands
};

CnkNormalStream58 lost_colony_2p_upgrades_vertex_commands_19 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_19
};

NJS_CNK_MODEL lost_colony_2p_upgrades_19_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_19_model.inc"
    lost_colony_2p_upgrades_19_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_19, lost_colony_2p_upgrades_19_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_19 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_19.inc"
    lost_colony_2p_upgrades_object_19_fields_0(&lost_colony_2p_upgrades_19_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_20_model_polygon_commands[216] = {
ASSET_lost_colony_2p_upgrades_20_model_polygon_commands
};

CnkNormalStream16 lost_colony_2p_upgrades_vertex_commands_20 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_20
};

NJS_CNK_MODEL lost_colony_2p_upgrades_20_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_20_model.inc"
    lost_colony_2p_upgrades_20_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_20, lost_colony_2p_upgrades_20_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_20 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_20.inc"
    lost_colony_2p_upgrades_object_20_fields_0(&lost_colony_2p_upgrades_20_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_21_model_polygon_commands[188] = {
ASSET_lost_colony_2p_upgrades_21_model_polygon_commands
};

CnkNormalStream40 lost_colony_2p_upgrades_vertex_commands_21 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_21
};

NJS_CNK_MODEL lost_colony_2p_upgrades_21_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_21_model.inc"
    lost_colony_2p_upgrades_21_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_21, lost_colony_2p_upgrades_21_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_21 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_21.inc"
    lost_colony_2p_upgrades_object_21_fields_0(&lost_colony_2p_upgrades_21_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_22_model_polygon_commands[262] = {
ASSET_lost_colony_2p_upgrades_22_model_polygon_commands
};

CnkNormalStream26 lost_colony_2p_upgrades_vertex_commands_22 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_22
};

NJS_CNK_MODEL lost_colony_2p_upgrades_22_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_22_model.inc"
    lost_colony_2p_upgrades_22_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_22, lost_colony_2p_upgrades_22_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_22 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_22.inc"
    lost_colony_2p_upgrades_object_22_fields_0(&lost_colony_2p_upgrades_22_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_23_model_polygon_commands[1432] = {
ASSET_lost_colony_2p_upgrades_23_model_polygon_commands
};

CnkNormalStream224 lost_colony_2p_upgrades_vertex_commands_23 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_23
};

NJS_CNK_MODEL lost_colony_2p_upgrades_23_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_23_model.inc"
    lost_colony_2p_upgrades_23_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_23, lost_colony_2p_upgrades_23_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_23 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_23.inc"
    lost_colony_2p_upgrades_object_23_fields_0(&lost_colony_2p_upgrades_23_model, NULL, NULL)
};

Sint16 lost_colony_2p_upgrades_24_model_polygon_commands[1592] = {
ASSET_lost_colony_2p_upgrades_24_model_polygon_commands
};

CnkNormalStream260 lost_colony_2p_upgrades_vertex_commands_24 = {
ASSET_lost_colony_2p_upgrades_vertex_commands_24
};

NJS_CNK_MODEL lost_colony_2p_upgrades_24_model = {
#include "assets/stg55D/lost_colony_2p_upgrades_24_model.inc"
    lost_colony_2p_upgrades_24_model_fields_0((Sint32*)&lost_colony_2p_upgrades_vertex_commands_24, lost_colony_2p_upgrades_24_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_upgrades_object_24 = {
#include "assets/stg55D/lost_colony_2p_upgrades_object_24.inc"
    lost_colony_2p_upgrades_object_24_fields_0(&lost_colony_2p_upgrades_24_model, NULL, NULL)
};

char lost_colony_2p_upgrades_eff_melody00_texture_name[13] __attribute__((aligned(4))) = "eff_melody00";

char lost_colony_2p_upgrades_eff_melody01_texture_name[13] __attribute__((aligned(4))) = "eff_melody01";

char lost_colony_2p_upgrades_eff_melody02_texture_name[13] __attribute__((aligned(4))) = "eff_melody02";

char lost_colony_2p_upgrades_eff_melody03_texture_name[13] __attribute__((aligned(4))) = "eff_melody03";

char lost_colony_2p_upgrades_eff_melody04_texture_name[13] __attribute__((aligned(4))) = "eff_melody04";

char lost_colony_2p_upgrades_eff_melody05_texture_name[13] __attribute__((aligned(4))) = "eff_melody05";

char lost_colony_2p_upgrades_eff_onpu0_texture_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char lost_colony_2p_upgrades_eff_onpu1_texture_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME lost_colony_2p_upgrades_texture_names_01[8] = {
    { lost_colony_2p_upgrades_eff_melody00_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody01_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody02_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody03_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody04_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_melody05_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_onpu0_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_eff_onpu1_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST upgrade_item_texture_list_04 = { lost_colony_2p_upgrades_texture_names_01, 8 };

char lost_colony_2p_upgrades_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char lost_colony_2p_upgrades_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char lost_colony_2p_upgrades_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char lost_colony_2p_upgrades_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char lost_colony_2p_upgrades_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char lost_colony_2p_upgrades_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char lost_colony_2p_upgrades_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char lost_colony_2p_upgrades_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char lost_colony_2p_upgrades_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char lost_colony_2p_upgrades_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char lost_colony_2p_upgrades_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char lost_colony_2p_upgrades_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char lost_colony_2p_upgrades_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char lost_colony_2p_upgrades_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char lost_colony_2p_upgrades_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char lost_colony_2p_upgrades_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME lost_colony_2p_upgrades_texture_names_02[16] = {
    { lost_colony_2p_upgrades_thhikari01_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari02_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari03_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari04_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari05_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari06_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari07_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thhikari08_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu01_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu02_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu03_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu04_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu05_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu06_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu07_texture_name, 0x0u, 0x0u },
    { lost_colony_2p_upgrades_thtsubu08_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST upgrade_item_texture_list_05 = { lost_colony_2p_upgrades_texture_names_02, 16 };

extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXLIST *LostColony2pUpgradesTextureListPointers[4] = {
#include "assets/stg55D/LostColony2pUpgradesTextureListPointers.inc"
    LostColony2pUpgradesTextureListPointers_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
{
    0x1u, &upgrade_item_texture_list_04, 6, 7,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
},
{
    0x1u, &upgrade_item_texture_list_04, 7, 8,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
},
};

Float upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
Sint32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
Float upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
Float upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
Float upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
Float upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
Float upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
Float upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
Uint32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
Uint32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
Uint32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
Float upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
Float upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
Sint32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
Float upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
Sint32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
Sint32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
Sint32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
Sint32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
Sint32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char LostColony2pUpgradesCharacters[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
