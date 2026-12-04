
#include "assets/stg12D/player_motion_shutdown.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot weapons_bed_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = weapons_bed_player_motion_shutdown_table;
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
    const playermot *entry = weapons_bed_player_motion_shutdown_table;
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
#include "samt/ninja/njmotion.h"

size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_MKEY_F weapons_bed_fixture_animation_float_keys_1[2] = {
ASSET_weapons_bed_fixture_animation_float_keys_1
};

NJS_MKEY_F weapons_bed_fixture_animation_float_keys_2[16] = {
ASSET_weapons_bed_fixture_animation_float_keys_2
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_1[2] = {
ASSET_weapons_bed_fixture_animation_angle_keys_1
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_2[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_2
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_3[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_3
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_4[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_4
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_5[2] = {
ASSET_weapons_bed_fixture_animation_angle_keys_5
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_6[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_6
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_7[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_7
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_8[12] = {
ASSET_weapons_bed_fixture_animation_angle_keys_8
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_9[2] = {
ASSET_weapons_bed_fixture_animation_angle_keys_9
};

NJS_MKEY_F weapons_bed_fixture_animation_float_keys_3[2] = {
ASSET_weapons_bed_fixture_animation_float_keys_3
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_10[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_10
};

NJS_MKEY_F weapons_bed_fixture_animation_float_keys_4[2] = {
ASSET_weapons_bed_fixture_animation_float_keys_4
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_11[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_11
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_12[8] = {
ASSET_weapons_bed_fixture_animation_angle_keys_12
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_13[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_13
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_14[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_14
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_15[8] = {
ASSET_weapons_bed_fixture_animation_angle_keys_15
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_16[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_16
};

NJS_MKEY_A weapons_bed_fixture_animation_angle_keys_17[16] = {
ASSET_weapons_bed_fixture_animation_angle_keys_17
};

NJS_MDATA2 weapons_bed_player_motion_shutdown_motion_tracks[33] = {
#include "assets/stg12D/weapons_bed_player_motion_shutdown_motion_tracks.inc"
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_0(weapons_bed_fixture_animation_float_keys_1, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_1(weapons_bed_fixture_animation_float_keys_2, weapons_bed_fixture_animation_angle_keys_1) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_2(NULL, weapons_bed_fixture_animation_angle_keys_2) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_3(NULL, weapons_bed_fixture_animation_angle_keys_3) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_4(NULL, weapons_bed_fixture_animation_angle_keys_4) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_5(NULL, weapons_bed_fixture_animation_angle_keys_5) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_6(NULL, weapons_bed_fixture_animation_angle_keys_6) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_7(NULL, weapons_bed_fixture_animation_angle_keys_7) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_8(NULL, weapons_bed_fixture_animation_angle_keys_8) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_9(NULL, weapons_bed_fixture_animation_angle_keys_9) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_10(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_11(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_12(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_13(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_14(weapons_bed_fixture_animation_float_keys_3, weapons_bed_fixture_animation_angle_keys_10) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_15(weapons_bed_fixture_animation_float_keys_4, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_16(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_17(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_18(NULL, weapons_bed_fixture_animation_angle_keys_11) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_19(NULL, weapons_bed_fixture_animation_angle_keys_12) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_20(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_21(NULL, weapons_bed_fixture_animation_angle_keys_13) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_22(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_23(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_24(NULL, weapons_bed_fixture_animation_angle_keys_14) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_25(NULL, weapons_bed_fixture_animation_angle_keys_15) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_26(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_27(NULL, weapons_bed_fixture_animation_angle_keys_16) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_28(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_29(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_30(NULL, weapons_bed_fixture_animation_angle_keys_17) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_31(NULL, NULL) },
    { weapons_bed_player_motion_shutdown_motion_tracks_fields_32(NULL, NULL) },
};

NJS_MOTION weapons_bed_player_motion_shutdown_motion = {
#include "assets/stg12D/weapons_bed_player_motion_shutdown_motion.inc"
    weapons_bed_player_motion_shutdown_motion_fields_0(weapons_bed_player_motion_shutdown_motion_tracks)
};

#include "samt/sonic/player.h"

playermot weapons_bed_player_motion_shutdown_table[2] = {
    {86, 33, &weapons_bed_player_motion_shutdown_motion},
    {-1, 0, NULL},
};
