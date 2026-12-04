#include "assets/stg24D/chain_enemy_vector_motion_secondary.inc"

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

extern NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_1[66];
extern NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_2[66];
extern NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_3[66];
extern NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_4[66];
extern NJS_MKEY_P shared_chain_enemy_vector_motion_secondary_point_keys[4];
extern NJS_MDATA2 shared_chain_enemy_vector_motion_secondary_motion_tracks[5];
extern NJS_MOTION chain_enemy_motion_20;

NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_1[66] = {
ASSET_shared_chain_enemy_vector_motion_secondary_vectors_1
};

NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_2[66] = {
ASSET_shared_chain_enemy_vector_motion_secondary_vectors_2
};

NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_3[66] = {
ASSET_shared_chain_enemy_vector_motion_secondary_vectors_3
};

NJS_VECTOR shared_chain_enemy_vector_motion_secondary_vectors_4[66] = {
ASSET_shared_chain_enemy_vector_motion_secondary_vectors_4
};

NJS_MKEY_P shared_chain_enemy_vector_motion_secondary_point_keys[4] = {
#include "assets/stg24D/shared_chain_enemy_vector_motion_secondary_point_keys.inc"
    shared_chain_enemy_vector_motion_secondary_point_keys_fields_0(shared_chain_enemy_vector_motion_secondary_vectors_1, shared_chain_enemy_vector_motion_secondary_vectors_2, shared_chain_enemy_vector_motion_secondary_vectors_3, shared_chain_enemy_vector_motion_secondary_vectors_4)
};

NJS_MDATA2 shared_chain_enemy_vector_motion_secondary_motion_tracks[5] = {
#include "assets/stg24D/shared_chain_enemy_vector_motion_secondary_motion_tracks.inc"
    shared_chain_enemy_vector_motion_secondary_motion_tracks_fields_0(shared_chain_enemy_vector_motion_secondary_point_keys)
};

NJS_MOTION chain_enemy_motion_20 = {
#include "assets/stg24D/chain_enemy_motion_20_y_motion_20.inc"
    chain_enemy_motion_20_y_motion_20_fields_0(shared_chain_enemy_vector_motion_secondary_motion_tracks)
};
