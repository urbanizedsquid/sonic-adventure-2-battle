
#include "assets/stg12D/path_enemy.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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

extern char weapons_bed_enemy_01_label_3[9];
extern char weapons_bed_gun01_label_3[6];
extern char weapons_bed_gun_logo001_label_3[12];
extern char weapons_bed_gun_num01_label[10];
extern NJS_TEXNAME weapons_bed_path_enemy_resources_texture_names_1[4];
extern NJS_TEXLIST PathEnemyTextures0;
extern char weapons_bed_enemy2_label_3[7];
extern char weapons_bed_gun_num04_label_1[10];
extern NJS_TEXNAME weapons_bed_path_enemy_resources_texture_names_2[5];
extern NJS_TEXLIST PathEnemyTextures1;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_1[358];
extern CnkNormalStream35 weapons_bed_path_enemy_resources_vertex_list_1;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_1;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_2[632];
extern CnkNormalStream54 weapons_bed_path_enemy_resources_vertex_list_2;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_2;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_3[360];
extern CnkNormalStream42 weapons_bed_path_enemy_resources_vertex_list_3;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_3;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_4;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_4[642];
extern CnkNormalStream55 weapons_bed_path_enemy_resources_vertex_list_4;
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_5;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_5[218];
extern CnkNormalStream25 weapons_bed_path_enemy_resources_vertex_list_5;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_6;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_6[466];
extern CnkNormalStream51 weapons_bed_path_enemy_resources_vertex_list_6;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_7;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_7[360];
extern CnkNormalStream42 weapons_bed_path_enemy_resources_vertex_list_7;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_8;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_9;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_8[102];
extern CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_8;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_10;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_9[158];
extern CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_9;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_11;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_10[164];
extern CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_10;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_12;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_11[102];
extern CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_11;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_13;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_12[354];
extern CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_12;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_14;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_13[58];
extern CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_13;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_15;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_14[58];
extern CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_14;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_16;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_15[354];
extern CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_15;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_17;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_16[66];
extern CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_16;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_18;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_17[208];
extern CnkNormalStream20 weapons_bed_path_enemy_resources_vertex_list_17;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_19;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_18[446];
extern CnkNormalStream43 weapons_bed_path_enemy_resources_vertex_list_18;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_20;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_19[102];
extern CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_19;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_21;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_20[158];
extern CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_20;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_22;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_21[164];
extern CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_21;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_23;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_22[102];
extern CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_22;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_24;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_23[354];
extern CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_23;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_25;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_24[354];
extern CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_24;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_26;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_25[58];
extern CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_25;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_27;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_26[58];
extern CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_26;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_28;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_27[66];
extern CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_27;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_29;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_28[208];
extern CnkNormalStream20 weapons_bed_path_enemy_resources_vertex_list_28;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_30;
extern Sint16 weapons_bed_path_enemy_resources_signed_halfwords_29[446];
extern CnkNormalStream43 weapons_bed_path_enemy_resources_vertex_list_29;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_31;
extern Sint16 weapons_bed_path_enemy_resources_chunk_model_polygon_list[54];
extern CnkPositionStream10 weapons_bed_path_enemy_resources_vertex_list_30;
extern NJS_CNK_MODEL weapons_bed_path_enemy_resources_chunk_model;
extern NJS_CNK_OBJECT PathEnemyShadowObject;
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_1[3];
extern NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_1[4];
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_2[5];
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_3[5];
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_4[5];
extern NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_2[5];
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_5[4];
extern NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_3[5];
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_6[4];
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_7[4];
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_8[4];
extern NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_4[11];
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_9[4];
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_10[4];
extern NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_11[4];
extern NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_5[11];
extern NJS_MOTION PathEnemyMotion4;

char weapons_bed_enemy_01_label_3[9] __attribute__((aligned(4))) = "enemy_01";

char weapons_bed_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";

char weapons_bed_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";

char weapons_bed_gun_num01_label[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME weapons_bed_path_enemy_resources_texture_names_1[4] = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_texture_names_1.inc"
    { weapons_bed_path_enemy_resources_texture_names_1_fields_0(weapons_bed_enemy_01_label_3) },
    { weapons_bed_path_enemy_resources_texture_names_1_fields_1(weapons_bed_gun01_label_3) },
    { weapons_bed_path_enemy_resources_texture_names_1_fields_2(weapons_bed_gun_logo001_label_3) },
    { weapons_bed_path_enemy_resources_texture_names_1_fields_3(weapons_bed_gun_num01_label) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg12D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(weapons_bed_path_enemy_resources_texture_names_1)
};

char weapons_bed_enemy2_label_3[7] __attribute__((aligned(4))) = "enemy2";

char weapons_bed_gun_num04_label_1[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME weapons_bed_path_enemy_resources_texture_names_2[5] = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_texture_names_2.inc"
    { weapons_bed_path_enemy_resources_texture_names_2_fields_0(weapons_bed_enemy2_label_3) },
    { weapons_bed_path_enemy_resources_texture_names_2_fields_1(weapons_bed_enemy_01_label_3) },
    { weapons_bed_path_enemy_resources_texture_names_2_fields_2(weapons_bed_gun01_label_3) },
    { weapons_bed_path_enemy_resources_texture_names_2_fields_3(weapons_bed_gun_logo001_label_3) },
    { weapons_bed_path_enemy_resources_texture_names_2_fields_4(weapons_bed_gun_num04_label_1) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg12D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(weapons_bed_path_enemy_resources_texture_names_2)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_1[358] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_1
};

CnkNormalStream35 weapons_bed_path_enemy_resources_vertex_list_1 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_1
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg12D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_1, weapons_bed_path_enemy_resources_signed_halfwords_1)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_1 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_1.inc"
    weapons_bed_path_enemy_resources_chunk_object_1_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_2[632] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_2
};

CnkNormalStream54 weapons_bed_path_enemy_resources_vertex_list_2 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_2
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg12D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_2, weapons_bed_path_enemy_resources_signed_halfwords_2)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_2 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_2.inc"
    weapons_bed_path_enemy_resources_chunk_object_2_fields_0(&PathEnemyDamageModel5, NULL, &weapons_bed_path_enemy_resources_chunk_object_1)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_3[360] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_3
};

CnkNormalStream42 weapons_bed_path_enemy_resources_vertex_list_3 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_3
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg12D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_3, weapons_bed_path_enemy_resources_signed_halfwords_3)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_3 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_3.inc"
    weapons_bed_path_enemy_resources_chunk_object_3_fields_0(&PathEnemyDamageModel6, NULL, &weapons_bed_path_enemy_resources_chunk_object_2)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_4 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_4.inc"
    weapons_bed_path_enemy_resources_chunk_object_4_fields_0(NULL, &weapons_bed_path_enemy_resources_chunk_object_3, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_4[642] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_4
};

CnkNormalStream55 weapons_bed_path_enemy_resources_vertex_list_4 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_4
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg12D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_4, weapons_bed_path_enemy_resources_signed_halfwords_4)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_5 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_5.inc"
    weapons_bed_path_enemy_resources_chunk_object_5_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_5[218] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_5
};

CnkNormalStream25 weapons_bed_path_enemy_resources_vertex_list_5 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_5
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg12D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_5, weapons_bed_path_enemy_resources_signed_halfwords_5)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_6 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_6.inc"
    weapons_bed_path_enemy_resources_chunk_object_6_fields_0(&PathEnemyDamageModel1, NULL, &weapons_bed_path_enemy_resources_chunk_object_5)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_6[466] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_6
};

CnkNormalStream51 weapons_bed_path_enemy_resources_vertex_list_6 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_6
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg12D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_6, weapons_bed_path_enemy_resources_signed_halfwords_6)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_7 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_7.inc"
    weapons_bed_path_enemy_resources_chunk_object_7_fields_0(&PathEnemyDamageModel2, NULL, &weapons_bed_path_enemy_resources_chunk_object_6)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_7[360] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_7
};

CnkNormalStream42 weapons_bed_path_enemy_resources_vertex_list_7 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_7
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg12D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_7, weapons_bed_path_enemy_resources_signed_halfwords_7)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_8 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_8.inc"
    weapons_bed_path_enemy_resources_chunk_object_8_fields_0(&PathEnemyDamageModel3, NULL, &weapons_bed_path_enemy_resources_chunk_object_7)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_9 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_9.inc"
    weapons_bed_path_enemy_resources_chunk_object_9_fields_0(NULL, &weapons_bed_path_enemy_resources_chunk_object_8, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_8[102] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_8
};

CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_8 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_8
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg12D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_8, weapons_bed_path_enemy_resources_signed_halfwords_8)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_10 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_10.inc"
    weapons_bed_path_enemy_resources_chunk_object_10_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_9[158] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_9
};

CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_9 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_9
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg12D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_9, weapons_bed_path_enemy_resources_signed_halfwords_9)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_11 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_11.inc"
    weapons_bed_path_enemy_resources_chunk_object_11_fields_0(&PathEnemyDamageModel8, NULL, &weapons_bed_path_enemy_resources_chunk_object_10)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_10[164] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_10
};

CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_10 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_10
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg12D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_10, weapons_bed_path_enemy_resources_signed_halfwords_10)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_12 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_12.inc"
    weapons_bed_path_enemy_resources_chunk_object_12_fields_0(&PathEnemyDamageModel9, NULL, &weapons_bed_path_enemy_resources_chunk_object_11)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_11[102] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_11
};

CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_11 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_11
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg12D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_11, weapons_bed_path_enemy_resources_signed_halfwords_11)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_13 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_13.inc"
    weapons_bed_path_enemy_resources_chunk_object_13_fields_0(&PathEnemyDamageModel10, NULL, &weapons_bed_path_enemy_resources_chunk_object_12)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_12[354] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_12
};

CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_12 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_12
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg12D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_12, weapons_bed_path_enemy_resources_signed_halfwords_12)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_14 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_14.inc"
    weapons_bed_path_enemy_resources_chunk_object_14_fields_0(&PathEnemyDamageModel11, NULL, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_13[58] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_13
};

CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_13 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_13
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg12D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_13, weapons_bed_path_enemy_resources_signed_halfwords_13)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_15 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_15.inc"
    weapons_bed_path_enemy_resources_chunk_object_15_fields_0(&PathEnemyDamageModel12, NULL, &weapons_bed_path_enemy_resources_chunk_object_14)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_14[58] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_14
};

CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_14 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_14
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg12D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_14, weapons_bed_path_enemy_resources_signed_halfwords_14)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_16 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_16.inc"
    weapons_bed_path_enemy_resources_chunk_object_16_fields_0(&PathEnemyDamageModel13, NULL, &weapons_bed_path_enemy_resources_chunk_object_15)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_15[354] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_15
};

CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_15 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_15
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg12D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_15, weapons_bed_path_enemy_resources_signed_halfwords_15)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_17 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_17.inc"
    weapons_bed_path_enemy_resources_chunk_object_17_fields_0(&PathEnemyDamageModel14, NULL, &weapons_bed_path_enemy_resources_chunk_object_16)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_16[66] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_16
};

CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_16 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_16
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg12D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_16, weapons_bed_path_enemy_resources_signed_halfwords_16)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_18 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_18.inc"
    weapons_bed_path_enemy_resources_chunk_object_18_fields_0(&PathEnemyDamageModel15, &weapons_bed_path_enemy_resources_chunk_object_17, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_17[208] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_17
};

CnkNormalStream20 weapons_bed_path_enemy_resources_vertex_list_17 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_17
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg12D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_17, weapons_bed_path_enemy_resources_signed_halfwords_17)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_19 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_19.inc"
    weapons_bed_path_enemy_resources_chunk_object_19_fields_0(&PathEnemyDamageModel16, &weapons_bed_path_enemy_resources_chunk_object_18, &weapons_bed_path_enemy_resources_chunk_object_13)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_18[446] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_18
};

CnkNormalStream43 weapons_bed_path_enemy_resources_vertex_list_18 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_18
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg12D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_18, weapons_bed_path_enemy_resources_signed_halfwords_18)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_20 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_20.inc"
    weapons_bed_path_enemy_resources_chunk_object_20_fields_0(&PathEnemyDamageModel17, &weapons_bed_path_enemy_resources_chunk_object_19, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_19[102] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_19
};

CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_19 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_19
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg12D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_19, weapons_bed_path_enemy_resources_signed_halfwords_19)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_21 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_21.inc"
    weapons_bed_path_enemy_resources_chunk_object_21_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_20[158] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_20
};

CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_20 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_20
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg12D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_20, weapons_bed_path_enemy_resources_signed_halfwords_20)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_22 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_22.inc"
    weapons_bed_path_enemy_resources_chunk_object_22_fields_0(&PathEnemyDamageModel19, NULL, &weapons_bed_path_enemy_resources_chunk_object_21)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_21[164] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_21
};

CnkNormalStream19 weapons_bed_path_enemy_resources_vertex_list_21 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_21
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg12D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_21, weapons_bed_path_enemy_resources_signed_halfwords_21)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_23 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_23.inc"
    weapons_bed_path_enemy_resources_chunk_object_23_fields_0(&PathEnemyDamageModel20, NULL, &weapons_bed_path_enemy_resources_chunk_object_22)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_22[102] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_22
};

CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_22 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_22
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg12D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_22, weapons_bed_path_enemy_resources_signed_halfwords_22)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_24 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_24.inc"
    weapons_bed_path_enemy_resources_chunk_object_24_fields_0(&PathEnemyDamageModel21, NULL, &weapons_bed_path_enemy_resources_chunk_object_23)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_23[354] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_23
};

CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_23 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_23
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg12D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_23, weapons_bed_path_enemy_resources_signed_halfwords_23)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_25 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_25.inc"
    weapons_bed_path_enemy_resources_chunk_object_25_fields_0(&PathEnemyDamageModel22, NULL, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_24[354] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_24
};

CnkNormalStream44 weapons_bed_path_enemy_resources_vertex_list_24 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_24
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg12D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_24, weapons_bed_path_enemy_resources_signed_halfwords_24)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_26 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_26.inc"
    weapons_bed_path_enemy_resources_chunk_object_26_fields_0(&PathEnemyDamageModel23, NULL, &weapons_bed_path_enemy_resources_chunk_object_25)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_25[58] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_25
};

CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_25 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_25
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg12D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_25, weapons_bed_path_enemy_resources_signed_halfwords_25)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_27 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_27.inc"
    weapons_bed_path_enemy_resources_chunk_object_27_fields_0(&PathEnemyDamageModel24, NULL, &weapons_bed_path_enemy_resources_chunk_object_26)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_26[58] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_26
};

CnkNormalStream6 weapons_bed_path_enemy_resources_vertex_list_26 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_26
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg12D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_26, weapons_bed_path_enemy_resources_signed_halfwords_26)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_28 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_28.inc"
    weapons_bed_path_enemy_resources_chunk_object_28_fields_0(&PathEnemyDamageModel25, NULL, &weapons_bed_path_enemy_resources_chunk_object_27)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_27[66] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_27
};

CnkNormalStream12 weapons_bed_path_enemy_resources_vertex_list_27 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_27
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg12D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_27, weapons_bed_path_enemy_resources_signed_halfwords_27)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_29 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_29.inc"
    weapons_bed_path_enemy_resources_chunk_object_29_fields_0(&PathEnemyDamageModel26, &weapons_bed_path_enemy_resources_chunk_object_28, NULL)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_28[208] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_28
};

CnkNormalStream20 weapons_bed_path_enemy_resources_vertex_list_28 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_28
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg12D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_28, weapons_bed_path_enemy_resources_signed_halfwords_28)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_30 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_30.inc"
    weapons_bed_path_enemy_resources_chunk_object_30_fields_0(&PathEnemyDamageModel27, &weapons_bed_path_enemy_resources_chunk_object_29, &weapons_bed_path_enemy_resources_chunk_object_24)
};

Sint16 weapons_bed_path_enemy_resources_signed_halfwords_29[446] = {
ASSET_weapons_bed_path_enemy_resources_signed_halfwords_29
};

CnkNormalStream43 weapons_bed_path_enemy_resources_vertex_list_29 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_29
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg12D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_29, weapons_bed_path_enemy_resources_signed_halfwords_29)
};

NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_31 = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_object_31.inc"
    weapons_bed_path_enemy_resources_chunk_object_31_fields_0(&PathEnemyDamageModel28, &weapons_bed_path_enemy_resources_chunk_object_30, NULL)
};

Sint16 weapons_bed_path_enemy_resources_chunk_model_polygon_list[54] = {
ASSET_weapons_bed_path_enemy_resources_chunk_model_polygon_list
};

CnkPositionStream10 weapons_bed_path_enemy_resources_vertex_list_30 = {
ASSET_weapons_bed_path_enemy_resources_vertex_list_30
};

NJS_CNK_MODEL weapons_bed_path_enemy_resources_chunk_model = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_chunk_model.inc"
    weapons_bed_path_enemy_resources_chunk_model_fields_0((Sint32*)&weapons_bed_path_enemy_resources_vertex_list_30, weapons_bed_path_enemy_resources_chunk_model_polygon_list)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg12D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&weapons_bed_path_enemy_resources_chunk_model, NULL, NULL)
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_1[3] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_1
};

NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_1[4] = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_motion_tracks_1.inc"
    { weapons_bed_path_enemy_resources_motion_tracks_1_fields_0(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_1_fields_1(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_1_fields_2(weapons_bed_path_enemy_resources_float_keys_1, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_1_fields_3(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg12D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(weapons_bed_path_enemy_resources_motion_tracks_1)
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_2[5] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_2
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_3[5] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_3
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_4[5] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_4
};

NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_2[5] = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_motion_tracks_2.inc"
    { weapons_bed_path_enemy_resources_motion_tracks_2_fields_0(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_2_fields_1(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_2_fields_2(weapons_bed_path_enemy_resources_float_keys_2, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_2_fields_3(weapons_bed_path_enemy_resources_float_keys_3, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_2_fields_4(weapons_bed_path_enemy_resources_float_keys_4, NULL) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg12D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(weapons_bed_path_enemy_resources_motion_tracks_2)
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_5[4] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_5
};

NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_3[5] = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_motion_tracks_3.inc"
    { weapons_bed_path_enemy_resources_motion_tracks_3_fields_0(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_3_fields_1(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_3_fields_2(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_3_fields_3(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_3_fields_4(weapons_bed_path_enemy_resources_float_keys_5, NULL) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg12D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(weapons_bed_path_enemy_resources_motion_tracks_3)
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_6[4] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_6
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_7[4] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_7
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_8[4] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_8
};

NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_4[11] = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_motion_tracks_4.inc"
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_0(weapons_bed_path_enemy_resources_float_keys_6, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_1(weapons_bed_path_enemy_resources_float_keys_7, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_2(weapons_bed_path_enemy_resources_float_keys_8, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_3(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_4(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_5(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_6(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_7(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_8(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_9(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_4_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg12D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(weapons_bed_path_enemy_resources_motion_tracks_4)
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_9[4] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_9
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_10[4] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_10
};

NJS_MKEY_F weapons_bed_path_enemy_resources_float_keys_11[4] = {
ASSET_weapons_bed_path_enemy_resources_float_keys_11
};

NJS_MDATA2 weapons_bed_path_enemy_resources_motion_tracks_5[11] = {
#include "assets/stg12D/weapons_bed_path_enemy_resources_motion_tracks_5.inc"
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_0(weapons_bed_path_enemy_resources_float_keys_9, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_1(weapons_bed_path_enemy_resources_float_keys_10, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_2(weapons_bed_path_enemy_resources_float_keys_11, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_3(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_4(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_5(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_6(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_7(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_8(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_9(NULL, NULL) },
    { weapons_bed_path_enemy_resources_motion_tracks_5_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg12D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(weapons_bed_path_enemy_resources_motion_tracks_5)
};

#include "MAIN/path_local.h"


ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_1[17] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_1
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg12D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(weapons_bed_path_enemy_resources_angle_route_points_1, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_2[13] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_2
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg12D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(weapons_bed_path_enemy_resources_angle_route_points_2, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_3[27] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_3
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg12D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(weapons_bed_path_enemy_resources_angle_route_points_3, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_4[16] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_4
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg12D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(weapons_bed_path_enemy_resources_angle_route_points_4, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_5[67] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_5
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg12D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(weapons_bed_path_enemy_resources_angle_route_points_5, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_6[32] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_6
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg12D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(weapons_bed_path_enemy_resources_angle_route_points_6, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_7[4] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_7
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg12D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(weapons_bed_path_enemy_resources_angle_route_points_7, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_8[11] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_8
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg12D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(weapons_bed_path_enemy_resources_angle_route_points_8, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_9[25] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_9
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg12D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(weapons_bed_path_enemy_resources_angle_route_points_9, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_10[17] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_10
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg12D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(weapons_bed_path_enemy_resources_angle_route_points_10, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_11[11] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_11
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg12D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(weapons_bed_path_enemy_resources_angle_route_points_11, NULL)
};

ShortAnglePathPoint weapons_bed_path_enemy_resources_angle_route_points_12[27] = {
ASSET_weapons_bed_path_enemy_resources_angle_route_points_12
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg12D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(weapons_bed_path_enemy_resources_angle_route_points_12, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO weapons_bed_path_enemy_resources_collision_shapes[6] = {
ASSET_weapons_bed_path_enemy_resources_collision_shapes
};

#define PATH_ENEMY_WITH_STAGE_ACTOR






#include "assets/stg13D/path_enemy_control.inc"

#include <common/path_enemy_texture.h>

void PathKumiTextureDestructor(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures0);
    PathEnemyManager0 = NULL;
}

void PathKyokoTextureDestructor(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures1);
    PathEnemyManager1 = NULL;
}

void PathEnemyManagerExecute(task *tp)
{
}

#include <include/STAGE/stg07_aquatic_mine/path_enemy_context.h>

/** Route-following enemies attack within a placed path segment and can keep fighting after leaving the route. */
/** Decode the route, starting point, and permitted attack segment from the placement. */
void PathEnemyConfigurePath(taskwk *work, EnemyWork *enemy, Custom *custom)
{
    StageEnemyView *path = (StageEnemyView *)enemy;
    path->pathType = (signed char)((work->ang.x & 0xF000) >> 12);
    if ((unsigned)path->pathType >= 12 || path->pathType < 0)
        path->pathType = 0;
    custom->path = PathEnemyPaths[path->pathType];
    work->btimer = (unsigned char)((work->ang.x & 0xFF0) >> 4);
    {
        int point = (work->ang.z & 0xFF00) >> 8;
        if (!path_point_distance(custom->path, point, &path->limits.x))
            path->limits.x = 0.0f;
    }
    {
        int point = work->ang.z & 0xFF;
        if (!path_point_distance(custom->path, point, &path->limits.y))
            path->limits.y = 0.0f;
    }
    if (!path_point_distance(custom->path, (unsigned)fabsf(100.0f * njFraction(work->scl.y)),
                             &path->progress))
        path->progress = 0.0f;
}

void PathEnemyInitialize(Task *task, Work *work)
{
    u8 frame_padding[8]; // stack padding
    Enemy *enemy = EnemyAllocWork(task);
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Custom *custom;
    struct PathAttackInterval {
        f32 ticks;
    } interval;
    struct SignedPathAttackInterval {
        f32 value;
    } signedAttackInterval;
    work->smode = work->ang.x & 15;
    if (work->smode >= 4 || work->smode < 0)
        work->smode = 0;
    custom = syCalloc(1, sizeof(Custom));
    task->awp = (anywk *)custom;
    PathEnemyConfigurePath(work, enemy, custom);
    switch (work->smode) {
    case 0:
    case 1:
        CCL_Init(task, weapons_bed_path_enemy_resources_collision_shapes, 1, 3);
        break;
    case 2:
    case 3:
        CCL_Init(task, &weapons_bed_path_enemy_resources_collision_shapes[1], 5, 3);
        break;
    }
    stage->originalScale = work->scl;
    stage->speed = 10.0f + fabsf(400.0f * njFraction(work->scl.x));
    stage->initialYaw = work->ang.y & 0xFF00;
    work->ang.z = 0;
    work->ang.x = 0;
    stage->turnStep = 1024;
    signedAttackInterval.value = 100.0f * njFraction(work->scl.z);
    interval.ticks = fabsf(signedAttackInterval.value);
    stage->wait = (s16)interval.ticks;
    EnemySetHomePosition(work, enemy);
    work->mode = 1;
    stage->animationWork.entries = PathEnemyMotions;
    switch (work->smode) {
    case 0:
        stage->animationWork.object = &weapons_bed_path_enemy_resources_chunk_object_9;
        stage->animationWork.request = 0;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 1:
        stage->animationWork.object = &weapons_bed_path_enemy_resources_chunk_object_4;
        stage->animationWork.request = 2;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBombTextures();
        break;
    case 2:
        stage->animationWork.object = &weapons_bed_path_enemy_resources_chunk_object_20;
        stage->animationWork.request = 3;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 3:
        stage->animationWork.object = &weapons_bed_path_enemy_resources_chunk_object_31;
        stage->animationWork.request = 4;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    }
    EnemyUpdateAnimation(&stage->animationWork);
    stage->movementFlags |= 16;
    stage->movementFlags |= 4;
    task->disp = PathEnemyDisplay;
    task->dest = PathEnemyDestroy;
    LoadShrinkingSpriteTextures();
    EnemyLightLoadTexture();
    if (work->smode == 0 || work->smode == 1) {
        if (!PathEnemyManager0) {
            LoadNamedTextureList(PathEnemyTextureFile0, &PathEnemyTextures0);
            PathEnemyManager0 =
                CreateElementalTask(0, 0, PathEnemyManagerExecute, PathEnemyManagerName);
            PathEnemyManager0->dest = PathKumiTextureDestructor;
        }
    }
    if (work->smode == 2 || work->smode == 3) {
        if (!PathEnemyManager1) {
            LoadNamedTextureList(PathEnemyTextureFile1, &PathEnemyTextures1);
            PathEnemyManager1 =
                CreateElementalTask(0, 0, PathEnemyManagerExecute, PathEnemyManagerName);
            PathEnemyManager1->dest = PathKyokoTextureDestructor;
        }
    }
    switch (work->smode) {
    case 0:
        if (PathEnemyManager0 && PathEnemyManager0->awp)
            work->flag |= 0x1000;
        break;
    case 1:
        if (PathEnemyManager0 && PathEnemyManager0->fwp)
            work->flag |= 0x1000;
        break;
    case 2:
        if (PathEnemyManager1 && PathEnemyManager1->awp)
            work->flag |= 0x1000;
        break;
    case 3:
        if (PathEnemyManager1 && PathEnemyManager1->fwp)
            work->flag |= 0x1000;
        break;
    }
}

void PathEnemySetDeathMode(taskwk *work, EnemyWork *enemy)
{
     work -> mode  = 6;
}


void PathEnemyCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        work-> mode  = 5;
        work-> cwp -> info -> attr  |= 16;
        work-> wtimer  = 0;
        EnemySetHomePosition(work, enemy);
        switch (work-> smode ) {
        case 0:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels0, &PathEnemyTextures0);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels1, &PathEnemyTextures0);
            break;
        case 2:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels2, &PathEnemyTextures1);
            break;
        case 3:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels3, &PathEnemyTextures1);
            break;
        }
        score = 500;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
    }
}

const f64 weapons_bed_path_enemy_radians_to_angles[1] = {10430.38043493439};
/** Follow the placed route and carry forward the last velocity when the enemy reaches its end. */
void PathEnemyFollowPath(Task *task, Work *work, Enemy *enemy)
{
    PathSample sample;
    u8 frame_padding[52]; // stack padding
    int point;
    u32 frame_word; // stack padding
    Vector direction;
    Path *path;
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    float advance;
    if (!PATH_ENEMY_PAUSED) {
        if (work->mode == 2) {
            path = ((Custom *)task->awp)->path;
            switch (work->smode) {
            case 0:
            case 1:
                advance = 2.5f;
                break;
            case 2:
            case 3:
                advance = 5.0f;
                break;
            }
            /* Invalid variants retain the Original uninitialized advance. */
            if ((work->btimer & 1) && stage->progress >= path->totallen - 50.0f) {
                advance = 0.2f * (advance * (path->totallen - stage->progress));
                if (advance < 0.3f)
                    advance = 0.3f;
            }
            stage->progress += advance;
            sample.distance = stage->progress;
            if (!path_segment_at(path, stage->progress, &point) ||
                point >= (unsigned)(path->points - 2) || !path_get_sample(path, &sample)) {
                if (work->btimer & 1) {
                    work->mode = 4;
                    njAddVector(&work->pos, &stage->velocity);
                } else {
                    work->mode = 3;
                    njAddVector(&work->pos, &stage->velocity);
                }
                return;
            }
            if (work->btimer & 0x10)
                sample.position.x = -sample.position.x;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&stage->home);
            njRotateY(NULL, stage->initialYaw);
            njCalcPoint(NULL, &sample.position, &work->pos);
            njPopMatrixEx();
            stage->velocity = work->pos;
            njSubVector(&stage->velocity, &stage->previous);
            direction.x = 0.0f;
            direction.y = 1.0f;
            direction.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, stage->initialYaw);
            njRotateZ(NULL, sample.roll);
            njRotateX(NULL, sample.pitch);
            njCalcVector(NULL, &direction, &direction);
            if (stage->pathType == 4 || work->smode == 1) {
                work->ang.x = 0;
                work->ang.z = 0;
            } else {
                work->ang.x = (Angle)(weapons_bed_path_enemy_radians_to_angles[0] * asinf(direction.z));
                work->ang.z =
                    -(Angle)(weapons_bed_path_enemy_radians_to_angles[0] * atan2f(direction.x, direction.y));
            }
            if (work->smode == 1 || work->smode == 2)
                direction = stage->velocity;
            else if (work->smode == 3) {
                direction.x = -stage->velocity.x;
                direction.y = -stage->velocity.y;
                direction.z = -stage->velocity.z;
            } else {
                int player = FindNearestPlayerIndex(&work->pos);
                if (player != -1) {
                    direction = playertwp[player]->pos;
                    njSubVector(&direction, &work->pos);
                } else
                    direction = stage->velocity;
            }
            njUnitMatrix(NULL);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njInvertMatrix(NULL);
            njCalcVector(NULL, &direction, &direction);
            work->ang.y = -(Angle)(weapons_bed_path_enemy_radians_to_angles[0] * atan2f(direction.z, direction.x));
            njPopMatrixEx();
            return;
        } else if (work->mode == 3) {
            njAddVector(&work->pos, &stage->velocity);
            return;
        }
    }
}

void PathEnemyDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}


void PathEnemyDeadOut(Task *task)
{
    DeadOut( task );
}

// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void PathEnemyTransformPoint(Work *work, Vector *point)
#define PATH_ENEMY_TRANSFORM_POINT_ANG 0
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateZ( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .y);
    njCalcPoint( PATH_ENEMY_TRANSFORM_POINT_ANG , point, point);
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_POINT_ANG


void PathEnemyTransformVector(Work *work, Vector *vector)
#define PATH_ENEMY_TRANSFORM_VECTOR_WORK 0
{
    njPushMatrix(&nj_unit_matrix);
    njRotateZ( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .y);
    njCalcVector( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  vector ,  vector );
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_VECTOR_WORK

/** Aim the shot toward the nearest player's collision center within the weapon's turn limits. */
void PathEnemyAimVector(Work *work, Vector *origin, Vector *vector)
{
    /* Preserve the unchecked nearest-slot and collision links. */
    Vector target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    Angle pitch;
    Angle yaw;
    float distance = njDistanceP2P(origin, &target);
    float height = target.y - origin->y;
    if (0.0f != distance) {
        pitch = (Angle)(weapons_bed_path_enemy_radians_to_angles[0] * asinf(height / distance));
        yaw = (Angle)(weapons_bed_path_enemy_radians_to_angles[0] *
                      atan2f(origin->z - target.z, target.x - origin->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, yaw);
    njRotateZ(NULL, pitch);
    njCalcPoint(NULL, vector, vector);
    njPopMatrixEx();
}

void PathEnemyShoot(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (work->smode == 0) {
        position.x = 7.5f;
        position.y = -9.2f;
        position.z = 0.0f;
    } else if (work->smode == 2) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    } else if (work->smode == 3) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    }
    PathEnemyTransformPoint(work, &position);
    if (work->smode == 0) {
        velocity.x = 3.2f;
    } else if (work->smode == 2) {
        velocity.x = 5.5f;
    } else if (work->smode == 3) {
        velocity.x = 5.5f;
    }
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PathEnemyAimVector(work, &position, &velocity);
    CreateEnemyBullet((struct Task *)task, !(work->btimer & 4), (struct Vec3 *)&velocity,
                      (struct Vec3 *)&position);
}
/** Drop a bomb below the path-following enemy. */
void PathEnemyEmitSecondary(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    position.x = -1.2f;
    position.y = -8.1f;
    position.z = 0.0f;
    PathEnemyTransformPoint(work, &position);
    EnemyBombCreate(task, 1, 1, &position);
}

void PathEnemyEmitSideEffects(Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (!PATH_ENEMY_PAUSED) {
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        if (work->smode == 2) {
            velocity.x = njScalor(&ENEMY_VIEW(enemy)->velocity) - 1.8f;
        } else if (work->smode == 3) {
            velocity.x = 1.8f - njScalor(&ENEMY_VIEW(enemy)->velocity);
        }
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        PathEnemyTransformVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
    }
}

void PathEnemyEmitTrailEffects(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = 17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = -17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 2 || work->smode == 3) {
        if (work->smode == 2) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        } else if (work->smode == 3) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnEnemyLight(task, 0, &position);
    }
}
/** Fire only within the placement's attack segment, using each enemy type's attack cadence. */
void PathEnemyUpdateOnPath(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyFollowPath(task, work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->progress >= path->limits.x && path->progress <= path->limits.y) {
            if (path->attackDelay <= 0) {
                if (work->smode == 0) {
                    if (path->animation != 1)
                        path->nextAnimation = 1;
                    else if (path->frame >= 1.0f && path->frame < 1.2f) {
                        PathEnemyShoot(task, work, enemy);
                        path->attackDelay = path->wait + 6;
                    }
                } else if (work->smode == 1) {
                    PathEnemyEmitSecondary(task, work, enemy);
                    path->attackDelay = path->wait + 30;
                } else if ((unsigned char)(work->smode - 2) <= 1) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 15;
                }
            } else
                path->attackDelay--;
        }
    }
}

void PathEnemyTurnToPlayer(Work *work, Enemy *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Vector direction;
    int player;
    float bob = njCos(stage->bobAngle);
    stage->bobAngle += 1024;
    work->pos.y += 0.2f * bob;
    player = FindNearestPlayerIndex(&work->pos);
    work->ang.x = AdjustAngle(work->ang.x, 0, 256);
    work->ang.z = AdjustAngle(work->ang.z, 0, 256);
    if (player != -1) {
        direction = playertwp[player]->pos;
        njSubVector(&direction, &work->pos);
    } else
        direction = stage->velocity;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njInvertMatrix(NULL);
    njCalcVector(NULL, &direction, &direction);
    work->ang.y = -(Angle)(weapons_bed_path_enemy_radians_to_angles[0] * atan2f(direction.z, direction.x));
    njPopMatrixEx();
}
/** Hover and face the player after leaving the route, then attack from the resulting position. */
void PathEnemyUpdateDetached(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyTurnToPlayer(work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->attackDelay <= 0) {
            if (work->smode == 0) {
                if (path->animation != 1)
                    path->nextAnimation = 1;
                else if (path->frame >= 1.0f && path->frame < 1.2f) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 6;
                }
            } else if (work->smode == 1) {
                PathEnemyEmitSecondary(task, work, enemy);
                path->attackDelay = path->wait + 30;
            } else if ((unsigned char)(work->smode - 2) <= 1) {
                PathEnemyShoot(task, work, enemy);
                path->attackDelay = path->wait + 15;
            }
        } else
            path->attackDelay--;
    }
}




#include <common/path_enemy.h>

extern CCL_INFO weapons_bed_path_enemy_resources_collision_shapes[6];
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_9;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_4;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_20;
extern NJS_CNK_OBJECT weapons_bed_path_enemy_resources_chunk_object_31;
extern void PathKumiTextureDestructor(task *);
extern void PathKyokoTextureDestructor(task *);
extern const f64 weapons_bed_path_enemy_radians_to_angles[1];
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/clipped_model_api.h>
#include <samt/sonic/njctrl.h>

extern s8 defaultObjectLightIndex;
extern NJS_CNK_OBJECT PathEnemyShadowObject;

void Dead(task *);
int32_t CheckRangeOut(task *);
void ApplyIndexedLight(s32);
void njCommitLegacyDrawState(void);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void EnemyDrawShadow(taskwk *, EnemyWork *);
void EnemySavePositionAndReward(taskwk *, EnemyWork *);
void PathEnemyUpdateOnPath(task *, taskwk *, EnemyWork *);
void PathEnemyUpdateDetached(task *, taskwk *, EnemyWork *);
void PathEnemySetDeathMode(taskwk *, EnemyWork *);
void PathEnemyDeadOut(task *);

/* Breakup models, paths, and animations used by the stage path enemy. */
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern PATH_TAG PathEnemyRoute0;
extern PATH_TAG PathEnemyRoute1;
extern PATH_TAG PathEnemyRoute2;
extern PATH_TAG PathEnemyRoute3;
extern PATH_TAG PathEnemyRoute4;
extern PATH_TAG PathEnemyRoute5;
extern PATH_TAG PathEnemyRoute6;
extern PATH_TAG PathEnemyRoute7;
extern PATH_TAG PathEnemyRoute8;
extern PATH_TAG PathEnemyRoute9;
extern PATH_TAG PathEnemyRoute10;
extern PATH_TAG PathEnemyRoute11;
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MOTION PathEnemyMotion4;

NJS_CNK_MODEL *PathEnemyDamageModels0[5] = {
#include "assets/stg13D/PathEnemyDamageModels0.inc"
    PathEnemyDamageModels0_fields_0(&PathEnemyDamageModel0, &PathEnemyDamageModel1,
                                    &PathEnemyDamageModel2, &PathEnemyDamageModel3),
};

NJS_CNK_MODEL *PathEnemyDamageModels1[4] = {
#include "assets/stg13D/PathEnemyDamageModels1.inc"
    PathEnemyDamageModels1_fields_0(&PathEnemyDamageModel4, &PathEnemyDamageModel5,
                                    &PathEnemyDamageModel6),
};

NJS_CNK_MODEL *PathEnemyDamageModels2[12] = {
#include "assets/stg13D/PathEnemyDamageModels2.inc"
    PathEnemyDamageModels2_fields_0(
        &PathEnemyDamageModel7, &PathEnemyDamageModel8, &PathEnemyDamageModel9,
        &PathEnemyDamageModel10, &PathEnemyDamageModel11, &PathEnemyDamageModel12,
        &PathEnemyDamageModel13, &PathEnemyDamageModel14, &PathEnemyDamageModel15,
        &PathEnemyDamageModel16, &PathEnemyDamageModel17),
};

NJS_CNK_MODEL *PathEnemyDamageModels3[12] = {
#include "assets/stg13D/PathEnemyDamageModels3.inc"
    PathEnemyDamageModels3_fields_0(
        &PathEnemyDamageModel18, &PathEnemyDamageModel19, &PathEnemyDamageModel20,
        &PathEnemyDamageModel21, &PathEnemyDamageModel22, &PathEnemyDamageModel23,
        &PathEnemyDamageModel24, &PathEnemyDamageModel25, &PathEnemyDamageModel26,
        &PathEnemyDamageModel27, &PathEnemyDamageModel28),
};

PATH_TAG *PathEnemyPaths[12] = {&PathEnemyRoute0, &PathEnemyRoute1,  &PathEnemyRoute2,
                                &PathEnemyRoute3, &PathEnemyRoute4,  &PathEnemyRoute5,
                                &PathEnemyRoute6, &PathEnemyRoute7,  &PathEnemyRoute8,
                                &PathEnemyRoute9, &PathEnemyRoute10, &PathEnemyRoute11};

EnemyMotionEntry PathEnemyMotions[5] = {
#include "assets/stg13D/PathEnemyMotions.inc"
    {PathEnemyMotions_fields_0(&PathEnemyMotion0)}, {PathEnemyMotions_fields_1(&PathEnemyMotion1)},
    {PathEnemyMotions_fields_2(&PathEnemyMotion2)}, {PathEnemyMotions_fields_3(&PathEnemyMotion3)},
    {PathEnemyMotions_fields_4(&PathEnemyMotion4)},
};

char PathEnemyTextureFile0[14] = {ASSET_PathEnemyTextureFile0};

char PathEnemyManagerName[7] = {ASSET_PathEnemyManagerName};

char PathEnemyTextureFile1[15] = {ASSET_PathEnemyTextureFile1};
/** Start the route when either player enters the range around the placement's activation point. */
void PathEnemyCheckProximity(task *tp, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    NJS_POINT3 position = stage->home;
    s32 i;

    njAddVector(&position, &stage->originalScale);
    for (i = 0; i < 2; ++i) {
        if (playertwp[i] && njDistanceP2P(&playertwp[i]->pos, &position) < stage->speed) {
            work->mode = 2;
            Dead(tp);
            PathEnemyFollowPath(tp, work, enemy);
        }
    }
}

void PathEnemyDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    void *model;
    s32 textureKind;
    s32 modelKind;
    s32 shadowKind;
    s32 motionMode;
    s32 categoryFlags;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    f32 frame;
    NJS_MOTION_LINK *link;
    s32 motionIndex;
    EnemyMotionEntry *motions;
    s32 mode;
    s32 status;
    s32 shadow;
    s32 light;

    ApplyIndexedLight(8);
    mode = work->mode;
    if (mode != 1) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x4000);
        textureKind = work->smode;
        switch (textureKind) {
        case 0:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 1:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 2:
            njSetTexture(&PathEnemyTextures1);
            break;
        case 3:
            njSetTexture(&PathEnemyTextures1);
            break;
        }
        status = work->flag;
        if (status & 0x1000) {
            njCommitLegacyDrawState();
            /* The initializer sets the model flag only for these four variants. */
            modelKind = work->smode;
            switch (modelKind) {
            case 0: {
                task *manager = PathEnemyManager0;
                model = manager->awp;
                break;
            }
            case 1: {
                task *manager = PathEnemyManager0;
                model = manager->fwp;
                break;
            }
            case 2: {
                task *manager = PathEnemyManager1;
                model = manager->awp;
                break;
            }
            case 3: {
                task *manager = PathEnemyManager1;
                model = manager->fwp;
                break;
            }
            }
            ds_DrawModelClip(model);
        } else {
            motionMode = ENEMY_VIEW(enemy)->animationWork.mode;
            if (motionMode != 2) {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                motions = ENEMY_VIEW(enemy)->animationWork.entries;
                motionIndex = ENEMY_VIEW(enemy)->animationWork.motion;
                motion = motions[motionIndex].motion;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotion(object, motion, frame);
            } else {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                link = &ENEMY_VIEW(enemy)->animationWork.blended;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotionLink(object, link, frame);
            }
        }
        njPopMatrixEx();

        categoryFlags = work->btimer;
        shadow = categoryFlags & 2;
        if (shadow) {
            shadowKind = work->smode;
            switch (shadowKind) {
            case 0:
            case 1:
                EnemyDrawShadow(work, enemy);
                break;
            case 2:
            case 3:
                OnControl3D(0x2400);
                njPushMatrixEx();
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y + 0x4000);
                njCnkDrawModifierObject(&PathEnemyShadowObject);
                njPopMatrixEx();
                OffControl3D(0x2400);
                break;
            }
        }
    }
    light = defaultObjectLightIndex;
    ApplyIndexedLight(light);
}
/** Dispatch approach, route flight, detached attack, and defeat while managing collision and animation. */
void PathEnemyUpdate(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    s32 mode = work->mode;
    s32 action;
    s32 paused;

    if (mode != 0 && mode != 2 && CheckRangeOut(tp))
        return;
    action = work->mode;
    switch (action) {
    case 0:
        PathEnemyInitialize(tp, work);
        return;
    case 2:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 3:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 4:
        PathEnemyUpdateDetached(tp, work, enemy);
        break;
    case 5:
        PathEnemySetDeathMode(work, enemy);
        /* fall through */
    case 6:
        PathEnemyDeadOut(tp);
        return;
    case 1:
        PathEnemyCheckProximity(tp, work, enemy);
        return;
    }
    paused = PATH_ENEMY_PAUSED;
    if (!paused) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&ENEMY_VIEW(enemy)->animationWork);
    }
    if (work->mode != 5)
        CCL_Entry(tp);
}


#include <common/path_enemy_texture.h>

task *PathEnemyManager1;
task *PathEnemyManager0;
