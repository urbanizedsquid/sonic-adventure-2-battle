#include "assets/boss_bigbogyD/kumi_models.inc"
#include "assets/stg50D/kumi_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_COLOR32(argb) (((argb) >> 16) & 65535), ((argb) & 65535)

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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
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
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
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
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);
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
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);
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
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83, 2004);

extern char shared_kumi_models_enemy_01_label[9];
extern char shared_kumi_models_gun_logo001_label[12];
extern char shared_kumi_models_gun_num01_label[10];
extern NJS_TEXNAME shared_kumi_models_texture_names_1[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 shared_kumi_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_1;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 shared_kumi_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_2;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 shared_kumi_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_3;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 shared_kumi_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_4;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_4;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 shared_kumi_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_5;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A shared_kumi_models_angle_keys_1[3];
extern NJS_MKEY_F shared_kumi_models_float_keys_1[3];
extern NJS_MDATA2 shared_kumi_models_motion_tracks_1[6];
extern NJS_MOTION shared_kumi_models_motions_1;
extern char shared_kumi_models_gun01_label[6];
extern NJS_TEXNAME shared_kumi_models_texture_names_2[4];
extern NJS_TEXLIST kumi_enemy_texture_list_01;
extern Sint16 shared_kumi_models_signed_halfwords_1[365];
extern CnkNormalStream42 shared_kumi_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_6;
extern Sint16 shared_kumi_models_signed_halfwords_2[457];
extern CnkNormalStream51 shared_kumi_models_vertex_commands_7;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_7;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_7;
extern Sint16 shared_kumi_models_signed_halfwords_3[217];
extern CnkNormalStream25 shared_kumi_models_vertex_commands_8;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_8;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_8;
extern Sint16 shared_kumi_models_signed_halfwords_4[275];
extern CnkNormalStream24 shared_kumi_models_vertex_commands_9;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_9;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_9;
extern Sint16 shared_kumi_models_signed_halfwords_5[535];
extern CnkNormalStream49 shared_kumi_models_vertex_commands_10;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_10;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_10;
extern Sint16 shared_kumi_models_signed_halfwords_6[93];
extern CnkNormalStream9 shared_kumi_models_vertex_commands_11;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_11;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_11;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_MKEY_A shared_kumi_models_angle_keys_2[3];
extern NJS_MKEY_F shared_kumi_models_float_keys_2[3];
extern NJS_MDATA2 shared_kumi_models_motion_tracks_2[7];
extern NJS_MOTION shared_kumi_models_motions_2;
extern NJS_MKEY_F shared_kumi_models_float_keys_3[5];
extern NJS_MKEY_F shared_kumi_models_float_keys_4[5];
extern NJS_MDATA2 shared_kumi_models_motion_tracks_3[7];
extern NJS_MOTION shared_kumi_models_motions_3;
extern NJS_TEXNAME shared_kumi_models_texture_names_3[4];
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern Sint16 shared_kumi_models_signed_halfwords_7[365];
extern CnkNormalStream42 shared_kumi_models_vertex_commands_12;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_12;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_12;
extern Sint16 shared_kumi_models_signed_halfwords_8[401];
extern CnkNormalStream37 shared_kumi_models_vertex_commands_13;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_13;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_13;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_14;
extern Sint16 shared_kumi_models_signed_halfwords_9[93];
extern CnkNormalStream9 shared_kumi_models_vertex_commands_14;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_14;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_15;
extern Sint16 shared_kumi_models_signed_halfwords_10[275];
extern CnkNormalStream24 shared_kumi_models_vertex_commands_15;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_15;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_16;
extern Sint16 shared_kumi_models_signed_halfwords_11[597];
extern CnkNormalStream56 shared_kumi_models_vertex_commands_16;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_16;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_17;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A shared_kumi_models_angle_keys_3[3];
extern NJS_MKEY_F shared_kumi_models_float_keys_5[3];
extern NJS_MDATA2 shared_kumi_models_motion_tracks_4[7];
extern NJS_MOTION shared_kumi_models_motions_4;
extern char shared_kumi_models_sikake_01_128_label[14];
extern NJS_TEXNAME shared_kumi_models_texture_names_4[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern Sint16 shared_kumi_models_signed_halfwords_12[167];
extern CnkNormalStream17 shared_kumi_models_vertex_commands_17;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_17;
extern NJS_CNK_OBJECT shared_kumi_models_chunk_objects_18;
extern Sint16 shared_kumi_models_signed_halfwords_13[649];
extern CnkNormalStream83 shared_kumi_models_vertex_commands_18;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_18;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_04;
extern NJS_MKEY_F shared_kumi_models_float_keys_6[3];
extern NJS_MDATA2 shared_kumi_models_motion_tracks_5[2];
extern NJS_MOTION shared_kumi_models_motions_5;

char shared_kumi_models_enemy_01_label[9] = {
ASSET_shared_kumi_models_enemy_01_label
};

char shared_kumi_models_gun_logo001_label[12] = {
ASSET_shared_kumi_models_gun_logo001_label
};

char shared_kumi_models_gun_num01_label[10] = {
ASSET_shared_kumi_models_gun_num01_label
};

NJS_TEXNAME shared_kumi_models_texture_names_1[3] = {
#include "assets/boss_bigbogyD/shared_kumi_models_texture_names_1.inc"
    { shared_kumi_models_texture_names_1_fields_0(shared_kumi_models_enemy_01_label) },
    { shared_kumi_models_texture_names_1_fields_1(shared_kumi_models_gun_logo001_label) },
    { shared_kumi_models_texture_names_1_fields_2(shared_kumi_models_gun_num01_label) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/boss_bigbogyD/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(shared_kumi_models_texture_names_1)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 shared_kumi_models_vertex_commands_1 = {
ASSET_shared_kumi_models_vertex_commands_1
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_1 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_1.inc"
    shared_kumi_models_chunk_models_1_fields_0((Sint32*)&shared_kumi_models_vertex_commands_1, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_1 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_1.inc"
    shared_kumi_models_chunk_objects_1_fields_0(&shared_kumi_models_chunk_models_1, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 shared_kumi_models_vertex_commands_2 = {
ASSET_shared_kumi_models_vertex_commands_2
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_2 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_2.inc"
    shared_kumi_models_chunk_models_2_fields_0((Sint32*)&shared_kumi_models_vertex_commands_2, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_2 = {
#include "assets/stg50D/shared_kumi_models_chunk_objects_2.inc"
    shared_kumi_models_chunk_objects_2_fields_0(&shared_kumi_models_chunk_models_2, &shared_kumi_models_chunk_objects_1)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 shared_kumi_models_vertex_commands_3 = {
ASSET_shared_kumi_models_vertex_commands_3
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_3 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_3.inc"
    shared_kumi_models_chunk_models_3_fields_0((Sint32*)&shared_kumi_models_vertex_commands_3, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_3 = {
#include "assets/stg50D/shared_kumi_models_chunk_objects_3.inc"
    shared_kumi_models_chunk_objects_3_fields_0(&shared_kumi_models_chunk_models_3, &shared_kumi_models_chunk_objects_2)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 shared_kumi_models_vertex_commands_4 = {
ASSET_shared_kumi_models_vertex_commands_4
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_4 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_4.inc"
    shared_kumi_models_chunk_models_4_fields_0((Sint32*)&shared_kumi_models_vertex_commands_4, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_4 = {
#include "assets/stg50D/shared_kumi_models_chunk_objects_4.inc"
    shared_kumi_models_chunk_objects_4_fields_0(&shared_kumi_models_chunk_models_4, &shared_kumi_models_chunk_objects_3)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 shared_kumi_models_vertex_commands_5 = {
ASSET_shared_kumi_models_vertex_commands_5
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_5 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_5.inc"
    shared_kumi_models_chunk_models_5_fields_0((Sint32*)&shared_kumi_models_vertex_commands_5, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_5 = {
#include "assets/stg50D/shared_kumi_models_chunk_objects_5.inc"
    shared_kumi_models_chunk_objects_5_fields_0(&shared_kumi_models_chunk_models_5, &shared_kumi_models_chunk_objects_4)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/boss_bigbogyD/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &shared_kumi_models_chunk_objects_5, NULL)
};

NJS_MKEY_A shared_kumi_models_angle_keys_1[3] = {
ASSET_shared_kumi_models_angle_keys_1
};

NJS_MKEY_F shared_kumi_models_float_keys_1[3] = {
ASSET_shared_kumi_models_float_keys_1
};

NJS_MDATA2 shared_kumi_models_motion_tracks_1[6] = {
#include "assets/boss_bigbogyD/shared_kumi_models_motion_tracks_1.inc"
    { shared_kumi_models_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_kumi_models_motion_tracks_1_fields_1(NULL, shared_kumi_models_angle_keys_1) },
    { shared_kumi_models_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_kumi_models_motion_tracks_1_fields_3(NULL, NULL) },
    { shared_kumi_models_motion_tracks_1_fields_4(NULL, NULL) },
    { shared_kumi_models_motion_tracks_1_fields_5(shared_kumi_models_float_keys_1, NULL) },
};

NJS_MOTION shared_kumi_models_motions_1 = {
#include "assets/boss_bigbogyD/shared_kumi_models_motions_1.inc"
    shared_kumi_models_motions_1_fields_0(shared_kumi_models_motion_tracks_1)
};

char shared_kumi_models_gun01_label[6] = {
ASSET_shared_kumi_models_gun01_label
};

NJS_TEXNAME shared_kumi_models_texture_names_2[4] = {
#include "assets/boss_bigbogyD/shared_kumi_models_texture_names_2.inc"
    { shared_kumi_models_texture_names_2_fields_0(shared_kumi_models_enemy_01_label) },
    { shared_kumi_models_texture_names_2_fields_1(shared_kumi_models_gun01_label) },
    { shared_kumi_models_texture_names_2_fields_2(shared_kumi_models_gun_logo001_label) },
    { shared_kumi_models_texture_names_2_fields_3(shared_kumi_models_gun_num01_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/boss_bigbogyD/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(shared_kumi_models_texture_names_2)
};

Sint16 shared_kumi_models_signed_halfwords_1[365] = {
ASSET_shared_kumi_models_signed_halfwords_1
};

CnkNormalStream42 shared_kumi_models_vertex_commands_6 = {
ASSET_shared_kumi_models_vertex_commands_6
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_6 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_6.inc"
    shared_kumi_models_chunk_models_6_fields_0((Sint32*)&shared_kumi_models_vertex_commands_6, shared_kumi_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_6 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_6.inc"
    shared_kumi_models_chunk_objects_6_fields_0(&shared_kumi_models_chunk_models_6, NULL, NULL)
};

Sint16 shared_kumi_models_signed_halfwords_2[457] = {
ASSET_shared_kumi_models_signed_halfwords_2
};

CnkNormalStream51 shared_kumi_models_vertex_commands_7 = {
ASSET_shared_kumi_models_vertex_commands_7
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_7 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_7.inc"
    shared_kumi_models_chunk_models_7_fields_0((Sint32*)&shared_kumi_models_vertex_commands_7, shared_kumi_models_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_7 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_7.inc"
    shared_kumi_models_chunk_objects_7_fields_0(&shared_kumi_models_chunk_models_7, NULL, &shared_kumi_models_chunk_objects_6)
};

Sint16 shared_kumi_models_signed_halfwords_3[217] = {
ASSET_shared_kumi_models_signed_halfwords_3
};

CnkNormalStream25 shared_kumi_models_vertex_commands_8 = {
ASSET_shared_kumi_models_vertex_commands_8
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_8 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_8.inc"
    shared_kumi_models_chunk_models_8_fields_0((Sint32*)&shared_kumi_models_vertex_commands_8, shared_kumi_models_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_8 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_8.inc"
    shared_kumi_models_chunk_objects_8_fields_0(&shared_kumi_models_chunk_models_8, NULL, &shared_kumi_models_chunk_objects_7)
};

Sint16 shared_kumi_models_signed_halfwords_4[275] = {
ASSET_shared_kumi_models_signed_halfwords_4
};

CnkNormalStream24 shared_kumi_models_vertex_commands_9 = {
ASSET_shared_kumi_models_vertex_commands_9
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_9 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_9.inc"
    shared_kumi_models_chunk_models_9_fields_0((Sint32*)&shared_kumi_models_vertex_commands_9, shared_kumi_models_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_9 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_9.inc"
    shared_kumi_models_chunk_objects_9_fields_0(&shared_kumi_models_chunk_models_9, NULL, &shared_kumi_models_chunk_objects_8)
};

Sint16 shared_kumi_models_signed_halfwords_5[535] = {
ASSET_shared_kumi_models_signed_halfwords_5
};

CnkNormalStream49 shared_kumi_models_vertex_commands_10 = {
ASSET_shared_kumi_models_vertex_commands_10
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_10 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_10.inc"
    shared_kumi_models_chunk_models_10_fields_0((Sint32*)&shared_kumi_models_vertex_commands_10, shared_kumi_models_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_10 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_10.inc"
    shared_kumi_models_chunk_objects_10_fields_0(&shared_kumi_models_chunk_models_10, NULL, &shared_kumi_models_chunk_objects_9)
};

Sint16 shared_kumi_models_signed_halfwords_6[93] = {
ASSET_shared_kumi_models_signed_halfwords_6
};

CnkNormalStream9 shared_kumi_models_vertex_commands_11 = {
ASSET_shared_kumi_models_vertex_commands_11
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_11 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_11.inc"
    shared_kumi_models_chunk_models_11_fields_0((Sint32*)&shared_kumi_models_vertex_commands_11, shared_kumi_models_signed_halfwords_6)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_11 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_11.inc"
    shared_kumi_models_chunk_objects_11_fields_0(&shared_kumi_models_chunk_models_11, NULL, &shared_kumi_models_chunk_objects_10)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/boss_bigbogyD/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_kumi_models_chunk_objects_11, NULL)
};

NJS_MKEY_A shared_kumi_models_angle_keys_2[3] = {
ASSET_shared_kumi_models_angle_keys_2
};

NJS_MKEY_F shared_kumi_models_float_keys_2[3] = {
ASSET_shared_kumi_models_float_keys_2
};

NJS_MDATA2 shared_kumi_models_motion_tracks_2[7] = {
#include "assets/boss_bigbogyD/shared_kumi_models_motion_tracks_2.inc"
    { shared_kumi_models_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_kumi_models_motion_tracks_2_fields_1(NULL, shared_kumi_models_angle_keys_2) },
    { shared_kumi_models_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_kumi_models_motion_tracks_2_fields_3(NULL, NULL) },
    { shared_kumi_models_motion_tracks_2_fields_4(NULL, NULL) },
    { shared_kumi_models_motion_tracks_2_fields_5(NULL, NULL) },
    { shared_kumi_models_motion_tracks_2_fields_6(shared_kumi_models_float_keys_2, NULL) },
};

NJS_MOTION shared_kumi_models_motions_2 = {
#include "assets/boss_bigbogyD/shared_kumi_models_motions_2.inc"
    shared_kumi_models_motions_2_fields_0(shared_kumi_models_motion_tracks_2)
};

NJS_MKEY_F shared_kumi_models_float_keys_3[5] = {
ASSET_shared_kumi_models_float_keys_3
};

NJS_MKEY_F shared_kumi_models_float_keys_4[5] = {
ASSET_shared_kumi_models_float_keys_4
};

NJS_MDATA2 shared_kumi_models_motion_tracks_3[7] = {
#include "assets/boss_bigbogyD/shared_kumi_models_motion_tracks_3.inc"
    { shared_kumi_models_motion_tracks_3_fields_0(NULL, NULL) },
    { shared_kumi_models_motion_tracks_3_fields_1(NULL, NULL) },
    { shared_kumi_models_motion_tracks_3_fields_2(NULL, NULL) },
    { shared_kumi_models_motion_tracks_3_fields_3(NULL, NULL) },
    { shared_kumi_models_motion_tracks_3_fields_4(shared_kumi_models_float_keys_3, NULL) },
    { shared_kumi_models_motion_tracks_3_fields_5(shared_kumi_models_float_keys_4, NULL) },
    { shared_kumi_models_motion_tracks_3_fields_6(NULL, NULL) },
};

NJS_MOTION shared_kumi_models_motions_3 = {
#include "assets/boss_bigbogyD/shared_kumi_models_motions_3.inc"
    shared_kumi_models_motions_3_fields_0(shared_kumi_models_motion_tracks_3)
};

NJS_TEXNAME shared_kumi_models_texture_names_3[4] = {
#include "assets/boss_bigbogyD/shared_kumi_models_texture_names_3.inc"
    { shared_kumi_models_texture_names_3_fields_0(shared_kumi_models_enemy_01_label) },
    { shared_kumi_models_texture_names_3_fields_1(shared_kumi_models_gun01_label) },
    { shared_kumi_models_texture_names_3_fields_2(shared_kumi_models_gun_logo001_label) },
    { shared_kumi_models_texture_names_3_fields_3(shared_kumi_models_gun_num01_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/boss_bigbogyD/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(shared_kumi_models_texture_names_3)
};

Sint16 shared_kumi_models_signed_halfwords_7[365] = {
ASSET_shared_kumi_models_signed_halfwords_7
};

CnkNormalStream42 shared_kumi_models_vertex_commands_12 = {
ASSET_shared_kumi_models_vertex_commands_12
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_12 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_12.inc"
    shared_kumi_models_chunk_models_12_fields_0((Sint32*)&shared_kumi_models_vertex_commands_12, shared_kumi_models_signed_halfwords_7)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_12 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_12.inc"
    shared_kumi_models_chunk_objects_12_fields_0(&shared_kumi_models_chunk_models_12, NULL, NULL)
};

Sint16 shared_kumi_models_signed_halfwords_8[401] = {
ASSET_shared_kumi_models_signed_halfwords_8
};

CnkNormalStream37 shared_kumi_models_vertex_commands_13 = {
ASSET_shared_kumi_models_vertex_commands_13
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_13 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_13.inc"
    shared_kumi_models_chunk_models_13_fields_0((Sint32*)&shared_kumi_models_vertex_commands_13, shared_kumi_models_signed_halfwords_8)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_13 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_13.inc"
    shared_kumi_models_chunk_objects_13_fields_0(&shared_kumi_models_chunk_models_13, NULL, &shared_kumi_models_chunk_objects_12)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_14 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_14.inc"
    shared_kumi_models_chunk_objects_14_fields_0(NULL, NULL, &shared_kumi_models_chunk_objects_13)
};

Sint16 shared_kumi_models_signed_halfwords_9[93] = {
ASSET_shared_kumi_models_signed_halfwords_9
};

CnkNormalStream9 shared_kumi_models_vertex_commands_14 = {
ASSET_shared_kumi_models_vertex_commands_14
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_14 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_14.inc"
    shared_kumi_models_chunk_models_14_fields_0((Sint32*)&shared_kumi_models_vertex_commands_14, shared_kumi_models_signed_halfwords_9)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_15 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_15.inc"
    shared_kumi_models_chunk_objects_15_fields_0(&shared_kumi_models_chunk_models_14, NULL, &shared_kumi_models_chunk_objects_14)
};

Sint16 shared_kumi_models_signed_halfwords_10[275] = {
ASSET_shared_kumi_models_signed_halfwords_10
};

CnkNormalStream24 shared_kumi_models_vertex_commands_15 = {
ASSET_shared_kumi_models_vertex_commands_15
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_15 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_15.inc"
    shared_kumi_models_chunk_models_15_fields_0((Sint32*)&shared_kumi_models_vertex_commands_15, shared_kumi_models_signed_halfwords_10)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_16 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_16.inc"
    shared_kumi_models_chunk_objects_16_fields_0(&shared_kumi_models_chunk_models_15, NULL, &shared_kumi_models_chunk_objects_15)
};

Sint16 shared_kumi_models_signed_halfwords_11[597] = {
ASSET_shared_kumi_models_signed_halfwords_11
};

CnkNormalStream56 shared_kumi_models_vertex_commands_16 = {
ASSET_shared_kumi_models_vertex_commands_16
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_16 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_16.inc"
    shared_kumi_models_chunk_models_16_fields_0((Sint32*)&shared_kumi_models_vertex_commands_16, shared_kumi_models_signed_halfwords_11)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_17 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_17.inc"
    shared_kumi_models_chunk_objects_17_fields_0(&shared_kumi_models_chunk_models_16, NULL, &shared_kumi_models_chunk_objects_16)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/boss_bigbogyD/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &shared_kumi_models_chunk_objects_17, NULL)
};

NJS_MKEY_A shared_kumi_models_angle_keys_3[3] = {
ASSET_shared_kumi_models_angle_keys_3
};

NJS_MKEY_F shared_kumi_models_float_keys_5[3] = {
ASSET_shared_kumi_models_float_keys_5
};

NJS_MDATA2 shared_kumi_models_motion_tracks_4[7] = {
#include "assets/boss_bigbogyD/shared_kumi_models_motion_tracks_4.inc"
    { shared_kumi_models_motion_tracks_4_fields_0(NULL, NULL) },
    { shared_kumi_models_motion_tracks_4_fields_1(NULL, NULL) },
    { shared_kumi_models_motion_tracks_4_fields_2(NULL, NULL) },
    { shared_kumi_models_motion_tracks_4_fields_3(NULL, shared_kumi_models_angle_keys_3) },
    { shared_kumi_models_motion_tracks_4_fields_4(NULL, NULL) },
    { shared_kumi_models_motion_tracks_4_fields_5(NULL, NULL) },
    { shared_kumi_models_motion_tracks_4_fields_6(shared_kumi_models_float_keys_5, NULL) },
};

NJS_MOTION shared_kumi_models_motions_4 = {
#include "assets/boss_bigbogyD/shared_kumi_models_motions_4.inc"
    shared_kumi_models_motions_4_fields_0(shared_kumi_models_motion_tracks_4)
};

char shared_kumi_models_sikake_01_128_label[14] = {
ASSET_shared_kumi_models_sikake_01_128_label
};

NJS_TEXNAME shared_kumi_models_texture_names_4[2] = {
#include "assets/boss_bigbogyD/shared_kumi_models_texture_names_4.inc"
    { shared_kumi_models_texture_names_4_fields_0(shared_kumi_models_enemy_01_label) },
    { shared_kumi_models_texture_names_4_fields_1(shared_kumi_models_sikake_01_128_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/boss_bigbogyD/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(shared_kumi_models_texture_names_4)
};

Sint16 shared_kumi_models_signed_halfwords_12[167] = {
ASSET_shared_kumi_models_signed_halfwords_12
};

CnkNormalStream17 shared_kumi_models_vertex_commands_17 = {
ASSET_shared_kumi_models_vertex_commands_17
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_17 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_17.inc"
    shared_kumi_models_chunk_models_17_fields_0((Sint32*)&shared_kumi_models_vertex_commands_17, shared_kumi_models_signed_halfwords_12)
};

NJS_CNK_OBJECT shared_kumi_models_chunk_objects_18 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_objects_18.inc"
    shared_kumi_models_chunk_objects_18_fields_0(&shared_kumi_models_chunk_models_17, NULL, NULL)
};

Sint16 shared_kumi_models_signed_halfwords_13[649] = {
ASSET_shared_kumi_models_signed_halfwords_13
};

CnkNormalStream83 shared_kumi_models_vertex_commands_18 = {
ASSET_shared_kumi_models_vertex_commands_18
};

NJS_CNK_MODEL shared_kumi_models_chunk_models_18 = {
#include "assets/boss_bigbogyD/shared_kumi_models_chunk_models_18.inc"
    shared_kumi_models_chunk_models_18_fields_0((Sint32*)&shared_kumi_models_vertex_commands_18, shared_kumi_models_signed_halfwords_13)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/boss_bigbogyD/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_kumi_models_chunk_models_18, &shared_kumi_models_chunk_objects_18, NULL)
};

NJS_MKEY_F shared_kumi_models_float_keys_6[3] = {
ASSET_shared_kumi_models_float_keys_6
};

NJS_MDATA2 shared_kumi_models_motion_tracks_5[2] = {
#include "assets/boss_bigbogyD/shared_kumi_models_motion_tracks_5.inc"
    { shared_kumi_models_motion_tracks_5_fields_0(NULL, NULL) },
    { shared_kumi_models_motion_tracks_5_fields_1(shared_kumi_models_float_keys_6, NULL) },
};

NJS_MOTION shared_kumi_models_motions_5 = {
#include "assets/boss_bigbogyD/shared_kumi_models_motions_5.inc"
    shared_kumi_models_motions_5_fields_0(shared_kumi_models_motion_tracks_5)
};
