#include "assets/stg24D/transform_motion_mode.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
#include <OBJECT/particle_gc_phase_initial.h>
#include <stddef.h>

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
extern NJS_MKEY_A shared_transform_motion_model_angle_keys_1[11];
extern NJS_MKEY_A shared_transform_motion_model_angle_keys_2[6];
extern NJS_MKEY_A shared_transform_motion_model_angle_keys_3[11];
extern NJS_MDATA2 shared_transform_motion_model_motion_tracks_copy[5];
extern NJS_MOTION shared_transform_motion_model_motions_copy;
extern Sint16 shared_transform_motion_model_signed_halfwords_1[440];
extern CnkNormalStream43 shared_transform_motion_model_cnk_normal_stream43_records;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_27_child_chunk_object_model;
extern NJS_CNK_OBJECT chain_enemy_27_child_chunk_object;
extern Sint16 shared_transform_motion_model_signed_halfwords_2[494];

NJS_MKEY_A shared_transform_motion_model_angle_keys_1[11] = {
ASSET_shared_transform_motion_model_angle_keys_1
};

NJS_MKEY_A shared_transform_motion_model_angle_keys_2[6] = {
ASSET_shared_transform_motion_model_angle_keys_2
};

NJS_MKEY_A shared_transform_motion_model_angle_keys_3[11] = {
ASSET_shared_transform_motion_model_angle_keys_3
};

NJS_MDATA2 shared_transform_motion_model_motion_tracks_copy[5] = {
#include "assets/stg24D/shared_transform_motion_model_motion_tr_tracks_copy.inc"
    shared_transform_motion_model_motion_tr_tracks_copy_fields_0(shared_transform_motion_model_angle_keys_1, shared_transform_motion_model_angle_keys_2, shared_transform_motion_model_angle_keys_3)
};

NJS_MOTION shared_transform_motion_model_motions_copy = {
#include "assets/stg24D/shared_transform_motion_model_motions_c_otions_copy.inc"
    shared_transform_motion_model_motions_c_otions_copy_fields_0(shared_transform_motion_model_motion_tracks_copy)
};

Sint16 shared_transform_motion_model_signed_halfwords_1[440] = {
ASSET_shared_transform_motion_model_signed_halfwords_1
};

CnkNormalStream43 shared_transform_motion_model_cnk_normal_stream43_records = {
ASSET_shared_transform_motion_model_cnk_normal_stream43_records
};

NJS_CNK_MODEL eternal_engine_chain_enemy_27_child_chunk_object_model = {
#include "assets/stg24D/transform_motion_model_chunk_models_copy.inc"
    transform_motion_model_chunk_models_copy_fields_0((Sint32*)&shared_transform_motion_model_cnk_normal_stream43_records, shared_transform_motion_model_signed_halfwords_1)
};

NJS_CNK_OBJECT chain_enemy_27_child_chunk_object = {
#include "assets/stg24D/transform_motion_model_chunk_objects_copy.inc"
    transform_motion_model_chunk_objects_copy_fields_0(&eternal_engine_chain_enemy_27_child_chunk_object_model, NULL, NULL)
};

Sint16 shared_transform_motion_model_signed_halfwords_2[494] = {
ASSET_shared_transform_motion_model_signed_halfwords_2
};
