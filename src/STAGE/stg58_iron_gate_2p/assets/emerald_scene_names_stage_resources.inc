#ifndef EMERALD_SCENE_NAMES_BOUND_RUNTIME
/* Preserve the Stage58 label for the shared Emerald scene name. */
#define final_rush_sdk_scene_sikake_14_32_texture_name iron_gate_2p_scene_sikake_14_32_texture_name
#else
#include "assets/stg58D/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream137 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137, 3300);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream23 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23, 564);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern char iron_gate_2p_sikake_05_64_name[13];
extern NJS_TEXNAME iron_gate_2p_scene_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 iron_gate_2p_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 iron_gate_2p_scene_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char iron_gate_2p_sikake_10_128_name[14];
extern NJS_TEXNAME iron_gate_2p_scene_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 iron_gate_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 iron_gate_2p_scene_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME iron_gate_2p_scene_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 iron_gate_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 iron_gate_2p_scene_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char iron_gate_2p_sikake_43_32_name[13];
extern char iron_gate_2p_sikake_44_32_name[13];
extern char iron_gate_2p_sikake_45_64_name[13];
extern char iron_gate_2p_sikake_49_64_name[13];
extern NJS_TEXNAME iron_gate_2p_scene_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 iron_gate_2p_scene_01_model_polygon_commands[132];
extern CnkNormalStream16 iron_gate_2p_scene_vertex_commands_04;
extern NJS_CNK_MODEL iron_gate_2p_scene_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_01;
extern Sint16 iron_gate_2p_scene_02_model_polygon_commands[128];
extern CnkNormalStream14 iron_gate_2p_scene_vertex_commands_05;
extern NJS_CNK_MODEL iron_gate_2p_scene_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_02;
extern Sint16 iron_gate_2p_scene_03_model_polygon_commands[134];
extern CnkNormalStream14 iron_gate_2p_scene_vertex_commands_06;
extern NJS_CNK_MODEL iron_gate_2p_scene_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_03;
extern Sint16 iron_gate_2p_scene_04_model_polygon_commands[96];
extern CnkNormalStream11 iron_gate_2p_scene_vertex_commands_07;
extern NJS_CNK_MODEL iron_gate_2p_scene_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_04;
extern Sint16 iron_gate_2p_scene_05_model_polygon_commands[132];
extern CnkNormalStream16 iron_gate_2p_scene_vertex_commands_08;
extern NJS_CNK_MODEL iron_gate_2p_scene_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_05;
extern Sint16 iron_gate_2p_scene_06_model_polygon_commands[26];
extern CnkNormalStream4 iron_gate_2p_scene_vertex_commands_09;
extern NJS_CNK_MODEL iron_gate_2p_scene_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_06;
extern Sint16 iron_gate_2p_scene_07_model_polygon_commands[26];
extern CnkNormalStream4 iron_gate_2p_scene_vertex_commands_10;
extern NJS_CNK_MODEL iron_gate_2p_scene_07_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_07;
extern Sint16 iron_gate_2p_scene_model_08_polygon_commands[344];
extern CnkNormalStream39 iron_gate_2p_scene_vertex_commands_11;
extern NJS_CNK_MODEL iron_gate_2p_scene_model_08;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 iron_gate_2p_scene_model_09_polygon_commands[186];
extern CnkNormalStream23 iron_gate_2p_scene_vertex_commands_12;
extern NJS_CNK_MODEL iron_gate_2p_scene_model_09;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F iron_gate_2p_scene_float_keys_01[2];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_01[2];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_02[10];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_03[10];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_04[10];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_05[10];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_06[10];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_07[2];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_08[2];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_09[10];
extern NJS_MDATA2 iron_gate_2p_scene_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char iron_gate_2p_sikake_48_64_name[13];
extern NJS_TEXNAME iron_gate_2p_scene_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 iron_gate_2p_scene_08_model_polygon_commands[132];
extern CnkNormalStream16 iron_gate_2p_scene_vertex_commands_13;
extern NJS_CNK_MODEL iron_gate_2p_scene_08_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_08;
extern Sint16 iron_gate_2p_scene_09_model_polygon_commands[128];
extern CnkNormalStream14 iron_gate_2p_scene_vertex_commands_14;
extern NJS_CNK_MODEL iron_gate_2p_scene_09_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_09;
extern Sint16 iron_gate_2p_scene_10_model_polygon_commands[134];
extern CnkNormalStream14 iron_gate_2p_scene_vertex_commands_15;
extern NJS_CNK_MODEL iron_gate_2p_scene_10_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_10;
extern Sint16 iron_gate_2p_scene_11_model_polygon_commands[96];
extern CnkNormalStream11 iron_gate_2p_scene_vertex_commands_16;
extern NJS_CNK_MODEL iron_gate_2p_scene_11_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_11;
extern Sint16 iron_gate_2p_scene_12_model_polygon_commands[132];
extern CnkNormalStream16 iron_gate_2p_scene_vertex_commands_17;
extern NJS_CNK_MODEL iron_gate_2p_scene_12_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_12;
extern Sint16 iron_gate_2p_scene_13_model_polygon_commands[26];
extern CnkNormalStream4 iron_gate_2p_scene_vertex_commands_18;
extern NJS_CNK_MODEL iron_gate_2p_scene_13_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_13;
extern Sint16 iron_gate_2p_scene_14_model_polygon_commands[26];
extern CnkNormalStream4 iron_gate_2p_scene_vertex_commands_19;
extern NJS_CNK_MODEL iron_gate_2p_scene_14_model;
extern NJS_CNK_OBJECT iron_gate_2p_scene_object_14;
extern Sint16 iron_gate_2p_scene_model_17_polygon_commands[344];
extern CnkNormalStream39 iron_gate_2p_scene_vertex_commands_20;
extern NJS_CNK_MODEL iron_gate_2p_scene_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 iron_gate_2p_scene_model_18_polygon_commands[186];
extern CnkNormalStream23 iron_gate_2p_scene_vertex_commands_21;
extern NJS_CNK_MODEL iron_gate_2p_scene_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F iron_gate_2p_scene_float_keys_02[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_10[2];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_11[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_12[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_13[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_14[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_15[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_16[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_17[20];
extern NJS_MKEY_A iron_gate_2p_scene_angle_keys_18[20];
extern NJS_MDATA2 iron_gate_2p_scene_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;
extern char iron_gate_2p_scene_sikake_14_32_texture_name[13];

char iron_gate_2p_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME iron_gate_2p_scene_texture_names_01[2] = {
#include "assets/stg58D/iron_gate_2p_scene_texture_names_01.inc"
    { iron_gate_2p_scene_texture_names_01_fields_0(iron_gate_2p_scene_sikake_14_32_texture_name) },
    { iron_gate_2p_scene_texture_names_01_fields_1(iron_gate_2p_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(iron_gate_2p_scene_texture_names_01)
};

Sint16 iron_gate_2p_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_58_data_2D050
};

CnkNormalStream137 iron_gate_2p_scene_vertex_commands_01 = {
ASSET_iron_gate_2p_scene_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_01, iron_gate_2p_goal_ring_gcbase_model_polygon_commands)
};

char iron_gate_2p_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME iron_gate_2p_scene_texture_names_02[1] = {
#include "assets/stg58D/iron_gate_2p_scene_texture_names_02.inc"
    { iron_gate_2p_scene_texture_names_02_fields_0(iron_gate_2p_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(iron_gate_2p_scene_texture_names_02)
};

Sint16 iron_gate_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_58_data_2E040
};

CnkNormalStream8 iron_gate_2p_scene_vertex_commands_02 = {
ASSET_iron_gate_2p_scene_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_02, iron_gate_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME iron_gate_2p_scene_texture_names_03[1] = {
#include "assets/stg58D/iron_gate_2p_scene_texture_names_03.inc"
    { iron_gate_2p_scene_texture_names_03_fields_0(iron_gate_2p_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(iron_gate_2p_scene_texture_names_03)
};

Sint16 iron_gate_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_58_data_2E188
};

CnkNormalStream8 iron_gate_2p_scene_vertex_commands_03 = {
ASSET_iron_gate_2p_scene_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_03, iron_gate_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char iron_gate_2p_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char iron_gate_2p_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char iron_gate_2p_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char iron_gate_2p_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME iron_gate_2p_scene_texture_names_04[4] = {
#include "assets/stg58D/iron_gate_2p_scene_texture_names_04.inc"
    { iron_gate_2p_scene_texture_names_04_fields_0(iron_gate_2p_sikake_43_32_name) },
    { iron_gate_2p_scene_texture_names_04_fields_1(iron_gate_2p_sikake_44_32_name) },
    { iron_gate_2p_scene_texture_names_04_fields_2(iron_gate_2p_sikake_45_64_name) },
    { iron_gate_2p_scene_texture_names_04_fields_3(iron_gate_2p_sikake_49_64_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(iron_gate_2p_scene_texture_names_04)
};

Sint16 iron_gate_2p_scene_01_model_polygon_commands[132] = {
ASSET_iron_gate_2p_scene_01_model_polygon_commands
};

CnkNormalStream16 iron_gate_2p_scene_vertex_commands_04 = {
ASSET_iron_gate_2p_scene_vertex_commands_04
};

NJS_CNK_MODEL iron_gate_2p_scene_01_model = {
#include "assets/stg58D/iron_gate_2p_scene_01_model.inc"
    iron_gate_2p_scene_01_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_04, iron_gate_2p_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_01 = {
#include "assets/stg58D/iron_gate_2p_scene_object_01.inc"
    iron_gate_2p_scene_object_01_fields_0(&iron_gate_2p_scene_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_scene_02_model_polygon_commands[128] = {
ASSET_iron_gate_2p_scene_02_model_polygon_commands
};

CnkNormalStream14 iron_gate_2p_scene_vertex_commands_05 = {
ASSET_iron_gate_2p_scene_vertex_commands_05
};

NJS_CNK_MODEL iron_gate_2p_scene_02_model = {
#include "assets/stg58D/iron_gate_2p_scene_02_model.inc"
    iron_gate_2p_scene_02_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_05, iron_gate_2p_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_02 = {
#include "assets/stg58D/iron_gate_2p_scene_object_02.inc"
    iron_gate_2p_scene_object_02_fields_0(&iron_gate_2p_scene_02_model, NULL, &iron_gate_2p_scene_object_01)
};

Sint16 iron_gate_2p_scene_03_model_polygon_commands[134] = {
ASSET_iron_gate_2p_scene_03_model_polygon_commands
};

CnkNormalStream14 iron_gate_2p_scene_vertex_commands_06 = {
ASSET_iron_gate_2p_scene_vertex_commands_06
};

NJS_CNK_MODEL iron_gate_2p_scene_03_model = {
#include "assets/stg58D/iron_gate_2p_scene_03_model.inc"
    iron_gate_2p_scene_03_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_06, iron_gate_2p_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_03 = {
#include "assets/stg58D/iron_gate_2p_scene_object_03.inc"
    iron_gate_2p_scene_object_03_fields_0(&iron_gate_2p_scene_03_model, NULL, &iron_gate_2p_scene_object_02)
};

Sint16 iron_gate_2p_scene_04_model_polygon_commands[96] = {
ASSET_iron_gate_2p_scene_04_model_polygon_commands
};

CnkNormalStream11 iron_gate_2p_scene_vertex_commands_07 = {
ASSET_iron_gate_2p_scene_vertex_commands_07
};

NJS_CNK_MODEL iron_gate_2p_scene_04_model = {
#include "assets/stg58D/iron_gate_2p_scene_04_model.inc"
    iron_gate_2p_scene_04_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_07, iron_gate_2p_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_04 = {
#include "assets/stg58D/iron_gate_2p_scene_object_04.inc"
    iron_gate_2p_scene_object_04_fields_0(&iron_gate_2p_scene_04_model, NULL, &iron_gate_2p_scene_object_03)
};

Sint16 iron_gate_2p_scene_05_model_polygon_commands[132] = {
ASSET_iron_gate_2p_scene_05_model_polygon_commands
};

CnkNormalStream16 iron_gate_2p_scene_vertex_commands_08 = {
ASSET_iron_gate_2p_scene_vertex_commands_08
};

NJS_CNK_MODEL iron_gate_2p_scene_05_model = {
#include "assets/stg58D/iron_gate_2p_scene_05_model.inc"
    iron_gate_2p_scene_05_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_08, iron_gate_2p_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_05 = {
#include "assets/stg58D/iron_gate_2p_scene_object_05.inc"
    iron_gate_2p_scene_object_05_fields_0(&iron_gate_2p_scene_05_model, NULL, &iron_gate_2p_scene_object_04)
};

Sint16 iron_gate_2p_scene_06_model_polygon_commands[26] = {
ASSET_iron_gate_2p_scene_06_model_polygon_commands
};

CnkNormalStream4 iron_gate_2p_scene_vertex_commands_09 = {
ASSET_iron_gate_2p_scene_vertex_commands_09
};

NJS_CNK_MODEL iron_gate_2p_scene_06_model = {
#include "assets/stg58D/iron_gate_2p_scene_06_model.inc"
    iron_gate_2p_scene_06_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_09, iron_gate_2p_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_06 = {
#include "assets/stg58D/iron_gate_2p_scene_object_06.inc"
    iron_gate_2p_scene_object_06_fields_0(&iron_gate_2p_scene_06_model, NULL, &iron_gate_2p_scene_object_05)
};

Sint16 iron_gate_2p_scene_07_model_polygon_commands[26] = {
ASSET_iron_gate_2p_scene_07_model_polygon_commands
};

CnkNormalStream4 iron_gate_2p_scene_vertex_commands_10 = {
ASSET_iron_gate_2p_scene_vertex_commands_10
};

NJS_CNK_MODEL iron_gate_2p_scene_07_model = {
#include "assets/stg58D/iron_gate_2p_scene_07_model.inc"
    iron_gate_2p_scene_07_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_10, iron_gate_2p_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_07 = {
#include "assets/stg58D/iron_gate_2p_scene_object_07.inc"
    iron_gate_2p_scene_object_07_fields_0(&iron_gate_2p_scene_07_model, NULL, &iron_gate_2p_scene_object_06)
};

Sint16 iron_gate_2p_scene_model_08_polygon_commands[344] = {
ASSET_iron_gate_2p_scene_model_08_polygon_commands
};

CnkNormalStream39 iron_gate_2p_scene_vertex_commands_11 = {
ASSET_iron_gate_2p_scene_vertex_commands_11
};

NJS_CNK_MODEL iron_gate_2p_scene_model_08 = {
#include "assets/stg58D/iron_gate_2p_scene_model_08.inc"
    iron_gate_2p_scene_model_08_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_11, iron_gate_2p_scene_model_08_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&iron_gate_2p_scene_model_08, NULL, &iron_gate_2p_scene_object_07)
};

Sint16 iron_gate_2p_scene_model_09_polygon_commands[186] = {
ASSET_iron_gate_2p_scene_model_09_polygon_commands
};

CnkNormalStream23 iron_gate_2p_scene_vertex_commands_12 = {
ASSET_iron_gate_2p_scene_vertex_commands_12
};

NJS_CNK_MODEL iron_gate_2p_scene_model_09 = {
#include "assets/stg58D/iron_gate_2p_scene_model_09.inc"
    iron_gate_2p_scene_model_09_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_12, iron_gate_2p_scene_model_09_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&iron_gate_2p_scene_model_09, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F iron_gate_2p_scene_float_keys_01[2] = {
ASSET_iron_gate_2p_scene_float_keys_01
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_01[2] = {
ASSET_iron_gate_2p_scene_angle_keys_01
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_02[10] = {
ASSET_iron_gate_2p_scene_angle_keys_02
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_03[10] = {
ASSET_iron_gate_2p_scene_angle_keys_03
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_04[10] = {
ASSET_iron_gate_2p_scene_angle_keys_04
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_05[10] = {
ASSET_iron_gate_2p_scene_angle_keys_05
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_06[10] = {
ASSET_iron_gate_2p_scene_angle_keys_06
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_07[2] = {
ASSET_iron_gate_2p_scene_angle_keys_07
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_08[2] = {
ASSET_iron_gate_2p_scene_angle_keys_08
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_09[10] = {
ASSET_iron_gate_2p_scene_angle_keys_09
};

NJS_MDATA2 iron_gate_2p_scene_motion_tracks_01[9] = {
#include "assets/stg58D/iron_gate_2p_scene_motion_tracks_01.inc"
    { iron_gate_2p_scene_motion_tracks_01_fields_0(iron_gate_2p_scene_float_keys_01, iron_gate_2p_scene_angle_keys_01) },
    { iron_gate_2p_scene_motion_tracks_01_fields_1(NULL, iron_gate_2p_scene_angle_keys_02) },
    { iron_gate_2p_scene_motion_tracks_01_fields_2(NULL, iron_gate_2p_scene_angle_keys_03) },
    { iron_gate_2p_scene_motion_tracks_01_fields_3(NULL, iron_gate_2p_scene_angle_keys_04) },
    { iron_gate_2p_scene_motion_tracks_01_fields_4(NULL, iron_gate_2p_scene_angle_keys_05) },
    { iron_gate_2p_scene_motion_tracks_01_fields_5(NULL, iron_gate_2p_scene_angle_keys_06) },
    { iron_gate_2p_scene_motion_tracks_01_fields_6(NULL, iron_gate_2p_scene_angle_keys_07) },
    { iron_gate_2p_scene_motion_tracks_01_fields_7(NULL, iron_gate_2p_scene_angle_keys_08) },
    { iron_gate_2p_scene_motion_tracks_01_fields_8(NULL, iron_gate_2p_scene_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(iron_gate_2p_scene_motion_tracks_01)
};

char iron_gate_2p_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME iron_gate_2p_scene_texture_names_05[4] = {
#include "assets/stg58D/iron_gate_2p_scene_texture_names_05.inc"
    { iron_gate_2p_scene_texture_names_05_fields_0(iron_gate_2p_sikake_43_32_name) },
    { iron_gate_2p_scene_texture_names_05_fields_1(iron_gate_2p_sikake_44_32_name) },
    { iron_gate_2p_scene_texture_names_05_fields_2(iron_gate_2p_sikake_45_64_name) },
    { iron_gate_2p_scene_texture_names_05_fields_3(iron_gate_2p_sikake_48_64_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(iron_gate_2p_scene_texture_names_05)
};

Sint16 iron_gate_2p_scene_08_model_polygon_commands[132] = {
ASSET_iron_gate_2p_scene_08_model_polygon_commands
};

CnkNormalStream16 iron_gate_2p_scene_vertex_commands_13 = {
ASSET_iron_gate_2p_scene_vertex_commands_13
};

NJS_CNK_MODEL iron_gate_2p_scene_08_model = {
#include "assets/stg58D/iron_gate_2p_scene_08_model.inc"
    iron_gate_2p_scene_08_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_13, iron_gate_2p_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_08 = {
#include "assets/stg58D/iron_gate_2p_scene_object_08.inc"
    iron_gate_2p_scene_object_08_fields_0(&iron_gate_2p_scene_08_model, NULL, NULL)
};

Sint16 iron_gate_2p_scene_09_model_polygon_commands[128] = {
ASSET_iron_gate_2p_scene_09_model_polygon_commands
};

CnkNormalStream14 iron_gate_2p_scene_vertex_commands_14 = {
ASSET_iron_gate_2p_scene_vertex_commands_14
};

NJS_CNK_MODEL iron_gate_2p_scene_09_model = {
#include "assets/stg58D/iron_gate_2p_scene_09_model.inc"
    iron_gate_2p_scene_09_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_14, iron_gate_2p_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_09 = {
#include "assets/stg58D/iron_gate_2p_scene_object_09.inc"
    iron_gate_2p_scene_object_09_fields_0(&iron_gate_2p_scene_09_model, NULL, &iron_gate_2p_scene_object_08)
};

Sint16 iron_gate_2p_scene_10_model_polygon_commands[134] = {
ASSET_iron_gate_2p_scene_10_model_polygon_commands
};

CnkNormalStream14 iron_gate_2p_scene_vertex_commands_15 = {
ASSET_iron_gate_2p_scene_vertex_commands_15
};

NJS_CNK_MODEL iron_gate_2p_scene_10_model = {
#include "assets/stg58D/iron_gate_2p_scene_10_model.inc"
    iron_gate_2p_scene_10_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_15, iron_gate_2p_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_10 = {
#include "assets/stg58D/iron_gate_2p_scene_object_10.inc"
    iron_gate_2p_scene_object_10_fields_0(&iron_gate_2p_scene_10_model, NULL, &iron_gate_2p_scene_object_09)
};

Sint16 iron_gate_2p_scene_11_model_polygon_commands[96] = {
ASSET_iron_gate_2p_scene_11_model_polygon_commands
};

CnkNormalStream11 iron_gate_2p_scene_vertex_commands_16 = {
ASSET_iron_gate_2p_scene_vertex_commands_16
};

NJS_CNK_MODEL iron_gate_2p_scene_11_model = {
#include "assets/stg58D/iron_gate_2p_scene_11_model.inc"
    iron_gate_2p_scene_11_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_16, iron_gate_2p_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_11 = {
#include "assets/stg58D/iron_gate_2p_scene_object_11.inc"
    iron_gate_2p_scene_object_11_fields_0(&iron_gate_2p_scene_11_model, NULL, &iron_gate_2p_scene_object_10)
};

Sint16 iron_gate_2p_scene_12_model_polygon_commands[132] = {
ASSET_iron_gate_2p_scene_12_model_polygon_commands
};

CnkNormalStream16 iron_gate_2p_scene_vertex_commands_17 = {
ASSET_iron_gate_2p_scene_vertex_commands_17
};

NJS_CNK_MODEL iron_gate_2p_scene_12_model = {
#include "assets/stg58D/iron_gate_2p_scene_12_model.inc"
    iron_gate_2p_scene_12_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_17, iron_gate_2p_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_12 = {
#include "assets/stg58D/iron_gate_2p_scene_object_12.inc"
    iron_gate_2p_scene_object_12_fields_0(&iron_gate_2p_scene_12_model, NULL, &iron_gate_2p_scene_object_11)
};

Sint16 iron_gate_2p_scene_13_model_polygon_commands[26] = {
ASSET_iron_gate_2p_scene_13_model_polygon_commands
};

CnkNormalStream4 iron_gate_2p_scene_vertex_commands_18 = {
ASSET_iron_gate_2p_scene_vertex_commands_18
};

NJS_CNK_MODEL iron_gate_2p_scene_13_model = {
#include "assets/stg58D/iron_gate_2p_scene_13_model.inc"
    iron_gate_2p_scene_13_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_18, iron_gate_2p_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_13 = {
#include "assets/stg58D/iron_gate_2p_scene_object_13.inc"
    iron_gate_2p_scene_object_13_fields_0(&iron_gate_2p_scene_13_model, NULL, &iron_gate_2p_scene_object_12)
};

Sint16 iron_gate_2p_scene_14_model_polygon_commands[26] = {
ASSET_iron_gate_2p_scene_14_model_polygon_commands
};

CnkNormalStream4 iron_gate_2p_scene_vertex_commands_19 = {
ASSET_iron_gate_2p_scene_vertex_commands_19
};

NJS_CNK_MODEL iron_gate_2p_scene_14_model = {
#include "assets/stg58D/iron_gate_2p_scene_14_model.inc"
    iron_gate_2p_scene_14_model_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_19, iron_gate_2p_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_scene_object_14 = {
#include "assets/stg58D/iron_gate_2p_scene_object_14.inc"
    iron_gate_2p_scene_object_14_fields_0(&iron_gate_2p_scene_14_model, NULL, &iron_gate_2p_scene_object_13)
};

Sint16 iron_gate_2p_scene_model_17_polygon_commands[344] = {
ASSET_iron_gate_2p_scene_model_17_polygon_commands
};

CnkNormalStream39 iron_gate_2p_scene_vertex_commands_20 = {
ASSET_iron_gate_2p_scene_vertex_commands_20
};

NJS_CNK_MODEL iron_gate_2p_scene_model_17 = {
#include "assets/stg58D/iron_gate_2p_scene_model_17.inc"
    iron_gate_2p_scene_model_17_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_20, iron_gate_2p_scene_model_17_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&iron_gate_2p_scene_model_17, NULL, &iron_gate_2p_scene_object_14)
};

Sint16 iron_gate_2p_scene_model_18_polygon_commands[186] = {
ASSET_iron_gate_2p_scene_model_18_polygon_commands
};

CnkNormalStream23 iron_gate_2p_scene_vertex_commands_21 = {
ASSET_iron_gate_2p_scene_vertex_commands_21
};

NJS_CNK_MODEL iron_gate_2p_scene_model_18 = {
#include "assets/stg58D/iron_gate_2p_scene_model_18.inc"
    iron_gate_2p_scene_model_18_fields_0((Sint32*)&iron_gate_2p_scene_vertex_commands_21, iron_gate_2p_scene_model_18_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&iron_gate_2p_scene_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F iron_gate_2p_scene_float_keys_02[20] = {
ASSET_iron_gate_2p_scene_float_keys_02
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_10[2] = {
ASSET_iron_gate_2p_scene_angle_keys_10
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_11[20] = {
ASSET_iron_gate_2p_scene_angle_keys_11
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_12[20] = {
ASSET_iron_gate_2p_scene_angle_keys_12
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_13[20] = {
ASSET_iron_gate_2p_scene_angle_keys_13
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_14[20] = {
ASSET_iron_gate_2p_scene_angle_keys_14
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_15[20] = {
ASSET_iron_gate_2p_scene_angle_keys_15
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_16[20] = {
ASSET_iron_gate_2p_scene_angle_keys_16
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_17[20] = {
ASSET_iron_gate_2p_scene_angle_keys_17
};

NJS_MKEY_A iron_gate_2p_scene_angle_keys_18[20] = {
ASSET_iron_gate_2p_scene_angle_keys_18
};

NJS_MDATA2 iron_gate_2p_scene_motion_tracks_02[9] = {
#include "assets/stg58D/iron_gate_2p_scene_motion_tracks_02.inc"
    { iron_gate_2p_scene_motion_tracks_02_fields_0(iron_gate_2p_scene_float_keys_02, iron_gate_2p_scene_angle_keys_10) },
    { iron_gate_2p_scene_motion_tracks_02_fields_1(NULL, iron_gate_2p_scene_angle_keys_11) },
    { iron_gate_2p_scene_motion_tracks_02_fields_2(NULL, iron_gate_2p_scene_angle_keys_12) },
    { iron_gate_2p_scene_motion_tracks_02_fields_3(NULL, iron_gate_2p_scene_angle_keys_13) },
    { iron_gate_2p_scene_motion_tracks_02_fields_4(NULL, iron_gate_2p_scene_angle_keys_14) },
    { iron_gate_2p_scene_motion_tracks_02_fields_5(NULL, iron_gate_2p_scene_angle_keys_15) },
    { iron_gate_2p_scene_motion_tracks_02_fields_6(NULL, iron_gate_2p_scene_angle_keys_16) },
    { iron_gate_2p_scene_motion_tracks_02_fields_7(NULL, iron_gate_2p_scene_angle_keys_17) },
    { iron_gate_2p_scene_motion_tracks_02_fields_8(NULL, iron_gate_2p_scene_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg58D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(iron_gate_2p_scene_motion_tracks_02)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *iron_gate_2p_scene_texture_list_table[7] = {
#include "assets/stg58D/iron_gate_2p_scene_texture_list_table.inc"
    iron_gate_2p_scene_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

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

#include "assets/stg58D/f033_model_resources.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

char iron_gate_2p_f033_model_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char iron_gate_2p_f033_model_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char iron_gate_2p_f033_model_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char iron_gate_2p_f033_model_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char iron_gate_2p_f033_model_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME iron_gate_2p_f033_model_texture_names_01[5] = {
#include "assets/stg58D/iron_gate_2p_f033_model_texture_names_01.inc"
    { iron_gate_2p_f033_model_texture_names_01_fields_0(iron_gate_2p_f033_model_sikake_02_128_name) },
    { iron_gate_2p_f033_model_texture_names_01_fields_1(iron_gate_2p_f033_model_sikake_03_64_name) },
    { iron_gate_2p_f033_model_texture_names_01_fields_2(iron_gate_2p_f033_model_sikake_04_64_name) },
    { iron_gate_2p_f033_model_texture_names_01_fields_3(iron_gate_2p_f033_model_sikake_11_64_name) },
    { iron_gate_2p_f033_model_texture_names_01_fields_4(iron_gate_2p_f033_model_sikake_12_64_name) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg58D/F033_base_textures.inc"
    F033_base_textures_fields_0(iron_gate_2p_f033_model_texture_names_01)
};

Sint16 iron_gate_2p_f033_model_model_01_polygon_commands[688] = {
ASSET_iron_gate_2p_f033_model_model_01_polygon_commands
};

CnkNormalStream77 iron_gate_2p_f033_model_vertex_commands = {
ASSET_iron_gate_2p_f033_model_vertex_commands
};

NJS_CNK_MODEL iron_gate_2p_model_model_01 = {
#include "assets/stg58D/iron_gate_2p_f033_model_model_01.inc"
    iron_gate_2p_f033_model_model_01_fields_0((Sint32*)&iron_gate_2p_f033_model_vertex_commands, iron_gate_2p_f033_model_model_01_polygon_commands)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg58D/F033_base_object.inc"
    F033_base_object_fields_0(&iron_gate_2p_model_model_01, NULL, NULL)
};

NJS_TEXNAME iron_gate_2p_f033_model_texture_names_02[1] = {
#include "assets/stg58D/iron_gate_2p_f033_model_texture_names_02.inc"
    { iron_gate_2p_f033_model_texture_names_02_fields_0(iron_gate_2p_f033_model_sikake_12_64_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg58D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(iron_gate_2p_f033_model_texture_names_02)
};

Sint16 iron_gate_2p_f033_model_model_02_polygon_commands[26] = {
ASSET_iron_gate_2p_f033_model_model_02_polygon_commands
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL iron_gate_2p_model_model_02 = {
#include "assets/stg58D/iron_gate_2p_f033_model_model_02.inc"
    iron_gate_2p_f033_model_model_02_fields_0((Sint32*)&hintBoxModelVertices, iron_gate_2p_f033_model_model_02_polygon_commands)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg58D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&iron_gate_2p_model_model_02, NULL, NULL)
};
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *irongate_2p_emerald_scene_names_texture_list_pointers[3] = {
#include "assets/stg58D/iron_gate_2p_f033_model_texture_list_table.inc"
    iron_gate_2p_f033_model_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

#include "src/OBJECT/shared/assets/terrain/placement/hint_box_fallback_message.inc"

#include "assets/stg58D/sikake_01_geometry.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream119[(sizeof(CnkNormalStream119) == 2868) ? 1 : -1];
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6) == 156) ? 1 : -1];
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27) == 660) ? 1 : -1];
extern char iron_gate_2p_sikake_01_geometry_sikake_01_128_texture_name_01[14];
extern char iron_gate_2p_sikake_01_geometry_sikake_04_64_texture_name_01[13];
extern NJS_TEXNAME iron_gate_2p_sikake_01_geometry_texture_names_01[2];
extern NJS_TEXNAME iron_gate_2p_sikake_01_geometry_texture_names_01[2];
#include <common/rotating_platform.h>
extern Sint16 iron_gate_2p_rotating_platform_chunk_model_01_polygon_commands[898];
extern CnkNormalStream119 iron_gate_2p_sikake_01_geometry_vertices_01;

extern char iron_gate_2p_sikake_01_geometry_sikake_01_128_texture_name_02[14];
extern char iron_gate_2p_sikake_01_geometry_sikake_04_64_texture_name_02[13];
extern NJS_TEXNAME iron_gate_2p_sikake_01_geometry_texture_names_02[2];

extern Sint16 iron_gate_2p_rotating_platform_chunk_model_02_polygon_commands[28];
extern CnkNormalStream6 iron_gate_2p_sikake_01_geometry_vertices_02;

extern Sint16 iron_gate_2p_rotating_platform_chunk_model_03_polygon_commands[352];
extern CnkNormalStream27 iron_gate_2p_sikake_01_geometry_vertices_03;

char iron_gate_2p_sikake_01_geometry_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char iron_gate_2p_sikake_01_geometry_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME iron_gate_2p_sikake_01_geometry_texture_names_01[2] = {
#include "assets/stg58D/iron_gate_2p_sikake_01_geometry_texture_names_01.inc"
    { iron_gate_2p_sikake_01_geometry_texture_names_01_fields_0(iron_gate_2p_sikake_01_geometry_sikake_01_128_texture_name_01) },
    { iron_gate_2p_sikake_01_geometry_texture_names_01_fields_1(iron_gate_2p_sikake_01_geometry_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg58D/F021_data_22668.inc"
    F021_data_22668_fields_0(iron_gate_2p_sikake_01_geometry_texture_names_01)
};

Sint16 iron_gate_2p_rotating_platform_chunk_model_01_polygon_commands[898] = {
ASSET_lbl_58_data_33828
};

CnkNormalStream119 iron_gate_2p_sikake_01_geometry_vertices_01 = {
ASSET_iron_gate_2p_sikake_01_geometry_vertices_01
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg58D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&iron_gate_2p_sikake_01_geometry_vertices_01, iron_gate_2p_rotating_platform_chunk_model_01_polygon_commands)
};

char iron_gate_2p_sikake_01_geometry_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char iron_gate_2p_sikake_01_geometry_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME iron_gate_2p_sikake_01_geometry_texture_names_02[2] = {
#include "assets/stg58D/iron_gate_2p_sikake_01_geometry_texture_names_02.inc"
    { iron_gate_2p_sikake_01_geometry_texture_names_02_fields_0(iron_gate_2p_sikake_01_geometry_sikake_01_128_texture_name_02) },
    { iron_gate_2p_sikake_01_geometry_texture_names_02_fields_1(iron_gate_2p_sikake_01_geometry_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg58D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(iron_gate_2p_sikake_01_geometry_texture_names_02)
};

Sint16 iron_gate_2p_rotating_platform_chunk_model_02_polygon_commands[28] = {
ASSET_lbl_58_data_34AB8
};

CnkNormalStream6 iron_gate_2p_sikake_01_geometry_vertices_02 = {
ASSET_iron_gate_2p_sikake_01_geometry_vertices_02
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg58D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&iron_gate_2p_sikake_01_geometry_vertices_02, iron_gate_2p_rotating_platform_chunk_model_02_polygon_commands)
};

Sint16 iron_gate_2p_rotating_platform_chunk_model_03_polygon_commands[352] = {
ASSET_lbl_58_data_34BA4
};

CnkNormalStream27 iron_gate_2p_sikake_01_geometry_vertices_03 = {
ASSET_iron_gate_2p_sikake_01_geometry_vertices_03
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg58D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&iron_gate_2p_sikake_01_geometry_vertices_03, iron_gate_2p_rotating_platform_chunk_model_03_polygon_commands)
};

#include "assets/stg58D/rotating_platform_par.inc"

#include "common/rotating_platform.h"

extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;

NJS_TEXLIST *iron_gate_2p_rotating_platform_parameters_texture_list_table[4] = {
    &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &iron_gate_2p_spring_particle_texture_names_texture_list, NULL,
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg58D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

#include "src/OBJECT/shared/assets/platform/motion/rotating_platform_collision.inc"

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;
f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;
f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};

NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
#endif
