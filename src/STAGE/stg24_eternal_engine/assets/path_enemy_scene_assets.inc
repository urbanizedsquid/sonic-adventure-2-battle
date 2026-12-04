#include "assets/stg24D/sdk_scene_assets.inc"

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

extern char eternal_engine_enemy_01_label_1[9];
extern char TextureNameGun01[6];
extern char eternal_engine_gun_logo001_label_1[12];
extern char TextureNameGunNum01[10];
extern NJS_TEXNAME eternal_engine_sdk_scene_assets_texture_names_1[4];
extern NJS_TEXLIST PathEnemyTextures0;
extern char TextureNameEnemy2[7];
extern char TextureNameGunNum04[10];
extern NJS_TEXNAME eternal_engine_sdk_scene_assets_texture_names_2[5];
extern NJS_TEXLIST PathEnemyTextures1;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_1[358];
extern CnkNormalStream35 eternal_engine_sdk_scene_assets_vertex_commands_1;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_1;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_2[632];
extern CnkNormalStream54 eternal_engine_sdk_scene_assets_vertex_commands_2;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_2;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_3[360];
extern CnkNormalStream42 eternal_engine_sdk_scene_assets_vertex_commands_3;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_3;
extern NJS_CNK_OBJECT PathEnemyVariant1ChunkObject;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_4[642];
extern CnkNormalStream55 eternal_engine_sdk_scene_assets_vertex_commands_4;
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_4;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_5[218];
extern CnkNormalStream25 eternal_engine_sdk_scene_assets_vertex_commands_5;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_5;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_6[466];
extern CnkNormalStream51 eternal_engine_sdk_scene_assets_vertex_commands_6;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_6;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_7[360];
extern CnkNormalStream42 eternal_engine_sdk_scene_assets_vertex_commands_7;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_7;
extern NJS_CNK_OBJECT PathEnemyVariant0ChunkObject;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_8[102];
extern CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_8;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_8;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_9[158];
extern CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_9;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_9;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_10[164];
extern CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_10;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_10;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_11[102];
extern CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_11;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_11;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_12[354];
extern CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_12;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_12;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_13[58];
extern CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_13;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_13;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_14[58];
extern CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_14;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_14;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_15[354];
extern CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_15;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_15;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_16[66];
extern CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_16;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_16;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_17[208];
extern CnkNormalStream20 eternal_engine_sdk_scene_assets_vertex_commands_17;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_17;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_18[446];
extern CnkNormalStream43 eternal_engine_sdk_scene_assets_vertex_commands_18;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_OBJECT PathEnemyVariant2ChunkObject;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_19[102];
extern CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_19;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_18;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_20[158];
extern CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_20;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_19;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_21[164];
extern CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_21;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_20;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_22[102];
extern CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_22;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_21;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_23[354];
extern CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_23;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_22;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_24[354];
extern CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_24;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_23;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_25[58];
extern CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_25;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_24;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_26[58];
extern CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_26;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_25;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_27[66];
extern CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_27;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_26;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_28[208];
extern CnkNormalStream20 eternal_engine_sdk_scene_assets_vertex_commands_28;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_27;
extern Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_29[446];
extern CnkNormalStream43 eternal_engine_sdk_scene_assets_vertex_commands_29;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern NJS_CNK_OBJECT PathEnemyVariant3ChunkObject;
extern Sint16 eternal_engine_sdk_scene_assets_chunk_model_polygons[54];
extern CnkPositionStream10 eternal_engine_sdk_scene_assets_vertex_list;
extern NJS_CNK_MODEL eternal_engine_sdk_scene_assets_chunk_model;
extern NJS_CNK_OBJECT PathEnemyShadowObject;
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_1[3];
extern NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_1[4];
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_2[5];
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_3[5];
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_4[5];
extern NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_2[5];
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_5[4];
extern NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_3[5];
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_6[4];
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_7[4];
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_8[4];
extern NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_4[11];
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_9[4];
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_10[4];
extern NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_11[4];
extern NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_5[11];
extern NJS_MOTION PathEnemyMotion4;

char eternal_engine_enemy_01_label_1[9] __attribute__((aligned(4))) = "enemy_01";

char TextureNameGun01[6] __attribute__((aligned(4))) = "gun01";

char eternal_engine_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameGunNum01[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME eternal_engine_sdk_scene_assets_texture_names_1[4] = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_texture_names_1.inc"
    { eternal_engine_sdk_scene_assets_texture_names_1_fields_0(eternal_engine_enemy_01_label_1) },
    { eternal_engine_sdk_scene_assets_texture_names_1_fields_1(TextureNameGun01) },
    { eternal_engine_sdk_scene_assets_texture_names_1_fields_2(eternal_engine_gun_logo001_label_1) },
    { eternal_engine_sdk_scene_assets_texture_names_1_fields_3(TextureNameGunNum01) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg24D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(eternal_engine_sdk_scene_assets_texture_names_1)
};

char TextureNameEnemy2[7] __attribute__((aligned(4))) = "enemy2";

char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME eternal_engine_sdk_scene_assets_texture_names_2[5] = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_texture_names_2.inc"
    { eternal_engine_sdk_scene_assets_texture_names_2_fields_0(TextureNameEnemy2) },
    { eternal_engine_sdk_scene_assets_texture_names_2_fields_1(eternal_engine_enemy_01_label_1) },
    { eternal_engine_sdk_scene_assets_texture_names_2_fields_2(TextureNameGun01) },
    { eternal_engine_sdk_scene_assets_texture_names_2_fields_3(eternal_engine_gun_logo001_label_1) },
    { eternal_engine_sdk_scene_assets_texture_names_2_fields_4(TextureNameGunNum04) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg24D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(eternal_engine_sdk_scene_assets_texture_names_2)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_1[358] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_1
};

CnkNormalStream35 eternal_engine_sdk_scene_assets_vertex_commands_1 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_1
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg24D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_1, eternal_engine_sdk_scene_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_1 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_1.inc"
    eternal_engine_sdk_scene_assets_chunk_object_1_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_2[632] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_2
};

CnkNormalStream54 eternal_engine_sdk_scene_assets_vertex_commands_2 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_2
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg24D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_2, eternal_engine_sdk_scene_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_2 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_2.inc"
    eternal_engine_sdk_scene_assets_chunk_object_2_fields_0(&PathEnemyDamageModel5, NULL, &eternal_engine_sdk_scene_assets_chunk_object_1)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_3[360] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_3
};

CnkNormalStream42 eternal_engine_sdk_scene_assets_vertex_commands_3 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_3
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg24D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_3, eternal_engine_sdk_scene_assets_signed_halfwords_3)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_3 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_3.inc"
    eternal_engine_sdk_scene_assets_chunk_object_3_fields_0(&PathEnemyDamageModel6, NULL, &eternal_engine_sdk_scene_assets_chunk_object_2)
};

NJS_CNK_OBJECT PathEnemyVariant1ChunkObject = {
#include "assets/stg24D/shared_path_enemy_resources_chunk_objects_copy_1.inc"
    shared_path_enemy_resources_chunk_objects_copy_1_fields_0(NULL, &eternal_engine_sdk_scene_assets_chunk_object_3, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_4[642] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_4
};

CnkNormalStream55 eternal_engine_sdk_scene_assets_vertex_commands_4 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_4
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg24D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_4, eternal_engine_sdk_scene_assets_signed_halfwords_4)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_4 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_4.inc"
    eternal_engine_sdk_scene_assets_chunk_object_4_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_5[218] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_5
};

CnkNormalStream25 eternal_engine_sdk_scene_assets_vertex_commands_5 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_5
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg24D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_5, eternal_engine_sdk_scene_assets_signed_halfwords_5)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_5 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_5.inc"
    eternal_engine_sdk_scene_assets_chunk_object_5_fields_0(&PathEnemyDamageModel1, NULL, &eternal_engine_sdk_scene_assets_chunk_object_4)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_6[466] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_6
};

CnkNormalStream51 eternal_engine_sdk_scene_assets_vertex_commands_6 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_6
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg24D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_6, eternal_engine_sdk_scene_assets_signed_halfwords_6)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_6 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_6.inc"
    eternal_engine_sdk_scene_assets_chunk_object_6_fields_0(&PathEnemyDamageModel2, NULL, &eternal_engine_sdk_scene_assets_chunk_object_5)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_7[360] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_7
};

CnkNormalStream42 eternal_engine_sdk_scene_assets_vertex_commands_7 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_7
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg24D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_7, eternal_engine_sdk_scene_assets_signed_halfwords_7)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_7 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_7.inc"
    eternal_engine_sdk_scene_assets_chunk_object_7_fields_0(&PathEnemyDamageModel3, NULL, &eternal_engine_sdk_scene_assets_chunk_object_6)
};

NJS_CNK_OBJECT PathEnemyVariant0ChunkObject = {
#include "assets/stg24D/shared_path_enemy_resources_chunk_objects_copy_2.inc"
    shared_path_enemy_resources_chunk_objects_copy_2_fields_0(NULL, &eternal_engine_sdk_scene_assets_chunk_object_7, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_8[102] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_8
};

CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_8 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_8
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg24D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_8, eternal_engine_sdk_scene_assets_signed_halfwords_8)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_8 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_8.inc"
    eternal_engine_sdk_scene_assets_chunk_object_8_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_9[158] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_9
};

CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_9 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_9
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg24D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_9, eternal_engine_sdk_scene_assets_signed_halfwords_9)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_9 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_9.inc"
    eternal_engine_sdk_scene_assets_chunk_object_9_fields_0(&PathEnemyDamageModel8, NULL, &eternal_engine_sdk_scene_assets_chunk_object_8)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_10[164] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_10
};

CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_10 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_10
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg24D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_10, eternal_engine_sdk_scene_assets_signed_halfwords_10)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_10 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_10.inc"
    eternal_engine_sdk_scene_assets_chunk_object_10_fields_0(&PathEnemyDamageModel9, NULL, &eternal_engine_sdk_scene_assets_chunk_object_9)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_11[102] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_11
};

CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_11 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_11
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg24D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_11, eternal_engine_sdk_scene_assets_signed_halfwords_11)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_11 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_11.inc"
    eternal_engine_sdk_scene_assets_chunk_object_11_fields_0(&PathEnemyDamageModel10, NULL, &eternal_engine_sdk_scene_assets_chunk_object_10)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_12[354] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_12
};

CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_12 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_12
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg24D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_12, eternal_engine_sdk_scene_assets_signed_halfwords_12)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_12 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_12.inc"
    eternal_engine_sdk_scene_assets_chunk_object_12_fields_0(&PathEnemyDamageModel11, NULL, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_13[58] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_13
};

CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_13 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_13
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg24D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_13, eternal_engine_sdk_scene_assets_signed_halfwords_13)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_13 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_13.inc"
    eternal_engine_sdk_scene_assets_chunk_object_13_fields_0(&PathEnemyDamageModel12, NULL, &eternal_engine_sdk_scene_assets_chunk_object_12)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_14[58] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_14
};

CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_14 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_14
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg24D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_14, eternal_engine_sdk_scene_assets_signed_halfwords_14)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_14 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_14.inc"
    eternal_engine_sdk_scene_assets_chunk_object_14_fields_0(&PathEnemyDamageModel13, NULL, &eternal_engine_sdk_scene_assets_chunk_object_13)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_15[354] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_15
};

CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_15 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_15
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg24D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_15, eternal_engine_sdk_scene_assets_signed_halfwords_15)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_15 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_15.inc"
    eternal_engine_sdk_scene_assets_chunk_object_15_fields_0(&PathEnemyDamageModel14, NULL, &eternal_engine_sdk_scene_assets_chunk_object_14)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_16[66] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_16
};

CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_16 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_16
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg24D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_16, eternal_engine_sdk_scene_assets_signed_halfwords_16)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_16 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_16.inc"
    eternal_engine_sdk_scene_assets_chunk_object_16_fields_0(&PathEnemyDamageModel15, &eternal_engine_sdk_scene_assets_chunk_object_15, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_17[208] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_17
};

CnkNormalStream20 eternal_engine_sdk_scene_assets_vertex_commands_17 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_17
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg24D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_17, eternal_engine_sdk_scene_assets_signed_halfwords_17)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_17 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_17.inc"
    eternal_engine_sdk_scene_assets_chunk_object_17_fields_0(&PathEnemyDamageModel16, &eternal_engine_sdk_scene_assets_chunk_object_16, &eternal_engine_sdk_scene_assets_chunk_object_11)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_18[446] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_18
};

CnkNormalStream43 eternal_engine_sdk_scene_assets_vertex_commands_18 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_18
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg24D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_18, eternal_engine_sdk_scene_assets_signed_halfwords_18)
};

NJS_CNK_OBJECT PathEnemyVariant2ChunkObject = {
#include "assets/stg24D/shared_path_enemy_resources_chunk_objects_copy_3.inc"
    shared_path_enemy_resources_chunk_objects_copy_3_fields_0(&PathEnemyDamageModel17, &eternal_engine_sdk_scene_assets_chunk_object_17, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_19[102] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_19
};

CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_19 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_19
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg24D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_19, eternal_engine_sdk_scene_assets_signed_halfwords_19)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_18 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_18.inc"
    eternal_engine_sdk_scene_assets_chunk_object_18_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_20[158] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_20
};

CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_20 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_20
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg24D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_20, eternal_engine_sdk_scene_assets_signed_halfwords_20)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_19 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_19.inc"
    eternal_engine_sdk_scene_assets_chunk_object_19_fields_0(&PathEnemyDamageModel19, NULL, &eternal_engine_sdk_scene_assets_chunk_object_18)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_21[164] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_21
};

CnkNormalStream19 eternal_engine_sdk_scene_assets_vertex_commands_21 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_21
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg24D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_21, eternal_engine_sdk_scene_assets_signed_halfwords_21)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_20 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_20.inc"
    eternal_engine_sdk_scene_assets_chunk_object_20_fields_0(&PathEnemyDamageModel20, NULL, &eternal_engine_sdk_scene_assets_chunk_object_19)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_22[102] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_22
};

CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_22 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_22
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg24D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_22, eternal_engine_sdk_scene_assets_signed_halfwords_22)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_21 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_21.inc"
    eternal_engine_sdk_scene_assets_chunk_object_21_fields_0(&PathEnemyDamageModel21, NULL, &eternal_engine_sdk_scene_assets_chunk_object_20)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_23[354] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_23
};

CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_23 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_23
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg24D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_23, eternal_engine_sdk_scene_assets_signed_halfwords_23)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_22 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_22.inc"
    eternal_engine_sdk_scene_assets_chunk_object_22_fields_0(&PathEnemyDamageModel22, NULL, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_24[354] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_24
};

CnkNormalStream44 eternal_engine_sdk_scene_assets_vertex_commands_24 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_24
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg24D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_24, eternal_engine_sdk_scene_assets_signed_halfwords_24)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_23 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_23.inc"
    eternal_engine_sdk_scene_assets_chunk_object_23_fields_0(&PathEnemyDamageModel23, NULL, &eternal_engine_sdk_scene_assets_chunk_object_22)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_25[58] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_25
};

CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_25 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_25
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg24D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_25, eternal_engine_sdk_scene_assets_signed_halfwords_25)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_24 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_24.inc"
    eternal_engine_sdk_scene_assets_chunk_object_24_fields_0(&PathEnemyDamageModel24, NULL, &eternal_engine_sdk_scene_assets_chunk_object_23)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_26[58] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_26
};

CnkNormalStream6 eternal_engine_sdk_scene_assets_vertex_commands_26 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_26
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg24D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_26, eternal_engine_sdk_scene_assets_signed_halfwords_26)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_25 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_25.inc"
    eternal_engine_sdk_scene_assets_chunk_object_25_fields_0(&PathEnemyDamageModel25, NULL, &eternal_engine_sdk_scene_assets_chunk_object_24)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_27[66] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_27
};

CnkNormalStream12 eternal_engine_sdk_scene_assets_vertex_commands_27 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_27
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg24D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_27, eternal_engine_sdk_scene_assets_signed_halfwords_27)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_26 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_26.inc"
    eternal_engine_sdk_scene_assets_chunk_object_26_fields_0(&PathEnemyDamageModel26, &eternal_engine_sdk_scene_assets_chunk_object_25, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_28[208] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_28
};

CnkNormalStream20 eternal_engine_sdk_scene_assets_vertex_commands_28 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_28
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg24D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_28, eternal_engine_sdk_scene_assets_signed_halfwords_28)
};

NJS_CNK_OBJECT eternal_engine_sdk_scene_assets_chunk_object_27 = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_object_27.inc"
    eternal_engine_sdk_scene_assets_chunk_object_27_fields_0(&PathEnemyDamageModel27, &eternal_engine_sdk_scene_assets_chunk_object_26, &eternal_engine_sdk_scene_assets_chunk_object_21)
};

Sint16 eternal_engine_sdk_scene_assets_signed_halfwords_29[446] = {
ASSET_eternal_engine_sdk_scene_assets_signed_halfwords_29
};

CnkNormalStream43 eternal_engine_sdk_scene_assets_vertex_commands_29 = {
ASSET_eternal_engine_sdk_scene_assets_vertex_commands_29
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg24D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_commands_29, eternal_engine_sdk_scene_assets_signed_halfwords_29)
};

NJS_CNK_OBJECT PathEnemyVariant3ChunkObject = {
#include "assets/stg24D/shared_path_enemy_resources_chunk_objects_copy_4.inc"
    shared_path_enemy_resources_chunk_objects_copy_4_fields_0(&PathEnemyDamageModel28, &eternal_engine_sdk_scene_assets_chunk_object_27, NULL)
};

Sint16 eternal_engine_sdk_scene_assets_chunk_model_polygons[54] = {
ASSET_eternal_engine_sdk_scene_assets_chunk_model_polygons
};

CnkPositionStream10 eternal_engine_sdk_scene_assets_vertex_list = {
ASSET_eternal_engine_sdk_scene_assets_vertex_list
};

NJS_CNK_MODEL eternal_engine_sdk_scene_assets_chunk_model = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_chunk_model.inc"
    eternal_engine_sdk_scene_assets_chunk_model_fields_0((Sint32*)&eternal_engine_sdk_scene_assets_vertex_list, eternal_engine_sdk_scene_assets_chunk_model_polygons)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg24D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&eternal_engine_sdk_scene_assets_chunk_model, NULL, NULL)
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_1[3] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_1
};

NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_1[4] = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_motion_tracks_1.inc"
    { eternal_engine_sdk_scene_assets_motion_tracks_1_fields_0(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_1_fields_1(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_1_fields_2(eternal_engine_sdk_scene_assets_float_keys_1, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_1_fields_3(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg24D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(eternal_engine_sdk_scene_assets_motion_tracks_1)
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_2[5] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_2
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_3[5] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_3
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_4[5] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_4
};

NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_2[5] = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_motion_tracks_2.inc"
    { eternal_engine_sdk_scene_assets_motion_tracks_2_fields_0(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_2_fields_1(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_2_fields_2(eternal_engine_sdk_scene_assets_float_keys_2, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_2_fields_3(eternal_engine_sdk_scene_assets_float_keys_3, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_2_fields_4(eternal_engine_sdk_scene_assets_float_keys_4, NULL) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg24D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(eternal_engine_sdk_scene_assets_motion_tracks_2)
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_5[4] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_5
};

NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_3[5] = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_motion_tracks_3.inc"
    { eternal_engine_sdk_scene_assets_motion_tracks_3_fields_0(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_3_fields_1(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_3_fields_2(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_3_fields_3(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_3_fields_4(eternal_engine_sdk_scene_assets_float_keys_5, NULL) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg24D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(eternal_engine_sdk_scene_assets_motion_tracks_3)
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_6[4] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_6
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_7[4] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_7
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_8[4] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_8
};

NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_4[11] = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_motion_tracks_4.inc"
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_0(eternal_engine_sdk_scene_assets_float_keys_6, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_1(eternal_engine_sdk_scene_assets_float_keys_7, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_2(eternal_engine_sdk_scene_assets_float_keys_8, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_3(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_4(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_5(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_6(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_7(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_8(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_9(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_4_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg24D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(eternal_engine_sdk_scene_assets_motion_tracks_4)
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_9[4] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_9
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_10[4] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_10
};

NJS_MKEY_F eternal_engine_sdk_scene_assets_float_keys_11[4] = {
ASSET_eternal_engine_sdk_scene_assets_float_keys_11
};

NJS_MDATA2 eternal_engine_sdk_scene_assets_motion_tracks_5[11] = {
#include "assets/stg24D/eternal_engine_sdk_scene_assets_motion_tracks_5.inc"
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_0(eternal_engine_sdk_scene_assets_float_keys_9, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_1(eternal_engine_sdk_scene_assets_float_keys_10, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_2(eternal_engine_sdk_scene_assets_float_keys_11, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_3(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_4(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_5(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_6(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_7(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_8(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_9(NULL, NULL) },
    { eternal_engine_sdk_scene_assets_motion_tracks_5_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg24D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(eternal_engine_sdk_scene_assets_motion_tracks_5)
};

#include "samt/core.h"
#include "samt/sonic/path.h"


extern PATH_TABLE eternal_engine_sdk_scene_assets_route_points[17];

PATH_TABLE eternal_engine_sdk_scene_assets_route_points[17] = {
ASSET_eternal_engine_sdk_scene_assets_route_points
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg24D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(eternal_engine_sdk_scene_assets_route_points, NULL)
};
