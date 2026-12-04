#include "assets/boss_last1D/vertex_resources.inc"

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

extern char Sikake0564TextureName[13];
extern NJS_TEXNAME boss_last1_vertex_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 GoalRingGCBaseModel_polygon_list[360];
extern CnkNormalStream137 boss_last1_vertex_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char Sikake10128TextureName[14];
extern NJS_TEXNAME boss_last1_vertex_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 GoalRingGCStandardMissionIndicatorModel_polygon_list[40];
extern CnkNormalStream8 boss_last1_vertex_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME boss_last1_vertex_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 GoalRingGCAlternateMissionIndicatorModel_polygon_list[40];
extern CnkNormalStream8 boss_last1_vertex_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char Sikake4332TextureName[13];
extern char Sikake4432TextureName[13];
extern char Sikake4564TextureName[13];
extern char Sikake4964TextureName[13];
extern NJS_TEXNAME boss_last1_vertex_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 boss_last1_vertex_01_model_polygon_commands[132];
extern CnkNormalStream16 boss_last1_vertex_vertex_commands_04;
extern NJS_CNK_MODEL boss_last1_vertex_01_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_01;
extern Sint16 boss_last1_vertex_02_model_polygon_commands[128];
extern CnkNormalStream14 boss_last1_vertex_vertex_commands_05;
extern NJS_CNK_MODEL boss_last1_vertex_02_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_02;
extern Sint16 boss_last1_vertex_03_model_polygon_commands[134];
extern CnkNormalStream14 boss_last1_vertex_vertex_commands_06;
extern NJS_CNK_MODEL boss_last1_vertex_03_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_03;
extern Sint16 boss_last1_vertex_04_model_polygon_commands[96];
extern CnkNormalStream11 boss_last1_vertex_vertex_commands_07;
extern NJS_CNK_MODEL boss_last1_vertex_04_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_04;
extern Sint16 boss_last1_vertex_05_model_polygon_commands[132];
extern CnkNormalStream16 boss_last1_vertex_vertex_commands_08;
extern NJS_CNK_MODEL boss_last1_vertex_05_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_05;
extern Sint16 boss_last1_vertex_06_model_polygon_commands[26];
extern CnkNormalStream4 boss_last1_vertex_vertex_commands_09;
extern NJS_CNK_MODEL boss_last1_vertex_06_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_06;
extern Sint16 boss_last1_vertex_07_model_polygon_commands[26];
extern CnkNormalStream4 boss_last1_vertex_vertex_commands_10;
extern NJS_CNK_MODEL boss_last1_vertex_07_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_07;
extern Sint16 boss_last1_vertex_model_01_polygon_commands[344];
extern CnkNormalStream39 boss_last1_vertex_vertex_commands_11;
extern NJS_CNK_MODEL boss_last1_vertex_model_01;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 boss_last1_vertex_model_02_polygon_commands[186];
extern CnkNormalStream23 boss_last1_vertex_vertex_commands_12;
extern NJS_CNK_MODEL boss_last1_vertex_model_02;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F boss_last1_vertex_float_keys_01[2];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_01[2];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_02[10];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_03[10];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_04[10];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_05[10];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_06[10];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_07[2];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_08[2];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_09[10];
extern NJS_MDATA2 boss_last1_vertex_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char Sikake4864TextureName[13];
extern NJS_TEXNAME boss_last1_vertex_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 boss_last1_vertex_08_model_polygon_commands[132];
extern CnkNormalStream16 boss_last1_vertex_vertex_commands_13;
extern NJS_CNK_MODEL boss_last1_vertex_08_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_08;
extern Sint16 boss_last1_vertex_09_model_polygon_commands[128];
extern CnkNormalStream14 boss_last1_vertex_vertex_commands_14;
extern NJS_CNK_MODEL boss_last1_vertex_09_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_09;
extern Sint16 boss_last1_vertex_10_model_polygon_commands[134];
extern CnkNormalStream14 boss_last1_vertex_vertex_commands_15;
extern NJS_CNK_MODEL boss_last1_vertex_10_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_10;
extern Sint16 boss_last1_vertex_11_model_polygon_commands[96];
extern CnkNormalStream11 boss_last1_vertex_vertex_commands_16;
extern NJS_CNK_MODEL boss_last1_vertex_11_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_11;
extern Sint16 boss_last1_vertex_12_model_polygon_commands[132];
extern CnkNormalStream16 boss_last1_vertex_vertex_commands_17;
extern NJS_CNK_MODEL boss_last1_vertex_12_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_12;
extern Sint16 boss_last1_vertex_13_model_polygon_commands[26];
extern CnkNormalStream4 boss_last1_vertex_vertex_commands_18;
extern NJS_CNK_MODEL boss_last1_vertex_13_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_13;
extern Sint16 boss_last1_vertex_14_model_polygon_commands[26];
extern CnkNormalStream4 boss_last1_vertex_vertex_commands_19;
extern NJS_CNK_MODEL boss_last1_vertex_14_model;
extern NJS_CNK_OBJECT boss_last1_vertex_object_14;
extern Sint16 boss_last1_vertex_model_03_polygon_commands[344];
extern CnkNormalStream39 boss_last1_vertex_vertex_commands_20;
extern NJS_CNK_MODEL boss_last1_vertex_model_03;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 boss_last1_vertex_model_04_polygon_commands[186];
extern CnkNormalStream23 boss_last1_vertex_vertex_commands_21;
extern NJS_CNK_MODEL boss_last1_vertex_model_04;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F boss_last1_vertex_float_keys_02[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_10[2];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_11[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_12[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_13[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_14[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_15[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_16[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_17[20];
extern NJS_MKEY_A boss_last1_vertex_angle_keys_18[20];
extern NJS_MDATA2 boss_last1_vertex_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;
extern char boss_last1_emerald_diagnostic_and_texture_names_sikake_14_32_name[13];

char Sikake0564TextureName[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME boss_last1_vertex_texture_names_01[2] = {
#include "assets/boss_last1D/boss_last1_vertex_texture_names_01.inc"
    { boss_last1_vertex_texture_names_01_fields_0(boss_last1_emerald_diagnostic_and_texture_names_sikake_14_32_name) },
    { boss_last1_vertex_texture_names_01_fields_1(Sikake0564TextureName) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(boss_last1_vertex_texture_names_01)
};

Sint16 GoalRingGCBaseModel_polygon_list[360] = {
ASSET_lbl_86_data_B6750
};

CnkNormalStream137 boss_last1_vertex_vertex_commands_01 = {
ASSET_boss_last1_vertex_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_01, GoalRingGCBaseModel_polygon_list)
};

char Sikake10128TextureName[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME boss_last1_vertex_texture_names_02[1] = {
#include "assets/boss_last1D/boss_last1_vertex_texture_names_02.inc"
    { boss_last1_vertex_texture_names_02_fields_0(Sikake10128TextureName) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(boss_last1_vertex_texture_names_02)
};

Sint16 GoalRingGCStandardMissionIndicatorModel_polygon_list[40] = {
ASSET_lbl_86_data_B7740
};

CnkNormalStream8 boss_last1_vertex_vertex_commands_02 = {
ASSET_boss_last1_vertex_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_02, GoalRingGCStandardMissionIndicatorModel_polygon_list)
};

NJS_TEXNAME boss_last1_vertex_texture_names_03[1] = {
#include "assets/boss_last1D/boss_last1_vertex_texture_names_03.inc"
    { boss_last1_vertex_texture_names_03_fields_0(Sikake10128TextureName) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(boss_last1_vertex_texture_names_03)
};

Sint16 GoalRingGCAlternateMissionIndicatorModel_polygon_list[40] = {
ASSET_lbl_86_data_B7888
};

CnkNormalStream8 boss_last1_vertex_vertex_commands_03 = {
ASSET_boss_last1_vertex_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_03, GoalRingGCAlternateMissionIndicatorModel_polygon_list)
};

char Sikake4332TextureName[13] __attribute__((aligned(4))) = "sikake_43_32";

char Sikake4432TextureName[13] __attribute__((aligned(4))) = "sikake_44_32";

char Sikake4564TextureName[13] __attribute__((aligned(4))) = "sikake_45_64";

char Sikake4964TextureName[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME boss_last1_vertex_texture_names_04[4] = {
#include "assets/boss_last1D/boss_last1_vertex_texture_names_04.inc"
    { boss_last1_vertex_texture_names_04_fields_0(Sikake4332TextureName) },
    { boss_last1_vertex_texture_names_04_fields_1(Sikake4432TextureName) },
    { boss_last1_vertex_texture_names_04_fields_2(Sikake4564TextureName) },
    { boss_last1_vertex_texture_names_04_fields_3(Sikake4964TextureName) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(boss_last1_vertex_texture_names_04)
};

Sint16 boss_last1_vertex_01_model_polygon_commands[132] = {
ASSET_boss_last1_vertex_01_model_polygon_commands
};

CnkNormalStream16 boss_last1_vertex_vertex_commands_04 = {
ASSET_boss_last1_vertex_vertex_commands_04
};

NJS_CNK_MODEL boss_last1_vertex_01_model = {
#include "assets/boss_last1D/boss_last1_vertex_01_model.inc"
    boss_last1_vertex_01_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_04, boss_last1_vertex_01_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_01 = {
#include "assets/boss_last1D/boss_last1_vertex_object_01.inc"
    boss_last1_vertex_object_01_fields_0(&boss_last1_vertex_01_model, NULL, NULL)
};

Sint16 boss_last1_vertex_02_model_polygon_commands[128] = {
ASSET_boss_last1_vertex_02_model_polygon_commands
};

CnkNormalStream14 boss_last1_vertex_vertex_commands_05 = {
ASSET_boss_last1_vertex_vertex_commands_05
};

NJS_CNK_MODEL boss_last1_vertex_02_model = {
#include "assets/boss_last1D/boss_last1_vertex_02_model.inc"
    boss_last1_vertex_02_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_05, boss_last1_vertex_02_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_02 = {
#include "assets/boss_last1D/boss_last1_vertex_object_02.inc"
    boss_last1_vertex_object_02_fields_0(&boss_last1_vertex_02_model, NULL, &boss_last1_vertex_object_01)
};

Sint16 boss_last1_vertex_03_model_polygon_commands[134] = {
ASSET_boss_last1_vertex_03_model_polygon_commands
};

CnkNormalStream14 boss_last1_vertex_vertex_commands_06 = {
ASSET_boss_last1_vertex_vertex_commands_06
};

NJS_CNK_MODEL boss_last1_vertex_03_model = {
#include "assets/boss_last1D/boss_last1_vertex_03_model.inc"
    boss_last1_vertex_03_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_06, boss_last1_vertex_03_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_03 = {
#include "assets/boss_last1D/boss_last1_vertex_object_03.inc"
    boss_last1_vertex_object_03_fields_0(&boss_last1_vertex_03_model, NULL, &boss_last1_vertex_object_02)
};

Sint16 boss_last1_vertex_04_model_polygon_commands[96] = {
ASSET_boss_last1_vertex_04_model_polygon_commands
};

CnkNormalStream11 boss_last1_vertex_vertex_commands_07 = {
ASSET_boss_last1_vertex_vertex_commands_07
};

NJS_CNK_MODEL boss_last1_vertex_04_model = {
#include "assets/boss_last1D/boss_last1_vertex_04_model.inc"
    boss_last1_vertex_04_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_07, boss_last1_vertex_04_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_04 = {
#include "assets/boss_last1D/boss_last1_vertex_object_04.inc"
    boss_last1_vertex_object_04_fields_0(&boss_last1_vertex_04_model, NULL, &boss_last1_vertex_object_03)
};

Sint16 boss_last1_vertex_05_model_polygon_commands[132] = {
ASSET_boss_last1_vertex_05_model_polygon_commands
};

CnkNormalStream16 boss_last1_vertex_vertex_commands_08 = {
ASSET_boss_last1_vertex_vertex_commands_08
};

NJS_CNK_MODEL boss_last1_vertex_05_model = {
#include "assets/boss_last1D/boss_last1_vertex_05_model.inc"
    boss_last1_vertex_05_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_08, boss_last1_vertex_05_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_05 = {
#include "assets/boss_last1D/boss_last1_vertex_object_05.inc"
    boss_last1_vertex_object_05_fields_0(&boss_last1_vertex_05_model, NULL, &boss_last1_vertex_object_04)
};

Sint16 boss_last1_vertex_06_model_polygon_commands[26] = {
ASSET_boss_last1_vertex_06_model_polygon_commands
};

CnkNormalStream4 boss_last1_vertex_vertex_commands_09 = {
ASSET_boss_last1_vertex_vertex_commands_09
};

NJS_CNK_MODEL boss_last1_vertex_06_model = {
#include "assets/boss_last1D/boss_last1_vertex_06_model.inc"
    boss_last1_vertex_06_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_09, boss_last1_vertex_06_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_06 = {
#include "assets/boss_last1D/boss_last1_vertex_object_06.inc"
    boss_last1_vertex_object_06_fields_0(&boss_last1_vertex_06_model, NULL, &boss_last1_vertex_object_05)
};

Sint16 boss_last1_vertex_07_model_polygon_commands[26] = {
ASSET_boss_last1_vertex_07_model_polygon_commands
};

CnkNormalStream4 boss_last1_vertex_vertex_commands_10 = {
ASSET_boss_last1_vertex_vertex_commands_10
};

NJS_CNK_MODEL boss_last1_vertex_07_model = {
#include "assets/boss_last1D/boss_last1_vertex_07_model.inc"
    boss_last1_vertex_07_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_10, boss_last1_vertex_07_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_07 = {
#include "assets/boss_last1D/boss_last1_vertex_object_07.inc"
    boss_last1_vertex_object_07_fields_0(&boss_last1_vertex_07_model, NULL, &boss_last1_vertex_object_06)
};

Sint16 boss_last1_vertex_model_01_polygon_commands[344] = {
ASSET_boss_last1_vertex_model_01_polygon_commands
};

CnkNormalStream39 boss_last1_vertex_vertex_commands_11 = {
ASSET_boss_last1_vertex_vertex_commands_11
};

NJS_CNK_MODEL boss_last1_vertex_model_01 = {
#include "assets/boss_last1D/boss_last1_vertex_model_01.inc"
    boss_last1_vertex_model_01_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_11, boss_last1_vertex_model_01_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&boss_last1_vertex_model_01, NULL, &boss_last1_vertex_object_07)
};

Sint16 boss_last1_vertex_model_02_polygon_commands[186] = {
ASSET_boss_last1_vertex_model_02_polygon_commands
};

CnkNormalStream23 boss_last1_vertex_vertex_commands_12 = {
ASSET_boss_last1_vertex_vertex_commands_12
};

NJS_CNK_MODEL boss_last1_vertex_model_02 = {
#include "assets/boss_last1D/boss_last1_vertex_model_02.inc"
    boss_last1_vertex_model_02_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_12, boss_last1_vertex_model_02_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&boss_last1_vertex_model_02, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F boss_last1_vertex_float_keys_01[2] = {
ASSET_boss_last1_vertex_float_keys_01
};

NJS_MKEY_A boss_last1_vertex_angle_keys_01[2] = {
ASSET_boss_last1_vertex_angle_keys_01
};

NJS_MKEY_A boss_last1_vertex_angle_keys_02[10] = {
ASSET_boss_last1_vertex_angle_keys_02
};

NJS_MKEY_A boss_last1_vertex_angle_keys_03[10] = {
ASSET_boss_last1_vertex_angle_keys_03
};

NJS_MKEY_A boss_last1_vertex_angle_keys_04[10] = {
ASSET_boss_last1_vertex_angle_keys_04
};

NJS_MKEY_A boss_last1_vertex_angle_keys_05[10] = {
ASSET_boss_last1_vertex_angle_keys_05
};

NJS_MKEY_A boss_last1_vertex_angle_keys_06[10] = {
ASSET_boss_last1_vertex_angle_keys_06
};

NJS_MKEY_A boss_last1_vertex_angle_keys_07[2] = {
ASSET_boss_last1_vertex_angle_keys_07
};

NJS_MKEY_A boss_last1_vertex_angle_keys_08[2] = {
ASSET_boss_last1_vertex_angle_keys_08
};

NJS_MKEY_A boss_last1_vertex_angle_keys_09[10] = {
ASSET_boss_last1_vertex_angle_keys_09
};

NJS_MDATA2 boss_last1_vertex_motion_tracks_01[9] = {
#include "assets/boss_last1D/boss_last1_vertex_motion_tracks_01.inc"
    { boss_last1_vertex_motion_tracks_01_fields_0(boss_last1_vertex_float_keys_01, boss_last1_vertex_angle_keys_01) },
    { boss_last1_vertex_motion_tracks_01_fields_1(NULL, boss_last1_vertex_angle_keys_02) },
    { boss_last1_vertex_motion_tracks_01_fields_2(NULL, boss_last1_vertex_angle_keys_03) },
    { boss_last1_vertex_motion_tracks_01_fields_3(NULL, boss_last1_vertex_angle_keys_04) },
    { boss_last1_vertex_motion_tracks_01_fields_4(NULL, boss_last1_vertex_angle_keys_05) },
    { boss_last1_vertex_motion_tracks_01_fields_5(NULL, boss_last1_vertex_angle_keys_06) },
    { boss_last1_vertex_motion_tracks_01_fields_6(NULL, boss_last1_vertex_angle_keys_07) },
    { boss_last1_vertex_motion_tracks_01_fields_7(NULL, boss_last1_vertex_angle_keys_08) },
    { boss_last1_vertex_motion_tracks_01_fields_8(NULL, boss_last1_vertex_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(boss_last1_vertex_motion_tracks_01)
};

char Sikake4864TextureName[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME boss_last1_vertex_texture_names_05[4] = {
#include "assets/boss_last1D/boss_last1_vertex_texture_names_05.inc"
    { boss_last1_vertex_texture_names_05_fields_0(Sikake4332TextureName) },
    { boss_last1_vertex_texture_names_05_fields_1(Sikake4432TextureName) },
    { boss_last1_vertex_texture_names_05_fields_2(Sikake4564TextureName) },
    { boss_last1_vertex_texture_names_05_fields_3(Sikake4864TextureName) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(boss_last1_vertex_texture_names_05)
};

Sint16 boss_last1_vertex_08_model_polygon_commands[132] = {
ASSET_boss_last1_vertex_08_model_polygon_commands
};

CnkNormalStream16 boss_last1_vertex_vertex_commands_13 = {
ASSET_boss_last1_vertex_vertex_commands_13
};

NJS_CNK_MODEL boss_last1_vertex_08_model = {
#include "assets/boss_last1D/boss_last1_vertex_08_model.inc"
    boss_last1_vertex_08_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_13, boss_last1_vertex_08_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_08 = {
#include "assets/boss_last1D/boss_last1_vertex_object_08.inc"
    boss_last1_vertex_object_08_fields_0(&boss_last1_vertex_08_model, NULL, NULL)
};

Sint16 boss_last1_vertex_09_model_polygon_commands[128] = {
ASSET_boss_last1_vertex_09_model_polygon_commands
};

CnkNormalStream14 boss_last1_vertex_vertex_commands_14 = {
ASSET_boss_last1_vertex_vertex_commands_14
};

NJS_CNK_MODEL boss_last1_vertex_09_model = {
#include "assets/boss_last1D/boss_last1_vertex_09_model.inc"
    boss_last1_vertex_09_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_14, boss_last1_vertex_09_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_09 = {
#include "assets/boss_last1D/boss_last1_vertex_object_09.inc"
    boss_last1_vertex_object_09_fields_0(&boss_last1_vertex_09_model, NULL, &boss_last1_vertex_object_08)
};

Sint16 boss_last1_vertex_10_model_polygon_commands[134] = {
ASSET_boss_last1_vertex_10_model_polygon_commands
};

CnkNormalStream14 boss_last1_vertex_vertex_commands_15 = {
ASSET_boss_last1_vertex_vertex_commands_15
};

NJS_CNK_MODEL boss_last1_vertex_10_model = {
#include "assets/boss_last1D/boss_last1_vertex_10_model.inc"
    boss_last1_vertex_10_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_15, boss_last1_vertex_10_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_10 = {
#include "assets/boss_last1D/boss_last1_vertex_object_10.inc"
    boss_last1_vertex_object_10_fields_0(&boss_last1_vertex_10_model, NULL, &boss_last1_vertex_object_09)
};

Sint16 boss_last1_vertex_11_model_polygon_commands[96] = {
ASSET_boss_last1_vertex_11_model_polygon_commands
};

CnkNormalStream11 boss_last1_vertex_vertex_commands_16 = {
ASSET_boss_last1_vertex_vertex_commands_16
};

NJS_CNK_MODEL boss_last1_vertex_11_model = {
#include "assets/boss_last1D/boss_last1_vertex_11_model.inc"
    boss_last1_vertex_11_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_16, boss_last1_vertex_11_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_11 = {
#include "assets/boss_last1D/boss_last1_vertex_object_11.inc"
    boss_last1_vertex_object_11_fields_0(&boss_last1_vertex_11_model, NULL, &boss_last1_vertex_object_10)
};

Sint16 boss_last1_vertex_12_model_polygon_commands[132] = {
ASSET_boss_last1_vertex_12_model_polygon_commands
};

CnkNormalStream16 boss_last1_vertex_vertex_commands_17 = {
ASSET_boss_last1_vertex_vertex_commands_17
};

NJS_CNK_MODEL boss_last1_vertex_12_model = {
#include "assets/boss_last1D/boss_last1_vertex_12_model.inc"
    boss_last1_vertex_12_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_17, boss_last1_vertex_12_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_12 = {
#include "assets/boss_last1D/boss_last1_vertex_object_12.inc"
    boss_last1_vertex_object_12_fields_0(&boss_last1_vertex_12_model, NULL, &boss_last1_vertex_object_11)
};

Sint16 boss_last1_vertex_13_model_polygon_commands[26] = {
ASSET_boss_last1_vertex_13_model_polygon_commands
};

CnkNormalStream4 boss_last1_vertex_vertex_commands_18 = {
ASSET_boss_last1_vertex_vertex_commands_18
};

NJS_CNK_MODEL boss_last1_vertex_13_model = {
#include "assets/boss_last1D/boss_last1_vertex_13_model.inc"
    boss_last1_vertex_13_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_18, boss_last1_vertex_13_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_13 = {
#include "assets/boss_last1D/boss_last1_vertex_object_13.inc"
    boss_last1_vertex_object_13_fields_0(&boss_last1_vertex_13_model, NULL, &boss_last1_vertex_object_12)
};

Sint16 boss_last1_vertex_14_model_polygon_commands[26] = {
ASSET_boss_last1_vertex_14_model_polygon_commands
};

CnkNormalStream4 boss_last1_vertex_vertex_commands_19 = {
ASSET_boss_last1_vertex_vertex_commands_19
};

NJS_CNK_MODEL boss_last1_vertex_14_model = {
#include "assets/boss_last1D/boss_last1_vertex_14_model.inc"
    boss_last1_vertex_14_model_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_19, boss_last1_vertex_14_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_vertex_object_14 = {
#include "assets/boss_last1D/boss_last1_vertex_object_14.inc"
    boss_last1_vertex_object_14_fields_0(&boss_last1_vertex_14_model, NULL, &boss_last1_vertex_object_13)
};

Sint16 boss_last1_vertex_model_03_polygon_commands[344] = {
ASSET_boss_last1_vertex_model_03_polygon_commands
};

CnkNormalStream39 boss_last1_vertex_vertex_commands_20 = {
ASSET_boss_last1_vertex_vertex_commands_20
};

NJS_CNK_MODEL boss_last1_vertex_model_03 = {
#include "assets/boss_last1D/boss_last1_vertex_model_03.inc"
    boss_last1_vertex_model_03_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_20, boss_last1_vertex_model_03_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&boss_last1_vertex_model_03, NULL, &boss_last1_vertex_object_14)
};

Sint16 boss_last1_vertex_model_04_polygon_commands[186] = {
ASSET_boss_last1_vertex_model_04_polygon_commands
};

CnkNormalStream23 boss_last1_vertex_vertex_commands_21 = {
ASSET_boss_last1_vertex_vertex_commands_21
};

NJS_CNK_MODEL boss_last1_vertex_model_04 = {
#include "assets/boss_last1D/boss_last1_vertex_model_04.inc"
    boss_last1_vertex_model_04_fields_0((Sint32*)&boss_last1_vertex_vertex_commands_21, boss_last1_vertex_model_04_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&boss_last1_vertex_model_04, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F boss_last1_vertex_float_keys_02[20] = {
ASSET_boss_last1_vertex_float_keys_02
};

NJS_MKEY_A boss_last1_vertex_angle_keys_10[2] = {
ASSET_boss_last1_vertex_angle_keys_10
};

NJS_MKEY_A boss_last1_vertex_angle_keys_11[20] = {
ASSET_boss_last1_vertex_angle_keys_11
};

NJS_MKEY_A boss_last1_vertex_angle_keys_12[20] = {
ASSET_boss_last1_vertex_angle_keys_12
};

NJS_MKEY_A boss_last1_vertex_angle_keys_13[20] = {
ASSET_boss_last1_vertex_angle_keys_13
};

NJS_MKEY_A boss_last1_vertex_angle_keys_14[20] = {
ASSET_boss_last1_vertex_angle_keys_14
};

NJS_MKEY_A boss_last1_vertex_angle_keys_15[20] = {
ASSET_boss_last1_vertex_angle_keys_15
};

NJS_MKEY_A boss_last1_vertex_angle_keys_16[20] = {
ASSET_boss_last1_vertex_angle_keys_16
};

NJS_MKEY_A boss_last1_vertex_angle_keys_17[20] = {
ASSET_boss_last1_vertex_angle_keys_17
};

NJS_MKEY_A boss_last1_vertex_angle_keys_18[20] = {
ASSET_boss_last1_vertex_angle_keys_18
};

NJS_MDATA2 boss_last1_vertex_motion_tracks_02[9] = {
#include "assets/boss_last1D/boss_last1_vertex_motion_tracks_02.inc"
    { boss_last1_vertex_motion_tracks_02_fields_0(boss_last1_vertex_float_keys_02, boss_last1_vertex_angle_keys_10) },
    { boss_last1_vertex_motion_tracks_02_fields_1(NULL, boss_last1_vertex_angle_keys_11) },
    { boss_last1_vertex_motion_tracks_02_fields_2(NULL, boss_last1_vertex_angle_keys_12) },
    { boss_last1_vertex_motion_tracks_02_fields_3(NULL, boss_last1_vertex_angle_keys_13) },
    { boss_last1_vertex_motion_tracks_02_fields_4(NULL, boss_last1_vertex_angle_keys_14) },
    { boss_last1_vertex_motion_tracks_02_fields_5(NULL, boss_last1_vertex_angle_keys_15) },
    { boss_last1_vertex_motion_tracks_02_fields_6(NULL, boss_last1_vertex_angle_keys_16) },
    { boss_last1_vertex_motion_tracks_02_fields_7(NULL, boss_last1_vertex_angle_keys_17) },
    { boss_last1_vertex_motion_tracks_02_fields_8(NULL, boss_last1_vertex_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/boss_last1D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(boss_last1_vertex_motion_tracks_02)
};

extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST boss_last1_scene_texture_list_05;

NJS_TEXLIST *boss_last1_vertex_texture_list_table[7] = {
#include "assets/boss_last1D/boss_last1_vertex_texture_list_table.inc"
    boss_last1_vertex_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &boss_last1_scene_texture_list_05),
};
