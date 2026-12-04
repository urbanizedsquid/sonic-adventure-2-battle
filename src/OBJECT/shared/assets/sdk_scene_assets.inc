#include "assets/stg17D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/path.h"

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

extern char mission_street_enemy_01_label_1[9];
extern char mission_street_gun01_label_1[6];
extern char mission_street_gun_logo001_label_1[12];
extern char TextureNameGunNum01[10];
extern NJS_TEXNAME mission_street_sdk_scene_assets_texture_names_1[4];
extern NJS_TEXLIST PathEnemyTextures0;
extern char mission_street_enemy2_label_1[7];
extern char TextureNameGunNum04[10];
extern NJS_TEXNAME mission_street_sdk_scene_assets_texture_names_2[5];
extern NJS_TEXLIST PathEnemyTextures1;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_1[358];
extern CnkNormalStream35 mission_street_sdk_scene_assets_vertex_commands_1;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_1;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_2[632];
extern CnkNormalStream54 mission_street_sdk_scene_assets_vertex_commands_2;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_2;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_3[360];
extern CnkNormalStream42 mission_street_sdk_scene_assets_vertex_commands_3;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_3;
extern NJS_CNK_OBJECT PathEnemyVariant1ChunkObject;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_4[642];
extern CnkNormalStream55 mission_street_sdk_scene_assets_vertex_commands_4;
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_4;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_5[218];
extern CnkNormalStream25 mission_street_sdk_scene_assets_vertex_commands_5;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_5;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_6[466];
extern CnkNormalStream51 mission_street_sdk_scene_assets_vertex_commands_6;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_6;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_7[360];
extern CnkNormalStream42 mission_street_sdk_scene_assets_vertex_commands_7;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_7;
extern NJS_CNK_OBJECT PathEnemyVariant0ChunkObject;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_8[102];
extern CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_8;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_8;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_9[158];
extern CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_9;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_9;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_10[164];
extern CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_10;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_10;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_11[102];
extern CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_11;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_11;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_12[354];
extern CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_12;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_12;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_13[58];
extern CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_13;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_13;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_14[58];
extern CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_14;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_14;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_15[354];
extern CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_15;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_15;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_16[66];
extern CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_16;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_16;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_17[208];
extern CnkNormalStream20 mission_street_sdk_scene_assets_vertex_commands_17;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_17;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_18[446];
extern CnkNormalStream43 mission_street_sdk_scene_assets_vertex_commands_18;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_OBJECT PathEnemyVariant2ChunkObject;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_19[102];
extern CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_19;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_18;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_20[158];
extern CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_20;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_19;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_21[164];
extern CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_21;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_20;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_22[102];
extern CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_22;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_21;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_23[354];
extern CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_23;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_22;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_24[354];
extern CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_24;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_23;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_25[58];
extern CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_25;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_24;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_26[58];
extern CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_26;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_25;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_27[66];
extern CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_27;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_26;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_28[208];
extern CnkNormalStream20 mission_street_sdk_scene_assets_vertex_commands_28;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_27;
extern Sint16 mission_street_sdk_scene_assets_signed_halfwords_29[446];
extern CnkNormalStream43 mission_street_sdk_scene_assets_vertex_commands_29;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern NJS_CNK_OBJECT PathEnemyVariant3ChunkObject;
extern Sint16 mission_street_sdk_scene_assets_chunk_model_polygons[54];
extern CnkPositionStream10 mission_street_sdk_scene_assets_vertex_list;
extern NJS_CNK_MODEL mission_street_sdk_scene_assets_chunk_model;
extern NJS_CNK_OBJECT PathEnemyShadowObject;
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_1[3];
extern NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_1[4];
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_2[5];
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_3[5];
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_4[5];
extern NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_2[5];
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_5[4];
extern NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_3[5];
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_6[4];
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_7[4];
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_8[4];
extern NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_4[11];
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_9[4];
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_10[4];
extern NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_11[4];
extern NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_5[11];
extern NJS_MOTION PathEnemyMotion4;

char mission_street_enemy_01_label_1[9] __attribute__((aligned(4))) = "enemy_01";

char mission_street_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

char mission_street_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameGunNum01[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME mission_street_sdk_scene_assets_texture_names_1[4] = {
#include "assets/stg17D/mission_street_sdk_scene_assets_texture_names_1.inc"
    { mission_street_sdk_scene_assets_texture_names_1_fields_0(mission_street_enemy_01_label_1) },
    { mission_street_sdk_scene_assets_texture_names_1_fields_1(mission_street_gun01_label_1) },
    { mission_street_sdk_scene_assets_texture_names_1_fields_2(mission_street_gun_logo001_label_1) },
    { mission_street_sdk_scene_assets_texture_names_1_fields_3(TextureNameGunNum01) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg17D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(mission_street_sdk_scene_assets_texture_names_1)
};

char mission_street_enemy2_label_1[7] __attribute__((aligned(4))) = "enemy2";

char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME mission_street_sdk_scene_assets_texture_names_2[5] = {
#include "assets/stg17D/mission_street_sdk_scene_assets_texture_names_2.inc"
    { mission_street_sdk_scene_assets_texture_names_2_fields_0(mission_street_enemy2_label_1) },
    { mission_street_sdk_scene_assets_texture_names_2_fields_1(mission_street_enemy_01_label_1) },
    { mission_street_sdk_scene_assets_texture_names_2_fields_2(mission_street_gun01_label_1) },
    { mission_street_sdk_scene_assets_texture_names_2_fields_3(mission_street_gun_logo001_label_1) },
    { mission_street_sdk_scene_assets_texture_names_2_fields_4(TextureNameGunNum04) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg17D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(mission_street_sdk_scene_assets_texture_names_2)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_1[358] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_1
};

CnkNormalStream35 mission_street_sdk_scene_assets_vertex_commands_1 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_1
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg17D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_1, mission_street_sdk_scene_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_1 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_1.inc"
    mission_street_sdk_scene_assets_chunk_object_1_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_2[632] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_2
};

CnkNormalStream54 mission_street_sdk_scene_assets_vertex_commands_2 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_2
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg17D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_2, mission_street_sdk_scene_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_2 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_2.inc"
    mission_street_sdk_scene_assets_chunk_object_2_fields_0(&PathEnemyDamageModel5, NULL, &mission_street_sdk_scene_assets_chunk_object_1)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_3[360] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_3
};

CnkNormalStream42 mission_street_sdk_scene_assets_vertex_commands_3 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_3
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg17D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_3, mission_street_sdk_scene_assets_signed_halfwords_3)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_3 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_3.inc"
    mission_street_sdk_scene_assets_chunk_object_3_fields_0(&PathEnemyDamageModel6, NULL, &mission_street_sdk_scene_assets_chunk_object_2)
};

NJS_CNK_OBJECT PathEnemyVariant1ChunkObject = {
#include "assets/stg17D/shared_path_enemy_resources_chunk_objects_copy_1.inc"
    shared_path_enemy_resources_chunk_objects_copy_1_fields_0(NULL, &mission_street_sdk_scene_assets_chunk_object_3, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_4[642] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_4
};

CnkNormalStream55 mission_street_sdk_scene_assets_vertex_commands_4 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_4
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg17D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_4, mission_street_sdk_scene_assets_signed_halfwords_4)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_4 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_4.inc"
    mission_street_sdk_scene_assets_chunk_object_4_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_5[218] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_5
};

CnkNormalStream25 mission_street_sdk_scene_assets_vertex_commands_5 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_5
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg17D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_5, mission_street_sdk_scene_assets_signed_halfwords_5)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_5 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_5.inc"
    mission_street_sdk_scene_assets_chunk_object_5_fields_0(&PathEnemyDamageModel1, NULL, &mission_street_sdk_scene_assets_chunk_object_4)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_6[466] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_6
};

CnkNormalStream51 mission_street_sdk_scene_assets_vertex_commands_6 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_6
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg17D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_6, mission_street_sdk_scene_assets_signed_halfwords_6)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_6 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_6.inc"
    mission_street_sdk_scene_assets_chunk_object_6_fields_0(&PathEnemyDamageModel2, NULL, &mission_street_sdk_scene_assets_chunk_object_5)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_7[360] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_7
};

CnkNormalStream42 mission_street_sdk_scene_assets_vertex_commands_7 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_7
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg17D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_7, mission_street_sdk_scene_assets_signed_halfwords_7)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_7 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_7.inc"
    mission_street_sdk_scene_assets_chunk_object_7_fields_0(&PathEnemyDamageModel3, NULL, &mission_street_sdk_scene_assets_chunk_object_6)
};

NJS_CNK_OBJECT PathEnemyVariant0ChunkObject = {
#include "assets/stg17D/shared_path_enemy_resources_chunk_objects_copy_2.inc"
    shared_path_enemy_resources_chunk_objects_copy_2_fields_0(NULL, &mission_street_sdk_scene_assets_chunk_object_7, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_8[102] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_8
};

CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_8 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_8
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg17D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_8, mission_street_sdk_scene_assets_signed_halfwords_8)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_8 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_8.inc"
    mission_street_sdk_scene_assets_chunk_object_8_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_9[158] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_9
};

CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_9 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_9
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg17D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_9, mission_street_sdk_scene_assets_signed_halfwords_9)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_9 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_9.inc"
    mission_street_sdk_scene_assets_chunk_object_9_fields_0(&PathEnemyDamageModel8, NULL, &mission_street_sdk_scene_assets_chunk_object_8)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_10[164] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_10
};

CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_10 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_10
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg17D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_10, mission_street_sdk_scene_assets_signed_halfwords_10)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_10 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_10.inc"
    mission_street_sdk_scene_assets_chunk_object_10_fields_0(&PathEnemyDamageModel9, NULL, &mission_street_sdk_scene_assets_chunk_object_9)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_11[102] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_11
};

CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_11 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_11
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg17D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_11, mission_street_sdk_scene_assets_signed_halfwords_11)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_11 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_11.inc"
    mission_street_sdk_scene_assets_chunk_object_11_fields_0(&PathEnemyDamageModel10, NULL, &mission_street_sdk_scene_assets_chunk_object_10)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_12[354] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_12
};

CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_12 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_12
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg17D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_12, mission_street_sdk_scene_assets_signed_halfwords_12)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_12 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_12.inc"
    mission_street_sdk_scene_assets_chunk_object_12_fields_0(&PathEnemyDamageModel11, NULL, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_13[58] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_13
};

CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_13 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_13
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg17D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_13, mission_street_sdk_scene_assets_signed_halfwords_13)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_13 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_13.inc"
    mission_street_sdk_scene_assets_chunk_object_13_fields_0(&PathEnemyDamageModel12, NULL, &mission_street_sdk_scene_assets_chunk_object_12)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_14[58] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_14
};

CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_14 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_14
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg17D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_14, mission_street_sdk_scene_assets_signed_halfwords_14)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_14 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_14.inc"
    mission_street_sdk_scene_assets_chunk_object_14_fields_0(&PathEnemyDamageModel13, NULL, &mission_street_sdk_scene_assets_chunk_object_13)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_15[354] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_15
};

CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_15 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_15
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg17D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_15, mission_street_sdk_scene_assets_signed_halfwords_15)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_15 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_15.inc"
    mission_street_sdk_scene_assets_chunk_object_15_fields_0(&PathEnemyDamageModel14, NULL, &mission_street_sdk_scene_assets_chunk_object_14)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_16[66] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_16
};

CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_16 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_16
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg17D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_16, mission_street_sdk_scene_assets_signed_halfwords_16)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_16 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_16.inc"
    mission_street_sdk_scene_assets_chunk_object_16_fields_0(&PathEnemyDamageModel15, &mission_street_sdk_scene_assets_chunk_object_15, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_17[208] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_17
};

CnkNormalStream20 mission_street_sdk_scene_assets_vertex_commands_17 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_17
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg17D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_17, mission_street_sdk_scene_assets_signed_halfwords_17)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_17 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_17.inc"
    mission_street_sdk_scene_assets_chunk_object_17_fields_0(&PathEnemyDamageModel16, &mission_street_sdk_scene_assets_chunk_object_16, &mission_street_sdk_scene_assets_chunk_object_11)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_18[446] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_18
};

CnkNormalStream43 mission_street_sdk_scene_assets_vertex_commands_18 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_18
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg17D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_18, mission_street_sdk_scene_assets_signed_halfwords_18)
};

NJS_CNK_OBJECT PathEnemyVariant2ChunkObject = {
#include "assets/stg17D/shared_path_enemy_resources_chunk_objects_copy_3.inc"
    shared_path_enemy_resources_chunk_objects_copy_3_fields_0(&PathEnemyDamageModel17, &mission_street_sdk_scene_assets_chunk_object_17, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_19[102] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_19
};

CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_19 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_19
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg17D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_19, mission_street_sdk_scene_assets_signed_halfwords_19)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_18 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_18.inc"
    mission_street_sdk_scene_assets_chunk_object_18_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_20[158] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_20
};

CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_20 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_20
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg17D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_20, mission_street_sdk_scene_assets_signed_halfwords_20)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_19 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_19.inc"
    mission_street_sdk_scene_assets_chunk_object_19_fields_0(&PathEnemyDamageModel19, NULL, &mission_street_sdk_scene_assets_chunk_object_18)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_21[164] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_21
};

CnkNormalStream19 mission_street_sdk_scene_assets_vertex_commands_21 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_21
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg17D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_21, mission_street_sdk_scene_assets_signed_halfwords_21)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_20 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_20.inc"
    mission_street_sdk_scene_assets_chunk_object_20_fields_0(&PathEnemyDamageModel20, NULL, &mission_street_sdk_scene_assets_chunk_object_19)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_22[102] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_22
};

CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_22 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_22
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg17D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_22, mission_street_sdk_scene_assets_signed_halfwords_22)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_21 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_21.inc"
    mission_street_sdk_scene_assets_chunk_object_21_fields_0(&PathEnemyDamageModel21, NULL, &mission_street_sdk_scene_assets_chunk_object_20)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_23[354] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_23
};

CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_23 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_23
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg17D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_23, mission_street_sdk_scene_assets_signed_halfwords_23)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_22 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_22.inc"
    mission_street_sdk_scene_assets_chunk_object_22_fields_0(&PathEnemyDamageModel22, NULL, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_24[354] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_24
};

CnkNormalStream44 mission_street_sdk_scene_assets_vertex_commands_24 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_24
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg17D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_24, mission_street_sdk_scene_assets_signed_halfwords_24)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_23 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_23.inc"
    mission_street_sdk_scene_assets_chunk_object_23_fields_0(&PathEnemyDamageModel23, NULL, &mission_street_sdk_scene_assets_chunk_object_22)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_25[58] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_25
};

CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_25 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_25
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg17D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_25, mission_street_sdk_scene_assets_signed_halfwords_25)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_24 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_24.inc"
    mission_street_sdk_scene_assets_chunk_object_24_fields_0(&PathEnemyDamageModel24, NULL, &mission_street_sdk_scene_assets_chunk_object_23)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_26[58] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_26
};

CnkNormalStream6 mission_street_sdk_scene_assets_vertex_commands_26 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_26
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg17D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_26, mission_street_sdk_scene_assets_signed_halfwords_26)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_25 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_25.inc"
    mission_street_sdk_scene_assets_chunk_object_25_fields_0(&PathEnemyDamageModel25, NULL, &mission_street_sdk_scene_assets_chunk_object_24)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_27[66] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_27
};

CnkNormalStream12 mission_street_sdk_scene_assets_vertex_commands_27 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_27
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg17D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_27, mission_street_sdk_scene_assets_signed_halfwords_27)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_26 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_26.inc"
    mission_street_sdk_scene_assets_chunk_object_26_fields_0(&PathEnemyDamageModel26, &mission_street_sdk_scene_assets_chunk_object_25, NULL)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_28[208] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_28
};

CnkNormalStream20 mission_street_sdk_scene_assets_vertex_commands_28 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_28
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg17D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_28, mission_street_sdk_scene_assets_signed_halfwords_28)
};

NJS_CNK_OBJECT mission_street_sdk_scene_assets_chunk_object_27 = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_object_27.inc"
    mission_street_sdk_scene_assets_chunk_object_27_fields_0(&PathEnemyDamageModel27, &mission_street_sdk_scene_assets_chunk_object_26, &mission_street_sdk_scene_assets_chunk_object_21)
};

Sint16 mission_street_sdk_scene_assets_signed_halfwords_29[446] = {
ASSET_mission_street_sdk_scene_assets_signed_halfwords_29
};

CnkNormalStream43 mission_street_sdk_scene_assets_vertex_commands_29 = {
ASSET_mission_street_sdk_scene_assets_vertex_commands_29
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg17D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_commands_29, mission_street_sdk_scene_assets_signed_halfwords_29)
};

NJS_CNK_OBJECT PathEnemyVariant3ChunkObject = {
#include "assets/stg17D/shared_path_enemy_resources_chunk_objects_copy_4.inc"
    shared_path_enemy_resources_chunk_objects_copy_4_fields_0(&PathEnemyDamageModel28, &mission_street_sdk_scene_assets_chunk_object_27, NULL)
};

Sint16 mission_street_sdk_scene_assets_chunk_model_polygons[54] = {
ASSET_mission_street_sdk_scene_assets_chunk_model_polygons
};

CnkPositionStream10 mission_street_sdk_scene_assets_vertex_list = {
ASSET_mission_street_sdk_scene_assets_vertex_list
};

NJS_CNK_MODEL mission_street_sdk_scene_assets_chunk_model = {
#include "assets/stg17D/mission_street_sdk_scene_assets_chunk_model.inc"
    mission_street_sdk_scene_assets_chunk_model_fields_0((Sint32*)&mission_street_sdk_scene_assets_vertex_list, mission_street_sdk_scene_assets_chunk_model_polygons)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg17D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&mission_street_sdk_scene_assets_chunk_model, NULL, NULL)
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_1[3] = {
ASSET_mission_street_sdk_scene_assets_float_keys_1
};

NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_1[4] = {
#include "assets/stg17D/mission_street_sdk_scene_assets_motion_tracks_1.inc"
    { mission_street_sdk_scene_assets_motion_tracks_1_fields_0(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_1_fields_1(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_1_fields_2(mission_street_sdk_scene_assets_float_keys_1, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_1_fields_3(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg17D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(mission_street_sdk_scene_assets_motion_tracks_1)
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_2[5] = {
ASSET_mission_street_sdk_scene_assets_float_keys_2
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_3[5] = {
ASSET_mission_street_sdk_scene_assets_float_keys_3
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_4[5] = {
ASSET_mission_street_sdk_scene_assets_float_keys_4
};

NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_2[5] = {
#include "assets/stg17D/mission_street_sdk_scene_assets_motion_tracks_2.inc"
    { mission_street_sdk_scene_assets_motion_tracks_2_fields_0(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_2_fields_1(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_2_fields_2(mission_street_sdk_scene_assets_float_keys_2, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_2_fields_3(mission_street_sdk_scene_assets_float_keys_3, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_2_fields_4(mission_street_sdk_scene_assets_float_keys_4, NULL) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg17D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(mission_street_sdk_scene_assets_motion_tracks_2)
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_5[4] = {
ASSET_mission_street_sdk_scene_assets_float_keys_5
};

NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_3[5] = {
#include "assets/stg17D/mission_street_sdk_scene_assets_motion_tracks_3.inc"
    { mission_street_sdk_scene_assets_motion_tracks_3_fields_0(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_3_fields_1(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_3_fields_2(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_3_fields_3(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_3_fields_4(mission_street_sdk_scene_assets_float_keys_5, NULL) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg17D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(mission_street_sdk_scene_assets_motion_tracks_3)
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_6[4] = {
ASSET_mission_street_sdk_scene_assets_float_keys_6
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_7[4] = {
ASSET_mission_street_sdk_scene_assets_float_keys_7
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_8[4] = {
ASSET_mission_street_sdk_scene_assets_float_keys_8
};

NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_4[11] = {
#include "assets/stg17D/mission_street_sdk_scene_assets_motion_tracks_4.inc"
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_0(mission_street_sdk_scene_assets_float_keys_6, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_1(mission_street_sdk_scene_assets_float_keys_7, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_2(mission_street_sdk_scene_assets_float_keys_8, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_3(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_4(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_5(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_6(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_7(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_8(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_9(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_4_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg17D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(mission_street_sdk_scene_assets_motion_tracks_4)
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_9[4] = {
ASSET_mission_street_sdk_scene_assets_float_keys_9
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_10[4] = {
ASSET_mission_street_sdk_scene_assets_float_keys_10
};

NJS_MKEY_F mission_street_sdk_scene_assets_float_keys_11[4] = {
ASSET_mission_street_sdk_scene_assets_float_keys_11
};

NJS_MDATA2 mission_street_sdk_scene_assets_motion_tracks_5[11] = {
#include "assets/stg17D/mission_street_sdk_scene_assets_motion_tracks_5.inc"
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_0(mission_street_sdk_scene_assets_float_keys_9, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_1(mission_street_sdk_scene_assets_float_keys_10, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_2(mission_street_sdk_scene_assets_float_keys_11, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_3(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_4(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_5(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_6(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_7(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_8(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_9(NULL, NULL) },
    { mission_street_sdk_scene_assets_motion_tracks_5_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg17D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(mission_street_sdk_scene_assets_motion_tracks_5)
};

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern PATH_TABLE mission_street_sdk_scene_assets_route_points_1[17];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_2[13];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_3[27];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_4[16];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_5[67];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_6[32];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_7[4];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_8[11];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_9[25];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_10[17];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_11[11];
extern PATH_TABLE mission_street_sdk_scene_assets_route_points_12[27];

PATH_TABLE mission_street_sdk_scene_assets_route_points_1[17] = {
ASSET_mission_street_sdk_scene_assets_route_points_1
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg17D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(mission_street_sdk_scene_assets_route_points_1, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_2[13] = {
ASSET_mission_street_sdk_scene_assets_route_points_2
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg17D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(mission_street_sdk_scene_assets_route_points_2, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_3[27] = {
ASSET_mission_street_sdk_scene_assets_route_points_3
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg17D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(mission_street_sdk_scene_assets_route_points_3, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_4[16] = {
ASSET_mission_street_sdk_scene_assets_route_points_4
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg17D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(mission_street_sdk_scene_assets_route_points_4, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_5[67] = {
ASSET_mission_street_sdk_scene_assets_route_points_5
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg17D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(mission_street_sdk_scene_assets_route_points_5, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_6[32] = {
ASSET_mission_street_sdk_scene_assets_route_points_6
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg17D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(mission_street_sdk_scene_assets_route_points_6, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_7[4] = {
ASSET_mission_street_sdk_scene_assets_route_points_7
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg17D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(mission_street_sdk_scene_assets_route_points_7, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_8[11] = {
ASSET_mission_street_sdk_scene_assets_route_points_8
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg17D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(mission_street_sdk_scene_assets_route_points_8, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_9[25] = {
ASSET_mission_street_sdk_scene_assets_route_points_9
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg17D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(mission_street_sdk_scene_assets_route_points_9, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_10[17] = {
ASSET_mission_street_sdk_scene_assets_route_points_10
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg17D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(mission_street_sdk_scene_assets_route_points_10, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_11[11] = {
ASSET_mission_street_sdk_scene_assets_route_points_11
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg17D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(mission_street_sdk_scene_assets_route_points_11, NULL)
};

PATH_TABLE mission_street_sdk_scene_assets_route_points_12[27] = {
ASSET_mission_street_sdk_scene_assets_route_points_12
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg17D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(mission_street_sdk_scene_assets_route_points_12, NULL)
};

#include "assets/stg17D/shared_scene_collision_shapes_collision_shapes_copy.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO shared_scene_collision_shapes_collision_shapes_copy[6] = {
ASSET_shared_scene_collision_shapes_collision_shapes_copy
};
