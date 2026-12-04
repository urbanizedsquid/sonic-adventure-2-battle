#include <OBJECT/chain_enemy_geometry.h>

#include "assets/stg24D/chain_enemy_assets.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
extern Sint16 shared_chain_enemy_assets_signed_halfwords_1[440];
extern CnkNormalStream43 shared_chain_enemy_assets_cnk_normal_stream43_records_1;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_1;
extern NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_1;
extern Sint16 shared_chain_enemy_assets_signed_halfwords_2[494];
extern CnkNormalStream55 shared_chain_enemy_assets_cnk_normal_stream55_records_1;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_2;
extern NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_2;
extern Sint16 shared_chain_enemy_assets_signed_halfwords_3[308];
extern CnkNormalStream36 shared_chain_enemy_assets_cnk_normal_stream36_records_1;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_3;
extern NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_3;
extern Sint16 shared_chain_enemy_assets_signed_halfwords_4[114];
extern CnkNormalStream11 shared_chain_enemy_assets_cnk_normal_stream11_records_1;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_4;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_33;
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_1[5];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_2[7];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_3[5];
extern NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_1[4];
extern NJS_MOTION chain_enemy_motion_18;
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_4[4];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_5[4];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_6[4];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_7[4];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_8[4];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_9[4];
extern NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_2[11];
extern NJS_MOTION shared_chain_enemy_assets_motion_1;
extern Sint16 shared_chain_enemy_assets_signed_halfwords_5[440];
extern CnkNormalStream43 shared_chain_enemy_assets_cnk_normal_stream43_records_2;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_5;
extern NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_4;
extern Sint16 shared_chain_enemy_assets_signed_halfwords_6[494];
extern CnkNormalStream55 shared_chain_enemy_assets_cnk_normal_stream55_records_2;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_6;
extern NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_5;
extern Sint16 shared_chain_enemy_assets_signed_halfwords_7[308];
extern CnkNormalStream36 shared_chain_enemy_assets_cnk_normal_stream36_records_2;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_7;
extern NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_6;
extern Sint16 shared_chain_enemy_assets_signed_halfwords_8[114];
extern CnkNormalStream11 shared_chain_enemy_assets_cnk_normal_stream11_records_2;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_8;
extern NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_7;
extern Sint16 chain_enemy_signed_halfword_18[424];
extern CnkNormalStream66 shared_chain_enemy_assets_cnk_normal_stream66_records;
extern NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_9;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_34;
extern NJS_MKEY_F shared_chain_enemy_assets_float_keys_1[12];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_10[12];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_11[12];
extern NJS_MKEY_F shared_chain_enemy_assets_float_keys_2[12];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_12[12];
extern NJS_MKEY_A shared_chain_enemy_assets_angle_keys_13[11];
extern NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_3[5];
extern NJS_MOTION shared_chain_enemy_assets_motion_2;
extern NJS_VECTOR shared_chain_enemy_assets_vectors_1[66];
extern NJS_VECTOR shared_chain_enemy_assets_vectors_2[66];
extern NJS_VECTOR shared_chain_enemy_assets_vectors_3[66];
extern NJS_VECTOR shared_chain_enemy_assets_vectors_4[66];
extern NJS_VECTOR shared_chain_enemy_assets_vectors_5[66];
extern NJS_VECTOR shared_chain_enemy_assets_vectors_6[66];
extern NJS_VECTOR shared_chain_enemy_assets_vectors_7[66];
extern NJS_MKEY_P shared_chain_enemy_assets_point_keys[7];
extern NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_4[5];
extern NJS_MOTION chain_enemy_motion_19;

Sint16 shared_chain_enemy_assets_signed_halfwords_1[440] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_1
};

CnkNormalStream43 shared_chain_enemy_assets_cnk_normal_stream43_records_1 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream43_records_1
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_1 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_1.inc"
    shared_chain_enemy_assets_chunk_model_1_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream43_records_1, shared_chain_enemy_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_1 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_object_1.inc"
    shared_chain_enemy_assets_chunk_object_1_fields_0(&shared_chain_enemy_assets_chunk_model_1, NULL, NULL)
};

Sint16 shared_chain_enemy_assets_signed_halfwords_2[494] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_2
};

CnkNormalStream55 shared_chain_enemy_assets_cnk_normal_stream55_records_1 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream55_records_1
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_2 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_2.inc"
    shared_chain_enemy_assets_chunk_model_2_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream55_records_1, shared_chain_enemy_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_2 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_object_2.inc"
    shared_chain_enemy_assets_chunk_object_2_fields_0(&shared_chain_enemy_assets_chunk_model_2, &shared_chain_enemy_assets_chunk_object_1, NULL)
};

Sint16 shared_chain_enemy_assets_signed_halfwords_3[308] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_3
};

CnkNormalStream36 shared_chain_enemy_assets_cnk_normal_stream36_records_1 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream36_records_1
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_3 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_3.inc"
    shared_chain_enemy_assets_chunk_model_3_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream36_records_1, shared_chain_enemy_assets_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_3 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_object_3.inc"
    shared_chain_enemy_assets_chunk_object_3_fields_0(&shared_chain_enemy_assets_chunk_model_3, NULL, &shared_chain_enemy_assets_chunk_object_2)
};

Sint16 shared_chain_enemy_assets_signed_halfwords_4[114] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_4
};

CnkNormalStream11 shared_chain_enemy_assets_cnk_normal_stream11_records_1 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream11_records_1
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_4 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_4.inc"
    shared_chain_enemy_assets_chunk_model_4_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream11_records_1, shared_chain_enemy_assets_signed_halfwords_4)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_33 = {
#include "assets/stg24D/chain_enemy_chunk_object_33.inc"
    chain_enemy_chunk_object_33_fields_0(&shared_chain_enemy_assets_chunk_model_4, &shared_chain_enemy_assets_chunk_object_3, NULL)
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_1[5] = {
ASSET_shared_chain_enemy_assets_angle_keys_1
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_2[7] = {
ASSET_shared_chain_enemy_assets_angle_keys_2
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_3[5] = {
ASSET_shared_chain_enemy_assets_angle_keys_3
};

NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_1[4] = {
#include "assets/stg24D/shared_chain_enemy_assets_motion_tracks_1.inc"
    shared_chain_enemy_assets_motion_tracks_1_fields_0(shared_chain_enemy_assets_angle_keys_1, shared_chain_enemy_assets_angle_keys_2, shared_chain_enemy_assets_angle_keys_3)
};

NJS_MOTION chain_enemy_motion_18 = {
#include "assets/stg24D/chain_enemy_motion_18.inc"
    chain_enemy_motion_18_fields_0(shared_chain_enemy_assets_motion_tracks_1)
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_4[4] = {
ASSET_shared_chain_enemy_assets_angle_keys_4
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_5[4] = {
ASSET_shared_chain_enemy_assets_angle_keys_5
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_6[4] = {
ASSET_shared_chain_enemy_assets_angle_keys_6
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_7[4] = {
ASSET_shared_chain_enemy_assets_angle_keys_7
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_8[4] = {
ASSET_shared_chain_enemy_assets_angle_keys_8
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_9[4] = {
ASSET_shared_chain_enemy_assets_angle_keys_9
};

NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_2[11] = {
#include "assets/stg24D/shared_chain_enemy_assets_motion_tracks_2.inc"
    shared_chain_enemy_assets_motion_tracks_2_fields_0(shared_chain_enemy_assets_angle_keys_4, shared_chain_enemy_assets_angle_keys_5, shared_chain_enemy_assets_angle_keys_6, shared_chain_enemy_assets_angle_keys_7, shared_chain_enemy_assets_angle_keys_8, shared_chain_enemy_assets_angle_keys_9)
};

NJS_MOTION shared_chain_enemy_assets_motion_1 = {
#include "assets/stg24D/shared_chain_enemy_assets_motion_1.inc"
    shared_chain_enemy_assets_motion_1_fields_0(shared_chain_enemy_assets_motion_tracks_2)
};

Sint16 shared_chain_enemy_assets_signed_halfwords_5[440] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_5
};

CnkNormalStream43 shared_chain_enemy_assets_cnk_normal_stream43_records_2 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream43_records_2
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_5 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_5.inc"
    shared_chain_enemy_assets_chunk_model_5_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream43_records_2, shared_chain_enemy_assets_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_4 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_object_4.inc"
    shared_chain_enemy_assets_chunk_object_4_fields_0(&shared_chain_enemy_assets_chunk_model_5, NULL, NULL)
};

Sint16 shared_chain_enemy_assets_signed_halfwords_6[494] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_6
};

CnkNormalStream55 shared_chain_enemy_assets_cnk_normal_stream55_records_2 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream55_records_2
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_6 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_6.inc"
    shared_chain_enemy_assets_chunk_model_6_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream55_records_2, shared_chain_enemy_assets_signed_halfwords_6)
};

NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_5 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_object_5.inc"
    shared_chain_enemy_assets_chunk_object_5_fields_0(&shared_chain_enemy_assets_chunk_model_6, &shared_chain_enemy_assets_chunk_object_4, NULL)
};

Sint16 shared_chain_enemy_assets_signed_halfwords_7[308] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_7
};

CnkNormalStream36 shared_chain_enemy_assets_cnk_normal_stream36_records_2 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream36_records_2
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_7 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_7.inc"
    shared_chain_enemy_assets_chunk_model_7_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream36_records_2, shared_chain_enemy_assets_signed_halfwords_7)
};

NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_6 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_object_6.inc"
    shared_chain_enemy_assets_chunk_object_6_fields_0(&shared_chain_enemy_assets_chunk_model_7, NULL, &shared_chain_enemy_assets_chunk_object_5)
};

Sint16 shared_chain_enemy_assets_signed_halfwords_8[114] = {
ASSET_shared_chain_enemy_assets_signed_halfwords_8
};

CnkNormalStream11 shared_chain_enemy_assets_cnk_normal_stream11_records_2 = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream11_records_2
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_8 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_8.inc"
    shared_chain_enemy_assets_chunk_model_8_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream11_records_2, shared_chain_enemy_assets_signed_halfwords_8)
};

NJS_CNK_OBJECT shared_chain_enemy_assets_chunk_object_7 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_object_7.inc"
    shared_chain_enemy_assets_chunk_object_7_fields_0(&shared_chain_enemy_assets_chunk_model_8, &shared_chain_enemy_assets_chunk_object_6, NULL)
};

Sint16 chain_enemy_signed_halfword_18[424] = {
ASSET_chain_enemy_signed_halfword_18
};

CnkNormalStream66 shared_chain_enemy_assets_cnk_normal_stream66_records = {
ASSET_shared_chain_enemy_assets_cnk_normal_stream66_records
};

NJS_CNK_MODEL shared_chain_enemy_assets_chunk_model_9 = {
#include "assets/stg24D/shared_chain_enemy_assets_chunk_model_9.inc"
    shared_chain_enemy_assets_chunk_model_9_fields_0((Sint32*)&shared_chain_enemy_assets_cnk_normal_stream66_records, chain_enemy_signed_halfword_18)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_34 = {
#include "assets/stg24D/chain_enemy_chunk_object_34.inc"
    chain_enemy_chunk_object_34_fields_0(&shared_chain_enemy_assets_chunk_model_9, &shared_chain_enemy_assets_chunk_object_7, NULL)
};

NJS_MKEY_F shared_chain_enemy_assets_float_keys_1[12] = {
ASSET_shared_chain_enemy_assets_float_keys_1
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_10[12] = {
ASSET_shared_chain_enemy_assets_angle_keys_10
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_11[12] = {
ASSET_shared_chain_enemy_assets_angle_keys_11
};

NJS_MKEY_F shared_chain_enemy_assets_float_keys_2[12] = {
ASSET_shared_chain_enemy_assets_float_keys_2
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_12[12] = {
ASSET_shared_chain_enemy_assets_angle_keys_12
};

NJS_MKEY_A shared_chain_enemy_assets_angle_keys_13[11] = {
ASSET_shared_chain_enemy_assets_angle_keys_13
};

NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_3[5] = {
#include "assets/stg24D/shared_chain_enemy_assets_motion_tracks_3.inc"
    shared_chain_enemy_assets_motion_tracks_3_fields_0(shared_chain_enemy_assets_float_keys_1, shared_chain_enemy_assets_angle_keys_10, shared_chain_enemy_assets_angle_keys_11, shared_chain_enemy_assets_float_keys_2, shared_chain_enemy_assets_angle_keys_12, shared_chain_enemy_assets_angle_keys_13)
};

NJS_MOTION shared_chain_enemy_assets_motion_2 = {
#include "assets/stg24D/shared_chain_enemy_assets_motion_2.inc"
    shared_chain_enemy_assets_motion_2_fields_0(shared_chain_enemy_assets_motion_tracks_3)
};

NJS_VECTOR shared_chain_enemy_assets_vectors_1[66] = {
ASSET_shared_chain_enemy_assets_vectors_1
};

NJS_VECTOR shared_chain_enemy_assets_vectors_2[66] = {
ASSET_shared_chain_enemy_assets_vectors_2
};

NJS_VECTOR shared_chain_enemy_assets_vectors_3[66] = {
ASSET_shared_chain_enemy_assets_vectors_3
};

NJS_VECTOR shared_chain_enemy_assets_vectors_4[66] = {
ASSET_shared_chain_enemy_assets_vectors_4
};

NJS_VECTOR shared_chain_enemy_assets_vectors_5[66] = {
ASSET_shared_chain_enemy_assets_vectors_5
};

NJS_VECTOR shared_chain_enemy_assets_vectors_6[66] = {
ASSET_shared_chain_enemy_assets_vectors_6
};

NJS_VECTOR shared_chain_enemy_assets_vectors_7[66] = {
ASSET_shared_chain_enemy_assets_vectors_7
};

NJS_MKEY_P shared_chain_enemy_assets_point_keys[7] = {
#include "assets/stg24D/shared_chain_enemy_assets_point_keys.inc"
    shared_chain_enemy_assets_point_keys_fields_0(shared_chain_enemy_assets_vectors_1, shared_chain_enemy_assets_vectors_2, shared_chain_enemy_assets_vectors_3, shared_chain_enemy_assets_vectors_4, shared_chain_enemy_assets_vectors_5, shared_chain_enemy_assets_vectors_6, shared_chain_enemy_assets_vectors_7)
};

NJS_MDATA2 shared_chain_enemy_assets_motion_tracks_4[5] = {
#include "assets/stg24D/shared_chain_enemy_assets_motion_tracks_4.inc"
    shared_chain_enemy_assets_motion_tracks_4_fields_0(shared_chain_enemy_assets_point_keys)
};

NJS_MOTION chain_enemy_motion_19 = {
#include "assets/stg24D/chain_enemy_motion_19.inc"
    chain_enemy_motion_19_fields_0(shared_chain_enemy_assets_motion_tracks_4)
};
