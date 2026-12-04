#include "assets/stg24D/transform_motion_secondary.inc"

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

extern NJS_MKEY_A shared_transform_motion_secondary_angle_keys_1[3];
extern NJS_MKEY_A shared_transform_motion_secondary_angle_keys_2[3];
extern NJS_MDATA2 shared_transform_motion_secondary_motion_tracks[5];
extern NJS_MOTION shared_transform_motion_secondary_motions;

NJS_MKEY_A shared_transform_motion_secondary_angle_keys_1[3] = {
ASSET_shared_transform_motion_secondary_angle_keys_1
};

NJS_MKEY_A shared_transform_motion_secondary_angle_keys_2[3] = {
ASSET_shared_transform_motion_secondary_angle_keys_2
};

NJS_MDATA2 shared_transform_motion_secondary_motion_tracks[5] = {
#include "assets/stg24D/shared_transform_motion_secondary_motion_tracks.inc"
    shared_transform_motion_secondary_motion_tracks_fields_0(shared_transform_motion_secondary_angle_keys_1, shared_transform_motion_secondary_angle_keys_2)
};

NJS_MOTION shared_transform_motion_secondary_motions = {
#include "assets/stg24D/shared_transform_motion_secondary_motions.inc"
    shared_transform_motion_secondary_motions_fields_0(shared_transform_motion_secondary_motion_tracks)
};
