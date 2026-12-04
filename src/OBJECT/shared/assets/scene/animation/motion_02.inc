#include "assets/stg32D/motion_02.inc"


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

extern NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_01[8];
extern NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_02[8];
extern NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_03[8];
extern NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_04[8];
extern NJS_MKEY_P meteor_herd_ten_key_vector_motion_shape_keys[10];
extern NJS_MDATA2 meteor_herd_ten_key_vector_motion_motion_tracks[1];
extern NJS_MOTION chain_enemy_motion_02;

NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_01[8] = {
ASSET_meteor_herd_ten_key_vector_motion_vectors_01
};

NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_02[8] = {
ASSET_meteor_herd_ten_key_vector_motion_vectors_02
};

NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_03[8] = {
ASSET_meteor_herd_ten_key_vector_motion_vectors_03
};

NJS_VECTOR meteor_herd_ten_key_vector_motion_vectors_04[8] = {
ASSET_meteor_herd_ten_key_vector_motion_vectors_04
};

NJS_MKEY_P meteor_herd_ten_key_vector_motion_shape_keys[10] = {
#include "assets/stg32D/meteor_herd_ten_key_vector_motion_shape_keys.inc"
    meteor_herd_ten_key_vector_motion_shape_keys_fields_0(meteor_herd_ten_key_vector_motion_vectors_01, meteor_herd_ten_key_vector_motion_vectors_03, meteor_herd_ten_key_vector_motion_vectors_01, meteor_herd_ten_key_vector_motion_vectors_02, meteor_herd_ten_key_vector_motion_vectors_01, meteor_herd_ten_key_vector_motion_vectors_02, meteor_herd_ten_key_vector_motion_vectors_01, meteor_herd_ten_key_vector_motion_vectors_02, meteor_herd_ten_key_vector_motion_vectors_03, meteor_herd_ten_key_vector_motion_vectors_04)
};

NJS_MDATA2 meteor_herd_ten_key_vector_motion_motion_tracks[1] = {
#include "assets/stg32D/meteor_herd_ten_key_vector_motion_motion_tracks.inc"
    meteor_herd_ten_key_vector_motion_motion_tracks_fields_0(meteor_herd_ten_key_vector_motion_shape_keys)
};

NJS_MOTION chain_enemy_motion_02 = {
#include "assets/stg32D/chain_enemy_motion_02.inc"
    chain_enemy_motion_02_fields_0(meteor_herd_ten_key_vector_motion_motion_tracks)
};
