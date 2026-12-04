
#include "assets/stg18D/player_motion_shutdown.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "assets/stg18D/player_motion_shutdown_part_02.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot PlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = PlayerMotionShutdownTable;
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
    const playermot *entry = PlayerMotionShutdownTable;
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

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_4_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_7_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_8_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_9_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_13_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_14_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_17_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_18_rotation_keys[14];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_19_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_23_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_27_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_28_rotation_keys[13];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_29_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_32_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_33_rotation_keys[13];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_37_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_38_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_39_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_41_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_44_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_51_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_53_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_56_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_57_rotation_keys[13];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_58_rotation_keys[13];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_60_rotation_keys[16];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_1_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_1;

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_7_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_8_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_9_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_13_rotation_keys[7];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_17_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_18_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_19_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_23_rotation_keys[5];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_27_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_28_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_29_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_32_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_33_rotation_keys[5];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_37_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_38_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_39_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_41_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_44_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_51_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_53_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_56_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_57_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_58_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_60_rotation_keys[8];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_2_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_2;

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_4_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_7_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_8_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_9_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_13_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_14_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_17_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_18_rotation_keys[14] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_19_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_23_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_27_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_28_rotation_keys[13] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_29_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_32_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_33_rotation_keys[13] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_37_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_38_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_39_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_41_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_44_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_51_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_53_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_56_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_57_rotation_keys[13] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_58_rotation_keys[13] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_1_node_60_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_1_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_1_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_1_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_24(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_31(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_60(NULL, dry_lagoon_player_motion_shutdown_motion_1_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_1_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_1 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_1.inc"
    dry_lagoon_player_motion_shutdown_motion_1_fields_0(dry_lagoon_player_motion_shutdown_motion_1_tracks)
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_7_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_8_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_9_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_13_rotation_keys[7] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_17_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_18_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_19_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_23_rotation_keys[5] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_27_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_28_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_29_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_32_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_33_rotation_keys[5] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_37_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_38_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_39_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_41_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_44_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_51_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_53_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_56_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_57_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_58_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_2_node_60_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_2_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_2_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_2_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_14(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_24(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_31(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_60(NULL, dry_lagoon_player_motion_shutdown_motion_2_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_2_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_2 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_2.inc"
    dry_lagoon_player_motion_shutdown_motion_2_fields_0(dry_lagoon_player_motion_shutdown_motion_2_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_4_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_7_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_8_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_9_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_13_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_14_rotation_keys[26];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_17_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_18_rotation_keys[27];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_19_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_23_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_24_rotation_keys[13];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_27_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_31_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_32_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_33_rotation_keys[12];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_37_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_38_rotation_keys[27];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_39_rotation_keys[27];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_41_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_44_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_51_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_53_rotation_keys[32];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_56_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_57_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_58_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_60_rotation_keys[17];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_3_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_3;

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_4_node_2_position_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_4_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_7_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_8_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_9_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_13_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_17_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_18_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_19_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_23_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_24_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_27_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_31_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_32_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_33_rotation_keys[11];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_37_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_38_rotation_keys[13];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_39_rotation_keys[13];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_41_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_44_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_51_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_53_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_56_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_57_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_58_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_60_rotation_keys[16];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_4_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_4;

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_5_node_2_position_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_4_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_7_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_8_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_9_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_13_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_14_rotation_keys[7];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_17_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_18_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_19_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_23_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_24_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_27_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_28_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_29_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_31_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_32_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_33_rotation_keys[6];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_37_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_38_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_39_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_40_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_41_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_44_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_51_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_53_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_56_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_57_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_58_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_59_rotation_keys[8];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_5_node_60_position_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_60_rotation_keys[8];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_5_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_5;

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_2_position_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_4_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_7_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_8_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_9_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_13_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_14_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_17_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_18_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_19_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_23_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_24_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_27_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_28_rotation_keys[3];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_29_rotation_keys[3];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_31_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_32_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_33_rotation_keys[8];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_35_position_keys[2];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_36_position_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_37_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_38_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_39_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_40_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_41_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_44_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_51_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_53_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_56_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_57_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_58_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_59_rotation_keys[8];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_60_position_keys[3];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_60_rotation_keys[8];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_6_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_6;

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_7_node_2_position_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_4_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_7_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_8_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_9_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_13_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_14_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_17_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_18_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_19_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_23_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_24_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_27_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_28_rotation_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_29_rotation_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_31_rotation_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_32_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_33_rotation_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_37_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_38_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_39_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_40_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_41_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_44_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_51_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_53_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_56_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_57_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_58_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_59_rotation_keys[4];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_7_node_60_position_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_60_rotation_keys[4];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_7_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_7;

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_8_node_2_position_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_4_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_7_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_8_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_9_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_13_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_14_rotation_keys[15];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_17_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_18_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_19_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_23_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_24_rotation_keys[15];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_27_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_28_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_29_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_31_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_32_rotation_keys[16];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_33_rotation_keys[7];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_37_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_38_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_39_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_40_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_41_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_44_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_51_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_53_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_56_rotation_keys[17];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_57_rotation_keys[14];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_58_rotation_keys[14];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_59_rotation_keys[17];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_8_node_60_position_keys[9];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_60_rotation_keys[17];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_8_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_8;

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_9_node_2_position_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_4_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_7_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_8_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_9_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_13_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_14_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_17_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_18_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_19_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_23_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_24_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_27_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_28_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_29_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_31_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_32_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_33_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_37_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_38_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_39_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_40_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_41_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_44_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_51_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_53_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_56_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_57_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_58_rotation_keys[8];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_59_rotation_keys[8];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_9_node_60_position_keys[3];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_60_rotation_keys[8];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_9_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_9;

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_10_node_2_position_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_4_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_7_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_8_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_9_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_13_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_14_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_17_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_18_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_19_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_23_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_24_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_27_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_28_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_29_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_31_rotation_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_32_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_33_rotation_keys[3];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_37_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_38_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_39_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_40_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_41_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_44_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_51_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_53_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_56_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_57_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_58_rotation_keys[4];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_59_rotation_keys[4];

extern NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_10_node_60_position_keys[2];

extern NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_60_rotation_keys[4];

extern NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_10_tracks[62];

extern NJS_MOTION dry_lagoon_player_motion_shutdown_motion_10;

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_4_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_7_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_8_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_9_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_13_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_14_rotation_keys[26] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_17_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_18_rotation_keys[27] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_19_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_23_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_24_rotation_keys[13] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_27_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_31_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_32_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_33_rotation_keys[12] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_37_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_38_rotation_keys[27] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_39_rotation_keys[27] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_41_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_44_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_51_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_53_rotation_keys[32] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_56_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_57_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_58_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_3_node_60_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_3_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_3_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_3_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_60(NULL, dry_lagoon_player_motion_shutdown_motion_3_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_3_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_3 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_3.inc"
    dry_lagoon_player_motion_shutdown_motion_3_fields_0(dry_lagoon_player_motion_shutdown_motion_3_tracks)
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_4_node_2_position_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_2_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_4_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_7_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_8_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_9_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_13_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_17_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_18_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_19_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_23_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_24_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_27_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_31_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_32_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_33_rotation_keys[11] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_37_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_38_rotation_keys[13] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_39_rotation_keys[13] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_41_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_44_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_51_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_53_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_56_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_57_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_58_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_4_node_60_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_4_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_4_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_4_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_2(dry_lagoon_player_motion_shutdown_motion_4_node_2_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_14(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_60(NULL, dry_lagoon_player_motion_shutdown_motion_4_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_4_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_4 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_4.inc"
    dry_lagoon_player_motion_shutdown_motion_4_fields_0(dry_lagoon_player_motion_shutdown_motion_4_tracks)
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_5_node_2_position_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_2_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_4_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_7_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_8_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_9_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_13_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_14_rotation_keys[7] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_17_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_18_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_19_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_23_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_24_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_27_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_28_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_29_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_31_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_32_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_33_rotation_keys[6] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_37_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_38_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_39_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_40_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_40_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_41_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_44_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_51_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_53_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_56_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_57_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_58_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_59_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_59_rotation_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_5_node_60_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_60_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_5_node_60_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_5_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_5_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_5_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_2(dry_lagoon_player_motion_shutdown_motion_5_node_2_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_40(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_40_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_59(NULL, dry_lagoon_player_motion_shutdown_motion_5_node_59_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_60(dry_lagoon_player_motion_shutdown_motion_5_node_60_position_keys, dry_lagoon_player_motion_shutdown_motion_5_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_5_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_5 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_5.inc"
    dry_lagoon_player_motion_shutdown_motion_5_fields_0(dry_lagoon_player_motion_shutdown_motion_5_tracks)
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_2_position_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_2_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_4_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_7_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_8_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_9_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_13_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_14_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_17_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_18_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_19_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_23_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_24_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_27_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_28_rotation_keys[3] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_29_rotation_keys[3] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_31_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_32_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_33_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_33_rotation_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_35_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_35_position_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_36_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_36_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_37_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_38_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_39_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_40_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_40_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_41_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_44_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_51_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_53_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_56_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_57_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_58_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_59_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_59_rotation_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_6_node_60_position_keys[3] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_60_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_6_node_60_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_6_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_6_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_6_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_2(dry_lagoon_player_motion_shutdown_motion_6_node_2_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_35(dry_lagoon_player_motion_shutdown_motion_6_node_35_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_36(dry_lagoon_player_motion_shutdown_motion_6_node_36_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_40(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_40_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_59(NULL, dry_lagoon_player_motion_shutdown_motion_6_node_59_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_60(dry_lagoon_player_motion_shutdown_motion_6_node_60_position_keys, dry_lagoon_player_motion_shutdown_motion_6_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_6_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_6 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_6.inc"
    dry_lagoon_player_motion_shutdown_motion_6_fields_0(dry_lagoon_player_motion_shutdown_motion_6_tracks)
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_7_node_2_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_2_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_4_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_7_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_8_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_9_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_13_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_14_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_17_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_18_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_19_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_23_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_24_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_27_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_28_rotation_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_29_rotation_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_31_rotation_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_32_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_33_rotation_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_37_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_38_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_39_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_40_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_40_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_41_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_44_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_51_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_53_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_56_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_57_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_58_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_59_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_59_rotation_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_7_node_60_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_60_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_7_node_60_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_7_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_7_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_7_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_2(dry_lagoon_player_motion_shutdown_motion_7_node_2_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_40(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_40_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_59(NULL, dry_lagoon_player_motion_shutdown_motion_7_node_59_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_60(dry_lagoon_player_motion_shutdown_motion_7_node_60_position_keys, dry_lagoon_player_motion_shutdown_motion_7_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_7_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_7 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_7.inc"
    dry_lagoon_player_motion_shutdown_motion_7_fields_0(dry_lagoon_player_motion_shutdown_motion_7_tracks)
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_8_node_2_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_2_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_4_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_7_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_8_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_9_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_13_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_14_rotation_keys[15] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_17_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_18_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_19_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_23_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_24_rotation_keys[15] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_27_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_28_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_29_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_31_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_32_rotation_keys[16] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_33_rotation_keys[7] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_37_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_38_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_39_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_40_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_40_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_41_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_44_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_51_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_53_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_56_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_57_rotation_keys[14] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_58_rotation_keys[14] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_59_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_59_rotation_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_8_node_60_position_keys[9] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_60_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_8_node_60_rotation_keys[17] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_8_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_8_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_8_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_2(dry_lagoon_player_motion_shutdown_motion_8_node_2_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_40(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_40_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_59(NULL, dry_lagoon_player_motion_shutdown_motion_8_node_59_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_60(dry_lagoon_player_motion_shutdown_motion_8_node_60_position_keys, dry_lagoon_player_motion_shutdown_motion_8_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_8_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_8 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_8.inc"
    dry_lagoon_player_motion_shutdown_motion_8_fields_0(dry_lagoon_player_motion_shutdown_motion_8_tracks)
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_9_node_2_position_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_2_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_4_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_7_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_8_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_9_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_13_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_14_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_17_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_18_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_19_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_23_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_24_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_27_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_28_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_29_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_31_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_32_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_33_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_37_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_38_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_39_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_40_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_40_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_41_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_44_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_51_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_53_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_56_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_57_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_58_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_59_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_59_rotation_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_9_node_60_position_keys[3] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_60_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_9_node_60_rotation_keys[8] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_9_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_9_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_9_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_2(dry_lagoon_player_motion_shutdown_motion_9_node_2_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_40(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_40_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_59(NULL, dry_lagoon_player_motion_shutdown_motion_9_node_59_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_60(dry_lagoon_player_motion_shutdown_motion_9_node_60_position_keys, dry_lagoon_player_motion_shutdown_motion_9_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_9_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_9 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_9.inc"
    dry_lagoon_player_motion_shutdown_motion_9_fields_0(dry_lagoon_player_motion_shutdown_motion_9_tracks)
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_10_node_2_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_2_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_4_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_4_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_7_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_7_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_8_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_8_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_9_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_9_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_13_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_13_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_14_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_14_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_17_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_17_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_18_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_18_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_19_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_19_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_23_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_23_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_24_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_24_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_27_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_27_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_28_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_28_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_29_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_29_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_31_rotation_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_31_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_32_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_32_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_33_rotation_keys[3] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_33_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_37_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_37_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_38_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_38_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_39_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_39_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_40_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_40_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_41_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_41_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_44_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_44_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_51_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_51_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_53_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_53_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_56_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_56_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_57_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_57_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_58_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_58_rotation_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_59_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_59_rotation_keys
};

NJS_MKEY_F dry_lagoon_player_motion_shutdown_motion_10_node_60_position_keys[2] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_60_position_keys
};

NJS_MKEY_A dry_lagoon_player_motion_shutdown_motion_10_node_60_rotation_keys[4] = {
ASSET_dry_lagoon_player_motion_shutdown_motion_10_node_60_rotation_keys
};

NJS_MDATA2 dry_lagoon_player_motion_shutdown_motion_10_tracks[62] = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_10_tracks.inc"
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_2(dry_lagoon_player_motion_shutdown_motion_10_node_2_position_keys, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_4(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_4_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_7(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_7_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_8(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_8_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_9(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_9_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_13(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_13_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_14(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_14_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_17(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_17_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_18(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_18_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_19(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_19_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_23(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_23_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_24(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_24_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_27(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_27_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_28(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_28_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_29(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_29_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_31(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_31_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_32(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_32_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_33(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_33_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_37(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_37_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_38(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_38_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_39(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_39_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_40(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_40_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_41(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_41_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_44(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_44_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_51(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_51_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_53(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_53_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_56(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_56_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_57(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_57_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_58(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_58_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_59(NULL, dry_lagoon_player_motion_shutdown_motion_10_node_59_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_60(dry_lagoon_player_motion_shutdown_motion_10_node_60_position_keys, dry_lagoon_player_motion_shutdown_motion_10_node_60_rotation_keys) },
    { dry_lagoon_player_motion_shutdown_motion_10_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_player_motion_shutdown_motion_10 = {
#include "assets/stg18D/dry_lagoon_player_motion_shutdown_motion_10.inc"
    dry_lagoon_player_motion_shutdown_motion_10_fields_0(dry_lagoon_player_motion_shutdown_motion_10_tracks)
};

size_assert(playermot, 8);

playermot PlayerMotionShutdownTable[11] = {
    {211, 62, &dry_lagoon_player_motion_shutdown_motion_2},
    {212, 62, &dry_lagoon_player_motion_shutdown_motion_3},
    {215, 62, &dry_lagoon_player_motion_shutdown_motion_4},
    {182, 62, &dry_lagoon_player_motion_shutdown_motion_8},
    {183, 62, &dry_lagoon_player_motion_shutdown_motion_6},
    {184, 62, &dry_lagoon_player_motion_shutdown_motion_7},
    {185, 62, &dry_lagoon_player_motion_shutdown_motion_9},
    {186, 62, &dry_lagoon_player_motion_shutdown_motion_10},
    {187, 62, &dry_lagoon_player_motion_shutdown_motion_5},
    {86, 62, &dry_lagoon_player_motion_shutdown_motion_1},
    {-1, 0, NULL},
};
