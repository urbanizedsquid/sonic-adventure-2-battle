#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/file_ctl.h"



typedef struct RuntimeObjectControl RuntimeObjectControl;



RuntimeObjectControl* hidden_base_2p_stage_object_editor_settings_runtime_object_control_values_pointer[1] = { NULL };

char hidden_base_2p_stage_object_editor_settings_kd_hb_gc06_name[11] __attribute__((aligned(4))) = "kd_hb_gc06";

#include "assets/stg48D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream188 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[188];
    Uint32 end;
} CnkDiffuseStream188;
size_assert(CnkDiffuseStream188, 3020);

typedef struct CnkDiffuseStream44 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44, 716);

typedef struct CnkDiffuseStream48 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
size_assert(CnkDiffuseStream48, 780);

typedef struct CnkDiffuseStream8 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

extern char hidden_base_2p_ninja_kd_hb_gc10_name[11];
extern char hidden_base_2p_ninja_kd_hb_gc27_name[11];
extern char hidden_base_2p_ninja_kd_hb_gc34_name[11];
extern char hidden_base_2p_ninja_kd_hb_gctaiyou_name[15];
extern NJS_TEXNAME hidden_base_2p_ninja_01_texture_names[5];
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_01;
extern char hidden_base_2p_ninja_kd_hb_gc26_name[11];
extern NJS_TEXNAME hidden_base_2p_ninja_02_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_02;
extern Sint16 hidden_base_2p_ninja_model_01_polygon_commands[198];
extern CnkDiffuseStream44 hidden_base_2p_ninja_vertex_commands_01;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_01;
extern NJS_TEXNAME hidden_base_2p_ninja_03_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_03;
extern Sint16 hidden_base_2p_ninja_model_02_polygon_commands[172];
extern CnkDiffuseStream48 hidden_base_2p_ninja_vertex_commands_02;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_02;
extern NJS_TEXNAME hidden_base_2p_ninja_04_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_04;
extern Sint16 hidden_base_2p_ninja_model_03_polygon_commands[44];
extern CnkDiffuseStream8 hidden_base_2p_ninja_vertex_commands_03;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_03;
extern NJS_TEXNAME hidden_base_2p_ninja_05_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_05;
extern Sint16 hidden_base_2p_ninja_model_04_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_04;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_04;
extern Sint16 hidden_base_2p_ninja_model_05_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_05;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_05;
extern Sint16 hidden_base_2p_ninja_model_06_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_06;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_06;
extern Sint16 hidden_base_2p_ninja_model_07_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_07;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_07;
extern Sint16 hidden_base_2p_ninja_model_08_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_08;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_08;
extern Sint16 hidden_base_2p_ninja_model_09_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_09;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_09;
extern Sint16 hidden_base_2p_ninja_model_10_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_10;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_10;
extern Sint16 hidden_base_2p_ninja_model_11_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_11;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_11;
extern Sint16 hidden_base_2p_ninja_model_12_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_12;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_12;
extern Sint16 hidden_base_2p_ninja_model_13_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_13;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_13;
extern Sint16 hidden_base_2p_ninja_model_14_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_14;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_14;
extern Sint16 hidden_base_2p_ninja_model_15_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_15;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_15;
extern Sint16 hidden_base_2p_ninja_model_16_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_16;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_16;
extern Sint16 hidden_base_2p_ninja_model_17_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_17;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_17;
extern Sint16 hidden_base_2p_ninja_model_18_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_18;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_18;
extern Sint16 hidden_base_2p_ninja_model_19_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_19;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_19;
extern Sint16 hidden_base_2p_ninja_model_20_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_20;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_20;
extern Sint16 hidden_base_2p_ninja_model_21_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_21;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_21;
extern Sint16 hidden_base_2p_ninja_model_22_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_22;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_22;
extern Sint16 hidden_base_2p_ninja_model_23_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_23;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_23;
extern Sint16 hidden_base_2p_ninja_model_24_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_24;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_24;
extern Sint16 hidden_base_2p_ninja_model_25_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_25;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_25;
extern Sint16 hidden_base_2p_ninja_model_26_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_26;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_26;
extern Sint16 hidden_base_2p_ninja_model_27_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_27;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_27;
extern Sint16 hidden_base_2p_ninja_model_28_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_28;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_28;
extern Sint16 hidden_base_2p_ninja_model_29_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_29;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_29;
extern Sint16 hidden_base_2p_ninja_model_30_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_30;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_30;
extern Sint16 hidden_base_2p_ninja_model_31_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_31;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_31;
extern Sint16 hidden_base_2p_ninja_model_32_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_32;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_32;
extern Sint16 hidden_base_2p_ninja_model_33_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_33;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_33;
extern Sint16 hidden_base_2p_ninja_model_34_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_34;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_34;
extern Sint16 hidden_base_2p_ninja_model_35_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_35;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_35;
extern Sint16 hidden_base_2p_ninja_model_36_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_36;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_36;
extern Sint16 hidden_base_2p_ninja_model_37_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_37;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_37;
extern Sint16 hidden_base_2p_ninja_model_38_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_38;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_38;
extern Sint16 hidden_base_2p_ninja_model_39_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_39;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_39;
extern Sint16 hidden_base_2p_ninja_model_40_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_40;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_40;
extern Sint16 hidden_base_2p_ninja_model_41_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_41;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_41;
extern Sint16 hidden_base_2p_ninja_model_42_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_42;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_42;
extern Sint16 hidden_base_2p_ninja_model_43_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_43;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_43;
extern Sint16 hidden_base_2p_ninja_model_44_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_44;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_44;
extern Sint16 hidden_base_2p_ninja_model_45_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_45;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_45;
extern Sint16 hidden_base_2p_ninja_model_46_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_46;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_46;
extern Sint16 hidden_base_2p_ninja_model_47_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_47;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_47;
extern Sint16 hidden_base_2p_ninja_model_48_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_48;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_48;
extern Sint16 hidden_base_2p_ninja_model_49_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_49;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_49;
extern Sint16 hidden_base_2p_ninja_model_50_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_50;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_50;
extern Sint16 hidden_base_2p_ninja_model_51_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_51;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_51;
extern Sint16 hidden_base_2p_ninja_model_52_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_52;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_52;
extern Sint16 hidden_base_2p_ninja_model_53_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_53;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_53;
extern Sint16 hidden_base_2p_ninja_model_54_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_54;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_54;
extern Sint16 hidden_base_2p_ninja_model_55_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_55;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_55;
extern Sint16 hidden_base_2p_ninja_model_56_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_56;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_56;
extern Sint16 hidden_base_2p_ninja_model_57_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_57;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_57;
extern Sint16 hidden_base_2p_ninja_model_58_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_58;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_58;
extern Sint16 hidden_base_2p_ninja_model_59_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_59;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_59;
extern Sint16 hidden_base_2p_ninja_model_60_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_60;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_60;
extern Sint16 hidden_base_2p_ninja_model_61_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_61;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_61;
extern Sint16 hidden_base_2p_ninja_model_62_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_62;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_62;
extern Sint16 hidden_base_2p_ninja_model_63_polygon_commands[944];
extern CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_63;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_63;
extern char hidden_base_2p_stage_object_editor_settings_kd_hb_gc06_name[11];

char hidden_base_2p_ninja_kd_hb_gc10_name[11] __attribute__((aligned(4))) = "kd_hb_gc10";

char hidden_base_2p_ninja_kd_hb_gc27_name[11] __attribute__((aligned(4))) = "kd_hb_gc27";

char hidden_base_2p_ninja_kd_hb_gc34_name[11] __attribute__((aligned(4))) = "kd_hb_gc34";

char hidden_base_2p_ninja_kd_hb_gctaiyou_name[15] __attribute__((aligned(4))) = "kd_hb_gctaiyou";

NJS_TEXNAME hidden_base_2p_ninja_01_texture_names[5] = {
#include "assets/stg48D/hidden_base_2p_ninja_01_texture_names.inc"
    { hidden_base_2p_ninja_01_texture_names_fields_0(hidden_base_2p_stage_object_editor_settings_kd_hb_gc06_name) },
    { hidden_base_2p_ninja_01_texture_names_fields_1(hidden_base_2p_ninja_kd_hb_gc10_name) },
    { hidden_base_2p_ninja_01_texture_names_fields_2(hidden_base_2p_ninja_kd_hb_gc27_name) },
    { hidden_base_2p_ninja_01_texture_names_fields_3(hidden_base_2p_ninja_kd_hb_gc34_name) },
    { hidden_base_2p_ninja_01_texture_names_fields_4(hidden_base_2p_ninja_kd_hb_gctaiyou_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_ninja_texture_list_01.inc"
    hidden_base_2p_ninja_texture_list_01_fields_0(hidden_base_2p_ninja_01_texture_names)
};

char hidden_base_2p_ninja_kd_hb_gc26_name[11] __attribute__((aligned(4))) = "kd_hb_gc26";

NJS_TEXNAME hidden_base_2p_ninja_02_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_ninja_02_texture_names.inc"
    { hidden_base_2p_ninja_02_texture_names_fields_0(hidden_base_2p_ninja_kd_hb_gc26_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_ninja_texture_list_02.inc"
    hidden_base_2p_ninja_texture_list_02_fields_0(hidden_base_2p_ninja_02_texture_names)
};

Sint16 hidden_base_2p_ninja_model_01_polygon_commands[198] = {
ASSET_hidden_base_2p_ninja_model_01_polygon_commands
};

CnkDiffuseStream44 hidden_base_2p_ninja_vertex_commands_01 = {
ASSET_hidden_base_2p_ninja_vertex_commands_01
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_01 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_01.inc"
    hidden_base_2p_ninja_model_01_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_01, hidden_base_2p_ninja_model_01_polygon_commands)
};

NJS_TEXNAME hidden_base_2p_ninja_03_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_ninja_03_texture_names.inc"
    { hidden_base_2p_ninja_03_texture_names_fields_0(hidden_base_2p_ninja_kd_hb_gc27_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_ninja_texture_list_03.inc"
    hidden_base_2p_ninja_texture_list_03_fields_0(hidden_base_2p_ninja_03_texture_names)
};

Sint16 hidden_base_2p_ninja_model_02_polygon_commands[172] = {
ASSET_hidden_base_2p_ninja_model_02_polygon_commands
};

CnkDiffuseStream48 hidden_base_2p_ninja_vertex_commands_02 = {
ASSET_hidden_base_2p_ninja_vertex_commands_02
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_02 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_02.inc"
    hidden_base_2p_ninja_model_02_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_02, hidden_base_2p_ninja_model_02_polygon_commands)
};

NJS_TEXNAME hidden_base_2p_ninja_04_texture_names[2] = {
#include "assets/stg48D/hidden_base_2p_ninja_04_texture_names.inc"
    { hidden_base_2p_ninja_04_texture_names_fields_0(hidden_base_2p_stage_object_editor_settings_kd_hb_gc06_name) },
    { hidden_base_2p_ninja_04_texture_names_fields_1(hidden_base_2p_ninja_kd_hb_gc10_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_texture_list_04 = {
#include "assets/stg48D/hidden_base_2p_ninja_texture_list_04.inc"
    hidden_base_2p_ninja_texture_list_04_fields_0(hidden_base_2p_ninja_04_texture_names)
};

Sint16 hidden_base_2p_ninja_model_03_polygon_commands[44] = {
ASSET_hidden_base_2p_ninja_model_03_polygon_commands
};

CnkDiffuseStream8 hidden_base_2p_ninja_vertex_commands_03 = {
ASSET_hidden_base_2p_ninja_vertex_commands_03
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_03 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_03.inc"
    hidden_base_2p_ninja_model_03_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_03, hidden_base_2p_ninja_model_03_polygon_commands)
};

NJS_TEXNAME hidden_base_2p_ninja_05_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_ninja_05_texture_names.inc"
    { hidden_base_2p_ninja_05_texture_names_fields_0(hidden_base_2p_ninja_kd_hb_gctaiyou_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_texture_list_05 = {
#include "assets/stg48D/hidden_base_2p_ninja_texture_list_05.inc"
    hidden_base_2p_ninja_texture_list_05_fields_0(hidden_base_2p_ninja_05_texture_names)
};

Sint16 hidden_base_2p_ninja_model_04_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_04_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_04 = {
ASSET_hidden_base_2p_ninja_vertex_commands_04
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_04 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_04.inc"
    hidden_base_2p_ninja_model_04_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_04, hidden_base_2p_ninja_model_04_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_05_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_05_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_05 = {
ASSET_hidden_base_2p_ninja_vertex_commands_05
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_05 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_05.inc"
    hidden_base_2p_ninja_model_05_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_05, hidden_base_2p_ninja_model_05_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_06_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_06_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_06 = {
ASSET_hidden_base_2p_ninja_vertex_commands_06
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_06 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_06.inc"
    hidden_base_2p_ninja_model_06_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_06, hidden_base_2p_ninja_model_06_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_07_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_07_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_07 = {
ASSET_hidden_base_2p_ninja_vertex_commands_07
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_07 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_07.inc"
    hidden_base_2p_ninja_model_07_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_07, hidden_base_2p_ninja_model_07_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_08_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_08_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_08 = {
ASSET_hidden_base_2p_ninja_vertex_commands_08
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_08 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_08.inc"
    hidden_base_2p_ninja_model_08_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_08, hidden_base_2p_ninja_model_08_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_09_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_09_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_09 = {
ASSET_hidden_base_2p_ninja_vertex_commands_09
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_09 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_09.inc"
    hidden_base_2p_ninja_model_09_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_09, hidden_base_2p_ninja_model_09_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_10_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_10_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_10 = {
ASSET_hidden_base_2p_ninja_vertex_commands_10
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_10 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_10.inc"
    hidden_base_2p_ninja_model_10_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_10, hidden_base_2p_ninja_model_10_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_11_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_11_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_11 = {
ASSET_hidden_base_2p_ninja_vertex_commands_11
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_11 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_11.inc"
    hidden_base_2p_ninja_model_11_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_11, hidden_base_2p_ninja_model_11_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_12_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_12_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_12 = {
ASSET_hidden_base_2p_ninja_vertex_commands_12
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_12 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_12.inc"
    hidden_base_2p_ninja_model_12_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_12, hidden_base_2p_ninja_model_12_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_13_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_13_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_13 = {
ASSET_hidden_base_2p_ninja_vertex_commands_13
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_13 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_13.inc"
    hidden_base_2p_ninja_model_13_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_13, hidden_base_2p_ninja_model_13_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_14_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_14_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_14 = {
ASSET_hidden_base_2p_ninja_vertex_commands_14
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_14 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_14.inc"
    hidden_base_2p_ninja_model_14_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_14, hidden_base_2p_ninja_model_14_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_15_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_15_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_15 = {
ASSET_hidden_base_2p_ninja_vertex_commands_15
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_15 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_15.inc"
    hidden_base_2p_ninja_model_15_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_15, hidden_base_2p_ninja_model_15_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_16_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_16_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_16 = {
ASSET_hidden_base_2p_ninja_vertex_commands_16
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_16 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_16.inc"
    hidden_base_2p_ninja_model_16_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_16, hidden_base_2p_ninja_model_16_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_17_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_17_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_17 = {
ASSET_hidden_base_2p_ninja_vertex_commands_17
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_17 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_17.inc"
    hidden_base_2p_ninja_model_17_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_17, hidden_base_2p_ninja_model_17_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_18_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_18_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_18 = {
ASSET_hidden_base_2p_ninja_vertex_commands_18
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_18 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_18.inc"
    hidden_base_2p_ninja_model_18_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_18, hidden_base_2p_ninja_model_18_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_19_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_19_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_19 = {
ASSET_hidden_base_2p_ninja_vertex_commands_19
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_19 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_19.inc"
    hidden_base_2p_ninja_model_19_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_19, hidden_base_2p_ninja_model_19_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_20_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_20_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_20 = {
ASSET_hidden_base_2p_ninja_vertex_commands_20
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_20 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_20.inc"
    hidden_base_2p_ninja_model_20_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_20, hidden_base_2p_ninja_model_20_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_21_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_21_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_21 = {
ASSET_hidden_base_2p_ninja_vertex_commands_21
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_21 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_21.inc"
    hidden_base_2p_ninja_model_21_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_21, hidden_base_2p_ninja_model_21_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_22_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_22_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_22 = {
ASSET_hidden_base_2p_ninja_vertex_commands_22
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_22 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_22.inc"
    hidden_base_2p_ninja_model_22_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_22, hidden_base_2p_ninja_model_22_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_23_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_23_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_23 = {
ASSET_hidden_base_2p_ninja_vertex_commands_23
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_23 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_23.inc"
    hidden_base_2p_ninja_model_23_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_23, hidden_base_2p_ninja_model_23_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_24_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_24_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_24 = {
ASSET_hidden_base_2p_ninja_vertex_commands_24
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_24 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_24.inc"
    hidden_base_2p_ninja_model_24_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_24, hidden_base_2p_ninja_model_24_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_25_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_25_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_25 = {
ASSET_hidden_base_2p_ninja_vertex_commands_25
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_25 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_25.inc"
    hidden_base_2p_ninja_model_25_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_25, hidden_base_2p_ninja_model_25_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_26_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_26_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_26 = {
ASSET_hidden_base_2p_ninja_vertex_commands_26
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_26 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_26.inc"
    hidden_base_2p_ninja_model_26_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_26, hidden_base_2p_ninja_model_26_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_27_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_27_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_27 = {
ASSET_hidden_base_2p_ninja_vertex_commands_27
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_27 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_27.inc"
    hidden_base_2p_ninja_model_27_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_27, hidden_base_2p_ninja_model_27_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_28_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_28_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_28 = {
ASSET_hidden_base_2p_ninja_vertex_commands_28
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_28 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_28.inc"
    hidden_base_2p_ninja_model_28_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_28, hidden_base_2p_ninja_model_28_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_29_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_29_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_29 = {
ASSET_hidden_base_2p_ninja_vertex_commands_29
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_29 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_29.inc"
    hidden_base_2p_ninja_model_29_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_29, hidden_base_2p_ninja_model_29_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_30_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_30_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_30 = {
ASSET_hidden_base_2p_ninja_vertex_commands_30
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_30 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_30.inc"
    hidden_base_2p_ninja_model_30_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_30, hidden_base_2p_ninja_model_30_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_31_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_31_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_31 = {
ASSET_hidden_base_2p_ninja_vertex_commands_31
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_31 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_31.inc"
    hidden_base_2p_ninja_model_31_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_31, hidden_base_2p_ninja_model_31_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_32_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_32_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_32 = {
ASSET_hidden_base_2p_ninja_vertex_commands_32
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_32 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_32.inc"
    hidden_base_2p_ninja_model_32_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_32, hidden_base_2p_ninja_model_32_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_33_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_33_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_33 = {
ASSET_hidden_base_2p_ninja_vertex_commands_33
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_33 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_33.inc"
    hidden_base_2p_ninja_model_33_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_33, hidden_base_2p_ninja_model_33_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_34_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_34_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_34 = {
ASSET_hidden_base_2p_ninja_vertex_commands_34
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_34 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_34.inc"
    hidden_base_2p_ninja_model_34_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_34, hidden_base_2p_ninja_model_34_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_35_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_35_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_35 = {
ASSET_hidden_base_2p_ninja_vertex_commands_35
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_35 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_35.inc"
    hidden_base_2p_ninja_model_35_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_35, hidden_base_2p_ninja_model_35_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_36_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_36_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_36 = {
ASSET_hidden_base_2p_ninja_vertex_commands_36
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_36 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_36.inc"
    hidden_base_2p_ninja_model_36_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_36, hidden_base_2p_ninja_model_36_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_37_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_37_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_37 = {
ASSET_hidden_base_2p_ninja_vertex_commands_37
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_37 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_37.inc"
    hidden_base_2p_ninja_model_37_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_37, hidden_base_2p_ninja_model_37_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_38_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_38_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_38 = {
ASSET_hidden_base_2p_ninja_vertex_commands_38
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_38 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_38.inc"
    hidden_base_2p_ninja_model_38_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_38, hidden_base_2p_ninja_model_38_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_39_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_39_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_39 = {
ASSET_hidden_base_2p_ninja_vertex_commands_39
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_39 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_39.inc"
    hidden_base_2p_ninja_model_39_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_39, hidden_base_2p_ninja_model_39_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_40_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_40_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_40 = {
ASSET_hidden_base_2p_ninja_vertex_commands_40
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_40 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_40.inc"
    hidden_base_2p_ninja_model_40_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_40, hidden_base_2p_ninja_model_40_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_41_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_41_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_41 = {
ASSET_hidden_base_2p_ninja_vertex_commands_41
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_41 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_41.inc"
    hidden_base_2p_ninja_model_41_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_41, hidden_base_2p_ninja_model_41_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_42_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_42_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_42 = {
ASSET_hidden_base_2p_ninja_vertex_commands_42
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_42 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_42.inc"
    hidden_base_2p_ninja_model_42_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_42, hidden_base_2p_ninja_model_42_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_43_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_43_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_43 = {
ASSET_hidden_base_2p_ninja_vertex_commands_43
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_43 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_43.inc"
    hidden_base_2p_ninja_model_43_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_43, hidden_base_2p_ninja_model_43_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_44_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_44_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_44 = {
ASSET_hidden_base_2p_ninja_vertex_commands_44
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_44 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_44.inc"
    hidden_base_2p_ninja_model_44_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_44, hidden_base_2p_ninja_model_44_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_45_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_45_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_45 = {
ASSET_hidden_base_2p_ninja_vertex_commands_45
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_45 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_45.inc"
    hidden_base_2p_ninja_model_45_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_45, hidden_base_2p_ninja_model_45_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_46_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_46_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_46 = {
ASSET_hidden_base_2p_ninja_vertex_commands_46
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_46 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_46.inc"
    hidden_base_2p_ninja_model_46_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_46, hidden_base_2p_ninja_model_46_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_47_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_47_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_47 = {
ASSET_hidden_base_2p_ninja_vertex_commands_47
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_47 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_47.inc"
    hidden_base_2p_ninja_model_47_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_47, hidden_base_2p_ninja_model_47_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_48_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_48_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_48 = {
ASSET_hidden_base_2p_ninja_vertex_commands_48
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_48 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_48.inc"
    hidden_base_2p_ninja_model_48_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_48, hidden_base_2p_ninja_model_48_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_49_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_49_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_49 = {
ASSET_hidden_base_2p_ninja_vertex_commands_49
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_49 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_49.inc"
    hidden_base_2p_ninja_model_49_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_49, hidden_base_2p_ninja_model_49_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_50_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_50_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_50 = {
ASSET_hidden_base_2p_ninja_vertex_commands_50
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_50 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_50.inc"
    hidden_base_2p_ninja_model_50_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_50, hidden_base_2p_ninja_model_50_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_51_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_51_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_51 = {
ASSET_hidden_base_2p_ninja_vertex_commands_51
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_51 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_51.inc"
    hidden_base_2p_ninja_model_51_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_51, hidden_base_2p_ninja_model_51_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_52_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_52_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_52 = {
ASSET_hidden_base_2p_ninja_vertex_commands_52
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_52 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_52.inc"
    hidden_base_2p_ninja_model_52_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_52, hidden_base_2p_ninja_model_52_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_53_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_53_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_53 = {
ASSET_hidden_base_2p_ninja_vertex_commands_53
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_53 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_53.inc"
    hidden_base_2p_ninja_model_53_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_53, hidden_base_2p_ninja_model_53_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_54_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_54_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_54 = {
ASSET_hidden_base_2p_ninja_vertex_commands_54
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_54 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_54.inc"
    hidden_base_2p_ninja_model_54_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_54, hidden_base_2p_ninja_model_54_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_55_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_55_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_55 = {
ASSET_hidden_base_2p_ninja_vertex_commands_55
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_55 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_55.inc"
    hidden_base_2p_ninja_model_55_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_55, hidden_base_2p_ninja_model_55_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_56_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_56_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_56 = {
ASSET_hidden_base_2p_ninja_vertex_commands_56
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_56 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_56.inc"
    hidden_base_2p_ninja_model_56_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_56, hidden_base_2p_ninja_model_56_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_57_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_57_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_57 = {
ASSET_hidden_base_2p_ninja_vertex_commands_57
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_57 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_57.inc"
    hidden_base_2p_ninja_model_57_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_57, hidden_base_2p_ninja_model_57_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_58_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_58_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_58 = {
ASSET_hidden_base_2p_ninja_vertex_commands_58
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_58 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_58.inc"
    hidden_base_2p_ninja_model_58_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_58, hidden_base_2p_ninja_model_58_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_59_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_59_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_59 = {
ASSET_hidden_base_2p_ninja_vertex_commands_59
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_59 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_59.inc"
    hidden_base_2p_ninja_model_59_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_59, hidden_base_2p_ninja_model_59_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_60_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_60_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_60 = {
ASSET_hidden_base_2p_ninja_vertex_commands_60
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_60 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_60.inc"
    hidden_base_2p_ninja_model_60_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_60, hidden_base_2p_ninja_model_60_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_61_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_61_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_61 = {
ASSET_hidden_base_2p_ninja_vertex_commands_61
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_61 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_61.inc"
    hidden_base_2p_ninja_model_61_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_61, hidden_base_2p_ninja_model_61_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_62_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_62_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_62 = {
ASSET_hidden_base_2p_ninja_vertex_commands_62
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_62 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_62.inc"
    hidden_base_2p_ninja_model_62_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_62, hidden_base_2p_ninja_model_62_polygon_commands)
};

Sint16 hidden_base_2p_ninja_model_63_polygon_commands[944] = {
ASSET_hidden_base_2p_ninja_model_63_polygon_commands
};

CnkDiffuseStream188 hidden_base_2p_ninja_vertex_commands_63 = {
ASSET_hidden_base_2p_ninja_vertex_commands_63
};

NJS_CNK_MODEL hidden_base_2p_ninja_model_63 = {
#include "assets/stg48D/hidden_base_2p_ninja_model_63.inc"
    hidden_base_2p_ninja_model_63_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_commands_63, hidden_base_2p_ninja_model_63_polygon_commands)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/file_ctl.h"





extern NJS_CNK_MODEL hidden_base_2p_ninja_model_04;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_05;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_06;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_07;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_08;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_09;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_10;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_11;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_12;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_13;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_14;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_15;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_16;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_17;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_18;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_19;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_20;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_21;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_22;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_23;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_24;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_25;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_26;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_27;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_28;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_29;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_30;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_31;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_32;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_33;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_34;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_35;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_36;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_37;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_38;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_39;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_40;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_41;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_42;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_43;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_44;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_45;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_46;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_47;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_48;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_49;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_50;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_51;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_52;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_53;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_54;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_55;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_56;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_57;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_58;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_59;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_60;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_61;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_62;
extern NJS_CNK_MODEL hidden_base_2p_ninja_model_63;

void* stg48_bg_exec2_disp_sort_pointer_table[60] = {
    &hidden_base_2p_ninja_model_04,
    &hidden_base_2p_ninja_model_05,
    &hidden_base_2p_ninja_model_06,
    &hidden_base_2p_ninja_model_07,
    &hidden_base_2p_ninja_model_08,
    &hidden_base_2p_ninja_model_09,
    &hidden_base_2p_ninja_model_10,
    &hidden_base_2p_ninja_model_11,
    &hidden_base_2p_ninja_model_12,
    &hidden_base_2p_ninja_model_13,
    &hidden_base_2p_ninja_model_14,
    &hidden_base_2p_ninja_model_15,
    &hidden_base_2p_ninja_model_16,
    &hidden_base_2p_ninja_model_17,
    &hidden_base_2p_ninja_model_18,
    &hidden_base_2p_ninja_model_19,
    &hidden_base_2p_ninja_model_20,
    &hidden_base_2p_ninja_model_21,
    &hidden_base_2p_ninja_model_22,
    &hidden_base_2p_ninja_model_23,
    &hidden_base_2p_ninja_model_24,
    &hidden_base_2p_ninja_model_25,
    &hidden_base_2p_ninja_model_26,
    &hidden_base_2p_ninja_model_27,
    &hidden_base_2p_ninja_model_28,
    &hidden_base_2p_ninja_model_29,
    &hidden_base_2p_ninja_model_30,
    &hidden_base_2p_ninja_model_31,
    &hidden_base_2p_ninja_model_32,
    &hidden_base_2p_ninja_model_33,
    &hidden_base_2p_ninja_model_34,
    &hidden_base_2p_ninja_model_35,
    &hidden_base_2p_ninja_model_36,
    &hidden_base_2p_ninja_model_37,
    &hidden_base_2p_ninja_model_38,
    &hidden_base_2p_ninja_model_39,
    &hidden_base_2p_ninja_model_40,
    &hidden_base_2p_ninja_model_41,
    &hidden_base_2p_ninja_model_42,
    &hidden_base_2p_ninja_model_43,
    &hidden_base_2p_ninja_model_44,
    &hidden_base_2p_ninja_model_45,
    &hidden_base_2p_ninja_model_46,
    &hidden_base_2p_ninja_model_47,
    &hidden_base_2p_ninja_model_48,
    &hidden_base_2p_ninja_model_49,
    &hidden_base_2p_ninja_model_50,
    &hidden_base_2p_ninja_model_51,
    &hidden_base_2p_ninja_model_52,
    &hidden_base_2p_ninja_model_53,
    &hidden_base_2p_ninja_model_54,
    &hidden_base_2p_ninja_model_55,
    &hidden_base_2p_ninja_model_56,
    &hidden_base_2p_ninja_model_57,
    &hidden_base_2p_ninja_model_58,
    &hidden_base_2p_ninja_model_59,
    &hidden_base_2p_ninja_model_60,
    &hidden_base_2p_ninja_model_61,
    &hidden_base_2p_ninja_model_62,
    &hidden_base_2p_ninja_model_63,
};

#include "assets/stg48D/stage_object_editor_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream94 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[94];
    Uint32 end;
} CnkDiffuseStream94;
size_assert(CnkDiffuseStream94, 1516);

extern NJS_TEXNAME hidden_base_2p_vertex_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_vertex_texture_list;
extern Sint16 hidden_base_2p_vertex_model_01_polygon_commands[530];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_01;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_01;
extern Sint16 hidden_base_2p_vertex_model_02_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_02;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_02;
extern Sint16 hidden_base_2p_vertex_model_03_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_03;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_03;
extern Sint16 hidden_base_2p_vertex_model_04_polygon_commands[536];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_04;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_04;
extern Sint16 hidden_base_2p_vertex_model_05_polygon_commands[578];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_05;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_05;
extern Sint16 hidden_base_2p_vertex_model_06_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_06;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_06;
extern Sint16 hidden_base_2p_vertex_model_07_polygon_commands[550];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_07;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_07;
extern Sint16 hidden_base_2p_vertex_model_08_polygon_commands[592];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_08;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_08;
extern Sint16 hidden_base_2p_vertex_model_09_polygon_commands[544];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_09;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_09;
extern Sint16 hidden_base_2p_vertex_model_10_polygon_commands[516];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_10;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_10;
extern Sint16 hidden_base_2p_vertex_model_11_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_11;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_11;
extern Sint16 hidden_base_2p_vertex_model_12_polygon_commands[508];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_12;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_12;
extern Sint16 hidden_base_2p_vertex_model_13_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_13;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_13;
extern Sint16 hidden_base_2p_vertex_model_14_polygon_commands[578];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_14;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_14;
extern Sint16 hidden_base_2p_vertex_model_15_polygon_commands[572];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_15;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_15;
extern Sint16 hidden_base_2p_vertex_model_16_polygon_commands[614];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_16;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_16;
extern Sint16 hidden_base_2p_vertex_model_17_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_17;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_17;
extern Sint16 hidden_base_2p_vertex_model_18_polygon_commands[530];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_18;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_18;
extern Sint16 hidden_base_2p_vertex_model_19_polygon_commands[592];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_19;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_19;
extern Sint16 hidden_base_2p_vertex_model_20_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_20;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_20;
extern Sint16 hidden_base_2p_vertex_model_21_polygon_commands[578];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_21;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_21;
extern Sint16 hidden_base_2p_vertex_model_22_polygon_commands[578];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_22;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_22;
extern Sint16 hidden_base_2p_vertex_model_23_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_23;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_23;
extern Sint16 hidden_base_2p_vertex_model_24_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_24;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_24;
extern Sint16 hidden_base_2p_vertex_model_25_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_25;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_25;
extern Sint16 hidden_base_2p_vertex_model_26_polygon_commands[536];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_26;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_26;
extern Sint16 hidden_base_2p_vertex_model_27_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_27;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_27;
extern Sint16 hidden_base_2p_vertex_model_28_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_28;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_28;
extern Sint16 hidden_base_2p_vertex_model_29_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_29;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_29;
extern Sint16 hidden_base_2p_vertex_model_30_polygon_commands[592];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_30;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_30;
extern Sint16 hidden_base_2p_vertex_model_31_polygon_commands[502];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_31;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_31;
extern Sint16 hidden_base_2p_vertex_model_32_polygon_commands[600];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_32;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_32;
extern Sint16 hidden_base_2p_vertex_model_33_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_33;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_33;
extern Sint16 hidden_base_2p_vertex_model_34_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_34;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_34;
extern Sint16 hidden_base_2p_vertex_model_35_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_35;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_35;
extern Sint16 hidden_base_2p_vertex_model_36_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_36;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_36;
extern Sint16 hidden_base_2p_vertex_model_37_polygon_commands[572];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_37;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_37;
extern Sint16 hidden_base_2p_vertex_model_38_polygon_commands[530];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_38;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_38;
extern Sint16 hidden_base_2p_vertex_model_39_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_39;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_39;
extern Sint16 hidden_base_2p_vertex_model_40_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_40;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_40;
extern Sint16 hidden_base_2p_vertex_model_41_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_41;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_41;
extern Sint16 hidden_base_2p_vertex_model_42_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_42;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_42;
extern Sint16 hidden_base_2p_vertex_model_43_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_43;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_43;
extern Sint16 hidden_base_2p_vertex_model_44_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_44;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_44;
extern Sint16 hidden_base_2p_vertex_model_45_polygon_commands[536];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_45;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_45;
extern Sint16 hidden_base_2p_vertex_model_46_polygon_commands[578];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_46;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_46;
extern Sint16 hidden_base_2p_vertex_model_47_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_47;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_47;
extern Sint16 hidden_base_2p_vertex_model_48_polygon_commands[536];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_48;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_48;
extern Sint16 hidden_base_2p_vertex_model_49_polygon_commands[578];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_49;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_49;
extern Sint16 hidden_base_2p_vertex_model_50_polygon_commands[592];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_50;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_50;
extern Sint16 hidden_base_2p_vertex_model_51_polygon_commands[592];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_51;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_51;
extern Sint16 hidden_base_2p_vertex_model_52_polygon_commands[530];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_52;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_52;
extern Sint16 hidden_base_2p_vertex_model_53_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_53;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_53;
extern Sint16 hidden_base_2p_vertex_model_54_polygon_commands[536];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_54;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_54;
extern Sint16 hidden_base_2p_vertex_model_55_polygon_commands[516];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_55;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_55;
extern Sint16 hidden_base_2p_vertex_model_56_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_56;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_56;
extern Sint16 hidden_base_2p_vertex_model_57_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_57;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_57;
extern Sint16 hidden_base_2p_vertex_model_58_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_58;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_58;
extern Sint16 hidden_base_2p_vertex_model_59_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_59;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_59;
extern Sint16 hidden_base_2p_vertex_model_60_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_60;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_60;
extern Sint16 hidden_base_2p_vertex_model_61_polygon_commands[502];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_61;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_61;
extern Sint16 hidden_base_2p_vertex_model_62_polygon_commands[550];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_62;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_62;
extern Sint16 hidden_base_2p_vertex_model_63_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_63;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_63;
extern Sint16 hidden_base_2p_vertex_model_64_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_64;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_64;
extern Sint16 hidden_base_2p_vertex_model_65_polygon_commands[550];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_65;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_65;
extern Sint16 hidden_base_2p_vertex_model_66_polygon_commands[502];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_66;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_66;
extern Sint16 hidden_base_2p_vertex_model_67_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_67;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_67;
extern Sint16 hidden_base_2p_vertex_model_68_polygon_commands[592];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_68;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_68;
extern Sint16 hidden_base_2p_vertex_model_69_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_69;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_69;
extern Sint16 hidden_base_2p_vertex_model_70_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_70;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_70;
extern Sint16 hidden_base_2p_vertex_model_71_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_71;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_71;
extern Sint16 hidden_base_2p_vertex_model_72_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_72;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_72;
extern Sint16 hidden_base_2p_vertex_model_73_polygon_commands[550];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_73;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_73;
extern Sint16 hidden_base_2p_vertex_model_74_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_74;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_74;
extern Sint16 hidden_base_2p_vertex_model_75_polygon_commands[572];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_75;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_75;
extern Sint16 hidden_base_2p_vertex_model_76_polygon_commands[536];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_76;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_76;
extern Sint16 hidden_base_2p_vertex_model_77_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_77;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_77;
extern Sint16 hidden_base_2p_vertex_model_78_polygon_commands[592];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_78;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_78;
extern Sint16 hidden_base_2p_vertex_model_79_polygon_commands[578];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_79;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_79;
extern Sint16 hidden_base_2p_vertex_model_80_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_80;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_80;
extern Sint16 hidden_base_2p_vertex_model_81_polygon_commands[564];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_81;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_81;
extern Sint16 hidden_base_2p_vertex_model_82_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_82;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_82;
extern Sint16 hidden_base_2p_vertex_model_83_polygon_commands[558];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_83;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_83;
extern Sint16 hidden_base_2p_vertex_model_84_polygon_commands[586];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_84;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_84;
extern Sint16 hidden_base_2p_vertex_model_85_polygon_commands[494];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_85;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_85;
extern Sint16 hidden_base_2p_vertex_model_86_polygon_commands[502];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_86;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_86;
extern Sint16 hidden_base_2p_vertex_model_87_polygon_commands[550];
extern CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_87;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_87;
extern char hidden_base_2p_ninja_kd_hb_gc34_name[11];

NJS_TEXNAME hidden_base_2p_vertex_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_vertex_texture_names.inc"
    { hidden_base_2p_vertex_texture_names_fields_0(hidden_base_2p_ninja_kd_hb_gc34_name) },
};

NJS_TEXLIST hidden_base_2p_vertex_texture_list = {
#include "assets/stg48D/hidden_base_2p_vertex_texture_list.inc"
    hidden_base_2p_vertex_texture_list_fields_0(hidden_base_2p_vertex_texture_names)
};

Sint16 hidden_base_2p_vertex_model_01_polygon_commands[530] = {
ASSET_hidden_base_2p_vertex_model_01_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_01 = {
ASSET_hidden_base_2p_vertex_vertex_commands_01
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_01 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_01.inc"
    hidden_base_2p_vertex_model_01_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_01, hidden_base_2p_vertex_model_01_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_02_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_02_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_02 = {
ASSET_hidden_base_2p_vertex_vertex_commands_02
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_02 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_02.inc"
    hidden_base_2p_vertex_model_02_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_02, hidden_base_2p_vertex_model_02_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_03_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_03_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_03 = {
ASSET_hidden_base_2p_vertex_vertex_commands_03
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_03 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_03.inc"
    hidden_base_2p_vertex_model_03_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_03, hidden_base_2p_vertex_model_03_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_04_polygon_commands[536] = {
ASSET_hidden_base_2p_vertex_model_04_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_04 = {
ASSET_hidden_base_2p_vertex_vertex_commands_04
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_04 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_04.inc"
    hidden_base_2p_vertex_model_04_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_04, hidden_base_2p_vertex_model_04_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_05_polygon_commands[578] = {
ASSET_hidden_base_2p_vertex_model_05_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_05 = {
ASSET_hidden_base_2p_vertex_vertex_commands_05
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_05 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_05.inc"
    hidden_base_2p_vertex_model_05_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_05, hidden_base_2p_vertex_model_05_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_06_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_06_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_06 = {
ASSET_hidden_base_2p_vertex_vertex_commands_06
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_06 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_06.inc"
    hidden_base_2p_vertex_model_06_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_06, hidden_base_2p_vertex_model_06_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_07_polygon_commands[550] = {
ASSET_hidden_base_2p_vertex_model_07_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_07 = {
ASSET_hidden_base_2p_vertex_vertex_commands_07
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_07 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_07.inc"
    hidden_base_2p_vertex_model_07_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_07, hidden_base_2p_vertex_model_07_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_08_polygon_commands[592] = {
ASSET_hidden_base_2p_vertex_model_08_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_08 = {
ASSET_hidden_base_2p_vertex_vertex_commands_08
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_08 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_08.inc"
    hidden_base_2p_vertex_model_08_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_08, hidden_base_2p_vertex_model_08_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_09_polygon_commands[544] = {
ASSET_hidden_base_2p_vertex_model_09_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_09 = {
ASSET_hidden_base_2p_vertex_vertex_commands_09
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_09 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_09.inc"
    hidden_base_2p_vertex_model_09_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_09, hidden_base_2p_vertex_model_09_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_10_polygon_commands[516] = {
ASSET_hidden_base_2p_vertex_model_10_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_10 = {
ASSET_hidden_base_2p_vertex_vertex_commands_10
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_10 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_10.inc"
    hidden_base_2p_vertex_model_10_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_10, hidden_base_2p_vertex_model_10_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_11_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_11_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_11 = {
ASSET_hidden_base_2p_vertex_vertex_commands_11
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_11 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_11.inc"
    hidden_base_2p_vertex_model_11_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_11, hidden_base_2p_vertex_model_11_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_12_polygon_commands[508] = {
ASSET_hidden_base_2p_vertex_model_12_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_12 = {
ASSET_hidden_base_2p_vertex_vertex_commands_12
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_12 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_12.inc"
    hidden_base_2p_vertex_model_12_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_12, hidden_base_2p_vertex_model_12_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_13_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_13_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_13 = {
ASSET_hidden_base_2p_vertex_vertex_commands_13
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_13 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_13.inc"
    hidden_base_2p_vertex_model_13_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_13, hidden_base_2p_vertex_model_13_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_14_polygon_commands[578] = {
ASSET_hidden_base_2p_vertex_model_14_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_14 = {
ASSET_hidden_base_2p_vertex_vertex_commands_14
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_14 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_14.inc"
    hidden_base_2p_vertex_model_14_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_14, hidden_base_2p_vertex_model_14_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_15_polygon_commands[572] = {
ASSET_hidden_base_2p_vertex_model_15_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_15 = {
ASSET_hidden_base_2p_vertex_vertex_commands_15
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_15 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_15.inc"
    hidden_base_2p_vertex_model_15_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_15, hidden_base_2p_vertex_model_15_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_16_polygon_commands[614] = {
ASSET_hidden_base_2p_vertex_model_16_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_16 = {
ASSET_hidden_base_2p_vertex_vertex_commands_16
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_16 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_16.inc"
    hidden_base_2p_vertex_model_16_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_16, hidden_base_2p_vertex_model_16_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_17_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_17_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_17 = {
ASSET_hidden_base_2p_vertex_vertex_commands_17
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_17 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_17.inc"
    hidden_base_2p_vertex_model_17_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_17, hidden_base_2p_vertex_model_17_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_18_polygon_commands[530] = {
ASSET_hidden_base_2p_vertex_model_18_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_18 = {
ASSET_hidden_base_2p_vertex_vertex_commands_18
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_18 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_18.inc"
    hidden_base_2p_vertex_model_18_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_18, hidden_base_2p_vertex_model_18_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_19_polygon_commands[592] = {
ASSET_hidden_base_2p_vertex_model_19_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_19 = {
ASSET_hidden_base_2p_vertex_vertex_commands_19
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_19 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_19.inc"
    hidden_base_2p_vertex_model_19_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_19, hidden_base_2p_vertex_model_19_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_20_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_20_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_20 = {
ASSET_hidden_base_2p_vertex_vertex_commands_20
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_20 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_20.inc"
    hidden_base_2p_vertex_model_20_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_20, hidden_base_2p_vertex_model_20_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_21_polygon_commands[578] = {
ASSET_hidden_base_2p_vertex_model_21_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_21 = {
ASSET_hidden_base_2p_vertex_vertex_commands_21
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_21 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_21.inc"
    hidden_base_2p_vertex_model_21_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_21, hidden_base_2p_vertex_model_21_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_22_polygon_commands[578] = {
ASSET_hidden_base_2p_vertex_model_22_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_22 = {
ASSET_hidden_base_2p_vertex_vertex_commands_22
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_22 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_22.inc"
    hidden_base_2p_vertex_model_22_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_22, hidden_base_2p_vertex_model_22_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_23_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_23_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_23 = {
ASSET_hidden_base_2p_vertex_vertex_commands_23
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_23 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_23.inc"
    hidden_base_2p_vertex_model_23_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_23, hidden_base_2p_vertex_model_23_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_24_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_24_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_24 = {
ASSET_hidden_base_2p_vertex_vertex_commands_24
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_24 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_24.inc"
    hidden_base_2p_vertex_model_24_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_24, hidden_base_2p_vertex_model_24_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_25_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_25_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_25 = {
ASSET_hidden_base_2p_vertex_vertex_commands_25
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_25 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_25.inc"
    hidden_base_2p_vertex_model_25_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_25, hidden_base_2p_vertex_model_25_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_26_polygon_commands[536] = {
ASSET_hidden_base_2p_vertex_model_26_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_26 = {
ASSET_hidden_base_2p_vertex_vertex_commands_26
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_26 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_26.inc"
    hidden_base_2p_vertex_model_26_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_26, hidden_base_2p_vertex_model_26_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_27_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_27_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_27 = {
ASSET_hidden_base_2p_vertex_vertex_commands_27
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_27 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_27.inc"
    hidden_base_2p_vertex_model_27_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_27, hidden_base_2p_vertex_model_27_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_28_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_28_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_28 = {
ASSET_hidden_base_2p_vertex_vertex_commands_28
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_28 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_28.inc"
    hidden_base_2p_vertex_model_28_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_28, hidden_base_2p_vertex_model_28_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_29_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_29_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_29 = {
ASSET_hidden_base_2p_vertex_vertex_commands_29
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_29 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_29.inc"
    hidden_base_2p_vertex_model_29_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_29, hidden_base_2p_vertex_model_29_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_30_polygon_commands[592] = {
ASSET_hidden_base_2p_vertex_model_30_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_30 = {
ASSET_hidden_base_2p_vertex_vertex_commands_30
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_30 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_30.inc"
    hidden_base_2p_vertex_model_30_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_30, hidden_base_2p_vertex_model_30_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_31_polygon_commands[502] = {
ASSET_hidden_base_2p_vertex_model_31_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_31 = {
ASSET_hidden_base_2p_vertex_vertex_commands_31
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_31 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_31.inc"
    hidden_base_2p_vertex_model_31_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_31, hidden_base_2p_vertex_model_31_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_32_polygon_commands[600] = {
ASSET_hidden_base_2p_vertex_model_32_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_32 = {
ASSET_hidden_base_2p_vertex_vertex_commands_32
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_32 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_32.inc"
    hidden_base_2p_vertex_model_32_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_32, hidden_base_2p_vertex_model_32_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_33_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_33_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_33 = {
ASSET_hidden_base_2p_vertex_vertex_commands_33
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_33 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_33.inc"
    hidden_base_2p_vertex_model_33_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_33, hidden_base_2p_vertex_model_33_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_34_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_34_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_34 = {
ASSET_hidden_base_2p_vertex_vertex_commands_34
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_34 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_34.inc"
    hidden_base_2p_vertex_model_34_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_34, hidden_base_2p_vertex_model_34_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_35_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_35_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_35 = {
ASSET_hidden_base_2p_vertex_vertex_commands_35
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_35 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_35.inc"
    hidden_base_2p_vertex_model_35_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_35, hidden_base_2p_vertex_model_35_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_36_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_36_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_36 = {
ASSET_hidden_base_2p_vertex_vertex_commands_36
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_36 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_36.inc"
    hidden_base_2p_vertex_model_36_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_36, hidden_base_2p_vertex_model_36_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_37_polygon_commands[572] = {
ASSET_hidden_base_2p_vertex_model_37_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_37 = {
ASSET_hidden_base_2p_vertex_vertex_commands_37
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_37 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_37.inc"
    hidden_base_2p_vertex_model_37_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_37, hidden_base_2p_vertex_model_37_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_38_polygon_commands[530] = {
ASSET_hidden_base_2p_vertex_model_38_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_38 = {
ASSET_hidden_base_2p_vertex_vertex_commands_38
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_38 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_38.inc"
    hidden_base_2p_vertex_model_38_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_38, hidden_base_2p_vertex_model_38_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_39_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_39_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_39 = {
ASSET_hidden_base_2p_vertex_vertex_commands_39
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_39 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_39.inc"
    hidden_base_2p_vertex_model_39_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_39, hidden_base_2p_vertex_model_39_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_40_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_40_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_40 = {
ASSET_hidden_base_2p_vertex_vertex_commands_40
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_40 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_40.inc"
    hidden_base_2p_vertex_model_40_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_40, hidden_base_2p_vertex_model_40_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_41_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_41_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_41 = {
ASSET_hidden_base_2p_vertex_vertex_commands_41
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_41 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_41.inc"
    hidden_base_2p_vertex_model_41_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_41, hidden_base_2p_vertex_model_41_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_42_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_42_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_42 = {
ASSET_hidden_base_2p_vertex_vertex_commands_42
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_42 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_42.inc"
    hidden_base_2p_vertex_model_42_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_42, hidden_base_2p_vertex_model_42_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_43_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_43_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_43 = {
ASSET_hidden_base_2p_vertex_vertex_commands_43
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_43 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_43.inc"
    hidden_base_2p_vertex_model_43_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_43, hidden_base_2p_vertex_model_43_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_44_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_44_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_44 = {
ASSET_hidden_base_2p_vertex_vertex_commands_44
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_44 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_44.inc"
    hidden_base_2p_vertex_model_44_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_44, hidden_base_2p_vertex_model_44_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_45_polygon_commands[536] = {
ASSET_hidden_base_2p_vertex_model_45_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_45 = {
ASSET_hidden_base_2p_vertex_vertex_commands_45
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_45 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_45.inc"
    hidden_base_2p_vertex_model_45_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_45, hidden_base_2p_vertex_model_45_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_46_polygon_commands[578] = {
ASSET_hidden_base_2p_vertex_model_46_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_46 = {
ASSET_hidden_base_2p_vertex_vertex_commands_46
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_46 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_46.inc"
    hidden_base_2p_vertex_model_46_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_46, hidden_base_2p_vertex_model_46_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_47_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_47_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_47 = {
ASSET_hidden_base_2p_vertex_vertex_commands_47
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_47 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_47.inc"
    hidden_base_2p_vertex_model_47_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_47, hidden_base_2p_vertex_model_47_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_48_polygon_commands[536] = {
ASSET_hidden_base_2p_vertex_model_48_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_48 = {
ASSET_hidden_base_2p_vertex_vertex_commands_48
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_48 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_48.inc"
    hidden_base_2p_vertex_model_48_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_48, hidden_base_2p_vertex_model_48_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_49_polygon_commands[578] = {
ASSET_hidden_base_2p_vertex_model_49_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_49 = {
ASSET_hidden_base_2p_vertex_vertex_commands_49
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_49 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_49.inc"
    hidden_base_2p_vertex_model_49_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_49, hidden_base_2p_vertex_model_49_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_50_polygon_commands[592] = {
ASSET_hidden_base_2p_vertex_model_50_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_50 = {
ASSET_hidden_base_2p_vertex_vertex_commands_50
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_50 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_50.inc"
    hidden_base_2p_vertex_model_50_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_50, hidden_base_2p_vertex_model_50_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_51_polygon_commands[592] = {
ASSET_hidden_base_2p_vertex_model_51_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_51 = {
ASSET_hidden_base_2p_vertex_vertex_commands_51
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_51 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_51.inc"
    hidden_base_2p_vertex_model_51_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_51, hidden_base_2p_vertex_model_51_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_52_polygon_commands[530] = {
ASSET_hidden_base_2p_vertex_model_52_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_52 = {
ASSET_hidden_base_2p_vertex_vertex_commands_52
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_52 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_52.inc"
    hidden_base_2p_vertex_model_52_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_52, hidden_base_2p_vertex_model_52_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_53_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_53_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_53 = {
ASSET_hidden_base_2p_vertex_vertex_commands_53
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_53 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_53.inc"
    hidden_base_2p_vertex_model_53_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_53, hidden_base_2p_vertex_model_53_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_54_polygon_commands[536] = {
ASSET_hidden_base_2p_vertex_model_54_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_54 = {
ASSET_hidden_base_2p_vertex_vertex_commands_54
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_54 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_54.inc"
    hidden_base_2p_vertex_model_54_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_54, hidden_base_2p_vertex_model_54_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_55_polygon_commands[516] = {
ASSET_hidden_base_2p_vertex_model_55_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_55 = {
ASSET_hidden_base_2p_vertex_vertex_commands_55
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_55 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_55.inc"
    hidden_base_2p_vertex_model_55_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_55, hidden_base_2p_vertex_model_55_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_56_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_56_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_56 = {
ASSET_hidden_base_2p_vertex_vertex_commands_56
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_56 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_56.inc"
    hidden_base_2p_vertex_model_56_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_56, hidden_base_2p_vertex_model_56_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_57_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_57_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_57 = {
ASSET_hidden_base_2p_vertex_vertex_commands_57
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_57 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_57.inc"
    hidden_base_2p_vertex_model_57_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_57, hidden_base_2p_vertex_model_57_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_58_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_58_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_58 = {
ASSET_hidden_base_2p_vertex_vertex_commands_58
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_58 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_58.inc"
    hidden_base_2p_vertex_model_58_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_58, hidden_base_2p_vertex_model_58_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_59_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_59_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_59 = {
ASSET_hidden_base_2p_vertex_vertex_commands_59
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_59 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_59.inc"
    hidden_base_2p_vertex_model_59_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_59, hidden_base_2p_vertex_model_59_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_60_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_60_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_60 = {
ASSET_hidden_base_2p_vertex_vertex_commands_60
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_60 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_60.inc"
    hidden_base_2p_vertex_model_60_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_60, hidden_base_2p_vertex_model_60_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_61_polygon_commands[502] = {
ASSET_hidden_base_2p_vertex_model_61_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_61 = {
ASSET_hidden_base_2p_vertex_vertex_commands_61
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_61 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_61.inc"
    hidden_base_2p_vertex_model_61_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_61, hidden_base_2p_vertex_model_61_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_62_polygon_commands[550] = {
ASSET_hidden_base_2p_vertex_model_62_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_62 = {
ASSET_hidden_base_2p_vertex_vertex_commands_62
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_62 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_62.inc"
    hidden_base_2p_vertex_model_62_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_62, hidden_base_2p_vertex_model_62_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_63_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_63_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_63 = {
ASSET_hidden_base_2p_vertex_vertex_commands_63
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_63 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_63.inc"
    hidden_base_2p_vertex_model_63_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_63, hidden_base_2p_vertex_model_63_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_64_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_64_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_64 = {
ASSET_hidden_base_2p_vertex_vertex_commands_64
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_64 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_64.inc"
    hidden_base_2p_vertex_model_64_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_64, hidden_base_2p_vertex_model_64_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_65_polygon_commands[550] = {
ASSET_hidden_base_2p_vertex_model_65_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_65 = {
ASSET_hidden_base_2p_vertex_vertex_commands_65
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_65 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_65.inc"
    hidden_base_2p_vertex_model_65_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_65, hidden_base_2p_vertex_model_65_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_66_polygon_commands[502] = {
ASSET_hidden_base_2p_vertex_model_66_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_66 = {
ASSET_hidden_base_2p_vertex_vertex_commands_66
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_66 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_66.inc"
    hidden_base_2p_vertex_model_66_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_66, hidden_base_2p_vertex_model_66_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_67_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_67_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_67 = {
ASSET_hidden_base_2p_vertex_vertex_commands_67
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_67 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_67.inc"
    hidden_base_2p_vertex_model_67_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_67, hidden_base_2p_vertex_model_67_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_68_polygon_commands[592] = {
ASSET_hidden_base_2p_vertex_model_68_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_68 = {
ASSET_hidden_base_2p_vertex_vertex_commands_68
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_68 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_68.inc"
    hidden_base_2p_vertex_model_68_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_68, hidden_base_2p_vertex_model_68_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_69_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_69_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_69 = {
ASSET_hidden_base_2p_vertex_vertex_commands_69
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_69 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_69.inc"
    hidden_base_2p_vertex_model_69_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_69, hidden_base_2p_vertex_model_69_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_70_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_70_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_70 = {
ASSET_hidden_base_2p_vertex_vertex_commands_70
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_70 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_70.inc"
    hidden_base_2p_vertex_model_70_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_70, hidden_base_2p_vertex_model_70_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_71_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_71_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_71 = {
ASSET_hidden_base_2p_vertex_vertex_commands_71
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_71 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_71.inc"
    hidden_base_2p_vertex_model_71_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_71, hidden_base_2p_vertex_model_71_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_72_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_72_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_72 = {
ASSET_hidden_base_2p_vertex_vertex_commands_72
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_72 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_72.inc"
    hidden_base_2p_vertex_model_72_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_72, hidden_base_2p_vertex_model_72_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_73_polygon_commands[550] = {
ASSET_hidden_base_2p_vertex_model_73_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_73 = {
ASSET_hidden_base_2p_vertex_vertex_commands_73
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_73 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_73.inc"
    hidden_base_2p_vertex_model_73_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_73, hidden_base_2p_vertex_model_73_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_74_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_74_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_74 = {
ASSET_hidden_base_2p_vertex_vertex_commands_74
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_74 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_74.inc"
    hidden_base_2p_vertex_model_74_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_74, hidden_base_2p_vertex_model_74_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_75_polygon_commands[572] = {
ASSET_hidden_base_2p_vertex_model_75_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_75 = {
ASSET_hidden_base_2p_vertex_vertex_commands_75
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_75 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_75.inc"
    hidden_base_2p_vertex_model_75_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_75, hidden_base_2p_vertex_model_75_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_76_polygon_commands[536] = {
ASSET_hidden_base_2p_vertex_model_76_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_76 = {
ASSET_hidden_base_2p_vertex_vertex_commands_76
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_76 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_76.inc"
    hidden_base_2p_vertex_model_76_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_76, hidden_base_2p_vertex_model_76_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_77_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_77_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_77 = {
ASSET_hidden_base_2p_vertex_vertex_commands_77
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_77 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_77.inc"
    hidden_base_2p_vertex_model_77_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_77, hidden_base_2p_vertex_model_77_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_78_polygon_commands[592] = {
ASSET_hidden_base_2p_vertex_model_78_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_78 = {
ASSET_hidden_base_2p_vertex_vertex_commands_78
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_78 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_78.inc"
    hidden_base_2p_vertex_model_78_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_78, hidden_base_2p_vertex_model_78_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_79_polygon_commands[578] = {
ASSET_hidden_base_2p_vertex_model_79_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_79 = {
ASSET_hidden_base_2p_vertex_vertex_commands_79
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_79 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_79.inc"
    hidden_base_2p_vertex_model_79_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_79, hidden_base_2p_vertex_model_79_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_80_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_80_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_80 = {
ASSET_hidden_base_2p_vertex_vertex_commands_80
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_80 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_80.inc"
    hidden_base_2p_vertex_model_80_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_80, hidden_base_2p_vertex_model_80_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_81_polygon_commands[564] = {
ASSET_hidden_base_2p_vertex_model_81_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_81 = {
ASSET_hidden_base_2p_vertex_vertex_commands_81
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_81 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_81.inc"
    hidden_base_2p_vertex_model_81_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_81, hidden_base_2p_vertex_model_81_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_82_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_82_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_82 = {
ASSET_hidden_base_2p_vertex_vertex_commands_82
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_82 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_82.inc"
    hidden_base_2p_vertex_model_82_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_82, hidden_base_2p_vertex_model_82_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_83_polygon_commands[558] = {
ASSET_hidden_base_2p_vertex_model_83_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_83 = {
ASSET_hidden_base_2p_vertex_vertex_commands_83
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_83 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_83.inc"
    hidden_base_2p_vertex_model_83_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_83, hidden_base_2p_vertex_model_83_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_84_polygon_commands[586] = {
ASSET_hidden_base_2p_vertex_model_84_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_84 = {
ASSET_hidden_base_2p_vertex_vertex_commands_84
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_84 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_84.inc"
    hidden_base_2p_vertex_model_84_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_84, hidden_base_2p_vertex_model_84_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_85_polygon_commands[494] = {
ASSET_hidden_base_2p_vertex_model_85_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_85 = {
ASSET_hidden_base_2p_vertex_vertex_commands_85
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_85 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_85.inc"
    hidden_base_2p_vertex_model_85_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_85, hidden_base_2p_vertex_model_85_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_86_polygon_commands[502] = {
ASSET_hidden_base_2p_vertex_model_86_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_86 = {
ASSET_hidden_base_2p_vertex_vertex_commands_86
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_86 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_86.inc"
    hidden_base_2p_vertex_model_86_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_86, hidden_base_2p_vertex_model_86_polygon_commands)
};

Sint16 hidden_base_2p_vertex_model_87_polygon_commands[550] = {
ASSET_hidden_base_2p_vertex_model_87_polygon_commands
};

CnkDiffuseStream94 hidden_base_2p_vertex_vertex_commands_87 = {
ASSET_hidden_base_2p_vertex_vertex_commands_87
};

NJS_CNK_MODEL hidden_base_2p_vertex_model_87 = {
#include "assets/stg48D/hidden_base_2p_vertex_model_87.inc"
    hidden_base_2p_vertex_model_87_fields_0((Sint32*)&hidden_base_2p_vertex_vertex_commands_87, hidden_base_2p_vertex_model_87_polygon_commands)
};

#include "assets/stg48D/stage_object_editor_settings_materials.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/player.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"





extern void HiddenBase2PInit(void);
extern void HiddenBase2PShutdown(void);
extern void HiddenBase2PUpdate(task *);
extern NJS_TEXLIST hidden_base_2p_ginja_geometry_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_02;
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_03;
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_04;
extern NJS_TEXLIST hidden_base_2p_ninja_texture_list_05;
extern NJS_TEXLIST hidden_base_2p_vertex_texture_list;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_01;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_02;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_03;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_04;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_05;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_06;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_07;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_08;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_09;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_10;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_11;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_12;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_13;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_14;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_15;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_16;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_17;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_18;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_19;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_20;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_21;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_22;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_23;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_24;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_25;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_26;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_27;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_28;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_29;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_30;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_31;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_32;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_33;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_34;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_35;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_36;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_37;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_38;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_39;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_40;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_41;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_42;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_43;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_44;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_45;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_46;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_47;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_48;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_49;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_50;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_51;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_52;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_53;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_54;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_55;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_56;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_57;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_58;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_59;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_60;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_61;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_62;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_63;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_64;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_65;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_66;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_67;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_68;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_69;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_70;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_71;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_72;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_73;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_74;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_75;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_76;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_77;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_78;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_79;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_80;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_81;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_82;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_83;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_84;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_85;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_86;
extern NJS_CNK_MODEL hidden_base_2p_vertex_model_87;

void* stg48_bg_exec_disp_pointer_table[87] = {
    &hidden_base_2p_vertex_model_01,
    &hidden_base_2p_vertex_model_02,
    &hidden_base_2p_vertex_model_03,
    &hidden_base_2p_vertex_model_04,
    &hidden_base_2p_vertex_model_05,
    &hidden_base_2p_vertex_model_06,
    &hidden_base_2p_vertex_model_07,
    &hidden_base_2p_vertex_model_08,
    &hidden_base_2p_vertex_model_09,
    &hidden_base_2p_vertex_model_10,
    &hidden_base_2p_vertex_model_11,
    &hidden_base_2p_vertex_model_12,
    &hidden_base_2p_vertex_model_13,
    &hidden_base_2p_vertex_model_14,
    &hidden_base_2p_vertex_model_15,
    &hidden_base_2p_vertex_model_16,
    &hidden_base_2p_vertex_model_17,
    &hidden_base_2p_vertex_model_18,
    &hidden_base_2p_vertex_model_19,
    &hidden_base_2p_vertex_model_20,
    &hidden_base_2p_vertex_model_21,
    &hidden_base_2p_vertex_model_22,
    &hidden_base_2p_vertex_model_23,
    &hidden_base_2p_vertex_model_24,
    &hidden_base_2p_vertex_model_25,
    &hidden_base_2p_vertex_model_26,
    &hidden_base_2p_vertex_model_27,
    &hidden_base_2p_vertex_model_28,
    &hidden_base_2p_vertex_model_29,
    &hidden_base_2p_vertex_model_30,
    &hidden_base_2p_vertex_model_31,
    &hidden_base_2p_vertex_model_32,
    &hidden_base_2p_vertex_model_33,
    &hidden_base_2p_vertex_model_34,
    &hidden_base_2p_vertex_model_35,
    &hidden_base_2p_vertex_model_36,
    &hidden_base_2p_vertex_model_37,
    &hidden_base_2p_vertex_model_38,
    &hidden_base_2p_vertex_model_39,
    &hidden_base_2p_vertex_model_40,
    &hidden_base_2p_vertex_model_41,
    &hidden_base_2p_vertex_model_42,
    &hidden_base_2p_vertex_model_43,
    &hidden_base_2p_vertex_model_44,
    &hidden_base_2p_vertex_model_45,
    &hidden_base_2p_vertex_model_46,
    &hidden_base_2p_vertex_model_47,
    &hidden_base_2p_vertex_model_48,
    &hidden_base_2p_vertex_model_49,
    &hidden_base_2p_vertex_model_50,
    &hidden_base_2p_vertex_model_51,
    &hidden_base_2p_vertex_model_52,
    &hidden_base_2p_vertex_model_53,
    &hidden_base_2p_vertex_model_54,
    &hidden_base_2p_vertex_model_55,
    &hidden_base_2p_vertex_model_56,
    &hidden_base_2p_vertex_model_57,
    &hidden_base_2p_vertex_model_58,
    &hidden_base_2p_vertex_model_59,
    &hidden_base_2p_vertex_model_60,
    &hidden_base_2p_vertex_model_61,
    &hidden_base_2p_vertex_model_62,
    &hidden_base_2p_vertex_model_63,
    &hidden_base_2p_vertex_model_64,
    &hidden_base_2p_vertex_model_65,
    &hidden_base_2p_vertex_model_66,
    &hidden_base_2p_vertex_model_67,
    &hidden_base_2p_vertex_model_68,
    &hidden_base_2p_vertex_model_69,
    &hidden_base_2p_vertex_model_70,
    &hidden_base_2p_vertex_model_71,
    &hidden_base_2p_vertex_model_72,
    &hidden_base_2p_vertex_model_73,
    &hidden_base_2p_vertex_model_74,
    &hidden_base_2p_vertex_model_75,
    &hidden_base_2p_vertex_model_76,
    &hidden_base_2p_vertex_model_77,
    &hidden_base_2p_vertex_model_78,
    &hidden_base_2p_vertex_model_79,
    &hidden_base_2p_vertex_model_80,
    &hidden_base_2p_vertex_model_81,
    &hidden_base_2p_vertex_model_82,
    &hidden_base_2p_vertex_model_83,
    &hidden_base_2p_vertex_model_84,
    &hidden_base_2p_vertex_model_85,
    &hidden_base_2p_vertex_model_86,
    &hidden_base_2p_vertex_model_87
};

NJS_TEXLIST* hidden_base_2p_stage_startup_texture_list_table_01[6] = { &hidden_base_2p_ninja_texture_list_02, &hidden_base_2p_ninja_texture_list_03, &hidden_base_2p_ninja_texture_list_04, &hidden_base_2p_ninja_texture_list_05, &hidden_base_2p_vertex_texture_list, NULL };

NJS_TEXLIST** hidden_base_2p_stage_startup_texture_list_table_02[2] = { hidden_base_2p_stage_startup_texture_list_table_01, NULL };

char hidden_base_2p_stage_startup_bgtex48_name[8] __attribute__((aligned(4))) = "bgtex48";

TEX_PVMTABLE hidden_base_2p_stage_startup_texture_archives[3] = {
    { hidden_base_2p_stage_startup_bgtex48_name, &hidden_base_2p_ninja_texture_list_01 },
    { NULL, &hidden_base_2p_ginja_geometry_texture_list_01 },
    { NULL, NULL },
};

NJS_MATERIAL hidden_base_2p_stage_startup_materials[1] = {
ASSET_hidden_base_2p_stage_startup_materials
};

Sint16 hidden_base_2p_stage_startup_model_mesh_sets_polygon_indices[5] = {
ASSET_hidden_base_2p_stage_startup_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 hidden_base_2p_stage_startup_model_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_stage_startup_model_mesh_sets.inc"
    { hidden_base_2p_stage_startup_model_mesh_sets_fields_0(hidden_base_2p_stage_startup_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_stage_startup_positions[4] = {
ASSET_hidden_base_2p_stage_startup_positions
};

NJS_VECTOR hidden_base_2p_stage_startup_normals[4] = {
ASSET_hidden_base_2p_stage_startup_normals
};

NJS_MODEL hidden_base_2p_stage_startup_model = {
#include "assets/stg48D/hidden_base_2p_stage_startup_model.inc"
    hidden_base_2p_stage_startup_model_fields_0(hidden_base_2p_stage_startup_positions, hidden_base_2p_stage_startup_normals, (NJS_MESHSET*)&hidden_base_2p_stage_startup_model_mesh_sets, hidden_base_2p_stage_startup_materials)
};

NJS_OBJECT hidden_base_2p_stage_startup_object = {
#include "assets/stg48D/hidden_base_2p_stage_startup_object.inc"
    hidden_base_2p_stage_startup_object_fields_0(&hidden_base_2p_stage_startup_model, NULL, NULL)
};

PL_KILLCOLLI hidden_base_2p_stage_startup_pl_killcolli_values[2] = {
#include "assets/stg48D/hidden_base_2p_stage_startup_pl_killcolli_values.inc"
    { hidden_base_2p_stage_startup_pl_killcolli_values_fields_0(&hidden_base_2p_stage_startup_object) },
    { hidden_base_2p_stage_startup_pl_killcolli_values_fields_1(NULL) },
};

LIGHT hidden_base_2p_stage_startup_lighting_values[2] = {
ASSET_hidden_base_2p_stage_startup_lighting_values
};

SUBPRG_HEADER hidden_base_2p_stage_startup_subprg_header = { "STG48   ", 0, { HiddenBase2PInit, HiddenBase2PShutdown, HiddenBase2PUpdate } };

char hidden_base_2p_stage_startup_bgmstart_name[9] __attribute__((aligned(4))) = "BgmStart";

char hidden_base_2p_stage_startup_stg48_light_bin_name[16] __attribute__((aligned(4))) = "stg48_light.bin";

char hidden_base_2p_stage_startup_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";

char hidden_base_2p_stage_startup_bgexec2_name[8] __attribute__((aligned(4))) = "BgExec2";

char hidden_base_2p_stage_startup_se_ac_hb_mlt_name[13] __attribute__((aligned(4))) = "se_ac_hb.mlt";

char hidden_base_2p_stage_startup_btl_hb_adx_name[11] __attribute__((aligned(4))) = "btl_hb.adx";
