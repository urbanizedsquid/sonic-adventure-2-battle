#include "assets/stg36D/scene_vector_motion_part_02.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_01[8];
extern NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_02[8];
extern NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_03[8];
extern NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_04[8];
extern NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_05[8];
extern NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_06[8];
extern NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_07[8];
extern NJS_MKEY_P cannons_core_tails_scene_vector_motion_shape_keys[7];
extern NJS_MKEY_P cannons_core_tails_scene_vector_motion_shape_keys[7];
extern NJS_MDATA2 cannons_core_tails_scene_vector_motion_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_scene_vector_motion_motion;

NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_01[8] = {
ASSET_cannons_core_tails_scene_vector_motion_vectors_01
};

NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_02[8] = {
ASSET_cannons_core_tails_scene_vector_motion_vectors_02
};

NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_03[8] = {
ASSET_cannons_core_tails_scene_vector_motion_vectors_03
};

NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_04[8] = {
ASSET_cannons_core_tails_scene_vector_motion_vectors_04
};

NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_05[8] = {
ASSET_cannons_core_tails_scene_vector_motion_vectors_05
};

NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_06[8] = {
ASSET_cannons_core_tails_scene_vector_motion_vectors_06
};

NJS_VECTOR cannons_core_tails_scene_vector_motion_vectors_07[8] = {
ASSET_cannons_core_tails_scene_vector_motion_vectors_07
};

NJS_MKEY_P cannons_core_tails_scene_vector_motion_shape_keys[7] = {
#include "assets/stg36D/cannons_core_tails_scene_vector_motion_shape_keys.inc"
    cannons_core_tails_scene_vector_motion_shape_keys_fields_0(cannons_core_tails_scene_vector_motion_vectors_01, cannons_core_tails_scene_vector_motion_vectors_02, cannons_core_tails_scene_vector_motion_vectors_03, cannons_core_tails_scene_vector_motion_vectors_04, cannons_core_tails_scene_vector_motion_vectors_05, cannons_core_tails_scene_vector_motion_vectors_06, cannons_core_tails_scene_vector_motion_vectors_07)
};

NJS_MDATA2 cannons_core_tails_scene_vector_motion_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_scene_vector_motion_motion_tracks.inc"
    cannons_core_tails_scene_vector_motion_motion_tracks_fields_0(cannons_core_tails_scene_vector_motion_shape_keys)
};

NJS_MOTION cannons_core_tails_scene_vector_motion_motion = {
#include "assets/stg36D/cannons_core_tails_scene_vector_motion_motion.inc"
    cannons_core_tails_scene_vector_motion_motion_fields_0(cannons_core_tails_scene_vector_motion_motion_tracks)
};
