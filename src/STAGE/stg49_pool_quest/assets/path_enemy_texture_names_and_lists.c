#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";

char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char aquatic_mine_2p_path_enemy_texture_names_and_lists_enemy_01_texture_name[9] __attribute__((aligned(8))) = "enemy_01";

char aquatic_mine_2p_path_enemy_texture_names_and_lists_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

char aquatic_mine_2p_path_enemy_texture_names_and_lists_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char aquatic_mine_2p_path_enemy_texture_names_and_lists_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME AquaticMine2pPathEnemyTextureNamesAndListsTextureNames[4] = {
#include "assets/stg49D/AquaticMine2pPathEnemyTextureNamesAndListsTextureNames.inc"
    { AquaticMine2pPathEnemyTextureNamesAndListsTextureNames_fields_0(aquatic_mine_2p_path_enemy_texture_names_and_lists_enemy_01_texture_name) },
    { AquaticMine2pPathEnemyTextureNamesAndListsTextureNames_fields_1(aquatic_mine_2p_path_enemy_texture_names_and_lists_gun01_texture_name) },
    { AquaticMine2pPathEnemyTextureNamesAndListsTextureNames_fields_2(aquatic_mine_2p_path_enemy_texture_names_and_lists_gun_logo001_texture_name) },
    { AquaticMine2pPathEnemyTextureNamesAndListsTextureNames_fields_3(aquatic_mine_2p_path_enemy_texture_names_and_lists_gun_num01_texture_name) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg49D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(AquaticMine2pPathEnemyTextureNamesAndListsTextureNames)
};

char aquatic_mine_2p_scene_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

char aquatic_mine_2p_scene_gun_num04_texture_name[10] __attribute__((aligned(4))) = "gun_num04";

#include "assets/stg49D/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream12 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream20 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20, 492);

typedef struct CnkNormalStream25 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25, 612);

typedef struct CnkNormalStream35 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[35];
    Uint32 end;
} CnkNormalStream35;
size_assert(CnkNormalStream35, 852);

typedef struct CnkNormalStream42 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

typedef struct CnkNormalStream43 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
size_assert(CnkNormalStream43, 1044);

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalStream51 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

typedef struct CnkNormalStream54 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[54];
    Uint32 end;
} CnkNormalStream54;
size_assert(CnkNormalStream54, 1308);

typedef struct CnkNormalStream55 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
size_assert(CnkNormalStream55, 1332);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct CnkPositionStream10 {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[10];
    Uint32 end;
} CnkPositionStream10;
size_assert(CnkPositionStream10, 132);

extern NJS_TEXNAME aquatic_mine_2p_scene_texture_names[5];
#include <common/path_enemy_texture.h>
extern Sint16 pool_quest_path_enemy_damage_model4_polygon_commands[358];
extern CnkNormalStream35 aquatic_mine_2p_scene_vertex_commands_01;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_01;
extern Sint16 pool_quest_path_enemy_damage_model5_polygon_commands[632];
extern CnkNormalStream54 aquatic_mine_2p_scene_vertex_commands_02;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_02;
extern Sint16 pool_quest_path_enemy_damage_model6_polygon_commands[360];
extern CnkNormalStream42 aquatic_mine_2p_scene_vertex_commands_03;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_03;
extern NJS_CNK_OBJECT PathEnemyVariant1ChunkObject;
extern Sint16 pool_quest_path_enemy_damage_model0_polygon_commands[642];
extern CnkNormalStream55 aquatic_mine_2p_scene_vertex_commands_04;
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_04;
extern Sint16 pool_quest_path_enemy_damage_model1_polygon_commands[218];
extern CnkNormalStream25 aquatic_mine_2p_scene_vertex_commands_05;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_05;
extern Sint16 pool_quest_path_enemy_damage_model2_polygon_commands[466];
extern CnkNormalStream51 aquatic_mine_2p_scene_vertex_commands_06;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_06;
extern Sint16 pool_quest_path_enemy_damage_model3_polygon_commands[360];
extern CnkNormalStream42 aquatic_mine_2p_scene_vertex_commands_07;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_07;
extern NJS_CNK_OBJECT PathEnemyVariant0ChunkObject;
extern Sint16 pool_quest_path_enemy_damage_model7_polygon_commands[102];
extern CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_08;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_08;
extern Sint16 pool_quest_path_enemy_damage_model8_polygon_commands[158];
extern CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_09;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_09;
extern Sint16 pool_quest_path_enemy_damage_model9_polygon_commands[164];
extern CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_10;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_10;
extern Sint16 pool_quest_path_enemy_damage_model10_polygon_commands[102];
extern CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_11;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_11;
extern Sint16 pool_quest_path_enemy_damage_model11_polygon_commands[354];
extern CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_12;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_12;
extern Sint16 pool_quest_path_enemy_damage_model12_polygon_commands[58];
extern CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_13;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_13;
extern Sint16 pool_quest_path_enemy_damage_model13_polygon_commands[58];
extern CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_14;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_14;
extern Sint16 pool_quest_path_enemy_damage_model14_polygon_commands[354];
extern CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_15;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_15;
extern Sint16 pool_quest_path_enemy_damage_model15_polygon_commands[66];
extern CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_16;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_16;
extern Sint16 pool_quest_path_enemy_damage_model16_polygon_commands[208];
extern CnkNormalStream20 aquatic_mine_2p_scene_vertex_commands_17;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_17;
extern Sint16 pool_quest_path_enemy_damage_model17_polygon_commands[446];
extern CnkNormalStream43 aquatic_mine_2p_scene_vertex_commands_18;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_OBJECT PathEnemyVariant2ChunkObject;
extern Sint16 pool_quest_path_enemy_damage_model18_polygon_commands[102];
extern CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_19;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_18;
extern Sint16 pool_quest_path_enemy_damage_model19_polygon_commands[158];
extern CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_20;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_19;
extern Sint16 pool_quest_path_enemy_damage_model20_polygon_commands[164];
extern CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_21;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_20;
extern Sint16 pool_quest_path_enemy_damage_model21_polygon_commands[102];
extern CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_22;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_21;
extern Sint16 pool_quest_path_enemy_damage_model22_polygon_commands[354];
extern CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_23;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_22;
extern Sint16 pool_quest_path_enemy_damage_model23_polygon_commands[354];
extern CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_24;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_23;
extern Sint16 pool_quest_path_enemy_damage_model24_polygon_commands[58];
extern CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_25;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_24;
extern Sint16 pool_quest_path_enemy_damage_model25_polygon_commands[58];
extern CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_26;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_25;
extern Sint16 pool_quest_path_enemy_damage_model26_polygon_commands[66];
extern CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_27;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_26;
extern Sint16 pool_quest_path_enemy_damage_model27_polygon_commands[208];
extern CnkNormalStream20 aquatic_mine_2p_scene_vertex_commands_28;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_OBJECT aquatic_mine_2p_scene_object_27;
extern Sint16 pool_quest_path_enemy_damage_model28_polygon_commands[446];
extern CnkNormalStream43 aquatic_mine_2p_scene_vertex_commands_29;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern NJS_CNK_OBJECT PathEnemyVariant3ChunkObject;
extern Sint16 aquatic_mine_2p_scene_model_polygon_commands[54];
extern CnkPositionStream10 aquatic_mine_2p_scene_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_scene_model;
extern NJS_CNK_OBJECT PathEnemyShadowObject;
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_01[3];
extern NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_01[4];
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_02[5];
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_03[5];
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_04[5];
extern NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_02[5];
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_05[4];
extern NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_03[5];
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_06[4];
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_07[4];
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_08[4];
extern NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_04[11];
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_09[4];
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_10[4];
extern NJS_MKEY_F aquatic_mine_2p_scene_float_keys_11[4];
extern NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_05[11];
extern NJS_MOTION PathEnemyMotion4;
extern char aquatic_mine_2p_path_enemy_texture_names_and_lists_enemy_01_texture_name[9];
extern char aquatic_mine_2p_path_enemy_texture_names_and_lists_gun01_texture_name[6];
extern char aquatic_mine_2p_path_enemy_texture_names_and_lists_gun_logo001_texture_name[12];
extern char aquatic_mine_2p_scene_enemy2_texture_name[7];
extern char aquatic_mine_2p_scene_gun_num04_texture_name[10];

NJS_TEXNAME aquatic_mine_2p_scene_texture_names[5] = {
#include "assets/stg49D/aquatic_mine_2p_scene_texture_names.inc"
    { aquatic_mine_2p_scene_texture_names_fields_0(aquatic_mine_2p_scene_enemy2_texture_name) },
    { aquatic_mine_2p_scene_texture_names_fields_1(aquatic_mine_2p_path_enemy_texture_names_and_lists_enemy_01_texture_name) },
    { aquatic_mine_2p_scene_texture_names_fields_2(aquatic_mine_2p_path_enemy_texture_names_and_lists_gun01_texture_name) },
    { aquatic_mine_2p_scene_texture_names_fields_3(aquatic_mine_2p_path_enemy_texture_names_and_lists_gun_logo001_texture_name) },
    { aquatic_mine_2p_scene_texture_names_fields_4(aquatic_mine_2p_scene_gun_num04_texture_name) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg49D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(aquatic_mine_2p_scene_texture_names)
};

Sint16 pool_quest_path_enemy_damage_model4_polygon_commands[358] = {
ASSET_lbl_49_data_88384
};

CnkNormalStream35 aquatic_mine_2p_scene_vertex_commands_01 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_01
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg49D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_01, pool_quest_path_enemy_damage_model4_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_01.inc"
    aquatic_mine_2p_scene_object_01_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 pool_quest_path_enemy_damage_model5_polygon_commands[632] = {
ASSET_lbl_49_data_889F4
};

CnkNormalStream54 aquatic_mine_2p_scene_vertex_commands_02 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_02
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg49D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_02, pool_quest_path_enemy_damage_model5_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_02.inc"
    aquatic_mine_2p_scene_object_02_fields_0(&PathEnemyDamageModel5, NULL, &aquatic_mine_2p_scene_object_01)
};

Sint16 pool_quest_path_enemy_damage_model6_polygon_commands[360] = {
ASSET_lbl_49_data_89450
};

CnkNormalStream42 aquatic_mine_2p_scene_vertex_commands_03 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_03
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg49D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_03, pool_quest_path_enemy_damage_model6_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_03.inc"
    aquatic_mine_2p_scene_object_03_fields_0(&PathEnemyDamageModel6, NULL, &aquatic_mine_2p_scene_object_02)
};

NJS_CNK_OBJECT PathEnemyVariant1ChunkObject = {
#include "assets/stg49D/shared_path_enemy_resources_chunk_objects_copy_1.inc"
    shared_path_enemy_resources_chunk_objects_copy_1_fields_0(NULL, &aquatic_mine_2p_scene_object_03, NULL)
};

Sint16 pool_quest_path_enemy_damage_model0_polygon_commands[642] = {
ASSET_lbl_49_data_89BA4
};

CnkNormalStream55 aquatic_mine_2p_scene_vertex_commands_04 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_04
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg49D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_04, pool_quest_path_enemy_damage_model0_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_04 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_04.inc"
    aquatic_mine_2p_scene_object_04_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 pool_quest_path_enemy_damage_model1_polygon_commands[218] = {
ASSET_lbl_49_data_8A62C
};

CnkNormalStream25 aquatic_mine_2p_scene_vertex_commands_05 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_05
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg49D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_05, pool_quest_path_enemy_damage_model1_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_05 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_05.inc"
    aquatic_mine_2p_scene_object_05_fields_0(&PathEnemyDamageModel1, NULL, &aquatic_mine_2p_scene_object_04)
};

Sint16 pool_quest_path_enemy_damage_model2_polygon_commands[466] = {
ASSET_lbl_49_data_8AA94
};

CnkNormalStream51 aquatic_mine_2p_scene_vertex_commands_06 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_06
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg49D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_06, pool_quest_path_enemy_damage_model2_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_06 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_06.inc"
    aquatic_mine_2p_scene_object_06_fields_0(&PathEnemyDamageModel2, NULL, &aquatic_mine_2p_scene_object_05)
};

Sint16 pool_quest_path_enemy_damage_model3_polygon_commands[360] = {
ASSET_lbl_49_data_8B35C
};

CnkNormalStream42 aquatic_mine_2p_scene_vertex_commands_07 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_07
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg49D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_07, pool_quest_path_enemy_damage_model3_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_07 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_07.inc"
    aquatic_mine_2p_scene_object_07_fields_0(&PathEnemyDamageModel3, NULL, &aquatic_mine_2p_scene_object_06)
};

NJS_CNK_OBJECT PathEnemyVariant0ChunkObject = {
#include "assets/stg49D/shared_path_enemy_resources_chunk_objects_copy_2.inc"
    shared_path_enemy_resources_chunk_objects_copy_2_fields_0(NULL, &aquatic_mine_2p_scene_object_07, NULL)
};

Sint16 pool_quest_path_enemy_damage_model7_polygon_commands[102] = {
ASSET_lbl_49_data_8BAB0
};

CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_08 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_08
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg49D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_08, pool_quest_path_enemy_damage_model7_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_08 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_08.inc"
    aquatic_mine_2p_scene_object_08_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 pool_quest_path_enemy_damage_model8_polygon_commands[158] = {
ASSET_lbl_49_data_8BCF8
};

CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_09 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_09
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg49D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_09, pool_quest_path_enemy_damage_model8_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_09 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_09.inc"
    aquatic_mine_2p_scene_object_09_fields_0(&PathEnemyDamageModel8, NULL, &aquatic_mine_2p_scene_object_08)
};

Sint16 pool_quest_path_enemy_damage_model9_polygon_commands[164] = {
ASSET_lbl_49_data_8C058
};

CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_10 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_10
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg49D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_10, pool_quest_path_enemy_damage_model9_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_10 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_10.inc"
    aquatic_mine_2p_scene_object_10_fields_0(&PathEnemyDamageModel9, NULL, &aquatic_mine_2p_scene_object_09)
};

Sint16 pool_quest_path_enemy_damage_model10_polygon_commands[102] = {
ASSET_lbl_49_data_8C3C4
};

CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_11 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_11
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg49D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_11, pool_quest_path_enemy_damage_model10_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_11 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_11.inc"
    aquatic_mine_2p_scene_object_11_fields_0(&PathEnemyDamageModel10, NULL, &aquatic_mine_2p_scene_object_10)
};

Sint16 pool_quest_path_enemy_damage_model11_polygon_commands[354] = {
ASSET_lbl_49_data_8C60C
};

CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_12 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_12
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg49D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_12, pool_quest_path_enemy_damage_model11_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_12 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_12.inc"
    aquatic_mine_2p_scene_object_12_fields_0(&PathEnemyDamageModel11, NULL, NULL)
};

Sint16 pool_quest_path_enemy_damage_model12_polygon_commands[58] = {
ASSET_lbl_49_data_8CD4C
};

CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_13 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_13
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg49D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_13, pool_quest_path_enemy_damage_model12_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_13 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_13.inc"
    aquatic_mine_2p_scene_object_13_fields_0(&PathEnemyDamageModel12, NULL, &aquatic_mine_2p_scene_object_12)
};

Sint16 pool_quest_path_enemy_damage_model13_polygon_commands[58] = {
ASSET_lbl_49_data_8CEAC
};

CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_14 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_14
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg49D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_14, pool_quest_path_enemy_damage_model13_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_14 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_14.inc"
    aquatic_mine_2p_scene_object_14_fields_0(&PathEnemyDamageModel13, NULL, &aquatic_mine_2p_scene_object_13)
};

Sint16 pool_quest_path_enemy_damage_model14_polygon_commands[354] = {
ASSET_lbl_49_data_8D00C
};

CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_15 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_15
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg49D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_15, pool_quest_path_enemy_damage_model14_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_15 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_15.inc"
    aquatic_mine_2p_scene_object_15_fields_0(&PathEnemyDamageModel14, NULL, &aquatic_mine_2p_scene_object_14)
};

Sint16 pool_quest_path_enemy_damage_model15_polygon_commands[66] = {
ASSET_lbl_49_data_8D74C
};

CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_16 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_16
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg49D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_16, pool_quest_path_enemy_damage_model15_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_16 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_16.inc"
    aquatic_mine_2p_scene_object_16_fields_0(&PathEnemyDamageModel15, &aquatic_mine_2p_scene_object_15, NULL)
};

Sint16 pool_quest_path_enemy_damage_model16_polygon_commands[208] = {
ASSET_lbl_49_data_8D94C
};

CnkNormalStream20 aquatic_mine_2p_scene_vertex_commands_17 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_17
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg49D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_17, pool_quest_path_enemy_damage_model16_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_17 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_17.inc"
    aquatic_mine_2p_scene_object_17_fields_0(&PathEnemyDamageModel16, &aquatic_mine_2p_scene_object_16, &aquatic_mine_2p_scene_object_11)
};

Sint16 pool_quest_path_enemy_damage_model17_polygon_commands[446] = {
ASSET_lbl_49_data_8DD28
};

CnkNormalStream43 aquatic_mine_2p_scene_vertex_commands_18 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_18
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg49D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_18, pool_quest_path_enemy_damage_model17_polygon_commands)
};

NJS_CNK_OBJECT PathEnemyVariant2ChunkObject = {
#include "assets/stg49D/shared_path_enemy_resources_chunk_objects_copy_3.inc"
    shared_path_enemy_resources_chunk_objects_copy_3_fields_0(&PathEnemyDamageModel17, &aquatic_mine_2p_scene_object_17, NULL)
};

Sint16 pool_quest_path_enemy_damage_model18_polygon_commands[102] = {
ASSET_lbl_49_data_8E508
};

CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_19 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_19
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg49D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_19, pool_quest_path_enemy_damage_model18_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_18 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_18.inc"
    aquatic_mine_2p_scene_object_18_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 pool_quest_path_enemy_damage_model19_polygon_commands[158] = {
ASSET_lbl_49_data_8E750
};

CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_20 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_20
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg49D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_20, pool_quest_path_enemy_damage_model19_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_19 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_19.inc"
    aquatic_mine_2p_scene_object_19_fields_0(&PathEnemyDamageModel19, NULL, &aquatic_mine_2p_scene_object_18)
};

Sint16 pool_quest_path_enemy_damage_model20_polygon_commands[164] = {
ASSET_lbl_49_data_8EAB0
};

CnkNormalStream19 aquatic_mine_2p_scene_vertex_commands_21 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_21
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg49D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_21, pool_quest_path_enemy_damage_model20_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_20 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_20.inc"
    aquatic_mine_2p_scene_object_20_fields_0(&PathEnemyDamageModel20, NULL, &aquatic_mine_2p_scene_object_19)
};

Sint16 pool_quest_path_enemy_damage_model21_polygon_commands[102] = {
ASSET_lbl_49_data_8EE1C
};

CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_22 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_22
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg49D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_22, pool_quest_path_enemy_damage_model21_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_21 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_21.inc"
    aquatic_mine_2p_scene_object_21_fields_0(&PathEnemyDamageModel21, NULL, &aquatic_mine_2p_scene_object_20)
};

Sint16 pool_quest_path_enemy_damage_model22_polygon_commands[354] = {
ASSET_lbl_49_data_8F064
};

CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_23 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_23
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg49D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_23, pool_quest_path_enemy_damage_model22_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_22 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_22.inc"
    aquatic_mine_2p_scene_object_22_fields_0(&PathEnemyDamageModel22, NULL, NULL)
};

Sint16 pool_quest_path_enemy_damage_model23_polygon_commands[354] = {
ASSET_lbl_49_data_8F7A4
};

CnkNormalStream44 aquatic_mine_2p_scene_vertex_commands_24 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_24
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg49D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_24, pool_quest_path_enemy_damage_model23_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_23 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_23.inc"
    aquatic_mine_2p_scene_object_23_fields_0(&PathEnemyDamageModel23, NULL, &aquatic_mine_2p_scene_object_22)
};

Sint16 pool_quest_path_enemy_damage_model24_polygon_commands[58] = {
ASSET_lbl_49_data_8FEE4
};

CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_25 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_25
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg49D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_25, pool_quest_path_enemy_damage_model24_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_24 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_24.inc"
    aquatic_mine_2p_scene_object_24_fields_0(&PathEnemyDamageModel24, NULL, &aquatic_mine_2p_scene_object_23)
};

Sint16 pool_quest_path_enemy_damage_model25_polygon_commands[58] = {
ASSET_lbl_49_data_90044
};

CnkNormalStream6 aquatic_mine_2p_scene_vertex_commands_26 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_26
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg49D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_26, pool_quest_path_enemy_damage_model25_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_25 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_25.inc"
    aquatic_mine_2p_scene_object_25_fields_0(&PathEnemyDamageModel25, NULL, &aquatic_mine_2p_scene_object_24)
};

Sint16 pool_quest_path_enemy_damage_model26_polygon_commands[66] = {
ASSET_lbl_49_data_901A4
};

CnkNormalStream12 aquatic_mine_2p_scene_vertex_commands_27 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_27
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg49D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_27, pool_quest_path_enemy_damage_model26_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_26 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_26.inc"
    aquatic_mine_2p_scene_object_26_fields_0(&PathEnemyDamageModel26, &aquatic_mine_2p_scene_object_25, NULL)
};

Sint16 pool_quest_path_enemy_damage_model27_polygon_commands[208] = {
ASSET_lbl_49_data_903A4
};

CnkNormalStream20 aquatic_mine_2p_scene_vertex_commands_28 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_28
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg49D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_28, pool_quest_path_enemy_damage_model27_polygon_commands)
};

NJS_CNK_OBJECT aquatic_mine_2p_scene_object_27 = {
#include "assets/stg49D/aquatic_mine_2p_scene_object_27.inc"
    aquatic_mine_2p_scene_object_27_fields_0(&PathEnemyDamageModel27, &aquatic_mine_2p_scene_object_26, &aquatic_mine_2p_scene_object_21)
};

Sint16 pool_quest_path_enemy_damage_model28_polygon_commands[446] = {
ASSET_lbl_49_data_90780
};

CnkNormalStream43 aquatic_mine_2p_scene_vertex_commands_29 = {
ASSET_aquatic_mine_2p_scene_vertex_commands_29
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg49D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0((Sint32*)&aquatic_mine_2p_scene_vertex_commands_29, pool_quest_path_enemy_damage_model28_polygon_commands)
};

NJS_CNK_OBJECT PathEnemyVariant3ChunkObject = {
#include "assets/stg49D/shared_path_enemy_resources_chunk_objects_copy_4.inc"
    shared_path_enemy_resources_chunk_objects_copy_4_fields_0(&PathEnemyDamageModel28, &aquatic_mine_2p_scene_object_27, NULL)
};

Sint16 aquatic_mine_2p_scene_model_polygon_commands[54] = {
ASSET_aquatic_mine_2p_scene_model_polygon_commands
};

CnkPositionStream10 aquatic_mine_2p_scene_vertices = {
ASSET_aquatic_mine_2p_scene_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_scene_model = {
#include "assets/stg49D/aquatic_mine_2p_scene_model.inc"
    aquatic_mine_2p_scene_model_fields_0((Sint32*)&aquatic_mine_2p_scene_vertices, aquatic_mine_2p_scene_model_polygon_commands)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg49D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&aquatic_mine_2p_scene_model, NULL, NULL)
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_01[3] = {
ASSET_aquatic_mine_2p_scene_float_keys_01
};

NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_01[4] = {
#include "assets/stg49D/aquatic_mine_2p_scene_motion_tracks_01.inc"
    { aquatic_mine_2p_scene_motion_tracks_01_fields_0(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_01_fields_1(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_01_fields_2(aquatic_mine_2p_scene_float_keys_01, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_01_fields_3(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg49D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(aquatic_mine_2p_scene_motion_tracks_01)
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_02[5] = {
ASSET_aquatic_mine_2p_scene_float_keys_02
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_03[5] = {
ASSET_aquatic_mine_2p_scene_float_keys_03
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_04[5] = {
ASSET_aquatic_mine_2p_scene_float_keys_04
};

NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_02[5] = {
#include "assets/stg49D/aquatic_mine_2p_scene_motion_tracks_02.inc"
    { aquatic_mine_2p_scene_motion_tracks_02_fields_0(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_02_fields_1(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_02_fields_2(aquatic_mine_2p_scene_float_keys_02, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_02_fields_3(aquatic_mine_2p_scene_float_keys_03, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_02_fields_4(aquatic_mine_2p_scene_float_keys_04, NULL) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg49D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(aquatic_mine_2p_scene_motion_tracks_02)
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_05[4] = {
ASSET_aquatic_mine_2p_scene_float_keys_05
};

NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_03[5] = {
#include "assets/stg49D/aquatic_mine_2p_scene_motion_tracks_03.inc"
    { aquatic_mine_2p_scene_motion_tracks_03_fields_0(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_03_fields_1(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_03_fields_2(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_03_fields_3(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_03_fields_4(aquatic_mine_2p_scene_float_keys_05, NULL) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg49D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(aquatic_mine_2p_scene_motion_tracks_03)
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_06[4] = {
ASSET_aquatic_mine_2p_scene_float_keys_06
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_07[4] = {
ASSET_aquatic_mine_2p_scene_float_keys_07
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_08[4] = {
ASSET_aquatic_mine_2p_scene_float_keys_08
};

NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_04[11] = {
#include "assets/stg49D/aquatic_mine_2p_scene_motion_tracks_04.inc"
    { aquatic_mine_2p_scene_motion_tracks_04_fields_0(aquatic_mine_2p_scene_float_keys_06, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_1(aquatic_mine_2p_scene_float_keys_07, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_2(aquatic_mine_2p_scene_float_keys_08, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_3(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_4(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_5(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_6(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_7(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_8(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_9(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_04_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg49D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(aquatic_mine_2p_scene_motion_tracks_04)
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_09[4] = {
ASSET_aquatic_mine_2p_scene_float_keys_09
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_10[4] = {
ASSET_aquatic_mine_2p_scene_float_keys_10
};

NJS_MKEY_F aquatic_mine_2p_scene_float_keys_11[4] = {
ASSET_aquatic_mine_2p_scene_float_keys_11
};

NJS_MDATA2 aquatic_mine_2p_scene_motion_tracks_05[11] = {
#include "assets/stg49D/aquatic_mine_2p_scene_motion_tracks_05.inc"
    { aquatic_mine_2p_scene_motion_tracks_05_fields_0(aquatic_mine_2p_scene_float_keys_09, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_1(aquatic_mine_2p_scene_float_keys_10, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_2(aquatic_mine_2p_scene_float_keys_11, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_3(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_4(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_5(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_6(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_7(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_8(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_9(NULL, NULL) },
    { aquatic_mine_2p_scene_motion_tracks_05_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg49D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(aquatic_mine_2p_scene_motion_tracks_05)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/path.h"

PATH_TABLE aquatic_mine_2p_scene_path_table_01[17] = {
ASSET_aquatic_mine_2p_scene_path_table_01
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg49D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(aquatic_mine_2p_scene_path_table_01, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_02[13] = {
ASSET_aquatic_mine_2p_scene_path_table_02
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg49D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(aquatic_mine_2p_scene_path_table_02, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_03[27] = {
ASSET_aquatic_mine_2p_scene_path_table_03
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg49D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(aquatic_mine_2p_scene_path_table_03, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_04[16] = {
ASSET_aquatic_mine_2p_scene_path_table_04
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg49D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(aquatic_mine_2p_scene_path_table_04, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_05[67] = {
ASSET_aquatic_mine_2p_scene_path_table_05
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg49D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(aquatic_mine_2p_scene_path_table_05, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_06[32] = {
ASSET_aquatic_mine_2p_scene_path_table_06
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg49D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(aquatic_mine_2p_scene_path_table_06, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_07[4] = {
ASSET_aquatic_mine_2p_scene_path_table_07
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg49D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(aquatic_mine_2p_scene_path_table_07, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_08[11] = {
ASSET_aquatic_mine_2p_scene_path_table_08
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg49D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(aquatic_mine_2p_scene_path_table_08, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_09[25] = {
ASSET_aquatic_mine_2p_scene_path_table_09
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg49D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(aquatic_mine_2p_scene_path_table_09, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_10[17] = {
ASSET_aquatic_mine_2p_scene_path_table_10
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg49D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(aquatic_mine_2p_scene_path_table_10, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_11[11] = {
ASSET_aquatic_mine_2p_scene_path_table_11
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg49D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(aquatic_mine_2p_scene_path_table_11, NULL)
};

PATH_TABLE aquatic_mine_2p_scene_path_table_12[27] = {
ASSET_aquatic_mine_2p_scene_path_table_12
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg49D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(aquatic_mine_2p_scene_path_table_12, NULL)
};

CCL_INFO shared_scene_collision_shapes_collision_shapes_copy[6] = {
ASSET_shared_scene_collision_shapes_collision_shapes_copy
};
