#include "assets/stg37D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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

#include "OBJECT/chunk_normal_stream39.h"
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

extern char cannons_core_rouge_vertex_sikake_05_64_name[13];
extern NJS_TEXNAME cannons_core_rouge_vertex_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 cannons_core_rouge_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 cannons_core_rouge_vertex_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char cannons_core_rouge_vertex_sikake_10_128_name[14];
extern NJS_TEXNAME cannons_core_rouge_vertex_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 cannons_core_rouge_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 cannons_core_rouge_vertex_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME cannons_core_rouge_vertex_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 cannons_core_rouge_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 cannons_core_rouge_vertex_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char cannons_core_rouge_vertex_sikake_43_32_name[13];
extern char cannons_core_rouge_vertex_sikake_44_32_name[13];
extern char cannons_core_rouge_vertex_sikake_45_64_name[13];
extern char cannons_core_rouge_vertex_sikake_49_64_name[13];
extern NJS_TEXNAME cannons_core_rouge_vertex_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 cannons_core_rouge_vertex_01_model_polygon_commands[132];
extern CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_01;
extern Sint16 cannons_core_rouge_vertex_02_model_polygon_commands[128];
extern CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_02;
extern Sint16 cannons_core_rouge_vertex_03_model_polygon_commands[134];
extern CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_03_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_03;
extern Sint16 cannons_core_rouge_vertex_04_model_polygon_commands[96];
extern CnkNormalStream11 cannons_core_rouge_vertex_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_04_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_04;
extern Sint16 cannons_core_rouge_vertex_05_model_polygon_commands[132];
extern CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_05_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_05;
extern Sint16 cannons_core_rouge_vertex_06_model_polygon_commands[26];
extern CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_06_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_06;
extern Sint16 cannons_core_rouge_vertex_07_model_polygon_commands[26];
extern CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_07_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_07;
extern Sint16 cannons_core_rouge_vertex_model_08_polygon_commands[344];
extern CnkNormalStream39 cannons_core_rouge_vertex_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_model_08;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 cannons_core_rouge_vertex_model_09_polygon_commands[186];
extern CnkNormalStream23 cannons_core_rouge_vertex_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_model_09;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F cannons_core_rouge_vertex_float_keys_01[2];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_01[2];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_02[10];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_03[10];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_04[10];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_05[10];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_06[10];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_07[2];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_08[2];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_09[10];
extern NJS_MDATA2 cannons_core_rouge_vertex_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char cannons_core_rouge_vertex_sikake_48_64_name[13];
extern NJS_TEXNAME cannons_core_rouge_vertex_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 cannons_core_rouge_vertex_08_model_polygon_commands[132];
extern CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_08_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_08;
extern Sint16 cannons_core_rouge_vertex_09_model_polygon_commands[128];
extern CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_09_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_09;
extern Sint16 cannons_core_rouge_vertex_10_model_polygon_commands[134];
extern CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_10_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_10;
extern Sint16 cannons_core_rouge_vertex_11_model_polygon_commands[96];
extern CnkNormalStream11 cannons_core_rouge_vertex_vertex_commands_16;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_11_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_11;
extern Sint16 cannons_core_rouge_vertex_12_model_polygon_commands[132];
extern CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_17;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_12_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_12;
extern Sint16 cannons_core_rouge_vertex_13_model_polygon_commands[26];
extern CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_18;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_13_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_13;
extern Sint16 cannons_core_rouge_vertex_14_model_polygon_commands[26];
extern CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_19;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_14_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_object_14;
extern Sint16 cannons_core_rouge_vertex_model_17_polygon_commands[344];
extern CnkNormalStream39 cannons_core_rouge_vertex_vertex_commands_20;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 cannons_core_rouge_vertex_model_18_polygon_commands[186];
extern CnkNormalStream23 cannons_core_rouge_vertex_vertex_commands_21;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F cannons_core_rouge_vertex_float_keys_02[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_10[2];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_11[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_12[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_13[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_14[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_15[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_16[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_17[20];
extern NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_18[20];
extern NJS_MDATA2 cannons_core_rouge_vertex_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;
extern char cannons_core_rouge_sikake_09_texture_lists_sikake_14_32_name[13];

char cannons_core_rouge_vertex_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME cannons_core_rouge_vertex_texture_names_01[2] = {
#include "assets/stg37D/cannons_core_rouge_vertex_texture_names_01.inc"
    { cannons_core_rouge_vertex_texture_names_01_fields_0(cannons_core_rouge_sikake_09_texture_lists_sikake_14_32_name) },
    { cannons_core_rouge_vertex_texture_names_01_fields_1(cannons_core_rouge_vertex_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(cannons_core_rouge_vertex_texture_names_01)
};

Sint16 cannons_core_rouge_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_37_data_A3490
};

CnkNormalStream137 cannons_core_rouge_vertex_vertex_commands_01 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_01, cannons_core_rouge_goal_ring_gcbase_model_polygon_commands)
};

char cannons_core_rouge_vertex_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME cannons_core_rouge_vertex_texture_names_02[1] = {
#include "assets/stg37D/cannons_core_rouge_vertex_texture_names_02.inc"
    { cannons_core_rouge_vertex_texture_names_02_fields_0(cannons_core_rouge_vertex_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(cannons_core_rouge_vertex_texture_names_02)
};

Sint16 cannons_core_rouge_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_37_data_A4480
};

CnkNormalStream8 cannons_core_rouge_vertex_vertex_commands_02 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_02, cannons_core_rouge_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME cannons_core_rouge_vertex_texture_names_03[1] = {
#include "assets/stg37D/cannons_core_rouge_vertex_texture_names_03.inc"
    { cannons_core_rouge_vertex_texture_names_03_fields_0(cannons_core_rouge_vertex_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(cannons_core_rouge_vertex_texture_names_03)
};

Sint16 cannons_core_rouge_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_37_data_A45C8
};

CnkNormalStream8 cannons_core_rouge_vertex_vertex_commands_03 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_03, cannons_core_rouge_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char cannons_core_rouge_vertex_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char cannons_core_rouge_vertex_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char cannons_core_rouge_vertex_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char cannons_core_rouge_vertex_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME cannons_core_rouge_vertex_texture_names_04[4] = {
#include "assets/stg37D/cannons_core_rouge_vertex_texture_names_04.inc"
    { cannons_core_rouge_vertex_texture_names_04_fields_0(cannons_core_rouge_vertex_sikake_43_32_name) },
    { cannons_core_rouge_vertex_texture_names_04_fields_1(cannons_core_rouge_vertex_sikake_44_32_name) },
    { cannons_core_rouge_vertex_texture_names_04_fields_2(cannons_core_rouge_vertex_sikake_45_64_name) },
    { cannons_core_rouge_vertex_texture_names_04_fields_3(cannons_core_rouge_vertex_sikake_49_64_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(cannons_core_rouge_vertex_texture_names_04)
};

Sint16 cannons_core_rouge_vertex_01_model_polygon_commands[132] = {
ASSET_cannons_core_rouge_vertex_01_model_polygon_commands
};

CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_04 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_rouge_vertex_01_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_01_model.inc"
    cannons_core_rouge_vertex_01_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_04, cannons_core_rouge_vertex_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_01 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_01.inc"
    cannons_core_rouge_vertex_object_01_fields_0(&cannons_core_rouge_vertex_01_model, NULL, NULL)
};

Sint16 cannons_core_rouge_vertex_02_model_polygon_commands[128] = {
ASSET_cannons_core_rouge_vertex_02_model_polygon_commands
};

CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_05 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_rouge_vertex_02_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_02_model.inc"
    cannons_core_rouge_vertex_02_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_05, cannons_core_rouge_vertex_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_02 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_02.inc"
    cannons_core_rouge_vertex_object_02_fields_0(&cannons_core_rouge_vertex_02_model, NULL, &cannons_core_rouge_vertex_object_01)
};

Sint16 cannons_core_rouge_vertex_03_model_polygon_commands[134] = {
ASSET_cannons_core_rouge_vertex_03_model_polygon_commands
};

CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_06 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_rouge_vertex_03_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_03_model.inc"
    cannons_core_rouge_vertex_03_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_06, cannons_core_rouge_vertex_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_03 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_03.inc"
    cannons_core_rouge_vertex_object_03_fields_0(&cannons_core_rouge_vertex_03_model, NULL, &cannons_core_rouge_vertex_object_02)
};

Sint16 cannons_core_rouge_vertex_04_model_polygon_commands[96] = {
ASSET_cannons_core_rouge_vertex_04_model_polygon_commands
};

CnkNormalStream11 cannons_core_rouge_vertex_vertex_commands_07 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_rouge_vertex_04_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_04_model.inc"
    cannons_core_rouge_vertex_04_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_07, cannons_core_rouge_vertex_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_04 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_04.inc"
    cannons_core_rouge_vertex_object_04_fields_0(&cannons_core_rouge_vertex_04_model, NULL, &cannons_core_rouge_vertex_object_03)
};

Sint16 cannons_core_rouge_vertex_05_model_polygon_commands[132] = {
ASSET_cannons_core_rouge_vertex_05_model_polygon_commands
};

CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_08 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_rouge_vertex_05_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_05_model.inc"
    cannons_core_rouge_vertex_05_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_08, cannons_core_rouge_vertex_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_05 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_05.inc"
    cannons_core_rouge_vertex_object_05_fields_0(&cannons_core_rouge_vertex_05_model, NULL, &cannons_core_rouge_vertex_object_04)
};

Sint16 cannons_core_rouge_vertex_06_model_polygon_commands[26] = {
ASSET_cannons_core_rouge_vertex_06_model_polygon_commands
};

CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_09 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_rouge_vertex_06_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_06_model.inc"
    cannons_core_rouge_vertex_06_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_09, cannons_core_rouge_vertex_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_06 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_06.inc"
    cannons_core_rouge_vertex_object_06_fields_0(&cannons_core_rouge_vertex_06_model, NULL, &cannons_core_rouge_vertex_object_05)
};

Sint16 cannons_core_rouge_vertex_07_model_polygon_commands[26] = {
ASSET_cannons_core_rouge_vertex_07_model_polygon_commands
};

CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_10 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_rouge_vertex_07_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_07_model.inc"
    cannons_core_rouge_vertex_07_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_10, cannons_core_rouge_vertex_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_07 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_07.inc"
    cannons_core_rouge_vertex_object_07_fields_0(&cannons_core_rouge_vertex_07_model, NULL, &cannons_core_rouge_vertex_object_06)
};

Sint16 cannons_core_rouge_vertex_model_08_polygon_commands[344] = {
ASSET_cannons_core_rouge_vertex_model_08_polygon_commands
};

CnkNormalStream39 cannons_core_rouge_vertex_vertex_commands_11 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_rouge_vertex_model_08 = {
#include "assets/stg37D/cannons_core_rouge_vertex_model_08.inc"
    cannons_core_rouge_vertex_model_08_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_11, cannons_core_rouge_vertex_model_08_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&cannons_core_rouge_vertex_model_08, NULL, &cannons_core_rouge_vertex_object_07)
};

Sint16 cannons_core_rouge_vertex_model_09_polygon_commands[186] = {
ASSET_cannons_core_rouge_vertex_model_09_polygon_commands
};

CnkNormalStream23 cannons_core_rouge_vertex_vertex_commands_12 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_rouge_vertex_model_09 = {
#include "assets/stg37D/cannons_core_rouge_vertex_model_09.inc"
    cannons_core_rouge_vertex_model_09_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_12, cannons_core_rouge_vertex_model_09_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&cannons_core_rouge_vertex_model_09, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F cannons_core_rouge_vertex_float_keys_01[2] = {
ASSET_cannons_core_rouge_vertex_float_keys_01
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_01[2] = {
ASSET_cannons_core_rouge_vertex_angle_keys_01
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_02[10] = {
ASSET_cannons_core_rouge_vertex_angle_keys_02
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_03[10] = {
ASSET_cannons_core_rouge_vertex_angle_keys_03
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_04[10] = {
ASSET_cannons_core_rouge_vertex_angle_keys_04
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_05[10] = {
ASSET_cannons_core_rouge_vertex_angle_keys_05
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_06[10] = {
ASSET_cannons_core_rouge_vertex_angle_keys_06
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_07[2] = {
ASSET_cannons_core_rouge_vertex_angle_keys_07
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_08[2] = {
ASSET_cannons_core_rouge_vertex_angle_keys_08
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_09[10] = {
ASSET_cannons_core_rouge_vertex_angle_keys_09
};

NJS_MDATA2 cannons_core_rouge_vertex_motion_tracks_01[9] = {
#include "assets/stg37D/cannons_core_rouge_vertex_motion_tracks_01.inc"
    { cannons_core_rouge_vertex_motion_tracks_01_fields_0(cannons_core_rouge_vertex_float_keys_01, cannons_core_rouge_vertex_angle_keys_01) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_1(NULL, cannons_core_rouge_vertex_angle_keys_02) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_2(NULL, cannons_core_rouge_vertex_angle_keys_03) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_3(NULL, cannons_core_rouge_vertex_angle_keys_04) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_4(NULL, cannons_core_rouge_vertex_angle_keys_05) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_5(NULL, cannons_core_rouge_vertex_angle_keys_06) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_6(NULL, cannons_core_rouge_vertex_angle_keys_07) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_7(NULL, cannons_core_rouge_vertex_angle_keys_08) },
    { cannons_core_rouge_vertex_motion_tracks_01_fields_8(NULL, cannons_core_rouge_vertex_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(cannons_core_rouge_vertex_motion_tracks_01)
};

char cannons_core_rouge_vertex_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME cannons_core_rouge_vertex_texture_names_05[4] = {
#include "assets/stg37D/cannons_core_rouge_vertex_texture_names_05.inc"
    { cannons_core_rouge_vertex_texture_names_05_fields_0(cannons_core_rouge_vertex_sikake_43_32_name) },
    { cannons_core_rouge_vertex_texture_names_05_fields_1(cannons_core_rouge_vertex_sikake_44_32_name) },
    { cannons_core_rouge_vertex_texture_names_05_fields_2(cannons_core_rouge_vertex_sikake_45_64_name) },
    { cannons_core_rouge_vertex_texture_names_05_fields_3(cannons_core_rouge_vertex_sikake_48_64_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(cannons_core_rouge_vertex_texture_names_05)
};

Sint16 cannons_core_rouge_vertex_08_model_polygon_commands[132] = {
ASSET_cannons_core_rouge_vertex_08_model_polygon_commands
};

CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_13 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_rouge_vertex_08_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_08_model.inc"
    cannons_core_rouge_vertex_08_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_13, cannons_core_rouge_vertex_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_08 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_08.inc"
    cannons_core_rouge_vertex_object_08_fields_0(&cannons_core_rouge_vertex_08_model, NULL, NULL)
};

Sint16 cannons_core_rouge_vertex_09_model_polygon_commands[128] = {
ASSET_cannons_core_rouge_vertex_09_model_polygon_commands
};

CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_14 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_rouge_vertex_09_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_09_model.inc"
    cannons_core_rouge_vertex_09_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_14, cannons_core_rouge_vertex_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_09 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_09.inc"
    cannons_core_rouge_vertex_object_09_fields_0(&cannons_core_rouge_vertex_09_model, NULL, &cannons_core_rouge_vertex_object_08)
};

Sint16 cannons_core_rouge_vertex_10_model_polygon_commands[134] = {
ASSET_cannons_core_rouge_vertex_10_model_polygon_commands
};

CnkNormalStream14 cannons_core_rouge_vertex_vertex_commands_15 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_rouge_vertex_10_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_10_model.inc"
    cannons_core_rouge_vertex_10_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_15, cannons_core_rouge_vertex_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_10 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_10.inc"
    cannons_core_rouge_vertex_object_10_fields_0(&cannons_core_rouge_vertex_10_model, NULL, &cannons_core_rouge_vertex_object_09)
};

Sint16 cannons_core_rouge_vertex_11_model_polygon_commands[96] = {
ASSET_cannons_core_rouge_vertex_11_model_polygon_commands
};

CnkNormalStream11 cannons_core_rouge_vertex_vertex_commands_16 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_16
};

NJS_CNK_MODEL cannons_core_rouge_vertex_11_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_11_model.inc"
    cannons_core_rouge_vertex_11_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_16, cannons_core_rouge_vertex_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_11 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_11.inc"
    cannons_core_rouge_vertex_object_11_fields_0(&cannons_core_rouge_vertex_11_model, NULL, &cannons_core_rouge_vertex_object_10)
};

Sint16 cannons_core_rouge_vertex_12_model_polygon_commands[132] = {
ASSET_cannons_core_rouge_vertex_12_model_polygon_commands
};

CnkNormalStream16 cannons_core_rouge_vertex_vertex_commands_17 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_17
};

NJS_CNK_MODEL cannons_core_rouge_vertex_12_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_12_model.inc"
    cannons_core_rouge_vertex_12_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_17, cannons_core_rouge_vertex_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_12 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_12.inc"
    cannons_core_rouge_vertex_object_12_fields_0(&cannons_core_rouge_vertex_12_model, NULL, &cannons_core_rouge_vertex_object_11)
};

Sint16 cannons_core_rouge_vertex_13_model_polygon_commands[26] = {
ASSET_cannons_core_rouge_vertex_13_model_polygon_commands
};

CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_18 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_18
};

NJS_CNK_MODEL cannons_core_rouge_vertex_13_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_13_model.inc"
    cannons_core_rouge_vertex_13_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_18, cannons_core_rouge_vertex_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_13 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_13.inc"
    cannons_core_rouge_vertex_object_13_fields_0(&cannons_core_rouge_vertex_13_model, NULL, &cannons_core_rouge_vertex_object_12)
};

Sint16 cannons_core_rouge_vertex_14_model_polygon_commands[26] = {
ASSET_cannons_core_rouge_vertex_14_model_polygon_commands
};

CnkNormalStream4 cannons_core_rouge_vertex_vertex_commands_19 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_19
};

NJS_CNK_MODEL cannons_core_rouge_vertex_14_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_14_model.inc"
    cannons_core_rouge_vertex_14_model_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_19, cannons_core_rouge_vertex_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_object_14 = {
#include "assets/stg37D/cannons_core_rouge_vertex_object_14.inc"
    cannons_core_rouge_vertex_object_14_fields_0(&cannons_core_rouge_vertex_14_model, NULL, &cannons_core_rouge_vertex_object_13)
};

Sint16 cannons_core_rouge_vertex_model_17_polygon_commands[344] = {
ASSET_cannons_core_rouge_vertex_model_17_polygon_commands
};

CnkNormalStream39 cannons_core_rouge_vertex_vertex_commands_20 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_20
};

NJS_CNK_MODEL cannons_core_rouge_vertex_model_17 = {
#include "assets/stg37D/cannons_core_rouge_vertex_model_17.inc"
    cannons_core_rouge_vertex_model_17_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_20, cannons_core_rouge_vertex_model_17_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&cannons_core_rouge_vertex_model_17, NULL, &cannons_core_rouge_vertex_object_14)
};

Sint16 cannons_core_rouge_vertex_model_18_polygon_commands[186] = {
ASSET_cannons_core_rouge_vertex_model_18_polygon_commands
};

CnkNormalStream23 cannons_core_rouge_vertex_vertex_commands_21 = {
ASSET_cannons_core_rouge_vertex_vertex_commands_21
};

NJS_CNK_MODEL cannons_core_rouge_vertex_model_18 = {
#include "assets/stg37D/cannons_core_rouge_vertex_model_18.inc"
    cannons_core_rouge_vertex_model_18_fields_0((Sint32*)&cannons_core_rouge_vertex_vertex_commands_21, cannons_core_rouge_vertex_model_18_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&cannons_core_rouge_vertex_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F cannons_core_rouge_vertex_float_keys_02[20] = {
ASSET_cannons_core_rouge_vertex_float_keys_02
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_10[2] = {
ASSET_cannons_core_rouge_vertex_angle_keys_10
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_11[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_11
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_12[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_12
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_13[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_13
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_14[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_14
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_15[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_15
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_16[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_16
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_17[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_17
};

NJS_MKEY_A cannons_core_rouge_vertex_angle_keys_18[20] = {
ASSET_cannons_core_rouge_vertex_angle_keys_18
};

NJS_MDATA2 cannons_core_rouge_vertex_motion_tracks_02[9] = {
#include "assets/stg37D/cannons_core_rouge_vertex_motion_tracks_02.inc"
    { cannons_core_rouge_vertex_motion_tracks_02_fields_0(cannons_core_rouge_vertex_float_keys_02, cannons_core_rouge_vertex_angle_keys_10) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_1(NULL, cannons_core_rouge_vertex_angle_keys_11) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_2(NULL, cannons_core_rouge_vertex_angle_keys_12) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_3(NULL, cannons_core_rouge_vertex_angle_keys_13) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_4(NULL, cannons_core_rouge_vertex_angle_keys_14) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_5(NULL, cannons_core_rouge_vertex_angle_keys_15) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_6(NULL, cannons_core_rouge_vertex_angle_keys_16) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_7(NULL, cannons_core_rouge_vertex_angle_keys_17) },
    { cannons_core_rouge_vertex_motion_tracks_02_fields_8(NULL, cannons_core_rouge_vertex_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg37D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(cannons_core_rouge_vertex_motion_tracks_02)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *cannons_core_rouge_vertex_texture_list_table[7] = {
#include "assets/stg37D/cannons_core_rouge_vertex_texture_list_table.inc"
    cannons_core_rouge_vertex_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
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

#include "assets/stg37D/hint_box_models.inc"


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
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77)==1860)?1:-1];
extern char cannons_core_rouge_hint_box_models_sikake_02_128_name[14];
extern char cannons_core_rouge_hint_box_models_sikake_03_64_name[13];
extern char cannons_core_rouge_hint_box_models_sikake_04_64_name[13];
extern char cannons_core_rouge_hint_box_models_sikake_11_64_name[13];
extern char cannons_core_rouge_hint_box_models_sikake_12_64_name[13];
extern NJS_TEXNAME cannons_core_rouge_hint_box_models_texture_names[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 cannons_core_rouge_hint_box_overlay_models_model_01_polygon_commands[688];
extern CnkNormalStream77 cannons_core_rouge_hint_box_models_vertex_commands;

char cannons_core_rouge_hint_box_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_rouge_hint_box_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_rouge_hint_box_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_rouge_hint_box_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cannons_core_rouge_hint_box_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME cannons_core_rouge_hint_box_models_texture_names[5] = {
#include "assets/stg37D/cannons_core_rouge_hint_box_models_texture_names.inc"
    { cannons_core_rouge_hint_box_models_texture_names_fields_0(cannons_core_rouge_hint_box_models_sikake_02_128_name) },
    { cannons_core_rouge_hint_box_models_texture_names_fields_1(cannons_core_rouge_hint_box_models_sikake_03_64_name) },
    { cannons_core_rouge_hint_box_models_texture_names_fields_2(cannons_core_rouge_hint_box_models_sikake_04_64_name) },
    { cannons_core_rouge_hint_box_models_texture_names_fields_3(cannons_core_rouge_hint_box_models_sikake_11_64_name) },
    { cannons_core_rouge_hint_box_models_texture_names_fields_4(cannons_core_rouge_hint_box_models_sikake_12_64_name) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg37D/F033_base_textures.inc"
    F033_base_textures_fields_0(cannons_core_rouge_hint_box_models_texture_names)
};

Sint16 cannons_core_rouge_hint_box_overlay_models_model_01_polygon_commands[688] = {
ASSET_cannons_core_rouge_hint_box_overlay_models_model_01_polygon_commands
};

CnkNormalStream77 cannons_core_rouge_hint_box_models_vertex_commands = {
ASSET_cannons_core_rouge_hint_box_models_vertex_commands
};

#include "assets/stg37D/vertex_resources_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/hint_box.h"


extern Sint16 cannons_core_rouge_hint_box_overlay_models_model_01_polygon_commands[];
extern char cannons_core_rouge_hint_box_models_sikake_12_64_name[];

typedef struct {
    Uint16 gb;
    Uint16 ar;
} CnkColorARGB8;

typedef struct {
    Uint16 command;
    Uint16 length;
    CnkColorARGB8 diffuse;
    CnkColorARGB8 ambient;
} HintBoxOverlayMaterial;

typedef struct {
    Uint16 command;
    Uint16 texture;
} HintBoxOverlayTexture;

typedef struct {
    Uint16 command;
    Uint16 length;
    Uint16 stripCount;
    struct {
        Sint16 vertexCount;
        struct {
            Uint16 vertex;
            Sint16 u;
            Sint16 v;
        } vertices[4];
    } strip;
} __attribute__((aligned(4))) HintBoxOverlayStrip;

typedef struct {
    HintBoxOverlayMaterial material;
    HintBoxOverlayTexture texture;
    HintBoxOverlayStrip geometry;
    Uint16 end;
} HintBoxOverlayPolygons;
size_assert(HintBoxOverlayPolygons, 52);

#define CNK_ARGB8(a, r, g, b) { ((g) << 8) | (b), ((a) << 8) | (r) }

NJS_CNK_MODEL cannons_core_rouge_hint_box_overlay_models_model_01 = {
#include "assets/stg37D/cannons_core_rouge_hint_box_overlay_models_model_01.inc"
    cannons_core_rouge_hint_box_overlay_models_model_01_fields_0((Sint32 *)&cannons_core_rouge_hint_box_models_vertex_commands, cannons_core_rouge_hint_box_overlay_models_model_01_polygon_commands)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg37D/F033_base_object.inc"
    F033_base_object_fields_0(&cannons_core_rouge_hint_box_overlay_models_model_01, 0, 0)
};

NJS_TEXNAME cannons_core_rouge_hint_box_overlay_models_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_hint_box_overlay_models_texture_names.inc"
    { cannons_core_rouge_hint_box_overlay_models_texture_names_fields_0(cannons_core_rouge_hint_box_models_sikake_12_64_name) },
};
NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg37D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(cannons_core_rouge_hint_box_overlay_models_texture_names)
};

HintBoxOverlayPolygons cannons_core_rouge_hint_box_overlay_models_model_02_polygons = {
ASSET_cannons_core_rouge_hint_box_overlay_models_model_02_polygons
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL cannons_core_rouge_hint_box_overlay_models_model_02 = {
#include "assets/stg37D/cannons_core_rouge_hint_box_overlay_models_model_02.inc"
    cannons_core_rouge_hint_box_overlay_models_model_02_fields_0((Sint32*)&hintBoxModelVertices, (Sint16*)&cannons_core_rouge_hint_box_overlay_models_model_02_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg37D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&cannons_core_rouge_hint_box_overlay_models_model_02, 0, 0)
};

NJS_TEXLIST *cannons_core_rouge_hint_box_overlay_models_texture_list_table[3] = {
    &hintBoxBaseTextures, &hintBoxOverlayTextures, NULL,
};
