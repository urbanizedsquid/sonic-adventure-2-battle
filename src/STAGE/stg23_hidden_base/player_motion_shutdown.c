
#include "assets/stg23D/player_motion_shutdown.inc"



#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot hidden_base_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void InstallStagePlayerMotionTable(void)
{
    playermot *entry = hidden_base_player_motion_shutdown_table;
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
    const playermot *entry = hidden_base_player_motion_shutdown_table;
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

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
#include <samt/sonic/player_resource_records.h>

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_1_position_keys[16];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_1_rotation_keys[2];

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_2_position_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_2_rotation_keys[2];

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_3_position_keys[2];

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_5_position_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_5_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_9_rotation_keys[16];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_10_rotation_keys[16];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_11_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_12_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_15_rotation_keys[12];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_16_rotation_keys[16];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_17_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_18_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_20_rotation_keys[16];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_22_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_23_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_27_rotation_keys[16];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_28_rotation_keys[16];

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_29_position_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_29_rotation_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_30_rotation_keys[16];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_31_rotation_keys[16];

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_32_position_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_32_rotation_keys[2];

extern NJS_MDATA2 hidden_base_player_motion_shutdown_motion_1_tracks[33];

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_1_position_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_1_position_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_1_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_1_rotation_keys
};

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_2_position_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_2_position_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_2_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_2_rotation_keys
};

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_3_position_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_3_position_keys
};

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_5_position_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_5_position_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_5_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_5_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_9_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_9_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_10_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_10_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_11_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_11_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_12_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_12_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_15_rotation_keys[12] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_15_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_16_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_16_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_17_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_17_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_18_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_18_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_20_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_20_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_22_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_22_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_23_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_23_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_27_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_27_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_28_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_28_rotation_keys
};

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_29_position_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_29_position_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_29_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_29_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_30_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_30_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_31_rotation_keys[16] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_31_rotation_keys
};

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_1_node_32_position_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_32_position_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_1_node_32_rotation_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_1_node_32_rotation_keys
};

NJS_MDATA2 hidden_base_player_motion_shutdown_motion_1_tracks[33] = {
#include "assets/stg23D/hidden_base_player_motion_shutdown_motion_1_tracks.inc"
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_0(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_1(hidden_base_player_motion_shutdown_motion_1_node_1_position_keys, hidden_base_player_motion_shutdown_motion_1_node_1_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_2(hidden_base_player_motion_shutdown_motion_1_node_2_position_keys, hidden_base_player_motion_shutdown_motion_1_node_2_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_3(hidden_base_player_motion_shutdown_motion_1_node_3_position_keys, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_4(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_5(hidden_base_player_motion_shutdown_motion_1_node_5_position_keys, hidden_base_player_motion_shutdown_motion_1_node_5_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_6(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_7(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_8(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_9(NULL, hidden_base_player_motion_shutdown_motion_1_node_9_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_10(NULL, hidden_base_player_motion_shutdown_motion_1_node_10_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_11(NULL, hidden_base_player_motion_shutdown_motion_1_node_11_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_12(NULL, hidden_base_player_motion_shutdown_motion_1_node_12_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_13(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_14(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_15(NULL, hidden_base_player_motion_shutdown_motion_1_node_15_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_16(NULL, hidden_base_player_motion_shutdown_motion_1_node_16_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_17(NULL, hidden_base_player_motion_shutdown_motion_1_node_17_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_18(NULL, hidden_base_player_motion_shutdown_motion_1_node_18_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_19(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_20(NULL, hidden_base_player_motion_shutdown_motion_1_node_20_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_21(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_22(NULL, hidden_base_player_motion_shutdown_motion_1_node_22_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_23(NULL, hidden_base_player_motion_shutdown_motion_1_node_23_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_24(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_25(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_26(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_27(NULL, hidden_base_player_motion_shutdown_motion_1_node_27_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_28(NULL, hidden_base_player_motion_shutdown_motion_1_node_28_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_29(hidden_base_player_motion_shutdown_motion_1_node_29_position_keys, hidden_base_player_motion_shutdown_motion_1_node_29_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_30(NULL, hidden_base_player_motion_shutdown_motion_1_node_30_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_31(NULL, hidden_base_player_motion_shutdown_motion_1_node_31_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_1_tracks_fields_32(hidden_base_player_motion_shutdown_motion_1_node_32_position_keys, hidden_base_player_motion_shutdown_motion_1_node_32_rotation_keys) },
};

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

extern NJS_MOTION hidden_base_player_motion_shutdown_motion_1;

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_2_node_1_position_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_1_rotation_keys[63];

extern NJS_MKEY_F hidden_base_player_motion_shutdown_motion_2_node_3_position_keys[2];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_9_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_10_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_11_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_15_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_16_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_17_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_20_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_27_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_28_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_29_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_30_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_31_rotation_keys[63];

extern NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_32_rotation_keys[63];

extern NJS_MDATA2 hidden_base_player_motion_shutdown_motion_2_tracks[33];

extern NJS_MOTION hidden_base_player_motion_shutdown_motion_2;

NJS_MOTION hidden_base_player_motion_shutdown_motion_1 = {
#include "assets/stg23D/hidden_base_player_motion_shutdown_motion_1.inc"
    hidden_base_player_motion_shutdown_motion_1_fields_0(hidden_base_player_motion_shutdown_motion_1_tracks)
};

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_2_node_1_position_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_1_position_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_1_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_1_rotation_keys
};

NJS_MKEY_F hidden_base_player_motion_shutdown_motion_2_node_3_position_keys[2] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_3_position_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_9_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_9_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_10_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_10_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_11_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_11_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_15_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_15_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_16_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_16_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_17_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_17_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_20_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_20_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_27_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_27_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_28_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_28_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_29_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_29_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_30_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_30_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_31_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_31_rotation_keys
};

NJS_MKEY_A hidden_base_player_motion_shutdown_motion_2_node_32_rotation_keys[63] = {
ASSET_hidden_base_player_motion_shutdown_motion_2_node_32_rotation_keys
};

NJS_MDATA2 hidden_base_player_motion_shutdown_motion_2_tracks[33] = {
#include "assets/stg23D/hidden_base_player_motion_shutdown_motion_2_tracks.inc"
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_0(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_1(hidden_base_player_motion_shutdown_motion_2_node_1_position_keys, hidden_base_player_motion_shutdown_motion_2_node_1_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_2(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_3(hidden_base_player_motion_shutdown_motion_2_node_3_position_keys, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_4(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_5(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_6(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_7(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_8(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_9(NULL, hidden_base_player_motion_shutdown_motion_2_node_9_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_10(NULL, hidden_base_player_motion_shutdown_motion_2_node_10_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_11(NULL, hidden_base_player_motion_shutdown_motion_2_node_11_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_12(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_13(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_14(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_15(NULL, hidden_base_player_motion_shutdown_motion_2_node_15_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_16(NULL, hidden_base_player_motion_shutdown_motion_2_node_16_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_17(NULL, hidden_base_player_motion_shutdown_motion_2_node_17_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_18(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_19(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_20(NULL, hidden_base_player_motion_shutdown_motion_2_node_20_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_21(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_22(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_23(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_24(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_25(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_26(NULL, NULL) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_27(NULL, hidden_base_player_motion_shutdown_motion_2_node_27_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_28(NULL, hidden_base_player_motion_shutdown_motion_2_node_28_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_29(NULL, hidden_base_player_motion_shutdown_motion_2_node_29_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_30(NULL, hidden_base_player_motion_shutdown_motion_2_node_30_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_31(NULL, hidden_base_player_motion_shutdown_motion_2_node_31_rotation_keys) },
    { hidden_base_player_motion_shutdown_motion_2_tracks_fields_32(NULL, hidden_base_player_motion_shutdown_motion_2_node_32_rotation_keys) },
};

NJS_MOTION hidden_base_player_motion_shutdown_motion_2 = {
#include "assets/stg23D/hidden_base_player_motion_shutdown_motion_2.inc"
    hidden_base_player_motion_shutdown_motion_2_fields_0(hidden_base_player_motion_shutdown_motion_2_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

size_assert(playermot, 8);

playermot hidden_base_player_motion_shutdown_table[3] = {
    {0x56, 0x21, &hidden_base_player_motion_shutdown_motion_1},
    {0xBD, 0x21, &hidden_base_player_motion_shutdown_motion_2},
    {-1, 0, NULL},
};
