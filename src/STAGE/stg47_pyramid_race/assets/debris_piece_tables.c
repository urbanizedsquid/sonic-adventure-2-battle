
#include "assets/stg47D/tubo_chunk_models.inc"
#include "assets/stg47D/tubo_chunk_models_e54.inc"
#include "assets/stg47D/tubo_chunk_models_e6f.inc"
#include "assets/stg47D/tubo_texture_and_chun.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[160];
    Uint32 end;
} CnkDiffuseStream160;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[29];
    Uint32 end;
} CnkDiffuseStream29;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[39];
    Uint32 end;
} CnkDiffuseStream39;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[156];
    Uint32 end;
} CnkDiffuseStream156;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream160[(sizeof(CnkDiffuseStream160) == 2572) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream29[(sizeof(CnkDiffuseStream29) == 476) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream25[(sizeof(CnkDiffuseStream25) == 412) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40) == 652) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream39[(sizeof(CnkDiffuseStream39) == 636) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream156[(sizeof(CnkDiffuseStream156) == 2508) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char short_pyramid_2p_tubo_chunk_models_dz_hb_tubo128_name[14];
extern char short_pyramid_2p_tubo_chunk_models_dz_hb_tubo_kage32_name[18];
extern NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_01_texture_names[2];
extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_01;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_01_polygon_commands[1172];
extern CnkDiffuseStream160 short_pyramid_2p_tubo_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_01;
extern NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_02_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_02;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_02_polygon_commands[418];
extern char short_pyramid_2p_tubo_chunk_models_dz_hb_tubo128_name[14];
extern CnkDiffuseStream60 short_pyramid_2p_tubo_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_02;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_03_polygon_commands[192];
extern CnkDiffuseStream29 short_pyramid_2p_tubo_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_03;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_04_polygon_commands[162];
extern CnkDiffuseStream25 short_pyramid_2p_tubo_chunk_models_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_04;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_05_polygon_commands[258];
extern CnkDiffuseStream40 short_pyramid_2p_tubo_chunk_models_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_05;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_06_polygon_commands[254];
extern CnkDiffuseStream39 short_pyramid_2p_tubo_chunk_models_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_06;
extern NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_03_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_03;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_07_polygon_commands[1156];
extern CnkDiffuseStream156 short_pyramid_2p_tubo_chunk_models_vertex_commands_07;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_07;
extern NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_04_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_04;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_08_polygon_commands[424];
extern CnkDiffuseStream60 short_pyramid_2p_tubo_chunk_models_vertex_commands_08;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_08;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_09_polygon_commands[192];
extern CnkDiffuseStream29 short_pyramid_2p_tubo_chunk_models_vertex_commands_09;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_09;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_10_polygon_commands[64];
extern CnkDiffuseStream8 short_pyramid_2p_tubo_chunk_models_vertex_commands_10;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_10;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_11_polygon_commands[280];
extern CnkDiffuseStream40 short_pyramid_2p_tubo_chunk_models_vertex_commands_11;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_11;
extern Sint16 short_pyramid_2p_tubo_chunk_models_model_12_polygon_commands[254];
extern CnkDiffuseStream39 short_pyramid_2p_tubo_chunk_models_vertex_commands_12;
extern NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_12;

char short_pyramid_2p_tubo_chunk_models_dz_hb_tubo128_name[14] __attribute__((aligned(4))) = "dz_hb_tubo128";

char short_pyramid_2p_tubo_chunk_models_dz_hb_tubo_kage32_name[18] __attribute__((aligned(4))) = "dz_hb_tubo_kage32";

NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_01_texture_names[2] = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_01_texture_names.inc"
    { short_pyramid_2p_tubo_chunk_models_01_texture_names_fields_0(short_pyramid_2p_tubo_chunk_models_dz_hb_tubo128_name) },
    { short_pyramid_2p_tubo_chunk_models_01_texture_names_fields_1(short_pyramid_2p_tubo_chunk_models_dz_hb_tubo_kage32_name) },
};

NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_texture_list_01.inc"
    short_pyramid_2p_tubo_chunk_models_texture_list_01_fields_0(short_pyramid_2p_tubo_chunk_models_01_texture_names)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_01_polygon_commands[1172] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_01_polygon_commands
};

CnkDiffuseStream160 short_pyramid_2p_tubo_chunk_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_01.inc"
    short_pyramid_2p_tubo_chunk_models_model_01_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_01, short_pyramid_2p_tubo_chunk_models_model_01_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_02_texture_names.inc"
    { short_pyramid_2p_tubo_chunk_models_02_texture_names_fields_0(short_pyramid_2p_tubo_chunk_models_dz_hb_tubo128_name) },
};

NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_texture_list_02.inc"
    short_pyramid_2p_tubo_chunk_models_texture_list_02_fields_0(short_pyramid_2p_tubo_chunk_models_02_texture_names)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_02_polygon_commands[418] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_02_polygon_commands
};

CnkDiffuseStream60 short_pyramid_2p_tubo_chunk_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_02.inc"
    short_pyramid_2p_tubo_chunk_models_model_02_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_02, short_pyramid_2p_tubo_chunk_models_model_02_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_03_polygon_commands[192] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_03_polygon_commands
};

CnkDiffuseStream29 short_pyramid_2p_tubo_chunk_models_vertex_commands_03 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_03.inc"
    short_pyramid_2p_tubo_chunk_models_model_03_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_03, short_pyramid_2p_tubo_chunk_models_model_03_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_04_polygon_commands[162] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_04_polygon_commands
};

CnkDiffuseStream25 short_pyramid_2p_tubo_chunk_models_vertex_commands_04 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_04 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_04.inc"
    short_pyramid_2p_tubo_chunk_models_model_04_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_04, short_pyramid_2p_tubo_chunk_models_model_04_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_05_polygon_commands[258] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_05_polygon_commands
};

CnkDiffuseStream40 short_pyramid_2p_tubo_chunk_models_vertex_commands_05 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_05 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_05.inc"
    short_pyramid_2p_tubo_chunk_models_model_05_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_05, short_pyramid_2p_tubo_chunk_models_model_05_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_06_polygon_commands[254] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_06_polygon_commands
};

CnkDiffuseStream39 short_pyramid_2p_tubo_chunk_models_vertex_commands_06 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_06 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_06.inc"
    short_pyramid_2p_tubo_chunk_models_model_06_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_06, short_pyramid_2p_tubo_chunk_models_model_06_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_03_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_03_texture_names.inc"
    { short_pyramid_2p_tubo_chunk_models_03_texture_names_fields_0(short_pyramid_2p_tubo_chunk_models_dz_hb_tubo128_name) },
};

NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_texture_list_03.inc"
    short_pyramid_2p_tubo_chunk_models_texture_list_03_fields_0(short_pyramid_2p_tubo_chunk_models_03_texture_names)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_07_polygon_commands[1156] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_07_polygon_commands
};

CnkDiffuseStream156 short_pyramid_2p_tubo_chunk_models_vertex_commands_07 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_07
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_07 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_07.inc"
    short_pyramid_2p_tubo_chunk_models_model_07_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_07, short_pyramid_2p_tubo_chunk_models_model_07_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_tubo_chunk_models_04_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_04_texture_names.inc"
    { short_pyramid_2p_tubo_chunk_models_04_texture_names_fields_0(short_pyramid_2p_tubo_chunk_models_dz_hb_tubo128_name) },
};

NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_texture_list_04.inc"
    short_pyramid_2p_tubo_chunk_models_texture_list_04_fields_0(short_pyramid_2p_tubo_chunk_models_04_texture_names)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_08_polygon_commands[424] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_08_polygon_commands
};

CnkDiffuseStream60 short_pyramid_2p_tubo_chunk_models_vertex_commands_08 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_08
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_08 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_08.inc"
    short_pyramid_2p_tubo_chunk_models_model_08_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_08, short_pyramid_2p_tubo_chunk_models_model_08_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_09_polygon_commands[192] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_09_polygon_commands
};

CnkDiffuseStream29 short_pyramid_2p_tubo_chunk_models_vertex_commands_09 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_09
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_09 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_09.inc"
    short_pyramid_2p_tubo_chunk_models_model_09_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_09, short_pyramid_2p_tubo_chunk_models_model_09_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_10_polygon_commands[64] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_10_polygon_commands
};

CnkDiffuseStream8 short_pyramid_2p_tubo_chunk_models_vertex_commands_10 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_10
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_10 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_10.inc"
    short_pyramid_2p_tubo_chunk_models_model_10_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_10, short_pyramid_2p_tubo_chunk_models_model_10_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_11_polygon_commands[280] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_11_polygon_commands
};

CnkDiffuseStream40 short_pyramid_2p_tubo_chunk_models_vertex_commands_11 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_11
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_11 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_11.inc"
    short_pyramid_2p_tubo_chunk_models_model_11_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_11, short_pyramid_2p_tubo_chunk_models_model_11_polygon_commands)
};

Sint16 short_pyramid_2p_tubo_chunk_models_model_12_polygon_commands[254] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_12_polygon_commands
};

CnkDiffuseStream39 short_pyramid_2p_tubo_chunk_models_vertex_commands_12 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_12
};

NJS_CNK_MODEL short_pyramid_2p_tubo_chunk_models_model_12 = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_model_12.inc"
    short_pyramid_2p_tubo_chunk_models_model_12_fields_0((Sint32*)&short_pyramid_2p_tubo_chunk_models_vertex_commands_12, short_pyramid_2p_tubo_chunk_models_model_12_polygon_commands)
};

NJS_CNK_MODEL *short_pyramid_2p_tubo_chunk_models_model_table[2] = { &short_pyramid_2p_tubo_chunk_models_model_01, &short_pyramid_2p_tubo_chunk_models_model_07 };
NJS_TEXLIST *short_pyramid_2p_tubo_chunk_models_texture_list_table[3] = {
#include "assets/stg47D/short_pyramid_2p_tubo_chunk_models_texture_list_table.inc"
    short_pyramid_2p_tubo_chunk_models_texture_list_table_fields_0(&short_pyramid_2p_tubo_chunk_models_texture_list_01, &short_pyramid_2p_tubo_chunk_models_texture_list_03),
};

#include "src/OBJECT/shared/assets/effects/particles/debris_piece_tables.inc"



#include "assets/stg47D/tubo_chunk_models_collision.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <samt/sonic/task.h>

extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_03;
extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_tubo_chunk_models_texture_list_04;

NJS_TEXLIST *short_pyramid_2p_breakable_prop_texture_list_table[5] = {
#include "assets/stg47D/short_pyramid_2p_breakable_prop_texture_list_table.inc"
    short_pyramid_2p_breakable_prop_texture_list_table_fields_0(&short_pyramid_2p_tubo_chunk_models_texture_list_01, &short_pyramid_2p_tubo_chunk_models_texture_list_03, &short_pyramid_2p_tubo_chunk_models_texture_list_02, &short_pyramid_2p_tubo_chunk_models_texture_list_04),
};

CCL_INFO short_pyramid_2p_breakable_prop_collision_shapes[1] = {
ASSET_short_pyramid_2p_breakable_prop_collision_shapes
};

extern void BreakablePropWaitForHit(task *);
extern void BreakablePropBroken(task *);

s32 short_pyramid_2p_breakable_prop_signed_word =
ASSET_short_pyramid_2p_breakable_prop_signed_word
;
task_exec stg47_breakable_prop_update_callback_table[2] = { BreakablePropWaitForHit, BreakablePropBroken };
f32 pyramid_race_breakable_prop_shatter_debris_speed =
ASSET_lbl_47_data_5FFD0
;
f32 pyramid_race_breakable_prop_shatter_debris_dispersion =
ASSET_lbl_47_data_5FFD4
;
f32 pyramid_race_breakable_prop_shatter_y =
ASSET_lbl_47_data_5FFD8
;
