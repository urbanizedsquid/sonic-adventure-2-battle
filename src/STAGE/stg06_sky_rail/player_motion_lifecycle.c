
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>

size_assert(playermot, 8);
extern playermot StagePlayerMotionTable[];

#include <MAIN/player_motion_api.h>


/** Fills vacant player animation slots with motions needed by the stage. */
void RegisterStagePlayerMotions(void)
{
    const playermot *entries = StagePlayerMotionTable;
    int i;

    for (i = 0;; ++i) {
        if (entries[i].idx == -1)
            break;
        if (entries[i].idx >= 0 && entries[i].idx < 300 &&
            playerMotionCatalog[entries[i].idx].mot == NULL) {
            NJS_MOTION *motion = entries[i].mot;

            playerMotionCatalog[entries[i].idx].num = entries[i].num;
            playerMotionCatalog[entries[i].idx].mot = motion;
        }
    }
}

/** Returns active players to standing before removing this stage's animation overrides. */
void UnregisterStagePlayerMotions(void)
{
    const playermot *entries = StagePlayerMotionTable;
    playerwk *player;
    int i;

    player = playerpwp[0];
    if (player) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }

    player = playerpwp[1];
    if (player) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }

    for (i = 0;; ++i) {
        if (entries[i].idx == -1)
            break;
        if (entries[i].idx >= 0 && entries[i].idx < 300 &&
            playerMotionCatalog[entries[i].idx].mot == entries[i].mot) {
            playerMotionCatalog[entries[i].idx].mot = NULL;
            playerMotionCatalog[entries[i].idx].num = 0;
        }
    }
}


#include "assets/stg06D/ninja_meshes_motion_channels.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_1[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_2[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_3[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_4[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_5[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_6[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_7[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_8[14];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_9[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_10[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_11[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_12[13];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_13[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_14[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_15[13];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_16[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_17[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_18[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_19[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_20[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_21[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_22[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_23[16];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_24[13];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_25[13];
extern NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_26[16];
extern NJS_MDATA2 shared_ninja_meshes_motion_tracks_bank[62];
extern NJS_MOTION shared_ninja_meshes_motion_bank;

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_1[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_1
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_2[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_2
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_3[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_3
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_4[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_4
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_5[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_5
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_6[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_6
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_7[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_7
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_8[14] = {
ASSET_shared_ninja_meshes_angle_keys_bank_8
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_9[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_9
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_10[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_10
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_11[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_11
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_12[13] = {
ASSET_shared_ninja_meshes_angle_keys_bank_12
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_13[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_13
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_14[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_14
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_15[13] = {
ASSET_shared_ninja_meshes_angle_keys_bank_15
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_16[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_16
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_17[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_17
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_18[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_18
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_19[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_19
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_20[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_20
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_21[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_21
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_22[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_22
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_23[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_23
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_24[13] = {
ASSET_shared_ninja_meshes_angle_keys_bank_24
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_25[13] = {
ASSET_shared_ninja_meshes_angle_keys_bank_25
};

NJS_MKEY_A shared_ninja_meshes_angle_keys_bank_26[16] = {
ASSET_shared_ninja_meshes_angle_keys_bank_26
};

NJS_MDATA2 shared_ninja_meshes_motion_tracks_bank[62] = {
#include "assets/stg06D/shared_ninja_meshes_motion_tracks_bank.inc"
    shared_ninja_meshes_motion_tracks_bank_fields_0(shared_ninja_meshes_angle_keys_bank_1, shared_ninja_meshes_angle_keys_bank_2, shared_ninja_meshes_angle_keys_bank_3, shared_ninja_meshes_angle_keys_bank_4, shared_ninja_meshes_angle_keys_bank_5, shared_ninja_meshes_angle_keys_bank_6, shared_ninja_meshes_angle_keys_bank_7, shared_ninja_meshes_angle_keys_bank_8, shared_ninja_meshes_angle_keys_bank_9, shared_ninja_meshes_angle_keys_bank_10, shared_ninja_meshes_angle_keys_bank_11, shared_ninja_meshes_angle_keys_bank_12, shared_ninja_meshes_angle_keys_bank_13, shared_ninja_meshes_angle_keys_bank_14, shared_ninja_meshes_angle_keys_bank_15, shared_ninja_meshes_angle_keys_bank_16, shared_ninja_meshes_angle_keys_bank_17, shared_ninja_meshes_angle_keys_bank_18, shared_ninja_meshes_angle_keys_bank_19, shared_ninja_meshes_angle_keys_bank_20, shared_ninja_meshes_angle_keys_bank_21, shared_ninja_meshes_angle_keys_bank_22, shared_ninja_meshes_angle_keys_bank_23, shared_ninja_meshes_angle_keys_bank_24, shared_ninja_meshes_angle_keys_bank_25, shared_ninja_meshes_angle_keys_bank_26)
};

NJS_MOTION shared_ninja_meshes_motion_bank = {
#include "assets/stg06D/shared_ninja_meshes_motion_bank.inc"
    shared_ninja_meshes_motion_bank_fields_0(shared_ninja_meshes_motion_tracks_bank)
};

#include <samt/sonic/player_resource_records.h>

playermot StagePlayerMotionTable[2] = {
#include "assets/stg06D/StagePlayerMotionTable.inc"
    { StagePlayerMotionTable_fields_0(&shared_ninja_meshes_motion_bank) },
    { StagePlayerMotionTable_fields_1(NULL) },
};
