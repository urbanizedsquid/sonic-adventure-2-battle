#include "assets/stg55D/goal_ring.inc"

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
typedef char CheckSize_CnkNormalStream137[(sizeof(CnkNormalStream137) == 3300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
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
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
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
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23) == 564) ? 1 : -1];
extern char lost_colony_2p_goal_ring_sikake_14_32_texture_name[13];
extern char lost_colony_2p_goal_ring_sikake_05_64_texture_name[13];
extern NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 lost_colony_2p_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 lost_colony_2p_goal_ring_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char lost_colony_2p_goal_ring_sikake_10_128_texture_name[14];
extern NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 lost_colony_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 lost_colony_2p_goal_ring_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 lost_colony_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 lost_colony_2p_goal_ring_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char lost_colony_2p_goal_ring_sikake_43_32_texture_name[13];
extern char lost_colony_2p_goal_ring_sikake_44_32_texture_name[13];
extern char lost_colony_2p_goal_ring_sikake_45_64_texture_name[13];
extern char lost_colony_2p_goal_ring_sikake_49_64_texture_name[13];
extern NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 lost_colony_2p_goal_ring_01_model_polygon_commands[132];
extern CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_04;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_01_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_01;
extern Sint16 lost_colony_2p_goal_ring_02_model_polygon_commands[128];
extern CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_05;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_02_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_02;
extern Sint16 lost_colony_2p_goal_ring_03_model_polygon_commands[134];
extern CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_06;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_03_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_03;
extern Sint16 lost_colony_2p_goal_ring_04_model_polygon_commands[96];
extern CnkNormalStream11 lost_colony_2p_goal_ring_vertex_commands_07;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_04_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_04;
extern Sint16 lost_colony_2p_goal_ring_05_model_polygon_commands[132];
extern CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_08;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_05_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_05;
extern Sint16 lost_colony_2p_goal_ring_06_model_polygon_commands[26];
extern CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_09;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_06_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_06;
extern Sint16 lost_colony_2p_goal_ring_07_model_polygon_commands[26];
extern CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_10;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_07_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_07;
extern Sint16 lost_colony_2p_goal_ring_model_08_polygon_commands[344];
extern CnkNormalStream39 lost_colony_2p_goal_ring_vertex_commands_11;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_model_08;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 lost_colony_2p_goal_ring_model_09_polygon_commands[186];
extern CnkNormalStream23 lost_colony_2p_goal_ring_vertex_commands_12;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_model_09;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F lost_colony_2p_goal_ring_float_keys_01[2];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_01[2];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_02[10];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_03[10];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_04[10];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_05[10];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_06[10];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_07[2];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_08[2];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_09[10];
extern NJS_MDATA2 lost_colony_2p_goal_ring_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char lost_colony_2p_goal_ring_sikake_48_64_texture_name[13];
extern NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 lost_colony_2p_goal_ring_08_model_polygon_commands[132];
extern CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_13;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_08_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_08;
extern Sint16 lost_colony_2p_goal_ring_09_model_polygon_commands[128];
extern CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_14;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_09_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_09;
extern Sint16 lost_colony_2p_goal_ring_10_model_polygon_commands[134];
extern CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_15;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_10_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_10;
extern Sint16 lost_colony_2p_goal_ring_11_model_polygon_commands[96];
extern CnkNormalStream11 lost_colony_2p_goal_ring_vertex_commands_16;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_11_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_11;
extern Sint16 lost_colony_2p_goal_ring_12_model_polygon_commands[132];
extern CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_17;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_12_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_12;
extern Sint16 lost_colony_2p_goal_ring_13_model_polygon_commands[26];
extern CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_18;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_13_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_13;
extern Sint16 lost_colony_2p_goal_ring_14_model_polygon_commands[26];
extern CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_19;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_14_model;
extern NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_14;
extern Sint16 lost_colony_2p_goal_ring_model_17_polygon_commands[344];
extern CnkNormalStream39 lost_colony_2p_goal_ring_vertex_commands_20;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 lost_colony_2p_goal_ring_model_18_polygon_commands[186];
extern CnkNormalStream23 lost_colony_2p_goal_ring_vertex_commands_21;
extern NJS_CNK_MODEL lost_colony_2p_goal_ring_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F lost_colony_2p_goal_ring_float_keys_02[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_10[2];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_11[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_12[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_13[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_14[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_15[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_16[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_17[20];
extern NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_18[20];
extern NJS_MDATA2 lost_colony_2p_goal_ring_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char lost_colony_2p_goal_ring_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_01[2] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_texture_names_01.inc"
    { lost_colony_2p_goal_ring_texture_names_01_fields_0(lost_colony_2p_goal_ring_sikake_14_32_texture_name) },
    { lost_colony_2p_goal_ring_texture_names_01_fields_1(lost_colony_2p_goal_ring_sikake_05_64_texture_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(lost_colony_2p_goal_ring_texture_names_01)
};

Sint16 lost_colony_2p_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_55_data_29F90
};

CnkNormalStream137 lost_colony_2p_goal_ring_vertex_commands_01 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_01, lost_colony_2p_goal_ring_gcbase_model_polygon_commands)
};

char lost_colony_2p_goal_ring_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_02[1] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_texture_names_02.inc"
    { lost_colony_2p_goal_ring_texture_names_02_fields_0(lost_colony_2p_goal_ring_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(lost_colony_2p_goal_ring_texture_names_02)
};

Sint16 lost_colony_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_55_data_2AF80
};

CnkNormalStream8 lost_colony_2p_goal_ring_vertex_commands_02 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_02, lost_colony_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_03[1] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_texture_names_03.inc"
    { lost_colony_2p_goal_ring_texture_names_03_fields_0(lost_colony_2p_goal_ring_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(lost_colony_2p_goal_ring_texture_names_03)
};

Sint16 lost_colony_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_55_data_2B0C8
};

CnkNormalStream8 lost_colony_2p_goal_ring_vertex_commands_03 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_03, lost_colony_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char lost_colony_2p_goal_ring_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char lost_colony_2p_goal_ring_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char lost_colony_2p_goal_ring_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char lost_colony_2p_goal_ring_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_04[4] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_texture_names_04.inc"
    { lost_colony_2p_goal_ring_texture_names_04_fields_0(lost_colony_2p_goal_ring_sikake_43_32_texture_name) },
    { lost_colony_2p_goal_ring_texture_names_04_fields_1(lost_colony_2p_goal_ring_sikake_44_32_texture_name) },
    { lost_colony_2p_goal_ring_texture_names_04_fields_2(lost_colony_2p_goal_ring_sikake_45_64_texture_name) },
    { lost_colony_2p_goal_ring_texture_names_04_fields_3(lost_colony_2p_goal_ring_sikake_49_64_texture_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(lost_colony_2p_goal_ring_texture_names_04)
};

Sint16 lost_colony_2p_goal_ring_01_model_polygon_commands[132] = {
ASSET_lost_colony_2p_goal_ring_01_model_polygon_commands
};

CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_04 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_04
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_01_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_01_model.inc"
    lost_colony_2p_goal_ring_01_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_04, lost_colony_2p_goal_ring_01_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_01 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_01.inc"
    lost_colony_2p_goal_ring_object_01_fields_0(&lost_colony_2p_goal_ring_01_model, NULL, NULL)
};

Sint16 lost_colony_2p_goal_ring_02_model_polygon_commands[128] = {
ASSET_lost_colony_2p_goal_ring_02_model_polygon_commands
};

CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_05 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_05
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_02_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_02_model.inc"
    lost_colony_2p_goal_ring_02_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_05, lost_colony_2p_goal_ring_02_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_02 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_02.inc"
    lost_colony_2p_goal_ring_object_02_fields_0(&lost_colony_2p_goal_ring_02_model, NULL, &lost_colony_2p_goal_ring_object_01)
};

Sint16 lost_colony_2p_goal_ring_03_model_polygon_commands[134] = {
ASSET_lost_colony_2p_goal_ring_03_model_polygon_commands
};

CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_06 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_06
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_03_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_03_model.inc"
    lost_colony_2p_goal_ring_03_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_06, lost_colony_2p_goal_ring_03_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_03 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_03.inc"
    lost_colony_2p_goal_ring_object_03_fields_0(&lost_colony_2p_goal_ring_03_model, NULL, &lost_colony_2p_goal_ring_object_02)
};

Sint16 lost_colony_2p_goal_ring_04_model_polygon_commands[96] = {
ASSET_lost_colony_2p_goal_ring_04_model_polygon_commands
};

CnkNormalStream11 lost_colony_2p_goal_ring_vertex_commands_07 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_07
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_04_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_04_model.inc"
    lost_colony_2p_goal_ring_04_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_07, lost_colony_2p_goal_ring_04_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_04 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_04.inc"
    lost_colony_2p_goal_ring_object_04_fields_0(&lost_colony_2p_goal_ring_04_model, NULL, &lost_colony_2p_goal_ring_object_03)
};

Sint16 lost_colony_2p_goal_ring_05_model_polygon_commands[132] = {
ASSET_lost_colony_2p_goal_ring_05_model_polygon_commands
};

CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_08 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_08
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_05_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_05_model.inc"
    lost_colony_2p_goal_ring_05_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_08, lost_colony_2p_goal_ring_05_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_05 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_05.inc"
    lost_colony_2p_goal_ring_object_05_fields_0(&lost_colony_2p_goal_ring_05_model, NULL, &lost_colony_2p_goal_ring_object_04)
};

Sint16 lost_colony_2p_goal_ring_06_model_polygon_commands[26] = {
ASSET_lost_colony_2p_goal_ring_06_model_polygon_commands
};

CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_09 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_09
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_06_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_06_model.inc"
    lost_colony_2p_goal_ring_06_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_09, lost_colony_2p_goal_ring_06_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_06 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_06.inc"
    lost_colony_2p_goal_ring_object_06_fields_0(&lost_colony_2p_goal_ring_06_model, NULL, &lost_colony_2p_goal_ring_object_05)
};

Sint16 lost_colony_2p_goal_ring_07_model_polygon_commands[26] = {
ASSET_lost_colony_2p_goal_ring_07_model_polygon_commands
};

CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_10 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_10
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_07_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_07_model.inc"
    lost_colony_2p_goal_ring_07_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_10, lost_colony_2p_goal_ring_07_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_07 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_07.inc"
    lost_colony_2p_goal_ring_object_07_fields_0(&lost_colony_2p_goal_ring_07_model, NULL, &lost_colony_2p_goal_ring_object_06)
};

Sint16 lost_colony_2p_goal_ring_model_08_polygon_commands[344] = {
ASSET_lost_colony_2p_goal_ring_model_08_polygon_commands
};

CnkNormalStream39 lost_colony_2p_goal_ring_vertex_commands_11 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_11
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_model_08 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_model_08.inc"
    lost_colony_2p_goal_ring_model_08_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_11, lost_colony_2p_goal_ring_model_08_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&lost_colony_2p_goal_ring_model_08, NULL, &lost_colony_2p_goal_ring_object_07)
};

Sint16 lost_colony_2p_goal_ring_model_09_polygon_commands[186] = {
ASSET_lost_colony_2p_goal_ring_model_09_polygon_commands
};

CnkNormalStream23 lost_colony_2p_goal_ring_vertex_commands_12 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_12
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_model_09 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_model_09.inc"
    lost_colony_2p_goal_ring_model_09_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_12, lost_colony_2p_goal_ring_model_09_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&lost_colony_2p_goal_ring_model_09, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F lost_colony_2p_goal_ring_float_keys_01[2] = {
ASSET_lost_colony_2p_goal_ring_float_keys_01
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_01[2] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_01
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_02[10] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_02
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_03[10] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_03
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_04[10] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_04
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_05[10] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_05
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_06[10] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_06
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_07[2] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_07
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_08[2] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_08
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_09[10] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_09
};

NJS_MDATA2 lost_colony_2p_goal_ring_motion_tracks_01[9] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_motion_tracks_01.inc"
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_0(lost_colony_2p_goal_ring_float_keys_01, lost_colony_2p_goal_ring_angle_keys_01) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_1(NULL, lost_colony_2p_goal_ring_angle_keys_02) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_2(NULL, lost_colony_2p_goal_ring_angle_keys_03) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_3(NULL, lost_colony_2p_goal_ring_angle_keys_04) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_4(NULL, lost_colony_2p_goal_ring_angle_keys_05) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_5(NULL, lost_colony_2p_goal_ring_angle_keys_06) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_6(NULL, lost_colony_2p_goal_ring_angle_keys_07) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_7(NULL, lost_colony_2p_goal_ring_angle_keys_08) },
    { lost_colony_2p_goal_ring_motion_tracks_01_fields_8(NULL, lost_colony_2p_goal_ring_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(lost_colony_2p_goal_ring_motion_tracks_01)
};

char lost_colony_2p_goal_ring_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME lost_colony_2p_goal_ring_texture_names_05[4] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_texture_names_05.inc"
    { lost_colony_2p_goal_ring_texture_names_05_fields_0(lost_colony_2p_goal_ring_sikake_43_32_texture_name) },
    { lost_colony_2p_goal_ring_texture_names_05_fields_1(lost_colony_2p_goal_ring_sikake_44_32_texture_name) },
    { lost_colony_2p_goal_ring_texture_names_05_fields_2(lost_colony_2p_goal_ring_sikake_45_64_texture_name) },
    { lost_colony_2p_goal_ring_texture_names_05_fields_3(lost_colony_2p_goal_ring_sikake_48_64_texture_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(lost_colony_2p_goal_ring_texture_names_05)
};

Sint16 lost_colony_2p_goal_ring_08_model_polygon_commands[132] = {
ASSET_lost_colony_2p_goal_ring_08_model_polygon_commands
};

CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_13 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_13
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_08_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_08_model.inc"
    lost_colony_2p_goal_ring_08_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_13, lost_colony_2p_goal_ring_08_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_08 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_08.inc"
    lost_colony_2p_goal_ring_object_08_fields_0(&lost_colony_2p_goal_ring_08_model, NULL, NULL)
};

Sint16 lost_colony_2p_goal_ring_09_model_polygon_commands[128] = {
ASSET_lost_colony_2p_goal_ring_09_model_polygon_commands
};

CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_14 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_14
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_09_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_09_model.inc"
    lost_colony_2p_goal_ring_09_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_14, lost_colony_2p_goal_ring_09_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_09 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_09.inc"
    lost_colony_2p_goal_ring_object_09_fields_0(&lost_colony_2p_goal_ring_09_model, NULL, &lost_colony_2p_goal_ring_object_08)
};

Sint16 lost_colony_2p_goal_ring_10_model_polygon_commands[134] = {
ASSET_lost_colony_2p_goal_ring_10_model_polygon_commands
};

CnkNormalStream14 lost_colony_2p_goal_ring_vertex_commands_15 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_15
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_10_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_10_model.inc"
    lost_colony_2p_goal_ring_10_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_15, lost_colony_2p_goal_ring_10_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_10 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_10.inc"
    lost_colony_2p_goal_ring_object_10_fields_0(&lost_colony_2p_goal_ring_10_model, NULL, &lost_colony_2p_goal_ring_object_09)
};

Sint16 lost_colony_2p_goal_ring_11_model_polygon_commands[96] = {
ASSET_lost_colony_2p_goal_ring_11_model_polygon_commands
};

CnkNormalStream11 lost_colony_2p_goal_ring_vertex_commands_16 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_16
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_11_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_11_model.inc"
    lost_colony_2p_goal_ring_11_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_16, lost_colony_2p_goal_ring_11_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_11 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_11.inc"
    lost_colony_2p_goal_ring_object_11_fields_0(&lost_colony_2p_goal_ring_11_model, NULL, &lost_colony_2p_goal_ring_object_10)
};

Sint16 lost_colony_2p_goal_ring_12_model_polygon_commands[132] = {
ASSET_lost_colony_2p_goal_ring_12_model_polygon_commands
};

CnkNormalStream16 lost_colony_2p_goal_ring_vertex_commands_17 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_17
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_12_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_12_model.inc"
    lost_colony_2p_goal_ring_12_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_17, lost_colony_2p_goal_ring_12_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_12 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_12.inc"
    lost_colony_2p_goal_ring_object_12_fields_0(&lost_colony_2p_goal_ring_12_model, NULL, &lost_colony_2p_goal_ring_object_11)
};

Sint16 lost_colony_2p_goal_ring_13_model_polygon_commands[26] = {
ASSET_lost_colony_2p_goal_ring_13_model_polygon_commands
};

CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_18 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_18
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_13_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_13_model.inc"
    lost_colony_2p_goal_ring_13_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_18, lost_colony_2p_goal_ring_13_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_13 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_13.inc"
    lost_colony_2p_goal_ring_object_13_fields_0(&lost_colony_2p_goal_ring_13_model, NULL, &lost_colony_2p_goal_ring_object_12)
};

Sint16 lost_colony_2p_goal_ring_14_model_polygon_commands[26] = {
ASSET_lost_colony_2p_goal_ring_14_model_polygon_commands
};

CnkNormalStream4 lost_colony_2p_goal_ring_vertex_commands_19 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_19
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_14_model = {
#include "assets/stg55D/lost_colony_2p_goal_ring_14_model.inc"
    lost_colony_2p_goal_ring_14_model_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_19, lost_colony_2p_goal_ring_14_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_goal_ring_object_14 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_object_14.inc"
    lost_colony_2p_goal_ring_object_14_fields_0(&lost_colony_2p_goal_ring_14_model, NULL, &lost_colony_2p_goal_ring_object_13)
};

Sint16 lost_colony_2p_goal_ring_model_17_polygon_commands[344] = {
ASSET_lost_colony_2p_goal_ring_model_17_polygon_commands
};

CnkNormalStream39 lost_colony_2p_goal_ring_vertex_commands_20 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_20
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_model_17 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_model_17.inc"
    lost_colony_2p_goal_ring_model_17_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_20, lost_colony_2p_goal_ring_model_17_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&lost_colony_2p_goal_ring_model_17, NULL, &lost_colony_2p_goal_ring_object_14)
};

Sint16 lost_colony_2p_goal_ring_model_18_polygon_commands[186] = {
ASSET_lost_colony_2p_goal_ring_model_18_polygon_commands
};

CnkNormalStream23 lost_colony_2p_goal_ring_vertex_commands_21 = {
ASSET_lost_colony_2p_goal_ring_vertex_commands_21
};

NJS_CNK_MODEL lost_colony_2p_goal_ring_model_18 = {
#include "assets/stg55D/lost_colony_2p_goal_ring_model_18.inc"
    lost_colony_2p_goal_ring_model_18_fields_0((Sint32*)&lost_colony_2p_goal_ring_vertex_commands_21, lost_colony_2p_goal_ring_model_18_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&lost_colony_2p_goal_ring_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F lost_colony_2p_goal_ring_float_keys_02[20] = {
ASSET_lost_colony_2p_goal_ring_float_keys_02
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_10[2] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_10
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_11[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_11
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_12[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_12
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_13[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_13
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_14[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_14
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_15[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_15
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_16[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_16
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_17[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_17
};

NJS_MKEY_A lost_colony_2p_goal_ring_angle_keys_18[20] = {
ASSET_lost_colony_2p_goal_ring_angle_keys_18
};

NJS_MDATA2 lost_colony_2p_goal_ring_motion_tracks_02[9] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_motion_tracks_02.inc"
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_0(lost_colony_2p_goal_ring_float_keys_02, lost_colony_2p_goal_ring_angle_keys_10) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_1(NULL, lost_colony_2p_goal_ring_angle_keys_11) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_2(NULL, lost_colony_2p_goal_ring_angle_keys_12) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_3(NULL, lost_colony_2p_goal_ring_angle_keys_13) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_4(NULL, lost_colony_2p_goal_ring_angle_keys_14) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_5(NULL, lost_colony_2p_goal_ring_angle_keys_15) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_6(NULL, lost_colony_2p_goal_ring_angle_keys_16) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_7(NULL, lost_colony_2p_goal_ring_angle_keys_17) },
    { lost_colony_2p_goal_ring_motion_tracks_02_fields_8(NULL, lost_colony_2p_goal_ring_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg55D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(lost_colony_2p_goal_ring_motion_tracks_02)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *lost_colony_2p_goal_ring_texture_list_table[7] = {
#include "assets/stg55D/lost_colony_2p_goal_ring_texture_list_table.inc"
    lost_colony_2p_goal_ring_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

#include "assets/stg55D/goal_ring_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO shared_goal_ring_collision_shapes_copy[2] = {
ASSET_shared_goal_ring_collision_shapes_copy
};

Uint32 GoalRingIdleRotationStep =
ASSET_shared_goal_ring_unsigned_words_1
;

Uint32 GoalRingActiveRotationStep =
ASSET_shared_goal_ring_unsigned_words_2
;

Float GoalRingTrailScale =
ASSET_shared_goal_ring_float_values_1
;

Float GoalRingParticleSpeed =
ASSET_shared_goal_ring_float_values_2
;

Float GoalRingParticleRise =
ASSET_shared_goal_ring_float_values_3
;

Uint32 GoalRingPulseOnFrames =
ASSET_shared_goal_ring_unsigned_words_3
;

Uint32 GoalRingPulsePeriod =
ASSET_shared_goal_ring_unsigned_words_4
;

Float GoalRingRiseStep =
ASSET_shared_goal_ring_float_values_4
;

Float GoalRingIdleAnimationStep =
ASSET_shared_goal_ring_float_values_5
;

Float GoalRingActiveAnimationStep =
ASSET_shared_goal_ring_float_values_6
;

NJS_VECTOR GoalRingTrailPointA = {
ASSET_shared_goal_ring_vectors_1
};

NJS_VECTOR GoalRingTrailPointB = {
ASSET_shared_goal_ring_vectors_2
};

NJS_VECTOR GoalRingTrailDirectionA = {
ASSET_shared_goal_ring_vectors_3
};

NJS_VECTOR GoalRingTrailDirectionB = {
ASSET_shared_goal_ring_vectors_4
};

NJS_VECTOR GoalRingCallbackPoint = {
ASSET_shared_goal_ring_vectors_5
};

Uint32 GoalRingCallbackAngle =
ASSET_shared_goal_ring_unsigned_words_5
;

NJS_VECTOR GoalRingRoundShadowScale = {
ASSET_shared_goal_ring_vectors_6
};

NJS_VECTOR GoalRingAnimatedShadowScale = {
ASSET_shared_goal_ring_vectors_7
};
