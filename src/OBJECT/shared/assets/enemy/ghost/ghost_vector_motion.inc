#include "assets/Boss_GolemED/ghost_vector_motion.inc"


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

extern NJS_VECTOR shared_ghost_vector_motion_vectors_1[99];
extern NJS_VECTOR shared_ghost_vector_motion_vectors_2[99];
extern NJS_VECTOR shared_ghost_vector_motion_vectors_3[99];
extern NJS_MKEY_P shared_ghost_vector_motion_point_keys_1[3];
extern NJS_MDATA2 shared_ghost_vector_motion_motion_tracks_1[3];
extern NJS_MOTION ghost_enemy_motion_05;

NJS_VECTOR shared_ghost_vector_motion_vectors_1[99] = {
ASSET_shared_ghost_vector_motion_vectors_1
};

NJS_VECTOR shared_ghost_vector_motion_vectors_2[99] = {
ASSET_shared_ghost_vector_motion_vectors_2
};

NJS_VECTOR shared_ghost_vector_motion_vectors_3[99] = {
ASSET_shared_ghost_vector_motion_vectors_3
};

NJS_MKEY_P shared_ghost_vector_motion_point_keys_1[3] = {
#include "assets/boss_bigbogyD/shared_ghost_vector_motion_point_keys_1.inc"
    { shared_ghost_vector_motion_point_keys_1_fields_0(shared_ghost_vector_motion_vectors_1) },
    { shared_ghost_vector_motion_point_keys_1_fields_1(shared_ghost_vector_motion_vectors_2) },
    { shared_ghost_vector_motion_point_keys_1_fields_2(shared_ghost_vector_motion_vectors_3) },
};

NJS_MDATA2 shared_ghost_vector_motion_motion_tracks_1[3] = {
#include "assets/boss_bigbogyD/shared_ghost_vector_motion_motion_tracks_1.inc"
    { shared_ghost_vector_motion_motion_tracks_1_fields_0(shared_ghost_vector_motion_point_keys_1, NULL) },
    { shared_ghost_vector_motion_motion_tracks_1_fields_1(NULL, NULL) },
    { shared_ghost_vector_motion_motion_tracks_1_fields_2(NULL, NULL) },
};

NJS_MOTION ghost_enemy_motion_05 = {
#include "assets/boss_bigbogyD/ghost_enemy_motion_05.inc"
    ghost_enemy_motion_05_fields_0(shared_ghost_vector_motion_motion_tracks_1)
};
