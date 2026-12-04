
#include "assets/stg24D/player_motion_shutdow.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot mission_street_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = mission_street_player_motion_shutdown_table;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = mission_street_player_motion_shutdown_table;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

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
#include "assets/stg17D/shared_player_motion_shutdown_motion_tracks.inc"
    { shared_player_motion_shutdown_motion_tracks_fields_0(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_1(shared_player_motion_shutdown_float_keys_1, shared_player_motion_shutdown_angle_keys_1) },
    { shared_player_motion_shutdown_motion_tracks_fields_2(shared_player_motion_shutdown_float_keys_2, shared_player_motion_shutdown_angle_keys_2) },
    { shared_player_motion_shutdown_motion_tracks_fields_3(shared_player_motion_shutdown_float_keys_3, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_4(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_5(shared_player_motion_shutdown_float_keys_4, shared_player_motion_shutdown_angle_keys_3) },
    { shared_player_motion_shutdown_motion_tracks_fields_6(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_7(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_8(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_9(NULL, shared_player_motion_shutdown_angle_keys_4) },
    { shared_player_motion_shutdown_motion_tracks_fields_10(NULL, shared_player_motion_shutdown_angle_keys_5) },
    { shared_player_motion_shutdown_motion_tracks_fields_11(NULL, shared_player_motion_shutdown_angle_keys_6) },
    { shared_player_motion_shutdown_motion_tracks_fields_12(NULL, shared_player_motion_shutdown_angle_keys_7) },
    { shared_player_motion_shutdown_motion_tracks_fields_13(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_14(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_15(NULL, shared_player_motion_shutdown_angle_keys_8) },
    { shared_player_motion_shutdown_motion_tracks_fields_16(NULL, shared_player_motion_shutdown_angle_keys_9) },
    { shared_player_motion_shutdown_motion_tracks_fields_17(NULL, shared_player_motion_shutdown_angle_keys_10) },
    { shared_player_motion_shutdown_motion_tracks_fields_18(NULL, shared_player_motion_shutdown_angle_keys_11) },
    { shared_player_motion_shutdown_motion_tracks_fields_19(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_20(NULL, shared_player_motion_shutdown_angle_keys_12) },
    { shared_player_motion_shutdown_motion_tracks_fields_21(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_22(NULL, shared_player_motion_shutdown_angle_keys_13) },
    { shared_player_motion_shutdown_motion_tracks_fields_23(NULL, shared_player_motion_shutdown_angle_keys_14) },
    { shared_player_motion_shutdown_motion_tracks_fields_24(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_25(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_26(NULL, NULL) },
    { shared_player_motion_shutdown_motion_tracks_fields_27(NULL, shared_player_motion_shutdown_angle_keys_15) },
    { shared_player_motion_shutdown_motion_tracks_fields_28(NULL, shared_player_motion_shutdown_angle_keys_16) },
    { shared_player_motion_shutdown_motion_tracks_fields_29(shared_player_motion_shutdown_float_keys_5, shared_player_motion_shutdown_angle_keys_17) },
    { shared_player_motion_shutdown_motion_tracks_fields_30(NULL, shared_player_motion_shutdown_angle_keys_18) },
    { shared_player_motion_shutdown_motion_tracks_fields_31(NULL, shared_player_motion_shutdown_angle_keys_19) },
    { shared_player_motion_shutdown_motion_tracks_fields_32(shared_player_motion_shutdown_float_keys_6, shared_player_motion_shutdown_angle_keys_20) },
};

NJS_MOTION shared_player_motion_shutdown_motion = {
#include "assets/stg17D/shared_player_motion_shutdown_motion.inc"
    shared_player_motion_shutdown_motion_fields_0(shared_player_motion_shutdown_motion_tracks)
};


#include "samt/sonic/player.h"

size_assert(playermot, 8);
playermot mission_street_player_motion_shutdown_table[2] = {
    {86, 33, &shared_player_motion_shutdown_motion},
    {-1, 0, NULL},
};
