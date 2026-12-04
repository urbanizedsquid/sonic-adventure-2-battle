#include "assets/stg24D/player_motion_shutdow.inc"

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

extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_1[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_1[2];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_2[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_2[2];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_3[2];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_4[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_3[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_4[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_5[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_6[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_7[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_8[12];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_9[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_10[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_11[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_12[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_13[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_14[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_15[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_16[16];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_5[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_17[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_18[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_19[16];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_6[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_20[2];
extern NJS_MDATA2 shared_player_motion_shutdown_motion_tracks[33];
extern NJS_MOTION shared_player_motion_shutdown_motion;

NJS_MKEY_F shared_player_motion_shutdown_float_keys_1[16] = {
ASSET_shared_player_motion_shutdown_float_keys_1
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_1[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_1
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_2[2] = {
ASSET_shared_player_motion_shutdown_float_keys_2
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_2[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_2
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_3[2] = {
ASSET_shared_player_motion_shutdown_float_keys_3
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_4[2] = {
ASSET_shared_player_motion_shutdown_float_keys_4
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_3[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_3
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_4[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_4
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_5[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_5
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_6[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_6
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_7[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_7
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_8[12] = {
ASSET_shared_player_motion_shutdown_angle_keys_8
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_9[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_9
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_10[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_10
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_11[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_11
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_12[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_12
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_13[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_13
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_14[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_14
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_15[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_15
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_16[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_16
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_5[2] = {
ASSET_shared_player_motion_shutdown_float_keys_5
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_17[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_17
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_18[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_18
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_19[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_19
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_6[2] = {
ASSET_shared_player_motion_shutdown_float_keys_6
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_20[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_20
};

NJS_MDATA2 shared_player_motion_shutdown_motion_tracks[33] = {
#include "assets/stg24D/shared_player_motion_shutdown_motion_tracks.inc"
    shared_player_motion_shutdown_motion_tracks_fields_0(shared_player_motion_shutdown_float_keys_1, shared_player_motion_shutdown_angle_keys_1, shared_player_motion_shutdown_float_keys_2, shared_player_motion_shutdown_angle_keys_2, shared_player_motion_shutdown_float_keys_3, shared_player_motion_shutdown_float_keys_4, shared_player_motion_shutdown_angle_keys_3, shared_player_motion_shutdown_angle_keys_4, shared_player_motion_shutdown_angle_keys_5, shared_player_motion_shutdown_angle_keys_6, shared_player_motion_shutdown_angle_keys_7, shared_player_motion_shutdown_angle_keys_8, shared_player_motion_shutdown_angle_keys_9, shared_player_motion_shutdown_angle_keys_10, shared_player_motion_shutdown_angle_keys_11, shared_player_motion_shutdown_angle_keys_12, shared_player_motion_shutdown_angle_keys_13, shared_player_motion_shutdown_angle_keys_14, shared_player_motion_shutdown_angle_keys_15, shared_player_motion_shutdown_angle_keys_16, shared_player_motion_shutdown_float_keys_5, shared_player_motion_shutdown_angle_keys_17, shared_player_motion_shutdown_angle_keys_18, shared_player_motion_shutdown_angle_keys_19, shared_player_motion_shutdown_float_keys_6, shared_player_motion_shutdown_angle_keys_20)
};

NJS_MOTION shared_player_motion_shutdown_motion = {
#include "assets/stg24D/shared_player_motion_shutdown_motion.inc"
    shared_player_motion_shutdown_motion_fields_0(shared_player_motion_shutdown_motion_tracks)
};
#include <samt/sonic/player_resource_records.h>

playermot eternal_engine_player_motion_shutdown_table[2] = {
#include "assets/stg24D/eternal_engine_player_motion_shutdown_table.inc"
    { eternal_engine_player_motion_shutdown_table_fields_0(&shared_player_motion_shutdown_motion) },
    { eternal_engine_player_motion_shutdown_table_fields_1(NULL) },
};
