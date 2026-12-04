
#include "assets/stg16D/player_motion_shutdown.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot wild_canyon_player_motion_shutdown_halfword_data_bank[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = wild_canyon_player_motion_shutdown_halfword_data_bank;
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
    const playermot *entry = wild_canyon_player_motion_shutdown_halfword_data_bank;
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
#include "assets/stg16D/shared_ninja_meshes_motion_tracks_bank.inc"
    { shared_ninja_meshes_motion_tracks_bank_fields_0(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_1(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_2(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_3(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_4(NULL, shared_ninja_meshes_angle_keys_bank_1) },
    { shared_ninja_meshes_motion_tracks_bank_fields_5(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_6(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_7(NULL, shared_ninja_meshes_angle_keys_bank_2) },
    { shared_ninja_meshes_motion_tracks_bank_fields_8(NULL, shared_ninja_meshes_angle_keys_bank_3) },
    { shared_ninja_meshes_motion_tracks_bank_fields_9(NULL, shared_ninja_meshes_angle_keys_bank_4) },
    { shared_ninja_meshes_motion_tracks_bank_fields_10(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_11(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_12(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_13(NULL, shared_ninja_meshes_angle_keys_bank_5) },
    { shared_ninja_meshes_motion_tracks_bank_fields_14(NULL, shared_ninja_meshes_angle_keys_bank_6) },
    { shared_ninja_meshes_motion_tracks_bank_fields_15(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_16(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_17(NULL, shared_ninja_meshes_angle_keys_bank_7) },
    { shared_ninja_meshes_motion_tracks_bank_fields_18(NULL, shared_ninja_meshes_angle_keys_bank_8) },
    { shared_ninja_meshes_motion_tracks_bank_fields_19(NULL, shared_ninja_meshes_angle_keys_bank_9) },
    { shared_ninja_meshes_motion_tracks_bank_fields_20(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_21(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_22(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_23(NULL, shared_ninja_meshes_angle_keys_bank_10) },
    { shared_ninja_meshes_motion_tracks_bank_fields_24(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_25(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_26(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_27(NULL, shared_ninja_meshes_angle_keys_bank_11) },
    { shared_ninja_meshes_motion_tracks_bank_fields_28(NULL, shared_ninja_meshes_angle_keys_bank_12) },
    { shared_ninja_meshes_motion_tracks_bank_fields_29(NULL, shared_ninja_meshes_angle_keys_bank_13) },
    { shared_ninja_meshes_motion_tracks_bank_fields_30(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_31(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_32(NULL, shared_ninja_meshes_angle_keys_bank_14) },
    { shared_ninja_meshes_motion_tracks_bank_fields_33(NULL, shared_ninja_meshes_angle_keys_bank_15) },
    { shared_ninja_meshes_motion_tracks_bank_fields_34(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_35(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_36(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_37(NULL, shared_ninja_meshes_angle_keys_bank_16) },
    { shared_ninja_meshes_motion_tracks_bank_fields_38(NULL, shared_ninja_meshes_angle_keys_bank_17) },
    { shared_ninja_meshes_motion_tracks_bank_fields_39(NULL, shared_ninja_meshes_angle_keys_bank_18) },
    { shared_ninja_meshes_motion_tracks_bank_fields_40(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_41(NULL, shared_ninja_meshes_angle_keys_bank_19) },
    { shared_ninja_meshes_motion_tracks_bank_fields_42(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_43(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_44(NULL, shared_ninja_meshes_angle_keys_bank_20) },
    { shared_ninja_meshes_motion_tracks_bank_fields_45(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_46(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_47(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_48(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_49(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_50(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_51(NULL, shared_ninja_meshes_angle_keys_bank_21) },
    { shared_ninja_meshes_motion_tracks_bank_fields_52(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_53(NULL, shared_ninja_meshes_angle_keys_bank_22) },
    { shared_ninja_meshes_motion_tracks_bank_fields_54(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_55(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_56(NULL, shared_ninja_meshes_angle_keys_bank_23) },
    { shared_ninja_meshes_motion_tracks_bank_fields_57(NULL, shared_ninja_meshes_angle_keys_bank_24) },
    { shared_ninja_meshes_motion_tracks_bank_fields_58(NULL, shared_ninja_meshes_angle_keys_bank_25) },
    { shared_ninja_meshes_motion_tracks_bank_fields_59(NULL, NULL) },
    { shared_ninja_meshes_motion_tracks_bank_fields_60(NULL, shared_ninja_meshes_angle_keys_bank_26) },
    { shared_ninja_meshes_motion_tracks_bank_fields_61(NULL, NULL) },
};

NJS_MOTION shared_ninja_meshes_motion_bank = {
#include "assets/stg16D/shared_ninja_meshes_motion_bank.inc"
    shared_ninja_meshes_motion_bank_fields_0(shared_ninja_meshes_motion_tracks_bank)
};


#include <samt/sonic/player_resource_records.h>

playermot wild_canyon_player_motion_shutdown_halfword_data_bank[2] = {
    {86, 62, &shared_ninja_meshes_motion_bank},
    {-1, 0, NULL},
};
