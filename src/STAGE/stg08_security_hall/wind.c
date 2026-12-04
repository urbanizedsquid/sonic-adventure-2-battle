/** Security Hall's updraft volumes, including player-specific lift and rumble timers. */
#include <samt/core.h>

f32 security_hall_wind_sound_state_float_values_2;
f32 security_hall_wind_sound_state_float_values_1;

/* Security Hall SET objects WIND and WIND2. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>

extern f32 security_hall_wind_sound_state_float_values_1;
extern f32 security_hall_wind_sound_state_float_values_2;
extern f32 securityhall_ginja_scene_models_float_value;
extern s32 security_hall_ginja_scene_descriptors_word_data;
extern CCL_INFO security_hall_ginja_scene_descriptors_collision_shapes_2;
void SetPlayerUpdraft(int, f32, f32, f32);
#include <MAIN/rumble_api.h>
f32 fabsf(f32);
void ObjectWindDestructor(task *);
void ObjectWindDisp(task *);
void WindVolumeExec(task *);

void ObjectWind(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = WindVolumeExec;
        tp->dest = ObjectWindDestructor;
        tp->disp = ObjectWindDisp;
        work->btimer = 0;
    }
}

void ObjectWind2(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = WindVolumeExec;
        tp->dest = ObjectWindDestructor;
        tp->disp = ObjectWindDisp;
        work->btimer = 0;
        work->smode = 1;
    }
}



void ObjectWindDestructor(task *tp)
{
}




void ObjectWindDisp(task *tp)
{
}

s32 IsPlayerInsideWindVolume(taskwk *work, const NJS_POINT3 *position)
{
    NJS_POINT3 local;
    s8 mode;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, (Angle)(0u - (u32)work->ang.y));
    njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
    njCalcPoint(NULL, position, &local);
    njPopMatrix(1);
    mode = work->smode;
    if (!mode) {
        if (fabsf(local.x) < security_hall_ginja_scene_descriptors_collision_shapes_2.a &&
            fabsf(local.z) < security_hall_ginja_scene_descriptors_collision_shapes_2.c &&
            local.y - security_hall_ginja_scene_descriptors_collision_shapes_2.b < 0.0f)
            return 1;
    } else if (fabsf(local.x) < work->scl.x && fabsf(local.y) < work->scl.y &&
               fabsf(local.z) < work->scl.z) {
        return 1;
    }
    return 0;
}

/** Lifts slow-rising players who enter the updraft and sustains the lift briefly. */
void WindVolumeExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (IsPlayerInsideWindVolume(work, &playertwp[0]->pos) && playermwp[0]->spd.y <= 1.0f) {
        if (!work->wtimer)
            SetPlayerRumble(0, 2, 38, 1);
        work->wtimer = security_hall_ginja_scene_descriptors_word_data;
    }
    if (work->wtimer) {
        SetPlayerUpdraft(0, security_hall_wind_sound_state_float_values_1,
                         securityhall_ginja_scene_models_float_value,
                         security_hall_wind_sound_state_float_values_2);
        --work->wtimer;
    }
    if (playertwp[1]) {
        if (IsPlayerInsideWindVolume(work, &playertwp[1]->pos) && playermwp[1]->spd.y <= 1.0f) {
            if (!work->btimer)
                SetPlayerRumble(1, 2, 38, 1);
            work->btimer = security_hall_ginja_scene_descriptors_word_data;
        }
        if (work->btimer) {
            SetPlayerUpdraft(1, security_hall_wind_sound_state_float_values_1,
                             securityhall_ginja_scene_models_float_value,
                             security_hall_wind_sound_state_float_values_2);
            --work->btimer;
        }
    }
}

#include "assets/stg08D/wind.inc"

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot security_hall_player_motion_shutdown_halfword_data_bank[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = security_hall_player_motion_shutdown_halfword_data_bank;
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
    const playermot *entry = security_hall_player_motion_shutdown_halfword_data_bank;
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

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F security_hall_player_motion_shutdown_motion_keys[2];
extern NJS_MKEY_A security_hall_player_shutdown_node_04_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_07_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_08_angle_keys[3];
extern NJS_MKEY_A security_hall_player_shutdown_node_09_angle_keys[12];
extern NJS_MKEY_A security_hall_player_shutdown_node_13_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_17_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_18_angle_keys[2];
extern NJS_MKEY_A security_hall_player_shutdown_node_19_angle_keys[11];
extern NJS_MKEY_A security_hall_player_shutdown_node_23_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_24_angle_keys[15];
extern NJS_MKEY_A security_hall_player_shutdown_node_27_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_28_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_29_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_31_angle_keys[2];
extern NJS_MKEY_A security_hall_player_shutdown_node_32_angle_keys[16];
extern NJS_MKEY_A security_hall_player_shutdown_node_33_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_37_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_38_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_39_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_41_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_44_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_51_angle_keys[16];
extern NJS_MKEY_A security_hall_player_shutdown_node_53_angle_keys[9];
extern NJS_MKEY_A security_hall_player_shutdown_node_56_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_57_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_58_angle_keys[17];
extern NJS_MKEY_A security_hall_player_shutdown_node_60_angle_keys[17];
extern NJS_MDATA2 security_hall_player_motion_shutdown_motion_tracks[62];
extern NJS_MOTION security_hall_player_motion_shutdown_motion;

NJS_MKEY_F security_hall_player_motion_shutdown_motion_keys[2] = {
ASSET_security_hall_player_motion_shutdown_motion_keys
};

NJS_MKEY_A security_hall_player_shutdown_node_04_angle_keys[17] = {
ASSET_lbl_8_data_4AE00
};

NJS_MKEY_A security_hall_player_shutdown_node_07_angle_keys[17] = {
ASSET_lbl_8_data_4AF10
};

NJS_MKEY_A security_hall_player_shutdown_node_08_angle_keys[3] = {
ASSET_lbl_8_data_4B020
};

NJS_MKEY_A security_hall_player_shutdown_node_09_angle_keys[12] = {
ASSET_lbl_8_data_4B050
};

NJS_MKEY_A security_hall_player_shutdown_node_13_angle_keys[17] = {
ASSET_lbl_8_data_4B110
};

NJS_MKEY_A security_hall_player_shutdown_node_17_angle_keys[17] = {
ASSET_lbl_8_data_4B220
};

NJS_MKEY_A security_hall_player_shutdown_node_18_angle_keys[2] = {
ASSET_lbl_8_data_4B330
};

NJS_MKEY_A security_hall_player_shutdown_node_19_angle_keys[11] = {
ASSET_lbl_8_data_4B350
};

NJS_MKEY_A security_hall_player_shutdown_node_23_angle_keys[17] = {
ASSET_lbl_8_data_4B400
};

NJS_MKEY_A security_hall_player_shutdown_node_24_angle_keys[15] = {
ASSET_lbl_8_data_4B510
};

NJS_MKEY_A security_hall_player_shutdown_node_27_angle_keys[17] = {
ASSET_lbl_8_data_4B600
};

NJS_MKEY_A security_hall_player_shutdown_node_28_angle_keys[17] = {
ASSET_lbl_8_data_4B710
};

NJS_MKEY_A security_hall_player_shutdown_node_29_angle_keys[17] = {
ASSET_lbl_8_data_4B820
};

NJS_MKEY_A security_hall_player_shutdown_node_31_angle_keys[2] = {
ASSET_lbl_8_data_4B930
};

NJS_MKEY_A security_hall_player_shutdown_node_32_angle_keys[16] = {
ASSET_lbl_8_data_4B950
};

NJS_MKEY_A security_hall_player_shutdown_node_33_angle_keys[17] = {
ASSET_lbl_8_data_4BA50
};

NJS_MKEY_A security_hall_player_shutdown_node_37_angle_keys[17] = {
ASSET_lbl_8_data_4BB60
};

NJS_MKEY_A security_hall_player_shutdown_node_38_angle_keys[17] = {
ASSET_lbl_8_data_4BC70
};

NJS_MKEY_A security_hall_player_shutdown_node_39_angle_keys[17] = {
ASSET_lbl_8_data_4BD80
};

NJS_MKEY_A security_hall_player_shutdown_node_41_angle_keys[17] = {
ASSET_lbl_8_data_4BE90
};

NJS_MKEY_A security_hall_player_shutdown_node_44_angle_keys[17] = {
ASSET_lbl_8_data_4BFA0
};

NJS_MKEY_A security_hall_player_shutdown_node_51_angle_keys[16] = {
ASSET_lbl_8_data_4C0B0
};

NJS_MKEY_A security_hall_player_shutdown_node_53_angle_keys[9] = {
ASSET_lbl_8_data_4C1B0
};

NJS_MKEY_A security_hall_player_shutdown_node_56_angle_keys[17] = {
ASSET_lbl_8_data_4C240
};

NJS_MKEY_A security_hall_player_shutdown_node_57_angle_keys[17] = {
ASSET_lbl_8_data_4C350
};

NJS_MKEY_A security_hall_player_shutdown_node_58_angle_keys[17] = {
ASSET_lbl_8_data_4C460
};

NJS_MKEY_A security_hall_player_shutdown_node_60_angle_keys[17] = {
ASSET_lbl_8_data_4C570
};

NJS_MDATA2 security_hall_player_motion_shutdown_motion_tracks[62] = {
#include "assets/stg08D/security/hall_player_motion_shutdown_resource_payload_bank_29.inc"
    hall_player_motion_shutdown_resource_payload_bank_29_fields_0(security_hall_player_motion_shutdown_motion_keys, security_hall_player_shutdown_node_04_angle_keys, security_hall_player_shutdown_node_07_angle_keys, security_hall_player_shutdown_node_08_angle_keys, security_hall_player_shutdown_node_09_angle_keys, security_hall_player_shutdown_node_13_angle_keys, security_hall_player_shutdown_node_17_angle_keys, security_hall_player_shutdown_node_18_angle_keys, security_hall_player_shutdown_node_19_angle_keys, security_hall_player_shutdown_node_23_angle_keys, security_hall_player_shutdown_node_24_angle_keys, security_hall_player_shutdown_node_27_angle_keys, security_hall_player_shutdown_node_28_angle_keys, security_hall_player_shutdown_node_29_angle_keys, security_hall_player_shutdown_node_31_angle_keys, security_hall_player_shutdown_node_32_angle_keys, security_hall_player_shutdown_node_33_angle_keys, security_hall_player_shutdown_node_37_angle_keys, security_hall_player_shutdown_node_38_angle_keys, security_hall_player_shutdown_node_39_angle_keys, security_hall_player_shutdown_node_41_angle_keys, security_hall_player_shutdown_node_44_angle_keys, security_hall_player_shutdown_node_51_angle_keys, security_hall_player_shutdown_node_53_angle_keys, security_hall_player_shutdown_node_56_angle_keys, security_hall_player_shutdown_node_57_angle_keys, security_hall_player_shutdown_node_58_angle_keys, security_hall_player_shutdown_node_60_angle_keys),
};

NJS_MOTION security_hall_player_motion_shutdown_motion = {
#include "assets/stg08D/security/hall_player_motion_shutdown_resource_payload_bank_30.inc"
    hall_player_motion_shutdown_resource_payload_bank_30_fields_0(security_hall_player_motion_shutdown_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/player.h"
#include "MAIN/player_resource_tables_gc.h"





extern NJS_MOTION security_hall_player_motion_shutdown_motion;

playermot security_hall_player_motion_shutdown_halfword_data_bank[2] = {{86, 62, &security_hall_player_motion_shutdown_motion}, {-1, 0, NULL}};
#undef CNK_COLOR32
