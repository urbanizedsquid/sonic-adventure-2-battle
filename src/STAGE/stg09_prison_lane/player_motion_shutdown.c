
#include "assets/stg09D/player_motion_shutdown.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot prison_lane_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = prison_lane_player_motion_shutdown_table;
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
    const playermot *entry = prison_lane_player_motion_shutdown_table;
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

#undef PlayerMotionShutdown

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_1_position_keys[16];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_1_rotation_keys[2];
extern NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_2_position_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_2_rotation_keys[2];
extern NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_3_position_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_9_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_10_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_11_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_15_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_16_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_17_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_20_rotation_keys[16];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_22_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_23_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_27_rotation_keys[16];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_28_rotation_keys[16];
extern NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_29_position_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_29_rotation_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_30_rotation_keys[16];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_31_rotation_keys[16];
extern NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_32_position_keys[2];
extern NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_32_rotation_keys[2];
extern NJS_MDATA2 prison_lane_player_motion_shutdown_motion_tracks[33];
extern NJS_MOTION prison_lane_player_motion_shutdown_motion;

NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_1_position_keys[16] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_1_position_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_1_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_1_rotation_keys
};

NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_2_position_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_2_position_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_2_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_2_rotation_keys
};

NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_3_position_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_3_position_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_9_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_9_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_10_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_10_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_11_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_11_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_15_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_15_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_16_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_16_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_17_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_17_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_20_rotation_keys[16] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_20_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_22_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_22_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_23_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_23_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_27_rotation_keys[16] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_27_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_28_rotation_keys[16] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_28_rotation_keys
};

NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_29_position_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_29_position_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_29_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_29_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_30_rotation_keys[16] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_30_rotation_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_31_rotation_keys[16] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_31_rotation_keys
};

NJS_MKEY_F prison_lane_player_motion_shutdown_motion_node_32_position_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_32_position_keys
};

NJS_MKEY_A prison_lane_player_motion_shutdown_motion_node_32_rotation_keys[2] = {
ASSET_prison_lane_player_motion_shutdown_motion_node_32_rotation_keys
};

NJS_MDATA2 prison_lane_player_motion_shutdown_motion_tracks[33] = {
#include "assets/stg09D/prison_lane_player_motion_shutdown_motion_tracks.inc"
    { prison_lane_player_motion_shutdown_motion_tracks_fields_0(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_1(prison_lane_player_motion_shutdown_motion_node_1_position_keys, prison_lane_player_motion_shutdown_motion_node_1_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_2(prison_lane_player_motion_shutdown_motion_node_2_position_keys, prison_lane_player_motion_shutdown_motion_node_2_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_3(prison_lane_player_motion_shutdown_motion_node_3_position_keys, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_4(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_5(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_6(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_7(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_8(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_9(NULL, prison_lane_player_motion_shutdown_motion_node_9_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_10(NULL, prison_lane_player_motion_shutdown_motion_node_10_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_11(NULL, prison_lane_player_motion_shutdown_motion_node_11_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_12(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_13(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_14(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_15(NULL, prison_lane_player_motion_shutdown_motion_node_15_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_16(NULL, prison_lane_player_motion_shutdown_motion_node_16_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_17(NULL, prison_lane_player_motion_shutdown_motion_node_17_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_18(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_19(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_20(NULL, prison_lane_player_motion_shutdown_motion_node_20_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_21(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_22(NULL, prison_lane_player_motion_shutdown_motion_node_22_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_23(NULL, prison_lane_player_motion_shutdown_motion_node_23_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_24(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_25(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_26(NULL, NULL) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_27(NULL, prison_lane_player_motion_shutdown_motion_node_27_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_28(NULL, prison_lane_player_motion_shutdown_motion_node_28_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_29(prison_lane_player_motion_shutdown_motion_node_29_position_keys, prison_lane_player_motion_shutdown_motion_node_29_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_30(NULL, prison_lane_player_motion_shutdown_motion_node_30_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_31(NULL, prison_lane_player_motion_shutdown_motion_node_31_rotation_keys) },
    { prison_lane_player_motion_shutdown_motion_tracks_fields_32(prison_lane_player_motion_shutdown_motion_node_32_position_keys, prison_lane_player_motion_shutdown_motion_node_32_rotation_keys) },
};

NJS_MOTION prison_lane_player_motion_shutdown_motion = {
#include "assets/stg09D/prison_lane_player_motion_shutdown_motion.inc"
    prison_lane_player_motion_shutdown_motion_fields_0(prison_lane_player_motion_shutdown_motion_tracks)
};

#include <samt/sonic/player_resource_records.h>

playermot prison_lane_player_motion_shutdown_table[] = {
#include "assets/stg09D/prison_lane_player_motion_shutdown_table.inc"
    { prison_lane_player_motion_shutdown_table_fields_0(&prison_lane_player_motion_shutdown_motion) },
    { prison_lane_player_motion_shutdown_table_fields_1(NULL) },
};
#undef GX_INDEX3
#undef GX_PRIMITIVE
