#include "src/STAGE/shared/assets/enemy/actors/enemy_texture_names.inc"

#include "assets/stg04D/enemy_motion_models.inc"

#include "samt/core.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

#include <OBJECT/chunk_geometry.h>




size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

size_assert(CnkNormalStream42, 1020);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;

size_assert(CnkNormalStream49, 1188);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;

size_assert(CnkNormalStream9, 228);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;

size_assert(CnkNormalStream51, 1236);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;

size_assert(CnkNormalStream25, 612);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;

size_assert(CnkNormalStream37, 900);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;

size_assert(CnkNormalStream56, 1356);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;

size_assert(CnkNormalStream17, 420);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;

size_assert(CnkNormalStream83, 2004);

extern char white_jungle_enemy_01_texture_name[9];
extern char white_jungle_gun_logo001_texture_name[12];
extern char white_jungle_gun_num01_texture_name[10];
extern NJS_TEXNAME KumiEnemyGuardEffectTextureNames[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[366];
extern CnkNormalStream42 white_jungle_enemy_motion_models_vertex_list_1;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_1_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_1;
extern Sint16 kumi_enemy_signed_halfword_02[172];
extern CnkNormalStream16 white_jungle_enemy_motion_models_vertex_list_2;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_2_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_2;
extern Sint16 kumi_enemy_signed_halfword_03[276];
extern CnkNormalStream24 white_jungle_enemy_motion_models_vertex_list_3;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_3_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_3;
extern Sint16 kumi_enemy_halfword_values_01[536];
extern CnkNormalStream49 white_jungle_enemy_motion_models_vertex_list_4;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_4_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_4;
extern Sint16 kumi_enemy_halfword_values_02[94];
extern CnkNormalStream9 white_jungle_enemy_motion_models_vertex_list_5;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_5_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_5;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A white_jungle_enemy_motion_models_motion_1_node_1_rotation_keys[3];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_1_node_5_position_keys[3];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_1_tracks[6];
extern NJS_MOTION white_jungle_enemy_motion_models_motion_1;
extern char white_jungle_gun01_label_2[6];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_1[4];
extern NJS_TEXLIST kumi_enemy_texture_list_01;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_6_model_polygon_list[366];
extern CnkNormalStream42 white_jungle_enemy_motion_models_vertex_list_6;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_6_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_6;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_7_model_polygon_list[458];
extern CnkNormalStream51 white_jungle_enemy_motion_models_vertex_list_7;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_7_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_7;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_8_model_polygon_list[218];
extern CnkNormalStream25 white_jungle_enemy_motion_models_vertex_list_8;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_8_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_8;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_9_model_polygon_list[276];
extern CnkNormalStream24 white_jungle_enemy_motion_models_vertex_list_9;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_9_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_9;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_10_model_polygon_list[536];
extern CnkNormalStream49 white_jungle_enemy_motion_models_vertex_list_10;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_10_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_10;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_11_model_polygon_list[94];
extern CnkNormalStream9 white_jungle_enemy_motion_models_vertex_list_11;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_11_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_11;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_MKEY_A white_jungle_enemy_motion_models_motion_2_node_1_rotation_keys[3];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_2_node_6_position_keys[3];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_2_tracks[7];
extern NJS_MOTION white_jungle_enemy_motion_models_motion_2;
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_3_node_4_position_keys[5];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_3_node_5_position_keys[5];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_3_tracks[7];
extern NJS_MOTION white_jungle_enemy_motion_models_motion_3;
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_2[4];
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_12_model_polygon_list[366];
extern CnkNormalStream42 white_jungle_enemy_motion_models_vertex_list_12;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_12_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_12;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_13_model_polygon_list[402];
extern CnkNormalStream37 white_jungle_enemy_motion_models_vertex_list_13;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_13_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_13;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_14;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_15_model_polygon_list[94];
extern CnkNormalStream9 white_jungle_enemy_motion_models_vertex_list_14;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_15_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_15;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_16_model_polygon_list[276];
extern CnkNormalStream24 white_jungle_enemy_motion_models_vertex_list_15;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_16_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_16;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_17_model_polygon_list[598];
extern CnkNormalStream56 white_jungle_enemy_motion_models_vertex_list_16;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_17_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_17;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A white_jungle_enemy_motion_models_motion_4_node_3_rotation_keys[3];
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_4_node_6_position_keys[3];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_4_tracks[7];
extern NJS_MOTION white_jungle_enemy_motion_models_motion_4;
extern char white_jungle_sikake_01_128_label_13[14];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_3[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern Sint16 white_jungle_enemy_motion_models_chunk_object_18_model_polygon_list[168];
extern CnkNormalStream17 white_jungle_enemy_motion_models_vertex_list_17;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_18_model;
extern NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_18;
extern Sint16 white_jungle_enemy_motion_models_chunk_model_18_polygon_list[650];
extern CnkNormalStream83 white_jungle_enemy_motion_models_vertex_list_18;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_model_18;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_MKEY_F white_jungle_enemy_motion_models_motion_5_node_1_position_keys[3];
extern NJS_MDATA2 white_jungle_enemy_motion_models_motion_5_tracks[2];
extern NJS_MOTION white_jungle_enemy_motion_models_motion_5;
extern char white_jungle_pika01_label[7];
extern char white_jungle_pika02_label[7];
extern char white_jungle_pika03_label[7];
extern char white_jungle_pika04_label[7];
extern char white_jungle_pika05_label[7];
extern char white_jungle_pika06_label[7];
extern char white_jungle_pika07_label[7];
extern char white_jungle_pika08_label[7];
extern char white_jungle_pika09_label[7];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_4[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_5[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_6[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_7[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_8[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_9[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_10[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_11[1];
extern NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_12[1];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg04D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(KumiEnemyGuardEffectTextureNames)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 white_jungle_enemy_motion_models_vertex_list_1 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_1
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_1_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_1_model.inc"
    white_jungle_enemy_motion_models_chunk_object_1_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_1, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_1 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_1.inc"
    white_jungle_enemy_motion_models_chunk_object_1_fields_0(&white_jungle_enemy_motion_models_chunk_object_1_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 white_jungle_enemy_motion_models_vertex_list_2 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_2
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_2_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_2_model.inc"
    white_jungle_enemy_motion_models_chunk_object_2_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_2, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_2 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_2.inc"
    white_jungle_enemy_motion_models_chunk_object_2_fields_0(&white_jungle_enemy_motion_models_chunk_object_2_model, NULL, &white_jungle_enemy_motion_models_chunk_object_1)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 white_jungle_enemy_motion_models_vertex_list_3 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_3
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_3_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_3_model.inc"
    white_jungle_enemy_motion_models_chunk_object_3_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_3, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_3 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_3.inc"
    white_jungle_enemy_motion_models_chunk_object_3_fields_0(&white_jungle_enemy_motion_models_chunk_object_3_model, NULL, &white_jungle_enemy_motion_models_chunk_object_2)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 white_jungle_enemy_motion_models_vertex_list_4 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_4
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_4_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_4_model.inc"
    white_jungle_enemy_motion_models_chunk_object_4_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_4, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_4 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_4.inc"
    white_jungle_enemy_motion_models_chunk_object_4_fields_0(&white_jungle_enemy_motion_models_chunk_object_4_model, NULL, &white_jungle_enemy_motion_models_chunk_object_3)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 white_jungle_enemy_motion_models_vertex_list_5 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_5
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_5_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_5_model.inc"
    white_jungle_enemy_motion_models_chunk_object_5_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_5, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_5 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_5.inc"
    white_jungle_enemy_motion_models_chunk_object_5_fields_0(&white_jungle_enemy_motion_models_chunk_object_5_model, NULL, &white_jungle_enemy_motion_models_chunk_object_4)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg04D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &white_jungle_enemy_motion_models_chunk_object_5, NULL)
};

NJS_MKEY_A white_jungle_enemy_motion_models_motion_1_node_1_rotation_keys[3] = {
ASSET_white_jungle_enemy_motion_models_motion_1_node_1_rotation_keys
};

NJS_MKEY_F white_jungle_enemy_motion_models_motion_1_node_5_position_keys[3] = {
ASSET_white_jungle_enemy_motion_models_motion_1_node_5_position_keys
};

NJS_MDATA2 white_jungle_enemy_motion_models_motion_1_tracks[6] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_1_tracks.inc"
    { white_jungle_enemy_motion_models_motion_1_tracks_fields_0(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_1_tracks_fields_1(NULL, white_jungle_enemy_motion_models_motion_1_node_1_rotation_keys) },
    { white_jungle_enemy_motion_models_motion_1_tracks_fields_2(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_1_tracks_fields_3(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_1_tracks_fields_4(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_1_tracks_fields_5(white_jungle_enemy_motion_models_motion_1_node_5_position_keys, NULL) },
};

NJS_MOTION white_jungle_enemy_motion_models_motion_1 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_1.inc"
    white_jungle_enemy_motion_models_motion_1_fields_0(white_jungle_enemy_motion_models_motion_1_tracks)
};

char white_jungle_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_1[4] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_1.inc"
    { white_jungle_enemy_motion_models_texture_names_1_fields_0(white_jungle_enemy_01_texture_name) },
    { white_jungle_enemy_motion_models_texture_names_1_fields_1(white_jungle_gun01_label_2) },
    { white_jungle_enemy_motion_models_texture_names_1_fields_2(white_jungle_gun_logo001_texture_name) },
    { white_jungle_enemy_motion_models_texture_names_1_fields_3(white_jungle_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg04D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(white_jungle_enemy_motion_models_texture_names_1)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_6_model_polygon_list[366] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_6_model_polygon_list
};

CnkNormalStream42 white_jungle_enemy_motion_models_vertex_list_6 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_6
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_6_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_6_model.inc"
    white_jungle_enemy_motion_models_chunk_object_6_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_6, white_jungle_enemy_motion_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_6 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_6.inc"
    white_jungle_enemy_motion_models_chunk_object_6_fields_0(&white_jungle_enemy_motion_models_chunk_object_6_model, NULL, NULL)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_7_model_polygon_list[458] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_7_model_polygon_list
};

CnkNormalStream51 white_jungle_enemy_motion_models_vertex_list_7 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_7
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_7_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_7_model.inc"
    white_jungle_enemy_motion_models_chunk_object_7_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_7, white_jungle_enemy_motion_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_7 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_7.inc"
    white_jungle_enemy_motion_models_chunk_object_7_fields_0(&white_jungle_enemy_motion_models_chunk_object_7_model, NULL, &white_jungle_enemy_motion_models_chunk_object_6)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_8_model_polygon_list[218] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_8_model_polygon_list
};

CnkNormalStream25 white_jungle_enemy_motion_models_vertex_list_8 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_8
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_8_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_8_model.inc"
    white_jungle_enemy_motion_models_chunk_object_8_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_8, white_jungle_enemy_motion_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_8 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_8.inc"
    white_jungle_enemy_motion_models_chunk_object_8_fields_0(&white_jungle_enemy_motion_models_chunk_object_8_model, NULL, &white_jungle_enemy_motion_models_chunk_object_7)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_9_model_polygon_list[276] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_9_model_polygon_list
};

CnkNormalStream24 white_jungle_enemy_motion_models_vertex_list_9 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_9
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_9_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_9_model.inc"
    white_jungle_enemy_motion_models_chunk_object_9_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_9, white_jungle_enemy_motion_models_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_9 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_9.inc"
    white_jungle_enemy_motion_models_chunk_object_9_fields_0(&white_jungle_enemy_motion_models_chunk_object_9_model, NULL, &white_jungle_enemy_motion_models_chunk_object_8)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_10_model_polygon_list[536] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_10_model_polygon_list
};

CnkNormalStream49 white_jungle_enemy_motion_models_vertex_list_10 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_10
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_10_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_10_model.inc"
    white_jungle_enemy_motion_models_chunk_object_10_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_10, white_jungle_enemy_motion_models_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_10 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_10.inc"
    white_jungle_enemy_motion_models_chunk_object_10_fields_0(&white_jungle_enemy_motion_models_chunk_object_10_model, NULL, &white_jungle_enemy_motion_models_chunk_object_9)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_11_model_polygon_list[94] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_11_model_polygon_list
};

CnkNormalStream9 white_jungle_enemy_motion_models_vertex_list_11 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_11
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_11_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_11_model.inc"
    white_jungle_enemy_motion_models_chunk_object_11_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_11, white_jungle_enemy_motion_models_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_11 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_11.inc"
    white_jungle_enemy_motion_models_chunk_object_11_fields_0(&white_jungle_enemy_motion_models_chunk_object_11_model, NULL, &white_jungle_enemy_motion_models_chunk_object_10)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg04D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &white_jungle_enemy_motion_models_chunk_object_11, NULL)
};

NJS_MKEY_A white_jungle_enemy_motion_models_motion_2_node_1_rotation_keys[3] = {
ASSET_white_jungle_enemy_motion_models_motion_2_node_1_rotation_keys
};

NJS_MKEY_F white_jungle_enemy_motion_models_motion_2_node_6_position_keys[3] = {
ASSET_white_jungle_enemy_motion_models_motion_2_node_6_position_keys
};

NJS_MDATA2 white_jungle_enemy_motion_models_motion_2_tracks[7] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_2_tracks.inc"
    { white_jungle_enemy_motion_models_motion_2_tracks_fields_0(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_2_tracks_fields_1(NULL, white_jungle_enemy_motion_models_motion_2_node_1_rotation_keys) },
    { white_jungle_enemy_motion_models_motion_2_tracks_fields_2(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_2_tracks_fields_3(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_2_tracks_fields_4(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_2_tracks_fields_5(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_2_tracks_fields_6(white_jungle_enemy_motion_models_motion_2_node_6_position_keys, NULL) },
};

NJS_MOTION white_jungle_enemy_motion_models_motion_2 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_2.inc"
    white_jungle_enemy_motion_models_motion_2_fields_0(white_jungle_enemy_motion_models_motion_2_tracks)
};

NJS_MKEY_F white_jungle_enemy_motion_models_motion_3_node_4_position_keys[5] = {
ASSET_white_jungle_enemy_motion_models_motion_3_node_4_position_keys
};

NJS_MKEY_F white_jungle_enemy_motion_models_motion_3_node_5_position_keys[5] = {
ASSET_white_jungle_enemy_motion_models_motion_3_node_5_position_keys
};

NJS_MDATA2 white_jungle_enemy_motion_models_motion_3_tracks[7] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_3_tracks.inc"
    { white_jungle_enemy_motion_models_motion_3_tracks_fields_0(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_3_tracks_fields_1(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_3_tracks_fields_2(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_3_tracks_fields_3(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_3_tracks_fields_4(white_jungle_enemy_motion_models_motion_3_node_4_position_keys, NULL) },
    { white_jungle_enemy_motion_models_motion_3_tracks_fields_5(white_jungle_enemy_motion_models_motion_3_node_5_position_keys, NULL) },
    { white_jungle_enemy_motion_models_motion_3_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION white_jungle_enemy_motion_models_motion_3 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_3.inc"
    white_jungle_enemy_motion_models_motion_3_fields_0(white_jungle_enemy_motion_models_motion_3_tracks)
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_2[4] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_2.inc"
    { white_jungle_enemy_motion_models_texture_names_2_fields_0(white_jungle_enemy_01_texture_name) },
    { white_jungle_enemy_motion_models_texture_names_2_fields_1(white_jungle_gun01_label_2) },
    { white_jungle_enemy_motion_models_texture_names_2_fields_2(white_jungle_gun_logo001_texture_name) },
    { white_jungle_enemy_motion_models_texture_names_2_fields_3(white_jungle_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg04D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(white_jungle_enemy_motion_models_texture_names_2)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_12_model_polygon_list[366] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_12_model_polygon_list
};

CnkNormalStream42 white_jungle_enemy_motion_models_vertex_list_12 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_12
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_12_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_12_model.inc"
    white_jungle_enemy_motion_models_chunk_object_12_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_12, white_jungle_enemy_motion_models_chunk_object_12_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_12 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_12.inc"
    white_jungle_enemy_motion_models_chunk_object_12_fields_0(&white_jungle_enemy_motion_models_chunk_object_12_model, NULL, NULL)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_13_model_polygon_list[402] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_13_model_polygon_list
};

CnkNormalStream37 white_jungle_enemy_motion_models_vertex_list_13 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_13
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_13_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_13_model.inc"
    white_jungle_enemy_motion_models_chunk_object_13_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_13, white_jungle_enemy_motion_models_chunk_object_13_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_13 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_13.inc"
    white_jungle_enemy_motion_models_chunk_object_13_fields_0(&white_jungle_enemy_motion_models_chunk_object_13_model, NULL, &white_jungle_enemy_motion_models_chunk_object_12)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_14 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_14.inc"
    white_jungle_enemy_motion_models_chunk_object_14_fields_0(NULL, NULL, &white_jungle_enemy_motion_models_chunk_object_13)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_15_model_polygon_list[94] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_15_model_polygon_list
};

CnkNormalStream9 white_jungle_enemy_motion_models_vertex_list_14 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_14
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_15_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_15_model.inc"
    white_jungle_enemy_motion_models_chunk_object_15_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_14, white_jungle_enemy_motion_models_chunk_object_15_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_15 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_15.inc"
    white_jungle_enemy_motion_models_chunk_object_15_fields_0(&white_jungle_enemy_motion_models_chunk_object_15_model, NULL, &white_jungle_enemy_motion_models_chunk_object_14)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_16_model_polygon_list[276] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_16_model_polygon_list
};

CnkNormalStream24 white_jungle_enemy_motion_models_vertex_list_15 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_15
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_16_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_16_model.inc"
    white_jungle_enemy_motion_models_chunk_object_16_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_15, white_jungle_enemy_motion_models_chunk_object_16_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_16 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_16.inc"
    white_jungle_enemy_motion_models_chunk_object_16_fields_0(&white_jungle_enemy_motion_models_chunk_object_16_model, NULL, &white_jungle_enemy_motion_models_chunk_object_15)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_17_model_polygon_list[598] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_17_model_polygon_list
};

CnkNormalStream56 white_jungle_enemy_motion_models_vertex_list_16 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_16
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_17_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_17_model.inc"
    white_jungle_enemy_motion_models_chunk_object_17_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_16, white_jungle_enemy_motion_models_chunk_object_17_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_17 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_17.inc"
    white_jungle_enemy_motion_models_chunk_object_17_fields_0(&white_jungle_enemy_motion_models_chunk_object_17_model, NULL, &white_jungle_enemy_motion_models_chunk_object_16)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg04D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &white_jungle_enemy_motion_models_chunk_object_17, NULL)
};

NJS_MKEY_A white_jungle_enemy_motion_models_motion_4_node_3_rotation_keys[3] = {
ASSET_white_jungle_enemy_motion_models_motion_4_node_3_rotation_keys
};

NJS_MKEY_F white_jungle_enemy_motion_models_motion_4_node_6_position_keys[3] = {
ASSET_white_jungle_enemy_motion_models_motion_4_node_6_position_keys
};

NJS_MDATA2 white_jungle_enemy_motion_models_motion_4_tracks[7] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_4_tracks.inc"
    { white_jungle_enemy_motion_models_motion_4_tracks_fields_0(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_4_tracks_fields_1(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_4_tracks_fields_2(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_4_tracks_fields_3(NULL, white_jungle_enemy_motion_models_motion_4_node_3_rotation_keys) },
    { white_jungle_enemy_motion_models_motion_4_tracks_fields_4(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_4_tracks_fields_5(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_4_tracks_fields_6(white_jungle_enemy_motion_models_motion_4_node_6_position_keys, NULL) },
};

NJS_MOTION white_jungle_enemy_motion_models_motion_4 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_4.inc"
    white_jungle_enemy_motion_models_motion_4_fields_0(white_jungle_enemy_motion_models_motion_4_tracks)
};

char white_jungle_sikake_01_128_label_13[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_3[2] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_3.inc"
    { white_jungle_enemy_motion_models_texture_names_3_fields_0(white_jungle_enemy_01_texture_name) },
    { white_jungle_enemy_motion_models_texture_names_3_fields_1(white_jungle_sikake_01_128_label_13) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg04D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(white_jungle_enemy_motion_models_texture_names_3)
};

Sint16 white_jungle_enemy_motion_models_chunk_object_18_model_polygon_list[168] = {
ASSET_white_jungle_enemy_motion_models_chunk_object_18_model_polygon_list
};

CnkNormalStream17 white_jungle_enemy_motion_models_vertex_list_17 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_17
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_18_model = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_18_model.inc"
    white_jungle_enemy_motion_models_chunk_object_18_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_17, white_jungle_enemy_motion_models_chunk_object_18_model_polygon_list)
};

NJS_CNK_OBJECT white_jungle_enemy_motion_models_chunk_object_18 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_object_18.inc"
    white_jungle_enemy_motion_models_chunk_object_18_fields_0(&white_jungle_enemy_motion_models_chunk_object_18_model, NULL, NULL)
};

Sint16 white_jungle_enemy_motion_models_chunk_model_18_polygon_list[650] = {
ASSET_white_jungle_enemy_motion_models_chunk_model_18_polygon_list
};

CnkNormalStream83 white_jungle_enemy_motion_models_vertex_list_18 = {
ASSET_white_jungle_enemy_motion_models_vertex_list_18
};

NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_model_18 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_chunk_model_18.inc"
    white_jungle_enemy_motion_models_chunk_model_18_fields_0((Sint32*)&white_jungle_enemy_motion_models_vertex_list_18, white_jungle_enemy_motion_models_chunk_model_18_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg04D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&white_jungle_enemy_motion_models_chunk_model_18, &white_jungle_enemy_motion_models_chunk_object_18, NULL)
};

NJS_MKEY_F white_jungle_enemy_motion_models_motion_5_node_1_position_keys[3] = {
ASSET_white_jungle_enemy_motion_models_motion_5_node_1_position_keys
};

NJS_MDATA2 white_jungle_enemy_motion_models_motion_5_tracks[2] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_5_tracks.inc"
    { white_jungle_enemy_motion_models_motion_5_tracks_fields_0(NULL, NULL) },
    { white_jungle_enemy_motion_models_motion_5_tracks_fields_1(white_jungle_enemy_motion_models_motion_5_node_1_position_keys, NULL) },
};

NJS_MOTION white_jungle_enemy_motion_models_motion_5 = {
#include "assets/stg04D/white_jungle_enemy_motion_models_motion_5.inc"
    white_jungle_enemy_motion_models_motion_5_fields_0(white_jungle_enemy_motion_models_motion_5_tracks)
};

char white_jungle_pika01_label[7] __attribute__((aligned(4))) = "pika01";

char white_jungle_pika02_label[7] __attribute__((aligned(4))) = "pika02";

char white_jungle_pika03_label[7] __attribute__((aligned(4))) = "pika03";

char white_jungle_pika04_label[7] __attribute__((aligned(4))) = "pika04";

char white_jungle_pika05_label[7] __attribute__((aligned(4))) = "pika05";

char white_jungle_pika06_label[7] __attribute__((aligned(4))) = "pika06";

char white_jungle_pika07_label[7] __attribute__((aligned(4))) = "pika07";

char white_jungle_pika08_label[7] __attribute__((aligned(4))) = "pika08";

char white_jungle_pika09_label[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_4[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_4.inc"
    { white_jungle_enemy_motion_models_texture_names_4_fields_0(white_jungle_pika01_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_5[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_5.inc"
    { white_jungle_enemy_motion_models_texture_names_5_fields_0(white_jungle_pika02_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_6[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_6.inc"
    { white_jungle_enemy_motion_models_texture_names_6_fields_0(white_jungle_pika03_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_7[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_7.inc"
    { white_jungle_enemy_motion_models_texture_names_7_fields_0(white_jungle_pika04_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_8[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_8.inc"
    { white_jungle_enemy_motion_models_texture_names_8_fields_0(white_jungle_pika05_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_9[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_9.inc"
    { white_jungle_enemy_motion_models_texture_names_9_fields_0(white_jungle_pika06_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_10[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_10.inc"
    { white_jungle_enemy_motion_models_texture_names_10_fields_0(white_jungle_pika07_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_11[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_11.inc"
    { white_jungle_enemy_motion_models_texture_names_11_fields_0(white_jungle_pika08_label) },
};

NJS_TEXNAME white_jungle_enemy_motion_models_texture_names_12[1] = {
#include "assets/stg04D/white_jungle_enemy_motion_models_texture_names_12.inc"
    { white_jungle_enemy_motion_models_texture_names_12_fields_0(white_jungle_pika09_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg04D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(white_jungle_enemy_motion_models_texture_names_4)
};

#define CNK_MATERIAL(kind, source, destination, words) (Sint16)((kind)|(source)|(destination)), (Sint16)(words)
#define CNK_DIFFUSE(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_AMBIENT(noop,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((noop)<<8)|(r))
#define CNK_SPECULAR(exponent,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((exponent)<<8)|(r))
#define CNK_TEXTURE(state,filter,sample,id) (Sint16)(NJD_CT_TID|(state)), (Sint16)((filter)|(sample)|(id))
#define CNK_STRIPS(kind,state,words,count) (Sint16)((kind)|(state)), (Sint16)(words), (Sint16)(count)
#define CNK_STRIP_LENGTH(count,negative) (Sint16)((negative)?-(count):(count))
#define CNK_INDEX(index) (Sint16)(index)
#define CNK_INDEX_UV(index,u,v) (Sint16)(index), (Sint16)(u), (Sint16)(v)
#define CNK_RETAINED_ALIGN16 (Sint16)0

Sint16 white_jungle_enemy_motion_models_signed_halfwords[498] = {
ASSET_white_jungle_enemy_motion_models_signed_halfwords
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;

size_assert(CnkNormalVertexList66, 1596);

extern Sint16 white_jungle_enemy_motion_models_signed_halfwords[];
extern CnkNormalVertexList66 white_jungle_enemy_motion_models_cnk_normal_vertex_list66_records;
extern NJS_CNK_MODEL kumi_enemy_chunk_model;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_05;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList66 white_jungle_enemy_motion_models_cnk_normal_vertex_list66_records = {
ASSET_white_jungle_enemy_motion_models_cnk_normal_vertex_list66_records
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg04D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&white_jungle_enemy_motion_models_cnk_normal_vertex_list66_records, white_jungle_enemy_motion_models_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg04D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[17];
} UVStrip17;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} UvStripProgram14;
size_assert(UvStripProgram14, 684);

UvStripProgram14 white_jungle_enemy_motion_models_uv_strip_program14_records = {
ASSET_white_jungle_enemy_motion_models_uv_strip_program14_records
};

extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_5_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_2_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_3_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_1_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_4_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_7_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_8_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_9_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_6_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_10_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_11_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_13_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_15_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_16_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_12_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_17_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_object_18_model;
extern NJS_CNK_MODEL white_jungle_enemy_motion_models_chunk_model_18;
extern NJS_MOTION white_jungle_enemy_motion_models_motion_1;
extern NJS_MOTION white_jungle_enemy_motion_models_motion_4;
extern NJS_MOTION white_jungle_enemy_motion_models_motion_2;
extern NJS_MOTION white_jungle_enemy_motion_models_motion_3;
extern NJS_MOTION white_jungle_enemy_motion_models_motion_5;

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg04D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, &white_jungle_enemy_motion_models_uv_strip_program14_records.stripnum, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg04D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&white_jungle_enemy_motion_models_chunk_object_5_model, &white_jungle_enemy_motion_models_chunk_object_2_model, &white_jungle_enemy_motion_models_chunk_object_3_model, &white_jungle_enemy_motion_models_chunk_object_1_model, &white_jungle_enemy_motion_models_chunk_object_4_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg04D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&white_jungle_enemy_motion_models_chunk_object_7_model, &white_jungle_enemy_motion_models_chunk_object_8_model, &white_jungle_enemy_motion_models_chunk_object_9_model, &white_jungle_enemy_motion_models_chunk_object_6_model, &white_jungle_enemy_motion_models_chunk_object_10_model, &white_jungle_enemy_motion_models_chunk_object_11_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg04D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&white_jungle_enemy_motion_models_chunk_object_13_model, &white_jungle_enemy_motion_models_chunk_object_15_model, &white_jungle_enemy_motion_models_chunk_object_16_model, &white_jungle_enemy_motion_models_chunk_object_12_model, &white_jungle_enemy_motion_models_chunk_object_17_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg04D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&white_jungle_enemy_motion_models_chunk_object_18_model, &white_jungle_enemy_motion_models_chunk_model_18),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg04D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(white_jungle_enemy_motion_models_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_1(white_jungle_enemy_motion_models_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_2(white_jungle_enemy_motion_models_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_3(white_jungle_enemy_motion_models_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_4(white_jungle_enemy_motion_models_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_5(white_jungle_enemy_motion_models_texture_names_9) },
    { kumi_enemy_texture_list_05_fields_6(white_jungle_enemy_motion_models_texture_names_10) },
    { kumi_enemy_texture_list_05_fields_7(white_jungle_enemy_motion_models_texture_names_11) },
    { kumi_enemy_texture_list_05_fields_8(white_jungle_enemy_motion_models_texture_names_12) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg04D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&white_jungle_enemy_motion_models_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_1(&white_jungle_enemy_motion_models_motion_4) },
    { kumi_enemy_resource_descriptor_02_fields_2(&white_jungle_enemy_motion_models_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_3(&white_jungle_enemy_motion_models_motion_3) },
    { kumi_enemy_resource_descriptor_02_fields_4(&white_jungle_enemy_motion_models_motion_5) },
    { kumi_enemy_resource_descriptor_02_fields_5(&white_jungle_enemy_motion_models_motion_5) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
