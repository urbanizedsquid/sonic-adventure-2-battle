
#include "assets/stg31D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#include "OBJECT/chunk_normal_stream11.h"
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream137 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137, 3300);

#include "OBJECT/chunk_normal_stream14.h"
size_assert(CnkNormalStream14, 348);

#include "OBJECT/chunk_normal_stream16.h"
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

#include "OBJECT/chunk_normal_stream4.h"
size_assert(CnkNormalStream4, 108);

#include "OBJECT/chunk_normal_stream8.h"
size_assert(CnkNormalStream8, 204);

extern char green_hill_ninja_sikake_05_64_texture_name[13];
extern NJS_TEXNAME green_hill_ninja_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 green_hill_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 green_hill_ninja_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char green_hill_ninja_sikake_10_128_texture_name[14];
extern NJS_TEXNAME green_hill_ninja_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 green_hill_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 green_hill_ninja_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME green_hill_ninja_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 green_hill_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 green_hill_ninja_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char green_hill_ninja_sikake_43_32_texture_name[13];
extern char green_hill_ninja_sikake_44_32_texture_name[13];
extern char green_hill_ninja_sikake_45_64_texture_name[13];
extern char green_hill_ninja_sikake_49_64_texture_name[13];
extern NJS_TEXNAME green_hill_ninja_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 green_hill_ninja_01_model_polygon_commands[132];
extern CnkNormalStream16 green_hill_ninja_vertex_commands_04;
extern NJS_CNK_MODEL green_hill_ninja_01_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_01;
extern Sint16 green_hill_ninja_02_model_polygon_commands[128];
extern CnkNormalStream14 green_hill_ninja_vertex_commands_05;
extern NJS_CNK_MODEL green_hill_ninja_02_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_02;
extern Sint16 green_hill_ninja_03_model_polygon_commands[134];
extern CnkNormalStream14 green_hill_ninja_vertex_commands_06;
extern NJS_CNK_MODEL green_hill_ninja_03_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_03;
extern Sint16 green_hill_ninja_04_model_polygon_commands[96];
extern CnkNormalStream11 green_hill_ninja_vertex_commands_07;
extern NJS_CNK_MODEL green_hill_ninja_04_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_04;
extern Sint16 green_hill_ninja_05_model_polygon_commands[132];
extern CnkNormalStream16 green_hill_ninja_vertex_commands_08;
extern NJS_CNK_MODEL green_hill_ninja_05_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_05;
extern Sint16 green_hill_ninja_06_model_polygon_commands[26];
extern CnkNormalStream4 green_hill_ninja_vertex_commands_09;
extern NJS_CNK_MODEL green_hill_ninja_06_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_06;
extern Sint16 green_hill_ninja_07_model_polygon_commands[26];
extern CnkNormalStream4 green_hill_ninja_vertex_commands_10;
extern NJS_CNK_MODEL green_hill_ninja_07_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_07;
extern Sint16 green_hill_ninja_model_08_polygon_commands[344];
extern CnkNormalStream39 green_hill_ninja_vertex_commands_11;
extern NJS_CNK_MODEL green_hill_ninja_model_08;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 green_hill_ninja_model_09_polygon_commands[186];
extern CnkNormalStream23 green_hill_ninja_vertex_commands_12;
extern NJS_CNK_MODEL green_hill_ninja_model_09;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F green_hill_ninja_float_keys_01[2];
extern NJS_MKEY_A green_hill_ninja_angle_keys_01[2];
extern NJS_MKEY_A green_hill_ninja_angle_keys_02[10];
extern NJS_MKEY_A green_hill_ninja_angle_keys_03[10];
extern NJS_MKEY_A green_hill_ninja_angle_keys_04[10];
extern NJS_MKEY_A green_hill_ninja_angle_keys_05[10];
extern NJS_MKEY_A green_hill_ninja_angle_keys_06[10];
extern NJS_MKEY_A green_hill_ninja_angle_keys_07[2];
extern NJS_MKEY_A green_hill_ninja_angle_keys_08[2];
extern NJS_MKEY_A green_hill_ninja_angle_keys_09[10];
extern NJS_MDATA2 green_hill_ninja_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char green_hill_ninja_sikake_48_64_texture_name[13];
extern NJS_TEXNAME green_hill_ninja_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 green_hill_ninja_08_model_polygon_commands[132];
extern CnkNormalStream16 green_hill_ninja_vertex_commands_13;
extern NJS_CNK_MODEL green_hill_ninja_08_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_08;
extern Sint16 green_hill_ninja_09_model_polygon_commands[128];
extern CnkNormalStream14 green_hill_ninja_vertex_commands_14;
extern NJS_CNK_MODEL green_hill_ninja_09_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_09;
extern Sint16 green_hill_ninja_10_model_polygon_commands[134];
extern CnkNormalStream14 green_hill_ninja_vertex_commands_15;
extern NJS_CNK_MODEL green_hill_ninja_10_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_10;
extern Sint16 green_hill_ninja_11_model_polygon_commands[96];
extern CnkNormalStream11 green_hill_ninja_vertex_commands_16;
extern NJS_CNK_MODEL green_hill_ninja_11_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_11;
extern Sint16 green_hill_ninja_12_model_polygon_commands[132];
extern CnkNormalStream16 green_hill_ninja_vertex_commands_17;
extern NJS_CNK_MODEL green_hill_ninja_12_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_12;
extern Sint16 green_hill_ninja_13_model_polygon_commands[26];
extern CnkNormalStream4 green_hill_ninja_vertex_commands_18;
extern NJS_CNK_MODEL green_hill_ninja_13_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_13;
extern Sint16 green_hill_ninja_14_model_polygon_commands[26];
extern CnkNormalStream4 green_hill_ninja_vertex_commands_19;
extern NJS_CNK_MODEL green_hill_ninja_14_model;
extern NJS_CNK_OBJECT green_hill_ninja_object_14;
extern Sint16 green_hill_ninja_model_17_polygon_commands[344];
extern CnkNormalStream39 green_hill_ninja_vertex_commands_20;
extern NJS_CNK_MODEL green_hill_ninja_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 green_hill_ninja_model_18_polygon_commands[186];
extern CnkNormalStream23 green_hill_ninja_vertex_commands_21;
extern NJS_CNK_MODEL green_hill_ninja_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F green_hill_ninja_float_keys_02[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_10[2];
extern NJS_MKEY_A green_hill_ninja_angle_keys_11[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_12[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_13[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_14[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_15[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_16[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_17[20];
extern NJS_MKEY_A green_hill_ninja_angle_keys_18[20];
extern NJS_MDATA2 green_hill_ninja_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;
extern char green_hill_ninja_sikake_14_32_texture_name[13];

char green_hill_ninja_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME green_hill_ninja_texture_names_01[2] = {
#include "assets/stg31D/green_hill_ninja_texture_names_01.inc"
    { green_hill_ninja_texture_names_01_fields_0(green_hill_ninja_sikake_14_32_texture_name) },
    { green_hill_ninja_texture_names_01_fields_1(green_hill_ninja_sikake_05_64_texture_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(green_hill_ninja_texture_names_01)
};

Sint16 green_hill_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_31_data_8DD10
};

CnkNormalStream137 green_hill_ninja_vertex_commands_01 = {
ASSET_green_hill_ninja_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&green_hill_ninja_vertex_commands_01, green_hill_goal_ring_gcbase_model_polygon_commands)
};

char green_hill_ninja_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME green_hill_ninja_texture_names_02[1] = {
#include "assets/stg31D/green_hill_ninja_texture_names_02.inc"
    { green_hill_ninja_texture_names_02_fields_0(green_hill_ninja_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(green_hill_ninja_texture_names_02)
};

Sint16 green_hill_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_31_data_8ED00
};

CnkNormalStream8 green_hill_ninja_vertex_commands_02 = {
ASSET_green_hill_ninja_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&green_hill_ninja_vertex_commands_02, green_hill_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME green_hill_ninja_texture_names_03[1] = {
#include "assets/stg31D/green_hill_ninja_texture_names_03.inc"
    { green_hill_ninja_texture_names_03_fields_0(green_hill_ninja_sikake_10_128_texture_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(green_hill_ninja_texture_names_03)
};

Sint16 green_hill_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_31_data_8EE48
};

CnkNormalStream8 green_hill_ninja_vertex_commands_03 = {
ASSET_green_hill_ninja_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&green_hill_ninja_vertex_commands_03, green_hill_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char green_hill_ninja_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char green_hill_ninja_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char green_hill_ninja_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char green_hill_ninja_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME green_hill_ninja_texture_names_04[4] = {
#include "assets/stg31D/green_hill_ninja_texture_names_04.inc"
    { green_hill_ninja_texture_names_04_fields_0(green_hill_ninja_sikake_43_32_texture_name) },
    { green_hill_ninja_texture_names_04_fields_1(green_hill_ninja_sikake_44_32_texture_name) },
    { green_hill_ninja_texture_names_04_fields_2(green_hill_ninja_sikake_45_64_texture_name) },
    { green_hill_ninja_texture_names_04_fields_3(green_hill_ninja_sikake_49_64_texture_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(green_hill_ninja_texture_names_04)
};

Sint16 green_hill_ninja_01_model_polygon_commands[132] = {
ASSET_green_hill_ninja_01_model_polygon_commands
};

CnkNormalStream16 green_hill_ninja_vertex_commands_04 = {
ASSET_green_hill_ninja_vertex_commands_04
};

NJS_CNK_MODEL green_hill_ninja_01_model = {
#include "assets/stg31D/green_hill_ninja_01_model.inc"
    green_hill_ninja_01_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_04, green_hill_ninja_01_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_01 = {
#include "assets/stg31D/green_hill_ninja_object_01.inc"
    green_hill_ninja_object_01_fields_0(&green_hill_ninja_01_model, NULL, NULL)
};

Sint16 green_hill_ninja_02_model_polygon_commands[128] = {
ASSET_green_hill_ninja_02_model_polygon_commands
};

CnkNormalStream14 green_hill_ninja_vertex_commands_05 = {
ASSET_green_hill_ninja_vertex_commands_05
};

NJS_CNK_MODEL green_hill_ninja_02_model = {
#include "assets/stg31D/green_hill_ninja_02_model.inc"
    green_hill_ninja_02_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_05, green_hill_ninja_02_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_02 = {
#include "assets/stg31D/green_hill_ninja_object_02.inc"
    green_hill_ninja_object_02_fields_0(&green_hill_ninja_02_model, NULL, &green_hill_ninja_object_01)
};

Sint16 green_hill_ninja_03_model_polygon_commands[134] = {
ASSET_green_hill_ninja_03_model_polygon_commands
};

CnkNormalStream14 green_hill_ninja_vertex_commands_06 = {
ASSET_green_hill_ninja_vertex_commands_06
};

NJS_CNK_MODEL green_hill_ninja_03_model = {
#include "assets/stg31D/green_hill_ninja_03_model.inc"
    green_hill_ninja_03_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_06, green_hill_ninja_03_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_03 = {
#include "assets/stg31D/green_hill_ninja_object_03.inc"
    green_hill_ninja_object_03_fields_0(&green_hill_ninja_03_model, NULL, &green_hill_ninja_object_02)
};

Sint16 green_hill_ninja_04_model_polygon_commands[96] = {
ASSET_green_hill_ninja_04_model_polygon_commands
};

CnkNormalStream11 green_hill_ninja_vertex_commands_07 = {
ASSET_green_hill_ninja_vertex_commands_07
};

NJS_CNK_MODEL green_hill_ninja_04_model = {
#include "assets/stg31D/green_hill_ninja_04_model.inc"
    green_hill_ninja_04_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_07, green_hill_ninja_04_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_04 = {
#include "assets/stg31D/green_hill_ninja_object_04.inc"
    green_hill_ninja_object_04_fields_0(&green_hill_ninja_04_model, NULL, &green_hill_ninja_object_03)
};

Sint16 green_hill_ninja_05_model_polygon_commands[132] = {
ASSET_green_hill_ninja_05_model_polygon_commands
};

CnkNormalStream16 green_hill_ninja_vertex_commands_08 = {
ASSET_green_hill_ninja_vertex_commands_08
};

NJS_CNK_MODEL green_hill_ninja_05_model = {
#include "assets/stg31D/green_hill_ninja_05_model.inc"
    green_hill_ninja_05_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_08, green_hill_ninja_05_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_05 = {
#include "assets/stg31D/green_hill_ninja_object_05.inc"
    green_hill_ninja_object_05_fields_0(&green_hill_ninja_05_model, NULL, &green_hill_ninja_object_04)
};

Sint16 green_hill_ninja_06_model_polygon_commands[26] = {
ASSET_green_hill_ninja_06_model_polygon_commands
};

CnkNormalStream4 green_hill_ninja_vertex_commands_09 = {
ASSET_green_hill_ninja_vertex_commands_09
};

NJS_CNK_MODEL green_hill_ninja_06_model = {
#include "assets/stg31D/green_hill_ninja_06_model.inc"
    green_hill_ninja_06_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_09, green_hill_ninja_06_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_06 = {
#include "assets/stg31D/green_hill_ninja_object_06.inc"
    green_hill_ninja_object_06_fields_0(&green_hill_ninja_06_model, NULL, &green_hill_ninja_object_05)
};

Sint16 green_hill_ninja_07_model_polygon_commands[26] = {
ASSET_green_hill_ninja_07_model_polygon_commands
};

CnkNormalStream4 green_hill_ninja_vertex_commands_10 = {
ASSET_green_hill_ninja_vertex_commands_10
};

NJS_CNK_MODEL green_hill_ninja_07_model = {
#include "assets/stg31D/green_hill_ninja_07_model.inc"
    green_hill_ninja_07_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_10, green_hill_ninja_07_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_07 = {
#include "assets/stg31D/green_hill_ninja_object_07.inc"
    green_hill_ninja_object_07_fields_0(&green_hill_ninja_07_model, NULL, &green_hill_ninja_object_06)
};

Sint16 green_hill_ninja_model_08_polygon_commands[344] = {
ASSET_green_hill_ninja_model_08_polygon_commands
};

CnkNormalStream39 green_hill_ninja_vertex_commands_11 = {
ASSET_green_hill_ninja_vertex_commands_11
};

NJS_CNK_MODEL green_hill_ninja_model_08 = {
#include "assets/stg31D/green_hill_ninja_model_08.inc"
    green_hill_ninja_model_08_fields_0((Sint32*)&green_hill_ninja_vertex_commands_11, green_hill_ninja_model_08_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&green_hill_ninja_model_08, NULL, &green_hill_ninja_object_07)
};

Sint16 green_hill_ninja_model_09_polygon_commands[186] = {
ASSET_green_hill_ninja_model_09_polygon_commands
};

CnkNormalStream23 green_hill_ninja_vertex_commands_12 = {
ASSET_green_hill_ninja_vertex_commands_12
};

NJS_CNK_MODEL green_hill_ninja_model_09 = {
#include "assets/stg31D/green_hill_ninja_model_09.inc"
    green_hill_ninja_model_09_fields_0((Sint32*)&green_hill_ninja_vertex_commands_12, green_hill_ninja_model_09_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&green_hill_ninja_model_09, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F green_hill_ninja_float_keys_01[2] = {
ASSET_green_hill_ninja_float_keys_01
};

NJS_MKEY_A green_hill_ninja_angle_keys_01[2] = {
ASSET_green_hill_ninja_angle_keys_01
};

NJS_MKEY_A green_hill_ninja_angle_keys_02[10] = {
ASSET_green_hill_ninja_angle_keys_02
};

NJS_MKEY_A green_hill_ninja_angle_keys_03[10] = {
ASSET_green_hill_ninja_angle_keys_03
};

NJS_MKEY_A green_hill_ninja_angle_keys_04[10] = {
ASSET_green_hill_ninja_angle_keys_04
};

NJS_MKEY_A green_hill_ninja_angle_keys_05[10] = {
ASSET_green_hill_ninja_angle_keys_05
};

NJS_MKEY_A green_hill_ninja_angle_keys_06[10] = {
ASSET_green_hill_ninja_angle_keys_06
};

NJS_MKEY_A green_hill_ninja_angle_keys_07[2] = {
ASSET_green_hill_ninja_angle_keys_07
};

NJS_MKEY_A green_hill_ninja_angle_keys_08[2] = {
ASSET_green_hill_ninja_angle_keys_08
};

NJS_MKEY_A green_hill_ninja_angle_keys_09[10] = {
ASSET_green_hill_ninja_angle_keys_09
};

NJS_MDATA2 green_hill_ninja_motion_tracks_01[9] = {
#include "assets/stg31D/green_hill_ninja_motion_tracks_01.inc"
    { green_hill_ninja_motion_tracks_01_fields_0(green_hill_ninja_float_keys_01, green_hill_ninja_angle_keys_01) },
    { green_hill_ninja_motion_tracks_01_fields_1(NULL, green_hill_ninja_angle_keys_02) },
    { green_hill_ninja_motion_tracks_01_fields_2(NULL, green_hill_ninja_angle_keys_03) },
    { green_hill_ninja_motion_tracks_01_fields_3(NULL, green_hill_ninja_angle_keys_04) },
    { green_hill_ninja_motion_tracks_01_fields_4(NULL, green_hill_ninja_angle_keys_05) },
    { green_hill_ninja_motion_tracks_01_fields_5(NULL, green_hill_ninja_angle_keys_06) },
    { green_hill_ninja_motion_tracks_01_fields_6(NULL, green_hill_ninja_angle_keys_07) },
    { green_hill_ninja_motion_tracks_01_fields_7(NULL, green_hill_ninja_angle_keys_08) },
    { green_hill_ninja_motion_tracks_01_fields_8(NULL, green_hill_ninja_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(green_hill_ninja_motion_tracks_01)
};

char green_hill_ninja_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME green_hill_ninja_texture_names_05[4] = {
#include "assets/stg31D/green_hill_ninja_texture_names_05.inc"
    { green_hill_ninja_texture_names_05_fields_0(green_hill_ninja_sikake_43_32_texture_name) },
    { green_hill_ninja_texture_names_05_fields_1(green_hill_ninja_sikake_44_32_texture_name) },
    { green_hill_ninja_texture_names_05_fields_2(green_hill_ninja_sikake_45_64_texture_name) },
    { green_hill_ninja_texture_names_05_fields_3(green_hill_ninja_sikake_48_64_texture_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(green_hill_ninja_texture_names_05)
};

Sint16 green_hill_ninja_08_model_polygon_commands[132] = {
ASSET_green_hill_ninja_08_model_polygon_commands
};

CnkNormalStream16 green_hill_ninja_vertex_commands_13 = {
ASSET_green_hill_ninja_vertex_commands_13
};

NJS_CNK_MODEL green_hill_ninja_08_model = {
#include "assets/stg31D/green_hill_ninja_08_model.inc"
    green_hill_ninja_08_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_13, green_hill_ninja_08_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_08 = {
#include "assets/stg31D/green_hill_ninja_object_08.inc"
    green_hill_ninja_object_08_fields_0(&green_hill_ninja_08_model, NULL, NULL)
};

Sint16 green_hill_ninja_09_model_polygon_commands[128] = {
ASSET_green_hill_ninja_09_model_polygon_commands
};

CnkNormalStream14 green_hill_ninja_vertex_commands_14 = {
ASSET_green_hill_ninja_vertex_commands_14
};

NJS_CNK_MODEL green_hill_ninja_09_model = {
#include "assets/stg31D/green_hill_ninja_09_model.inc"
    green_hill_ninja_09_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_14, green_hill_ninja_09_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_09 = {
#include "assets/stg31D/green_hill_ninja_object_09.inc"
    green_hill_ninja_object_09_fields_0(&green_hill_ninja_09_model, NULL, &green_hill_ninja_object_08)
};

Sint16 green_hill_ninja_10_model_polygon_commands[134] = {
ASSET_green_hill_ninja_10_model_polygon_commands
};

CnkNormalStream14 green_hill_ninja_vertex_commands_15 = {
ASSET_green_hill_ninja_vertex_commands_15
};

NJS_CNK_MODEL green_hill_ninja_10_model = {
#include "assets/stg31D/green_hill_ninja_10_model.inc"
    green_hill_ninja_10_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_15, green_hill_ninja_10_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_10 = {
#include "assets/stg31D/green_hill_ninja_object_10.inc"
    green_hill_ninja_object_10_fields_0(&green_hill_ninja_10_model, NULL, &green_hill_ninja_object_09)
};

Sint16 green_hill_ninja_11_model_polygon_commands[96] = {
ASSET_green_hill_ninja_11_model_polygon_commands
};

CnkNormalStream11 green_hill_ninja_vertex_commands_16 = {
ASSET_green_hill_ninja_vertex_commands_16
};

NJS_CNK_MODEL green_hill_ninja_11_model = {
#include "assets/stg31D/green_hill_ninja_11_model.inc"
    green_hill_ninja_11_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_16, green_hill_ninja_11_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_11 = {
#include "assets/stg31D/green_hill_ninja_object_11.inc"
    green_hill_ninja_object_11_fields_0(&green_hill_ninja_11_model, NULL, &green_hill_ninja_object_10)
};

Sint16 green_hill_ninja_12_model_polygon_commands[132] = {
ASSET_green_hill_ninja_12_model_polygon_commands
};

CnkNormalStream16 green_hill_ninja_vertex_commands_17 = {
ASSET_green_hill_ninja_vertex_commands_17
};

NJS_CNK_MODEL green_hill_ninja_12_model = {
#include "assets/stg31D/green_hill_ninja_12_model.inc"
    green_hill_ninja_12_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_17, green_hill_ninja_12_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_12 = {
#include "assets/stg31D/green_hill_ninja_object_12.inc"
    green_hill_ninja_object_12_fields_0(&green_hill_ninja_12_model, NULL, &green_hill_ninja_object_11)
};

Sint16 green_hill_ninja_13_model_polygon_commands[26] = {
ASSET_green_hill_ninja_13_model_polygon_commands
};

CnkNormalStream4 green_hill_ninja_vertex_commands_18 = {
ASSET_green_hill_ninja_vertex_commands_18
};

NJS_CNK_MODEL green_hill_ninja_13_model = {
#include "assets/stg31D/green_hill_ninja_13_model.inc"
    green_hill_ninja_13_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_18, green_hill_ninja_13_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_13 = {
#include "assets/stg31D/green_hill_ninja_object_13.inc"
    green_hill_ninja_object_13_fields_0(&green_hill_ninja_13_model, NULL, &green_hill_ninja_object_12)
};

Sint16 green_hill_ninja_14_model_polygon_commands[26] = {
ASSET_green_hill_ninja_14_model_polygon_commands
};

CnkNormalStream4 green_hill_ninja_vertex_commands_19 = {
ASSET_green_hill_ninja_vertex_commands_19
};

NJS_CNK_MODEL green_hill_ninja_14_model = {
#include "assets/stg31D/green_hill_ninja_14_model.inc"
    green_hill_ninja_14_model_fields_0((Sint32*)&green_hill_ninja_vertex_commands_19, green_hill_ninja_14_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_ninja_object_14 = {
#include "assets/stg31D/green_hill_ninja_object_14.inc"
    green_hill_ninja_object_14_fields_0(&green_hill_ninja_14_model, NULL, &green_hill_ninja_object_13)
};

Sint16 green_hill_ninja_model_17_polygon_commands[344] = {
ASSET_green_hill_ninja_model_17_polygon_commands
};

CnkNormalStream39 green_hill_ninja_vertex_commands_20 = {
ASSET_green_hill_ninja_vertex_commands_20
};

NJS_CNK_MODEL green_hill_ninja_model_17 = {
#include "assets/stg31D/green_hill_ninja_model_17.inc"
    green_hill_ninja_model_17_fields_0((Sint32*)&green_hill_ninja_vertex_commands_20, green_hill_ninja_model_17_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&green_hill_ninja_model_17, NULL, &green_hill_ninja_object_14)
};

Sint16 green_hill_ninja_model_18_polygon_commands[186] = {
ASSET_green_hill_ninja_model_18_polygon_commands
};

CnkNormalStream23 green_hill_ninja_vertex_commands_21 = {
ASSET_green_hill_ninja_vertex_commands_21
};

NJS_CNK_MODEL green_hill_ninja_model_18 = {
#include "assets/stg31D/green_hill_ninja_model_18.inc"
    green_hill_ninja_model_18_fields_0((Sint32*)&green_hill_ninja_vertex_commands_21, green_hill_ninja_model_18_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&green_hill_ninja_model_18, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F green_hill_ninja_float_keys_02[20] = {
ASSET_green_hill_ninja_float_keys_02
};

NJS_MKEY_A green_hill_ninja_angle_keys_10[2] = {
ASSET_green_hill_ninja_angle_keys_10
};

NJS_MKEY_A green_hill_ninja_angle_keys_11[20] = {
ASSET_green_hill_ninja_angle_keys_11
};

NJS_MKEY_A green_hill_ninja_angle_keys_12[20] = {
ASSET_green_hill_ninja_angle_keys_12
};

NJS_MKEY_A green_hill_ninja_angle_keys_13[20] = {
ASSET_green_hill_ninja_angle_keys_13
};

NJS_MKEY_A green_hill_ninja_angle_keys_14[20] = {
ASSET_green_hill_ninja_angle_keys_14
};

NJS_MKEY_A green_hill_ninja_angle_keys_15[20] = {
ASSET_green_hill_ninja_angle_keys_15
};

NJS_MKEY_A green_hill_ninja_angle_keys_16[20] = {
ASSET_green_hill_ninja_angle_keys_16
};

NJS_MKEY_A green_hill_ninja_angle_keys_17[20] = {
ASSET_green_hill_ninja_angle_keys_17
};

NJS_MKEY_A green_hill_ninja_angle_keys_18[20] = {
ASSET_green_hill_ninja_angle_keys_18
};

NJS_MDATA2 green_hill_ninja_motion_tracks_02[9] = {
#include "assets/stg31D/green_hill_ninja_motion_tracks_02.inc"
    { green_hill_ninja_motion_tracks_02_fields_0(green_hill_ninja_float_keys_02, green_hill_ninja_angle_keys_10) },
    { green_hill_ninja_motion_tracks_02_fields_1(NULL, green_hill_ninja_angle_keys_11) },
    { green_hill_ninja_motion_tracks_02_fields_2(NULL, green_hill_ninja_angle_keys_12) },
    { green_hill_ninja_motion_tracks_02_fields_3(NULL, green_hill_ninja_angle_keys_13) },
    { green_hill_ninja_motion_tracks_02_fields_4(NULL, green_hill_ninja_angle_keys_14) },
    { green_hill_ninja_motion_tracks_02_fields_5(NULL, green_hill_ninja_angle_keys_15) },
    { green_hill_ninja_motion_tracks_02_fields_6(NULL, green_hill_ninja_angle_keys_16) },
    { green_hill_ninja_motion_tracks_02_fields_7(NULL, green_hill_ninja_angle_keys_17) },
    { green_hill_ninja_motion_tracks_02_fields_8(NULL, green_hill_ninja_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg31D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(green_hill_ninja_motion_tracks_02)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *green_hill_ninja_texture_list_table[7] = {
#include "assets/stg31D/green_hill_ninja_texture_list_table.inc"
    green_hill_ninja_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};



#include <samt/core.h>
#include <samt/sonic/task.h>

void GoalRingGCDispSort(task *tp)
{
}



/** Goal ring placement rules, mission-end contact, and shadow rendering. */

#include "OBJECT/goal_ring_gc_local.h"

#include "common/randomized_particle.h"

/** Choose the goal variant for the mission and character, or spawn an item box at an inactive placement. */
void GoalRingGCInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    twp->scl.x = 0.0f;
    twp->scl.y = 0.0f;
    twp->scl.z = 0.0f;
    switch (GetPlayerCharacter(0)) {
    case 4:
    case 5:
        if (sa2GameState.missionIndex != 1) {
            if (twp->ang.x % 3 != 1)
                return;
        } else {
            twp->ang.x = 2;
            twp->mode = 1;
            if (!playertwp[0] || playertwp[0]->wtimer < 120)
                return;
        }
        break;
    }
    if (sa2GameState.missionIndex != 2 && twp->ang.x % 3 == 1) {
        if (!tp->ctp) {
            task *child = CreateChildTask(2, GroundMonitorUpdate, tp);
            if (child) {
                tp->disp_sort = GoalRingGCDispSort;
                child->twp->scl.x = 2.0f;
                child->twp->smode = 1;
            }
        }
        if (tp->ctp)
            tp->ctp->twp->pos = twp->pos;
        return;
    }
    if (!twp->mode && CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(GOAL_RING_WORK));
    if (tp->mwp) {
        AL_InitShadowCapture(&GW(tp)->capture, 64);
        tp->disp = GoalRingGCDisplay;
        tp->disp_sort = GoalRingGCSortedDisplay;
        tp->dest = GoalRingGCDestroy;
        tp->exec = GoalRingGCExecutor;
        if (twp->ang.x % 3 != 1 && (GetStageNum() == 57 || GetStageNum() == 6))
            tp->disp_shad = GoalRingGCShadowDisplay;
        twp->btimer = 0;
        if (twp->ang.x % 3 == 1)
            CCL_Init(tp, &shared_goal_ring_collision_shapes_copy[1], 1, 4);
        else
            CCL_Init(tp, &shared_goal_ring_collision_shapes_copy[0], 1, 4);
        twp->smode = 0;
        twp->scl.z = -1000000.0f;
    }
}
// Release the ring's shadow capture and motion work.
void GoalRingGCDestroy(task *tp)
{
    AL_FreeShadowCapture(&GW(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = 0;
}
/** Animate the finish marker and decide whether contact ends the run directly or starts the clear camera. */
void GoalRingGCExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    u32 *frame;
    s8 *paused;
    Angle3 ground;
    NJS_VECTOR point;
    NJS_VECTOR velocity;
    NJS_VECTOR second_velocity;
    NJS_VECTOR second_point;
    if (!twp->smode && !twp->mode && CheckRangeOut(tp))
        return;
    frame = &sa2GameState.stageFrameCount;
    if ((*frame) % GoalRingPulsePeriod < GoalRingPulseOnFrames) {
        switch (sa2GameState.missionIndex) {
        case 1:
        case 2:
            twp->btimer = 2;
            break;
        default:
            twp->btimer = 1;
            break;
        }
    } else
        twp->btimer = 0;
    if (-1000000.0f == twp->scl.z && ((*frame) & 31) == 0) {
        ground.x = 0;
        ground.y = twp->ang.y;
        ground.z = 0;
        twp->scl.z = GetShadowPos(twp->pos.x, 3.0f + twp->pos.y, twp->pos.z, &ground);
    }
    paused = &sa2GameState.timeStopMask;
    if (!*paused) {
        int kind = twp->ang.x % 3;
        if (kind) {
            if (kind == 1) {
                if (twp->smode) {
                    twp->scl.y += GoalRingActiveAnimationStep;
                    if (twp->scl.y > (f32)(GoalRingGCActiveMotion.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += GoalRingIdleAnimationStep;
                    if (twp->scl.y > (f32)(GoalRingGCIdleMotion.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + GoalRingActiveRotationStep);
                twp->wtimer++;
                twp->pos.y += GoalRingRiseStep;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + GoalRingIdleRotationStep);
            if ((1.0f / 32768.0f) * (f32)rand() < 0.9f) {
                point.x = 0.0f;
                point.y = 25.0f;
                point.z = 0.0f;
                velocity.x = 0.0f;
                velocity.y = 1.0f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&twp->pos);
                njRotateY(0, twp->ang.y);
                njRotateZ(0, (int)((65536.0f / 360.0f) *
                                   (180.0f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f))));
                njCalcVector(0, &velocity, &velocity);
                njCalcPoint(0, &point, &point);
                njPopMatrixEx();
                if (fabsf(velocity.y) < 0.9f) {
                    f32 factor;
                    f32 length;
                    velocity.y = 0.0f;
                    length = njScalor(&velocity);
                    velocity.x *= (factor = GoalRingParticleSpeed / length);
                    velocity.y = GoalRingParticleRise;
                    velocity.z *= factor;
                    SineParticleCreate(&point, &velocity, 1.5f);
                }
            }
            SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        }
    }
    {
        task *hit;
        int player;
        if (!twp->smode && (hit = CCL_IsHitPlayer(tp)) && (player = IsThisTaskPlayer(hit)) != -1) {
            if (sa2GameState.missionIndex != 1 &&
                (sa2GameState.missionIndex != 2 || twp->ang.x % 3 != 0)) {
                FinishStageRun(player);
                twp->smode = 1;
                SE_CallV2_Timer(4115, tp, 1, 30, 180, &twp->pos);
                SetRelLocal(player, 2);
            } else {
                SE_CallV2_Timer(4116, tp, 1, 30, 180, &twp->pos);
                BeginStageClearCamera(player);
                twp->smode = 1;
            }
            twp->scl.y = 0.0f;
        } else
            CCL_Entry(tp);
    }
    if (twp->ang.x % 3 != 0 && GW(tp)->matrixReady && !twp->smode && !*paused) {
        f32 previous;
        f32 delta;
        njPushMatrixEx();
        njSetMatrix(0, &GW(tp)->matrix);
        njCalcPoint(0, &GoalRingTrailPointA, &second_point);
        njCalcVector(0, &GoalRingTrailDirectionA, &second_velocity);
        previous = GW(tp)->previousY;
        GW(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GW(tp)->cooldown = 6;
        if (GW(tp)->cooldown && (*frame) % 6 < 3) {
            GW(tp)->cooldown = (s32)((u32)GW(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, GoalRingTrailScale);
            njCalcPoint(0, &GoalRingTrailPointB, &second_point);
            njCalcVector(0, &GoalRingTrailDirectionB, &second_velocity);
            second_velocity.y += 0.5f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, GoalRingTrailScale);
        }
        njPopMatrixEx();
    }
    if (twp->smode == 1 && twp->wtimer >= 60) {
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

void GoalRingGCCaptureMatrix(void)
{
    if (shared_goal_ring_word_state_bank)
        njGetMatrix(shared_goal_ring_word_state_bank);
}
// Draw billboards at the two ring nodes and capture their transforms.
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &GoalRingGCActiveBillboardNode) {
        late_DrawTexturedBillboard(&GoalRingCallbackPoint, 3, 16384, 0, 1.5f, 1.5f, -1, 0,
                                   0.0f, 0.0f);
        GoalRingGCCaptureMatrix();
    }
    if (node == &GoalRingGCIdleBillboardNode) {
        late_DrawTexturedBillboard(&GoalRingCallbackPoint, 3, 16384,
                                   GoalRingCallbackAngle, 1.5f, 1.5f, -1, 0, 0.0f,
                                   0.0f);
        GoalRingGCCaptureMatrix();
    }
}
// Draw the goal ring model for its placement type and activation state.
void GoalRingGCDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    njGetMatrix(saved.matrix);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&GoalRingGCActiveAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCActiveAnimatedObject, &GoalRingGCActiveMotion,
                                  twp->scl.y);
        } else {
            njSetTexture(&GoalRingGCIdleAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCIdleAnimatedObject, &GoalRingGCIdleMotion, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&GoalRingGCBaseTextureList);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&GoalRingGCBaseModel);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&GoalRingGCStandardMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCStandardMissionIndicatorModel);
            break;
        case 2:
            njSetTexture(&GoalRingGCAlternateMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCAlternateMissionIndicatorModel);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}
/** Draw the ground shadow and save the animated node transform for next-frame particles. */
void GoalRingGCSortedDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    struct {
        NJS_POINT3 position;
        f32 depth;
    } draw;
    if (twp->ang.x % 3 == 1) {
        saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
        njGetMatrix(saved.matrix);
        njPushMatrixEx();
        njTranslate(0, draw.position.x = twp->pos.x, draw.position.y = 0.3f + twp->scl.z,
                    draw.position.z = twp->pos.z);
        njRotateY(0, twp->ang.y);
        njTranslate(0, 0.0f, 0.0f, draw.depth = 0.8f);
        gjScaleCurrentMatrix(&GoalRingAnimatedShadowScale);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        shared_goal_ring_word_state_bank = &GW(tp)->matrix;
        njSetChunkMotionCallback(GoalRingGCObjectCallback);
        if (twp->smode) {
            njSetTexture(&GoalRingGCActiveAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCActiveAnimatedObject, &GoalRingGCActiveMotion,
                                  twp->scl.y);
        } else {
            njSetTexture(&GoalRingGCIdleAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCIdleAnimatedObject, &GoalRingGCIdleMotion, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GW(tp)->matrix);
        njGetMatrix(&GW(tp)->matrix);
        njPopMatrixEx();
        GW(tp)->matrixReady = 1;
        shared_goal_ring_word_state_bank = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&GoalRingRoundShadowScale);
        DrawRingShadow();
        njPopMatrixEx();
    }
}
// Render the ring into the shadow capture and draw the captured shadow.
void GoalRingGCShadowDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    BeginStageObjectShadowCapture(&GW(tp)->capture, 2.5f, 0.0f, &twp->pos, 0, 0);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&GoalRingGCActiveAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCActiveAnimatedObject, &GoalRingGCActiveMotion,
                                  twp->scl.y);
        } else {
            njSetTexture(&GoalRingGCIdleAnimatedTextureList);
            njCnkDrawDirectMotion(&GoalRingGCIdleAnimatedObject, &GoalRingGCIdleMotion, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&GoalRingGCBaseTextureList);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&GoalRingGCBaseModel);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&GoalRingGCStandardMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCStandardMissionIndicatorModel);
            break;
        case 2:
            njSetTexture(&GoalRingGCAlternateMissionIndicatorTextureList);
            njCnkCacheDrawModel(&GoalRingGCAlternateMissionIndicatorModel);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    AL_EndShadowCapture(&GW(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 90.0f, &GW(tp)->capture);
}





#include <src/OBJECT/shared/assets/collectible/rings/goal_ring_parameters.inc>

#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>

NJS_MATRIX *shared_goal_ring_word_state_bank;

#include "assets/stg31D/goal_ring.inc"

#include "common/hint_box.h"
#include "assets/stg03D/hint_box_textures.inc"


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
#include "OBJECT/chunk_normal_stream77.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77)==1860)?1:-1];
extern char shared_hint_box_textures_sikake_02_128_text_bank[14];
extern char shared_hint_box_textures_sikake_03_64_text_bank[13];
extern char shared_hint_box_textures_sikake_04_64_text_bank[13];
extern char shared_hint_box_textures_sikake_11_64_text_bank[13];
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern NJS_TEXNAME shared_hint_box_textures_texture_names_bank[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;

char shared_hint_box_textures_sikake_02_128_text_bank[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_hint_box_textures_sikake_03_64_text_bank[13] __attribute__((aligned(4))) = "sikake_03_64";

char shared_hint_box_textures_sikake_04_64_text_bank[13] __attribute__((aligned(4))) = "sikake_04_64";

char shared_hint_box_textures_sikake_11_64_text_bank[13] __attribute__((aligned(4))) = "sikake_11_64";

char shared_hint_box_textures_sikake_12_64_text_bank[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME shared_hint_box_textures_texture_names_bank[5] = {
#include "assets/stg03D/shared_hint_box_textures_texture_names_bank.inc"
    { shared_hint_box_textures_texture_names_bank_fields_0(shared_hint_box_textures_sikake_02_128_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_1(shared_hint_box_textures_sikake_03_64_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_2(shared_hint_box_textures_sikake_04_64_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_3(shared_hint_box_textures_sikake_11_64_text_bank) },
    { shared_hint_box_textures_texture_names_bank_fields_4(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg03D/F033_base_textures.inc"
    F033_base_textures_fields_0(shared_hint_box_textures_texture_names_bank)
};

Sint16 shared_hint_box_textures_signed_halfwords_bank[688] = {
ASSET_shared_hint_box_textures_signed_halfwords_bank
};

CnkNormalStream77 shared_hint_box_textures_signed_words_bank = {
ASSET_shared_hint_box_textures_signed_words_bank
};



NJS_CNK_MODEL green_hill_hint_box_textures_model_01 = {
#include "assets/stg31D/green_hill_hint_box_textures_model_01.inc"
    green_hill_hint_box_textures_model_01_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg31D/F033_base_object.inc"
    F033_base_object_fields_0(&green_hill_hint_box_textures_model_01, NULL, NULL)
};

NJS_TEXNAME green_hill_hint_box_textures_texture_names[1] = {
#include "assets/stg31D/green_hill_hint_box_textures_texture_names.inc"
    { green_hill_hint_box_textures_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg31D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(green_hill_hint_box_textures_texture_names)
};

Sint16 green_hill_hint_box_textures_model_02_polygons[26] = {
ASSET_green_hill_hint_box_textures_model_02_polygons
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL green_hill_hint_box_textures_model_02 = {
#include "assets/stg31D/green_hill_hint_box_textures_model_02.inc"
    green_hill_hint_box_textures_model_02_fields_0((Sint32*)&hintBoxModelVertices, green_hill_hint_box_textures_model_02_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg31D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&green_hill_hint_box_textures_model_02, NULL, NULL)
};

NJS_TEXLIST *green_hill_hint_box_textures_texture_list_table[3] = {
#include "assets/stg31D/green_hill_hint_box_textures_texture_list_table.inc"
    green_hill_hint_box_textures_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
