#define F002_TYPED_MATERIAL_ANIMATION
#define cannons_core_knuckles_normal_chunk_bank_01_model_polygons short_deck_2p_upgrades_01_model_polygons
#include "src/OBJECT/shared/assets/terrain/geometry/model_uv_polygon_stream.inc"

#include "assets/stg51D/upgrades.inc"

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
extern Sint16 short_deck_2p_upgrades_01_model_polygons[354];
extern CnkNormalStream44 short_deck_2p_upgrades_vertex_commands_01;
extern NJS_CNK_MODEL short_deck_2p_upgrades_01_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_01;
extern Sint16 short_deck_2p_upgrades_02_model_polygon_commands[1994];
extern CnkNormalStream232 short_deck_2p_upgrades_vertex_commands_02;
extern NJS_CNK_MODEL short_deck_2p_upgrades_02_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_02;
extern Sint16 short_deck_2p_upgrades_03_model_polygon_commands[46];
extern CnkNormalStream7 short_deck_2p_upgrades_vertex_commands_03;
extern NJS_CNK_MODEL short_deck_2p_upgrades_03_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_03;
extern Sint16 short_deck_2p_upgrades_04_model_polygon_commands[184];
extern CnkNormalStream19 short_deck_2p_upgrades_vertex_commands_04;
extern NJS_CNK_MODEL short_deck_2p_upgrades_04_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_04;
extern Sint16 short_deck_2p_upgrades_05_model_polygon_commands[426];
extern CnkNormalStream39 short_deck_2p_upgrades_vertex_commands_05;
extern NJS_CNK_MODEL short_deck_2p_upgrades_05_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_05;
extern Sint16 short_deck_2p_upgrades_06_model_polygon_commands[46];
extern CnkNormalStream7 short_deck_2p_upgrades_vertex_commands_06;
extern NJS_CNK_MODEL short_deck_2p_upgrades_06_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_06;
extern Sint16 short_deck_2p_upgrades_07_model_polygon_commands[184];
extern CnkNormalStream19 short_deck_2p_upgrades_vertex_commands_07;
extern NJS_CNK_MODEL short_deck_2p_upgrades_07_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_07;
extern Sint16 short_deck_2p_upgrades_08_model_polygon_commands[1658];
extern CnkNormalStream190 short_deck_2p_upgrades_vertex_commands_08;
extern NJS_CNK_MODEL short_deck_2p_upgrades_08_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_08;
extern Sint16 short_deck_2p_upgrades_09_model_polygon_commands[764];
extern CnkNormalStream104 short_deck_2p_upgrades_vertex_commands_09;
extern NJS_CNK_MODEL short_deck_2p_upgrades_09_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_09;
extern Sint16 short_deck_2p_upgrades_10_model_polygon_commands[876];
extern CnkNormalStream111 short_deck_2p_upgrades_vertex_commands_10;
extern NJS_CNK_MODEL short_deck_2p_upgrades_10_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_10;
extern Sint16 short_deck_2p_upgrades_11_model_polygon_commands[128];
extern CnkNormalStream24 short_deck_2p_upgrades_vertex_commands_11;
extern NJS_CNK_MODEL short_deck_2p_upgrades_11_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_11;
extern Sint16 short_deck_2p_upgrades_12_model_polygon_commands[764];
extern CnkNormalStream98 short_deck_2p_upgrades_vertex_commands_12;
extern NJS_CNK_MODEL short_deck_2p_upgrades_12_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_12;
extern Sint16 short_deck_2p_upgrades_13_model_polygon_commands[888];
extern CnkNormalStream104 short_deck_2p_upgrades_vertex_commands_13;
extern NJS_CNK_MODEL short_deck_2p_upgrades_13_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_13;
extern Sint16 short_deck_2p_upgrades_14_model_polygon_commands[524];
extern CnkNormalStream77 short_deck_2p_upgrades_vertex_commands_14;
extern NJS_CNK_MODEL short_deck_2p_upgrades_14_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_14;
extern Sint16 short_deck_2p_upgrades_15_model_polygon_commands[618];
extern CnkNormalStream79 short_deck_2p_upgrades_vertex_commands_15;
extern NJS_CNK_MODEL short_deck_2p_upgrades_15_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_15;
extern Sint16 short_deck_2p_upgrades_16_model_polygon_commands[170];
extern CnkNormalStream24 short_deck_2p_upgrades_vertex_commands_16;
extern NJS_CNK_MODEL short_deck_2p_upgrades_16_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_16;
extern Sint16 short_deck_2p_upgrades_17_model_polygon_commands[1046];
extern CnkNormalStream130 short_deck_2p_upgrades_vertex_commands_17;
extern NJS_CNK_MODEL short_deck_2p_upgrades_17_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_17;
extern Sint16 short_deck_2p_upgrades_18_model_polygon_commands[990];
extern CnkNormalStream84 short_deck_2p_upgrades_vertex_commands_18;
extern NJS_CNK_MODEL short_deck_2p_upgrades_18_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_18;
extern Sint16 short_deck_2p_upgrades_19_model_polygon_commands[258];
extern CnkNormalStream58 short_deck_2p_upgrades_vertex_commands_19;
extern NJS_CNK_MODEL short_deck_2p_upgrades_19_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_19;
extern Sint16 short_deck_2p_upgrades_20_model_polygon_commands[216];
extern CnkNormalStream16 short_deck_2p_upgrades_vertex_commands_20;
extern NJS_CNK_MODEL short_deck_2p_upgrades_20_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_20;
extern Sint16 short_deck_2p_upgrades_21_model_polygon_commands[188];
extern CnkNormalStream40 short_deck_2p_upgrades_vertex_commands_21;
extern NJS_CNK_MODEL short_deck_2p_upgrades_21_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_21;
extern Sint16 short_deck_2p_upgrades_22_model_polygon_commands[262];
extern CnkNormalStream26 short_deck_2p_upgrades_vertex_commands_22;
extern NJS_CNK_MODEL short_deck_2p_upgrades_22_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_22;
extern Sint16 short_deck_2p_upgrades_23_model_polygon_commands[1432];
extern CnkNormalStream224 short_deck_2p_upgrades_vertex_commands_23;
extern NJS_CNK_MODEL short_deck_2p_upgrades_23_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_23;
extern Sint16 short_deck_2p_upgrades_24_model_polygon_commands[1592];
extern CnkNormalStream260 short_deck_2p_upgrades_vertex_commands_24;
extern NJS_CNK_MODEL short_deck_2p_upgrades_24_model;
extern NJS_CNK_OBJECT short_deck_2p_upgrades_object_24;
extern char short_deck_2p_upgrades_eff_melody00_name[13];
extern char short_deck_2p_upgrades_eff_melody01_name[13];
extern char short_deck_2p_upgrades_eff_melody02_name[13];
extern char short_deck_2p_upgrades_eff_melody03_name[13];
extern char short_deck_2p_upgrades_eff_melody04_name[13];
extern char short_deck_2p_upgrades_eff_melody05_name[13];
extern char short_deck_2p_upgrades_eff_onpu0_name[10];
extern char short_deck_2p_upgrades_eff_onpu1_name[10];
extern NJS_TEXNAME short_deck_2p_upgrades_texture_names[8];
#include <common/upgrade_item_effect_and_score_trigger.h>
extern char short_deck_2p_upgrades_thhikari01_name[11];
extern char stg51_thhikari02_name[11];
extern char stg51_thhikari03_name[11];
extern char stg51_thhikari04_name[11];
extern char stg51_thhikari05_name[11];
extern char stg51_thhikari06_name[11];
extern char stg51_thhikari07_name[11];
extern char stg51_thhikari08_name[11];
extern char stg51_thtsubu01_name[10];
extern char stg51_thtsubu02_name[10];
extern char stg51_thtsubu03_name[10];
extern char stg51_thtsubu04_name[10];
extern char stg51_thtsubu05_name[10];
extern char stg51_thtsubu06_name[10];
extern char stg51_thtsubu07_name[10];
extern char stg51_thtsubu08_name[10];
extern NJS_TEXNAME stg51_upgrade_particle_settings_pointer_table[16];

CnkNormalStream44 short_deck_2p_upgrades_vertex_commands_01 = {
ASSET_short_deck_2p_upgrades_vertex_commands_01
};

NJS_CNK_MODEL short_deck_2p_upgrades_01_model = {
#include "assets/stg51D/short_deck_2p_upgrades_01_model.inc"
    short_deck_2p_upgrades_01_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_01, short_deck_2p_upgrades_01_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_01 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_01.inc"
    short_deck_2p_upgrades_object_01_fields_0(&short_deck_2p_upgrades_01_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_02_model_polygon_commands[1994] = {
ASSET_short_deck_2p_upgrades_02_model_polygon_commands
};

CnkNormalStream232 short_deck_2p_upgrades_vertex_commands_02 = {
ASSET_short_deck_2p_upgrades_vertex_commands_02
};

NJS_CNK_MODEL short_deck_2p_upgrades_02_model = {
#include "assets/stg51D/short_deck_2p_upgrades_02_model.inc"
    short_deck_2p_upgrades_02_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_02, short_deck_2p_upgrades_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_02 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_02.inc"
    short_deck_2p_upgrades_object_02_fields_0(&short_deck_2p_upgrades_02_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_03_model_polygon_commands[46] = {
ASSET_short_deck_2p_upgrades_03_model_polygon_commands
};

CnkNormalStream7 short_deck_2p_upgrades_vertex_commands_03 = {
ASSET_short_deck_2p_upgrades_vertex_commands_03
};

NJS_CNK_MODEL short_deck_2p_upgrades_03_model = {
#include "assets/stg51D/short_deck_2p_upgrades_03_model.inc"
    short_deck_2p_upgrades_03_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_03, short_deck_2p_upgrades_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_03 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_03.inc"
    short_deck_2p_upgrades_object_03_fields_0(&short_deck_2p_upgrades_03_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_04_model_polygon_commands[184] = {
ASSET_short_deck_2p_upgrades_04_model_polygon_commands
};

CnkNormalStream19 short_deck_2p_upgrades_vertex_commands_04 = {
ASSET_short_deck_2p_upgrades_vertex_commands_04
};

NJS_CNK_MODEL short_deck_2p_upgrades_04_model = {
#include "assets/stg51D/short_deck_2p_upgrades_04_model.inc"
    short_deck_2p_upgrades_04_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_04, short_deck_2p_upgrades_04_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_04 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_04.inc"
    short_deck_2p_upgrades_object_04_fields_0(&short_deck_2p_upgrades_04_model, &short_deck_2p_upgrades_object_03, NULL)
};

Sint16 short_deck_2p_upgrades_05_model_polygon_commands[426] = {
ASSET_short_deck_2p_upgrades_05_model_polygon_commands
};

CnkNormalStream39 short_deck_2p_upgrades_vertex_commands_05 = {
ASSET_short_deck_2p_upgrades_vertex_commands_05
};

NJS_CNK_MODEL short_deck_2p_upgrades_05_model = {
#include "assets/stg51D/short_deck_2p_upgrades_05_model.inc"
    short_deck_2p_upgrades_05_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_05, short_deck_2p_upgrades_05_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_05 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_05.inc"
    short_deck_2p_upgrades_object_05_fields_0(&short_deck_2p_upgrades_05_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_06_model_polygon_commands[46] = {
ASSET_short_deck_2p_upgrades_06_model_polygon_commands
};

CnkNormalStream7 short_deck_2p_upgrades_vertex_commands_06 = {
ASSET_short_deck_2p_upgrades_vertex_commands_06
};

NJS_CNK_MODEL short_deck_2p_upgrades_06_model = {
#include "assets/stg51D/short_deck_2p_upgrades_06_model.inc"
    short_deck_2p_upgrades_06_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_06, short_deck_2p_upgrades_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_06 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_06.inc"
    short_deck_2p_upgrades_object_06_fields_0(&short_deck_2p_upgrades_06_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_07_model_polygon_commands[184] = {
ASSET_short_deck_2p_upgrades_07_model_polygon_commands
};

CnkNormalStream19 short_deck_2p_upgrades_vertex_commands_07 = {
ASSET_short_deck_2p_upgrades_vertex_commands_07
};

NJS_CNK_MODEL short_deck_2p_upgrades_07_model = {
#include "assets/stg51D/short_deck_2p_upgrades_07_model.inc"
    short_deck_2p_upgrades_07_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_07, short_deck_2p_upgrades_07_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_07 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_07.inc"
    short_deck_2p_upgrades_object_07_fields_0(&short_deck_2p_upgrades_07_model, &short_deck_2p_upgrades_object_06, NULL)
};

Sint16 short_deck_2p_upgrades_08_model_polygon_commands[1658] = {
ASSET_short_deck_2p_upgrades_08_model_polygon_commands
};

CnkNormalStream190 short_deck_2p_upgrades_vertex_commands_08 = {
ASSET_short_deck_2p_upgrades_vertex_commands_08
};

NJS_CNK_MODEL short_deck_2p_upgrades_08_model = {
#include "assets/stg51D/short_deck_2p_upgrades_08_model.inc"
    short_deck_2p_upgrades_08_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_08, short_deck_2p_upgrades_08_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_08 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_08.inc"
    short_deck_2p_upgrades_object_08_fields_0(&short_deck_2p_upgrades_08_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_09_model_polygon_commands[764] = {
ASSET_short_deck_2p_upgrades_09_model_polygon_commands
};

CnkNormalStream104 short_deck_2p_upgrades_vertex_commands_09 = {
ASSET_short_deck_2p_upgrades_vertex_commands_09
};

NJS_CNK_MODEL short_deck_2p_upgrades_09_model = {
#include "assets/stg51D/short_deck_2p_upgrades_09_model.inc"
    short_deck_2p_upgrades_09_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_09, short_deck_2p_upgrades_09_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_09 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_09.inc"
    short_deck_2p_upgrades_object_09_fields_0(&short_deck_2p_upgrades_09_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_10_model_polygon_commands[876] = {
ASSET_short_deck_2p_upgrades_10_model_polygon_commands
};

CnkNormalStream111 short_deck_2p_upgrades_vertex_commands_10 = {
ASSET_short_deck_2p_upgrades_vertex_commands_10
};

NJS_CNK_MODEL short_deck_2p_upgrades_10_model = {
#include "assets/stg51D/short_deck_2p_upgrades_10_model.inc"
    short_deck_2p_upgrades_10_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_10, short_deck_2p_upgrades_10_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_10 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_10.inc"
    short_deck_2p_upgrades_object_10_fields_0(&short_deck_2p_upgrades_10_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_11_model_polygon_commands[128] = {
ASSET_short_deck_2p_upgrades_11_model_polygon_commands
};

CnkNormalStream24 short_deck_2p_upgrades_vertex_commands_11 = {
ASSET_short_deck_2p_upgrades_vertex_commands_11
};

NJS_CNK_MODEL short_deck_2p_upgrades_11_model = {
#include "assets/stg51D/short_deck_2p_upgrades_11_model.inc"
    short_deck_2p_upgrades_11_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_11, short_deck_2p_upgrades_11_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_11 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_11.inc"
    short_deck_2p_upgrades_object_11_fields_0(&short_deck_2p_upgrades_11_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_12_model_polygon_commands[764] = {
ASSET_short_deck_2p_upgrades_12_model_polygon_commands
};

CnkNormalStream98 short_deck_2p_upgrades_vertex_commands_12 = {
ASSET_short_deck_2p_upgrades_vertex_commands_12
};

NJS_CNK_MODEL short_deck_2p_upgrades_12_model = {
#include "assets/stg51D/short_deck_2p_upgrades_12_model.inc"
    short_deck_2p_upgrades_12_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_12, short_deck_2p_upgrades_12_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_12 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_12.inc"
    short_deck_2p_upgrades_object_12_fields_0(&short_deck_2p_upgrades_12_model, &short_deck_2p_upgrades_object_11, NULL)
};

Sint16 short_deck_2p_upgrades_13_model_polygon_commands[888] = {
ASSET_short_deck_2p_upgrades_13_model_polygon_commands
};

CnkNormalStream104 short_deck_2p_upgrades_vertex_commands_13 = {
ASSET_short_deck_2p_upgrades_vertex_commands_13
};

NJS_CNK_MODEL short_deck_2p_upgrades_13_model = {
#include "assets/stg51D/short_deck_2p_upgrades_13_model.inc"
    short_deck_2p_upgrades_13_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_13, short_deck_2p_upgrades_13_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_13 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_13.inc"
    short_deck_2p_upgrades_object_13_fields_0(&short_deck_2p_upgrades_13_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_14_model_polygon_commands[524] = {
ASSET_short_deck_2p_upgrades_14_model_polygon_commands
};

CnkNormalStream77 short_deck_2p_upgrades_vertex_commands_14 = {
ASSET_short_deck_2p_upgrades_vertex_commands_14
};

NJS_CNK_MODEL short_deck_2p_upgrades_14_model = {
#include "assets/stg51D/short_deck_2p_upgrades_14_model.inc"
    short_deck_2p_upgrades_14_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_14, short_deck_2p_upgrades_14_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_14 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_14.inc"
    short_deck_2p_upgrades_object_14_fields_0(&short_deck_2p_upgrades_14_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_15_model_polygon_commands[618] = {
ASSET_short_deck_2p_upgrades_15_model_polygon_commands
};

CnkNormalStream79 short_deck_2p_upgrades_vertex_commands_15 = {
ASSET_short_deck_2p_upgrades_vertex_commands_15
};

NJS_CNK_MODEL short_deck_2p_upgrades_15_model = {
#include "assets/stg51D/short_deck_2p_upgrades_15_model.inc"
    short_deck_2p_upgrades_15_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_15, short_deck_2p_upgrades_15_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_15 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_15.inc"
    short_deck_2p_upgrades_object_15_fields_0(&short_deck_2p_upgrades_15_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_16_model_polygon_commands[170] = {
ASSET_short_deck_2p_upgrades_16_model_polygon_commands
};

CnkNormalStream24 short_deck_2p_upgrades_vertex_commands_16 = {
ASSET_short_deck_2p_upgrades_vertex_commands_16
};

NJS_CNK_MODEL short_deck_2p_upgrades_16_model = {
#include "assets/stg51D/short_deck_2p_upgrades_16_model.inc"
    short_deck_2p_upgrades_16_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_16, short_deck_2p_upgrades_16_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_16 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_16.inc"
    short_deck_2p_upgrades_object_16_fields_0(&short_deck_2p_upgrades_16_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_17_model_polygon_commands[1046] = {
ASSET_short_deck_2p_upgrades_17_model_polygon_commands
};

CnkNormalStream130 short_deck_2p_upgrades_vertex_commands_17 = {
ASSET_short_deck_2p_upgrades_vertex_commands_17
};

NJS_CNK_MODEL short_deck_2p_upgrades_17_model = {
#include "assets/stg51D/short_deck_2p_upgrades_17_model.inc"
    short_deck_2p_upgrades_17_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_17, short_deck_2p_upgrades_17_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_17 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_17.inc"
    short_deck_2p_upgrades_object_17_fields_0(&short_deck_2p_upgrades_17_model, &short_deck_2p_upgrades_object_16, NULL)
};

Sint16 short_deck_2p_upgrades_18_model_polygon_commands[990] = {
ASSET_short_deck_2p_upgrades_18_model_polygon_commands
};

CnkNormalStream84 short_deck_2p_upgrades_vertex_commands_18 = {
ASSET_short_deck_2p_upgrades_vertex_commands_18
};

NJS_CNK_MODEL short_deck_2p_upgrades_18_model = {
#include "assets/stg51D/short_deck_2p_upgrades_18_model.inc"
    short_deck_2p_upgrades_18_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_18, short_deck_2p_upgrades_18_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_18 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_18.inc"
    short_deck_2p_upgrades_object_18_fields_0(&short_deck_2p_upgrades_18_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_19_model_polygon_commands[258] = {
ASSET_short_deck_2p_upgrades_19_model_polygon_commands
};

CnkNormalStream58 short_deck_2p_upgrades_vertex_commands_19 = {
ASSET_short_deck_2p_upgrades_vertex_commands_19
};

NJS_CNK_MODEL short_deck_2p_upgrades_19_model = {
#include "assets/stg51D/short_deck_2p_upgrades_19_model.inc"
    short_deck_2p_upgrades_19_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_19, short_deck_2p_upgrades_19_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_19 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_19.inc"
    short_deck_2p_upgrades_object_19_fields_0(&short_deck_2p_upgrades_19_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_20_model_polygon_commands[216] = {
ASSET_short_deck_2p_upgrades_20_model_polygon_commands
};

CnkNormalStream16 short_deck_2p_upgrades_vertex_commands_20 = {
ASSET_short_deck_2p_upgrades_vertex_commands_20
};

NJS_CNK_MODEL short_deck_2p_upgrades_20_model = {
#include "assets/stg51D/short_deck_2p_upgrades_20_model.inc"
    short_deck_2p_upgrades_20_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_20, short_deck_2p_upgrades_20_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_20 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_20.inc"
    short_deck_2p_upgrades_object_20_fields_0(&short_deck_2p_upgrades_20_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_21_model_polygon_commands[188] = {
ASSET_short_deck_2p_upgrades_21_model_polygon_commands
};

CnkNormalStream40 short_deck_2p_upgrades_vertex_commands_21 = {
ASSET_short_deck_2p_upgrades_vertex_commands_21
};

NJS_CNK_MODEL short_deck_2p_upgrades_21_model = {
#include "assets/stg51D/short_deck_2p_upgrades_21_model.inc"
    short_deck_2p_upgrades_21_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_21, short_deck_2p_upgrades_21_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_21 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_21.inc"
    short_deck_2p_upgrades_object_21_fields_0(&short_deck_2p_upgrades_21_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_22_model_polygon_commands[262] = {
ASSET_short_deck_2p_upgrades_22_model_polygon_commands
};

CnkNormalStream26 short_deck_2p_upgrades_vertex_commands_22 = {
ASSET_short_deck_2p_upgrades_vertex_commands_22
};

NJS_CNK_MODEL short_deck_2p_upgrades_22_model = {
#include "assets/stg51D/short_deck_2p_upgrades_22_model.inc"
    short_deck_2p_upgrades_22_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_22, short_deck_2p_upgrades_22_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_22 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_22.inc"
    short_deck_2p_upgrades_object_22_fields_0(&short_deck_2p_upgrades_22_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_23_model_polygon_commands[1432] = {
ASSET_short_deck_2p_upgrades_23_model_polygon_commands
};

CnkNormalStream224 short_deck_2p_upgrades_vertex_commands_23 = {
ASSET_short_deck_2p_upgrades_vertex_commands_23
};

NJS_CNK_MODEL short_deck_2p_upgrades_23_model = {
#include "assets/stg51D/short_deck_2p_upgrades_23_model.inc"
    short_deck_2p_upgrades_23_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_23, short_deck_2p_upgrades_23_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_23 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_23.inc"
    short_deck_2p_upgrades_object_23_fields_0(&short_deck_2p_upgrades_23_model, NULL, NULL)
};

Sint16 short_deck_2p_upgrades_24_model_polygon_commands[1592] = {
ASSET_short_deck_2p_upgrades_24_model_polygon_commands
};

CnkNormalStream260 short_deck_2p_upgrades_vertex_commands_24 = {
ASSET_short_deck_2p_upgrades_vertex_commands_24
};

NJS_CNK_MODEL short_deck_2p_upgrades_24_model = {
#include "assets/stg51D/short_deck_2p_upgrades_24_model.inc"
    short_deck_2p_upgrades_24_model_fields_0((Sint32*)&short_deck_2p_upgrades_vertex_commands_24, short_deck_2p_upgrades_24_model_polygon_commands)
};

NJS_CNK_OBJECT short_deck_2p_upgrades_object_24 = {
#include "assets/stg51D/short_deck_2p_upgrades_object_24.inc"
    short_deck_2p_upgrades_object_24_fields_0(&short_deck_2p_upgrades_24_model, NULL, NULL)
};

char short_deck_2p_upgrades_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char short_deck_2p_upgrades_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char short_deck_2p_upgrades_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char short_deck_2p_upgrades_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char short_deck_2p_upgrades_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char short_deck_2p_upgrades_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char short_deck_2p_upgrades_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char short_deck_2p_upgrades_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME short_deck_2p_upgrades_texture_names[8] = {
#include "assets/stg51D/short_deck_2p_upgrades_texture_names.inc"
    { short_deck_2p_upgrades_texture_names_fields_0(short_deck_2p_upgrades_eff_melody00_name) },
    { short_deck_2p_upgrades_texture_names_fields_1(short_deck_2p_upgrades_eff_melody01_name) },
    { short_deck_2p_upgrades_texture_names_fields_2(short_deck_2p_upgrades_eff_melody02_name) },
    { short_deck_2p_upgrades_texture_names_fields_3(short_deck_2p_upgrades_eff_melody03_name) },
    { short_deck_2p_upgrades_texture_names_fields_4(short_deck_2p_upgrades_eff_melody04_name) },
    { short_deck_2p_upgrades_texture_names_fields_5(short_deck_2p_upgrades_eff_melody05_name) },
    { short_deck_2p_upgrades_texture_names_fields_6(short_deck_2p_upgrades_eff_onpu0_name) },
    { short_deck_2p_upgrades_texture_names_fields_7(short_deck_2p_upgrades_eff_onpu1_name) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg51D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(short_deck_2p_upgrades_texture_names)
};

char short_deck_2p_upgrades_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

#define sky_rail_thhikari01_label_2 short_deck_2p_upgrades_thhikari01_name
#define shared_chao_effect_textures_thhikari02_text stg51_thhikari02_name
#define shared_chao_effect_textures_thhikari03_text stg51_thhikari03_name
#define shared_chao_effect_textures_thhikari04_text stg51_thhikari04_name
#define shared_chao_effect_textures_thhikari05_text stg51_thhikari05_name
#define shared_chao_effect_textures_thhikari06_text stg51_thhikari06_name
#define shared_chao_effect_textures_thhikari07_text stg51_thhikari07_name
#define shared_chao_effect_textures_thhikari08_text stg51_thhikari08_name
#define shared_chao_effect_textures_thtsubu01_text stg51_thtsubu01_name
#define shared_chao_effect_textures_thtsubu02_text stg51_thtsubu02_name
#define shared_chao_effect_textures_thtsubu03_text stg51_thtsubu03_name
#define shared_chao_effect_textures_thtsubu04_text stg51_thtsubu04_name
#define shared_chao_effect_textures_thtsubu05_text stg51_thtsubu05_name
#define shared_chao_effect_textures_thtsubu06_text stg51_thtsubu06_name
#define shared_chao_effect_textures_thtsubu07_text stg51_thtsubu07_name
#define shared_chao_effect_textures_thtsubu08_text stg51_thtsubu08_name
#define shared_chao_effect_textures_texture_names stg51_upgrade_particle_settings_pointer_table
#define sky_rail_chao_effect_textures_texture_lists stg51_short_deck_2p_chunk_models_texture_list_table_02_pointer_table
#define sky_rail_sonic_rubberunit_text stg51_upgrade_particle_settings_resource_storage

#include "src/OBJECT/shared/assets/effects/sprites/chao_effect_textures_bindings.inc"
