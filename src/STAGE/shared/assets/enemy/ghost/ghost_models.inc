#include "assets/stg26D/ghost_enemy.inc"
#include "assets/stg26D/ghost_keyframe_motion.inc"
#include "assets/stg26D/ghost_models_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[140];
    Uint32 end;
} CnkNormalStream140;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[99];
    Uint32 end;
} CnkNormalStream99;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[101];
    Uint32 end;
} CnkNormalStream101;
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12) == 300) ? 1 : -1];
typedef char CheckSize_CnkNormalStream56[(sizeof(CnkNormalStream56) == 1356) ? 1 : -1];
typedef char CheckSize_CnkNormalStream140[(sizeof(CnkNormalStream140) == 3372) ? 1 : -1];
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15) == 372) ? 1 : -1];
typedef char CheckSize_CnkNormalStream99[(sizeof(CnkNormalStream99) == 2388) ? 1 : -1];
typedef char CheckSize_CnkNormalStream101[(sizeof(CnkNormalStream101) == 2436) ? 1 : -1];
extern Sint16 shared_ghost_models_signed_halfwords_1[50];
extern CnkNormalStream12 shared_ghost_models_cnk_normal_stream12_records_1;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_1;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_1;
extern Sint16 shared_ghost_models_signed_halfwords_2[50];
extern CnkNormalStream12 shared_ghost_models_cnk_normal_stream12_records_2;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_2;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_2;
extern Sint16 shared_ghost_models_signed_halfwords_3[502];
extern CnkNormalStream56 shared_ghost_models_cnk_normal_stream56_records;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_19;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_03;
extern NJS_MKEY_A shared_ghost_models_angle_keys_1[2];
extern NJS_MKEY_A shared_ghost_models_angle_keys_2[2];
extern NJS_MDATA2 shared_ghost_models_motion_tracks_1[3];
extern NJS_MOTION ghost_enemy_motion_01;
extern NJS_MKEY_A shared_ghost_models_angle_keys_3[2];
extern NJS_MKEY_A shared_ghost_models_angle_keys_4[2];
extern NJS_MDATA2 shared_ghost_models_motion_tracks_2[3];
extern NJS_MOTION ghost_enemy_motion_02;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_3;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_3;
extern char shared_ghost_models_obake01_text[8];
extern char shared_ghost_models_obake02_text[8];
extern char shared_ghost_models_obake_eye01_text[12];
extern Sint16 shared_ghost_models_signed_halfwords_4[1176];
extern CnkNormalStream140 shared_ghost_models_cnk_normal_stream140_records;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_4;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_4;
extern NJS_TEXNAME shared_ghost_models_texture_names_1[3];
extern NJS_TEXLIST ghost_enemy_texture_list_01;
extern char shared_ghost_models_obake_eye02_text[12];
extern NJS_TEXNAME shared_ghost_models_texture_names_2[3];
extern NJS_TEXLIST ghost_enemy_texture_list_02;
extern char shared_ghost_models_obake_eye03_text[12];
extern NJS_TEXNAME shared_ghost_models_texture_names_3[3];
extern NJS_TEXLIST ghost_enemy_texture_list_03;
extern Sint16 shared_ghost_models_signed_halfwords_5[74];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_1;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_5;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_5;
extern Sint16 shared_ghost_models_signed_halfwords_6[74];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_2;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_6;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_6;
extern Sint16 shared_ghost_models_signed_halfwords_7[904];
extern CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_1;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_7;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_7;
extern Sint16 shared_ghost_models_signed_halfwords_8[80];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_3;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_8;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_8;
extern Sint16 shared_ghost_models_signed_halfwords_9[80];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_4;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_9;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_9;
extern Sint16 shared_ghost_models_signed_halfwords_10[874];
extern CnkNormalStream101 shared_ghost_models_cnk_normal_stream101_records;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_10;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_10;
extern Sint16 shared_ghost_models_signed_halfwords_11[76];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_5;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_11;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_11;
extern Sint16 shared_ghost_models_signed_halfwords_12[76];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_6;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_12;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_12;
extern Sint16 shared_ghost_models_signed_halfwords_13[888];
extern CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_2;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_13;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_01;
extern Sint16 shared_ghost_models_signed_halfwords_14[74];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_7;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_14;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_13;
extern Sint16 shared_ghost_models_signed_halfwords_15[74];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_8;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_15;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_14;
extern Sint16 shared_ghost_models_signed_halfwords_16[882];
extern CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_3;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_16;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_02;
extern Sint16 shared_ghost_models_signed_halfwords_17[74];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_9;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_17;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_15;
extern Sint16 shared_ghost_models_signed_halfwords_18[74];
extern CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_10;
extern NJS_CNK_MODEL shared_ghost_models_chunk_model_18;
extern NJS_CNK_OBJECT shared_ghost_models_chunk_object_16;
extern Sint16 shared_ghost_models_signed_halfwords_19[896];
extern CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_4;

Sint16 shared_ghost_models_signed_halfwords_1[50] = {
ASSET_shared_ghost_models_signed_halfwords_1
};

CnkNormalStream12 shared_ghost_models_cnk_normal_stream12_records_1 = {
ASSET_shared_ghost_models_cnk_normal_stream12_records_1
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_1 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_1.inc"
    shared_ghost_models_chunk_model_1_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream12_records_1, shared_ghost_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_1 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_1.inc"
    shared_ghost_models_chunk_object_1_fields_0(&shared_ghost_models_chunk_model_1, NULL, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_2[50] = {
ASSET_shared_ghost_models_signed_halfwords_2
};

CnkNormalStream12 shared_ghost_models_cnk_normal_stream12_records_2 = {
ASSET_shared_ghost_models_cnk_normal_stream12_records_2
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_2 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_2.inc"
    shared_ghost_models_chunk_model_2_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream12_records_2, shared_ghost_models_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_2 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_2.inc"
    shared_ghost_models_chunk_object_2_fields_0(&shared_ghost_models_chunk_model_2, NULL, &shared_ghost_models_chunk_object_1)
};

Sint16 shared_ghost_models_signed_halfwords_3[502] = {
ASSET_shared_ghost_models_signed_halfwords_3
};

CnkNormalStream56 shared_ghost_models_cnk_normal_stream56_records = {
ASSET_shared_ghost_models_cnk_normal_stream56_records
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_3 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_3.inc"
    shared_ghost_models_chunk_model_3_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream56_records, shared_ghost_models_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_3 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_3.inc"
    shared_ghost_models_chunk_object_3_fields_0(&shared_ghost_models_chunk_model_3, &shared_ghost_models_chunk_object_2, NULL)
};

char shared_ghost_models_obake01_text[8] __attribute__((aligned(4))) = "obake01";

char shared_ghost_models_obake02_text[8] __attribute__((aligned(4))) = "obake02";

char shared_ghost_models_obake_eye01_text[12] __attribute__((aligned(4))) = "obake_eye01";

Sint16 shared_ghost_models_signed_halfwords_4[1176] = {
ASSET_shared_ghost_models_signed_halfwords_4
};

CnkNormalStream140 shared_ghost_models_cnk_normal_stream140_records = {
ASSET_shared_ghost_models_cnk_normal_stream140_records
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_4 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_4.inc"
    shared_ghost_models_chunk_model_4_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream140_records, shared_ghost_models_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_4 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_4.inc"
    shared_ghost_models_chunk_object_4_fields_0(&shared_ghost_models_chunk_model_4, NULL, NULL)
};

NJS_TEXNAME shared_ghost_models_texture_names_1[3] = { { shared_ghost_models_obake01_text, 0x0u, 0x0u }, { shared_ghost_models_obake02_text, 0x0u, 0x0u }, { shared_ghost_models_obake_eye01_text, 0x0u, 0x0u } };

NJS_TEXLIST ghost_enemy_texture_list_01 = { shared_ghost_models_texture_names_1, 3 };

char shared_ghost_models_obake_eye02_text[12] __attribute__((aligned(4))) = "obake_eye02";

NJS_TEXNAME shared_ghost_models_texture_names_2[3] = { { shared_ghost_models_obake01_text, 0x0u, 0x0u }, { shared_ghost_models_obake02_text, 0x0u, 0x0u }, { shared_ghost_models_obake_eye02_text, 0x0u, 0x0u } };

NJS_TEXLIST ghost_enemy_texture_list_02 = { shared_ghost_models_texture_names_2, 3 };

char shared_ghost_models_obake_eye03_text[12] __attribute__((aligned(4))) = "obake_eye03";

NJS_TEXNAME shared_ghost_models_texture_names_3[3] = { { shared_ghost_models_obake01_text, 0x0u, 0x0u }, { shared_ghost_models_obake02_text, 0x0u, 0x0u }, { shared_ghost_models_obake_eye03_text, 0x0u, 0x0u } };

NJS_TEXLIST ghost_enemy_texture_list_03 = { shared_ghost_models_texture_names_3, 3 };

Sint16 shared_ghost_models_signed_halfwords_5[74] = {
ASSET_shared_ghost_models_signed_halfwords_5
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_1 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_1
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_5 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_5.inc"
    shared_ghost_models_chunk_model_5_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_1, shared_ghost_models_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_5 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_5.inc"
    shared_ghost_models_chunk_object_5_fields_0(&shared_ghost_models_chunk_model_5, NULL, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_6[74] = {
ASSET_shared_ghost_models_signed_halfwords_6
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_2 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_2
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_6 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_6.inc"
    shared_ghost_models_chunk_model_6_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_2, shared_ghost_models_signed_halfwords_6)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_6 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_6.inc"
    shared_ghost_models_chunk_object_6_fields_0(&shared_ghost_models_chunk_model_6, NULL, &shared_ghost_models_chunk_object_5)
};

Sint16 shared_ghost_models_signed_halfwords_7[904] = {
ASSET_shared_ghost_models_signed_halfwords_7
};

CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_1 = {
ASSET_shared_ghost_models_cnk_normal_stream99_records_1
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_7 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_7.inc"
    shared_ghost_models_chunk_model_7_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream99_records_1, shared_ghost_models_signed_halfwords_7)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_7 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_7.inc"
    shared_ghost_models_chunk_object_7_fields_0(&shared_ghost_models_chunk_model_7, &shared_ghost_models_chunk_object_6, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_8[80] = {
ASSET_shared_ghost_models_signed_halfwords_8
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_3 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_3
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_8 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_8.inc"
    shared_ghost_models_chunk_model_8_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_3, shared_ghost_models_signed_halfwords_8)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_8 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_8.inc"
    shared_ghost_models_chunk_object_8_fields_0(&shared_ghost_models_chunk_model_8, NULL, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_9[80] = {
ASSET_shared_ghost_models_signed_halfwords_9
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_4 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_4
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_9 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_9.inc"
    shared_ghost_models_chunk_model_9_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_4, shared_ghost_models_signed_halfwords_9)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_9 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_9.inc"
    shared_ghost_models_chunk_object_9_fields_0(&shared_ghost_models_chunk_model_9, NULL, &shared_ghost_models_chunk_object_8)
};

Sint16 shared_ghost_models_signed_halfwords_10[874] = {
ASSET_shared_ghost_models_signed_halfwords_10
};

CnkNormalStream101 shared_ghost_models_cnk_normal_stream101_records = {
ASSET_shared_ghost_models_cnk_normal_stream101_records
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_10 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_10.inc"
    shared_ghost_models_chunk_model_10_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream101_records, shared_ghost_models_signed_halfwords_10)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_10 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_10.inc"
    shared_ghost_models_chunk_object_10_fields_0(&shared_ghost_models_chunk_model_10, &shared_ghost_models_chunk_object_9, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_11[76] = {
ASSET_shared_ghost_models_signed_halfwords_11
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_5 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_5
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_11 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_11.inc"
    shared_ghost_models_chunk_model_11_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_5, shared_ghost_models_signed_halfwords_11)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_11 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_11.inc"
    shared_ghost_models_chunk_object_11_fields_0(&shared_ghost_models_chunk_model_11, NULL, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_12[76] = {
ASSET_shared_ghost_models_signed_halfwords_12
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_6 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_6
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_12 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_12.inc"
    shared_ghost_models_chunk_model_12_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_6, shared_ghost_models_signed_halfwords_12)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_12 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_12.inc"
    shared_ghost_models_chunk_object_12_fields_0(&shared_ghost_models_chunk_model_12, NULL, &shared_ghost_models_chunk_object_11)
};

Sint16 shared_ghost_models_signed_halfwords_13[888] = {
ASSET_shared_ghost_models_signed_halfwords_13
};

CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_2 = {
ASSET_shared_ghost_models_cnk_normal_stream99_records_2
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_13 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_13.inc"
    shared_ghost_models_chunk_model_13_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream99_records_2, shared_ghost_models_signed_halfwords_13)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_01 = {
#include "assets/stg05D/ghost_enemy_chunk_object_01.inc"
    ghost_enemy_chunk_object_01_fields_0(&shared_ghost_models_chunk_model_13, &shared_ghost_models_chunk_object_12, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_14[74] = {
ASSET_shared_ghost_models_signed_halfwords_14
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_7 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_7
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_14 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_14.inc"
    shared_ghost_models_chunk_model_14_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_7, shared_ghost_models_signed_halfwords_14)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_13 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_13.inc"
    shared_ghost_models_chunk_object_13_fields_0(&shared_ghost_models_chunk_model_14, NULL, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_15[74] = {
ASSET_shared_ghost_models_signed_halfwords_15
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_8 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_8
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_15 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_15.inc"
    shared_ghost_models_chunk_model_15_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_8, shared_ghost_models_signed_halfwords_15)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_14 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_14.inc"
    shared_ghost_models_chunk_object_14_fields_0(&shared_ghost_models_chunk_model_15, NULL, &shared_ghost_models_chunk_object_13)
};

Sint16 shared_ghost_models_signed_halfwords_16[882] = {
ASSET_shared_ghost_models_signed_halfwords_16
};

CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_3 = {
ASSET_shared_ghost_models_cnk_normal_stream99_records_3
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_16 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_16.inc"
    shared_ghost_models_chunk_model_16_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream99_records_3, shared_ghost_models_signed_halfwords_16)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_02 = {
#include "assets/stg05D/ghost_enemy_chunk_object_02.inc"
    ghost_enemy_chunk_object_02_fields_0(&shared_ghost_models_chunk_model_16, &shared_ghost_models_chunk_object_14, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_17[74] = {
ASSET_shared_ghost_models_signed_halfwords_17
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_9 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_9
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_17 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_17.inc"
    shared_ghost_models_chunk_model_17_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_9, shared_ghost_models_signed_halfwords_17)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_15 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_15.inc"
    shared_ghost_models_chunk_object_15_fields_0(&shared_ghost_models_chunk_model_17, NULL, NULL)
};

Sint16 shared_ghost_models_signed_halfwords_18[74] = {
ASSET_shared_ghost_models_signed_halfwords_18
};

CnkNormalStream15 shared_ghost_models_cnk_normal_stream15_records_10 = {
ASSET_shared_ghost_models_cnk_normal_stream15_records_10
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_18 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_18.inc"
    shared_ghost_models_chunk_model_18_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream15_records_10, shared_ghost_models_signed_halfwords_18)
};

NJS_CNK_OBJECT shared_ghost_models_chunk_object_16 = {
#include "assets/stg05D/shared_ghost_models_chunk_object_16.inc"
    shared_ghost_models_chunk_object_16_fields_0(&shared_ghost_models_chunk_model_18, NULL, &shared_ghost_models_chunk_object_15)
};

Sint16 shared_ghost_models_signed_halfwords_19[896] = {
ASSET_shared_ghost_models_signed_halfwords_19
};

CnkNormalStream99 shared_ghost_models_cnk_normal_stream99_records_4 = {
ASSET_shared_ghost_models_cnk_normal_stream99_records_4
};

NJS_CNK_MODEL shared_ghost_models_chunk_model_19 = {
#include "assets/stg05D/shared_ghost_models_chunk_model_19.inc"
    shared_ghost_models_chunk_model_19_fields_0((Sint32*)&shared_ghost_models_cnk_normal_stream99_records_4, shared_ghost_models_signed_halfwords_19)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_03 = {
#include "assets/stg05D/ghost_enemy_chunk_object_03.inc"
    ghost_enemy_chunk_object_03_fields_0(&shared_ghost_models_chunk_model_19, &shared_ghost_models_chunk_object_16, NULL)
};

NJS_MKEY_A shared_ghost_models_angle_keys_1[2] = {
ASSET_shared_ghost_models_angle_keys_1
};

NJS_MKEY_A shared_ghost_models_angle_keys_2[2] = {
ASSET_shared_ghost_models_angle_keys_2
};

NJS_MDATA2 shared_ghost_models_motion_tracks_1[3] = {
#include "assets/stg05D/shared_ghost_models_motion_tracks_1.inc"
    shared_ghost_models_motion_tracks_1_fields_0(shared_ghost_models_angle_keys_1, shared_ghost_models_angle_keys_2)
};

NJS_MOTION ghost_enemy_motion_01 = {
#include "assets/stg05D/ghost_enemy_motion_01.inc"
    ghost_enemy_motion_01_fields_0(shared_ghost_models_motion_tracks_1)
};

NJS_MKEY_A shared_ghost_models_angle_keys_3[2] = {
ASSET_shared_ghost_models_angle_keys_3
};

NJS_MKEY_A shared_ghost_models_angle_keys_4[2] = {
ASSET_shared_ghost_models_angle_keys_4
};

NJS_MDATA2 shared_ghost_models_motion_tracks_2[3] = {
#include "assets/stg05D/shared_ghost_models_motion_tracks_2.inc"
    shared_ghost_models_motion_tracks_2_fields_0(shared_ghost_models_angle_keys_3, shared_ghost_models_angle_keys_4)
};

NJS_MOTION ghost_enemy_motion_02 = {
#include "assets/stg05D/ghost_enemy_motion_02.inc"
    ghost_enemy_motion_02_fields_0(shared_ghost_models_motion_tracks_2)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_A shared_ghost_models_angle_keys_5[3];
extern NJS_MKEY_F shared_ghost_models_float_keys_1[3];
extern NJS_MKEY_A shared_ghost_models_angle_keys_6[3];
extern NJS_MKEY_F shared_ghost_models_float_keys_2[3];
extern NJS_MKEY_A shared_ghost_models_angle_keys_7[3];
extern NJS_MKEY_F shared_ghost_models_float_keys_3[3];
extern NJS_MDATA3 shared_ghost_models_motion_tracks_3[3];
extern NJS_MOTION ghost_enemy_motion_03;
extern NJS_MKEY_A shared_ghost_models_angle_keys_8[4];
extern NJS_MKEY_F shared_ghost_models_float_keys_4[4];
extern NJS_MKEY_A shared_ghost_models_angle_keys_9[4];
extern NJS_MKEY_F shared_ghost_models_float_keys_5[4];
extern NJS_MKEY_A shared_ghost_models_angle_keys_10[4];
extern NJS_MKEY_F shared_ghost_models_float_keys_6[4];
extern NJS_MDATA3 shared_ghost_models_motion_tracks_4[3];
extern NJS_MOTION ghost_enemy_motion_04;

NJS_MKEY_A shared_ghost_models_angle_keys_5[3] = {
ASSET_shared_ghost_models_angle_keys_5
};

NJS_MKEY_F shared_ghost_models_float_keys_1[3] = {
ASSET_shared_ghost_models_float_keys_1
};

NJS_MKEY_A shared_ghost_models_angle_keys_6[3] = {
ASSET_shared_ghost_models_angle_keys_6
};

NJS_MKEY_F shared_ghost_models_float_keys_2[3] = {
ASSET_shared_ghost_models_float_keys_2
};

NJS_MKEY_A shared_ghost_models_angle_keys_7[3] = {
ASSET_shared_ghost_models_angle_keys_7
};

NJS_MKEY_F shared_ghost_models_float_keys_3[3] = {
ASSET_shared_ghost_models_float_keys_3
};

NJS_MDATA3 shared_ghost_models_motion_tracks_3[3] = {
#include "assets/stg05D/shared_ghost_models_motion_tracks_3.inc"
    shared_ghost_models_motion_tracks_3_fields_0(shared_ghost_models_angle_keys_5, shared_ghost_models_float_keys_1, shared_ghost_models_angle_keys_6, shared_ghost_models_float_keys_2, shared_ghost_models_angle_keys_7, shared_ghost_models_float_keys_3)
};

NJS_MOTION ghost_enemy_motion_03 = {
#include "assets/stg05D/ghost_enemy_motion_03.inc"
    ghost_enemy_motion_03_fields_0(shared_ghost_models_motion_tracks_3)
};

NJS_MKEY_A shared_ghost_models_angle_keys_8[4] = {
ASSET_shared_ghost_models_angle_keys_8
};

NJS_MKEY_F shared_ghost_models_float_keys_4[4] = {
ASSET_shared_ghost_models_float_keys_4
};

NJS_MKEY_A shared_ghost_models_angle_keys_9[4] = {
ASSET_shared_ghost_models_angle_keys_9
};

NJS_MKEY_F shared_ghost_models_float_keys_5[4] = {
ASSET_shared_ghost_models_float_keys_5
};

NJS_MKEY_A shared_ghost_models_angle_keys_10[4] = {
ASSET_shared_ghost_models_angle_keys_10
};

NJS_MKEY_F shared_ghost_models_float_keys_6[4] = {
ASSET_shared_ghost_models_float_keys_6
};

NJS_MDATA3 shared_ghost_models_motion_tracks_4[3] = {
#include "assets/stg05D/shared_ghost_models_motion_tracks_4.inc"
    shared_ghost_models_motion_tracks_4_fields_0(shared_ghost_models_angle_keys_8, shared_ghost_models_float_keys_4, shared_ghost_models_angle_keys_9, shared_ghost_models_float_keys_5, shared_ghost_models_angle_keys_10, shared_ghost_models_float_keys_6)
};

NJS_MOTION ghost_enemy_motion_04 = {
#include "assets/stg05D/ghost_enemy_motion_04.inc"
    ghost_enemy_motion_04_fields_0(shared_ghost_models_motion_tracks_4)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_VECTOR shared_ghost_models_vectors_1[99];
extern NJS_VECTOR shared_ghost_models_vectors_2[99];
extern NJS_VECTOR shared_ghost_models_vectors_3[99];
extern NJS_MKEY_P shared_ghost_models_point_keys[3];
extern NJS_MDATA2 shared_ghost_models_motion_tracks_5[3];
extern NJS_MOTION ghost_enemy_motion_05;

NJS_VECTOR shared_ghost_models_vectors_1[99] = {
ASSET_shared_ghost_models_vectors_1
};

NJS_VECTOR shared_ghost_models_vectors_2[99] = {
ASSET_shared_ghost_models_vectors_2
};

NJS_VECTOR shared_ghost_models_vectors_3[99] = {
ASSET_shared_ghost_models_vectors_3
};

NJS_MKEY_P shared_ghost_models_point_keys[3] = {
#include "assets/stg05D/shared_ghost_models_point_keys.inc"
    shared_ghost_models_point_keys_fields_0(shared_ghost_models_vectors_1, shared_ghost_models_vectors_2, shared_ghost_models_vectors_3)
};

NJS_MDATA2 shared_ghost_models_motion_tracks_5[3] = {
#include "assets/stg05D/shared_ghost_models_motion_tracks_5.inc"
    shared_ghost_models_motion_tracks_5_fields_0(shared_ghost_models_point_keys)
};

NJS_MOTION ghost_enemy_motion_05 = {
#include "assets/stg05D/ghost_enemy_motion_05.inc"
    ghost_enemy_motion_05_fields_0(shared_ghost_models_motion_tracks_5)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_A shared_ghost_models_angle_keys_11[3];
extern NJS_MDATA2 shared_ghost_models_motion_tracks_6[3];
extern NJS_MOTION ghost_enemy_motion_06;

NJS_MKEY_A shared_ghost_models_angle_keys_11[3] = {
ASSET_shared_ghost_models_angle_keys_11
};

NJS_MDATA2 shared_ghost_models_motion_tracks_6[3] = {
#include "assets/stg05D/shared_ghost_models_motion_tracks_6.inc"
    shared_ghost_models_motion_tracks_6_fields_0(shared_ghost_models_angle_keys_11)
};

NJS_MOTION ghost_enemy_motion_06 = {
#include "assets/stg05D/ghost_enemy_motion_06.inc"
    ghost_enemy_motion_06_fields_0(shared_ghost_models_motion_tracks_6)
};
