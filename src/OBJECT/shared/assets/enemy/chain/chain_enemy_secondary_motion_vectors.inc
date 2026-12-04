#include "assets/stg36D/chain_enemy_vector_motion_secondary.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_01[66];
extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_02[66];
extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_03[66];
extern NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_04[66];
extern NJS_MKEY_P cannons_core_tails_chain_enemy_vector_motion_secondary_shape_keys[4];
extern NJS_MDATA2 cannons_core_tails_chain_enemy_vector_motion_secondary_motion_tracks[5];
extern NJS_MOTION chain_enemy_motion_20;

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_01[66] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_01
};

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_02[66] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_02
};

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_03[66] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_03
};

NJS_VECTOR cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_04[66] = {
ASSET_cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_04
};

NJS_MKEY_P cannons_core_tails_chain_enemy_vector_motion_secondary_shape_keys[4] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_vector_motion_secondary/shape_keys.inc"
    shape_keys_fields_0(cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_01, cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_02, cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_03, cannons_core_tails_chain_enemy_vector_motion_secondary_vectors_04)
};

NJS_MDATA2 cannons_core_tails_chain_enemy_vector_motion_secondary_motion_tracks[5] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_vector_motion_secondary/motion_tracks.inc"
    motion_tracks_fields_0(cannons_core_tails_chain_enemy_vector_motion_secondary_shape_keys)
};

NJS_MOTION chain_enemy_motion_20 = {
#include "assets/stg36D/chain_enemy_motion_20.inc"
    chain_enemy_motion_20_fields_0(cannons_core_tails_chain_enemy_vector_motion_secondary_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO chain_enemy_collision_shapes_06[2] = {
    { 0, 0, 119, 33, 0x00080400u, { 5.0f, -30.0f, 0.0f }, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 41, 0x00580400u, { 10.0f, -14.0f, 0.0f }, 6.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO chain_enemy_collision_shapes_07[18] = {
    { 0, 0, 119, 33, 0x00080400u, { -5.0f, -30.0f, 0.0f }, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 41, 0x00580400u, { -10.0f, -14.0f, 0.0f }, 6.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO chain_enemy_collision_shapes_08[18] = {
    { 0, 0, 119, 33, 0x00080400u, { -5.0f, 30.0f, 0.0f }, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 41, 0x00580400u, { -10.0f, 14.0f, 0.0f }, 6.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO chain_enemy_collision_shapes_09[18] = {
    { 0, 0, 119, 33, 0x00080400u, { -2.0f, 25.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, 45, 0x00580400u, { -5.0f, 13.0f, 0.0f }, 13.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_02[1] = { NULL };
