/** Second Cannon's Core elevator pillar variant, with a staggered visual animation. */
#include "assets/stg34D/elevator_pillar_part_02.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
extern int CheckRangeOut(task *);
extern int rand(void);
extern void ObjectElepil2Disp(task *);
extern void ObjectElepil2Exec(task *);
extern void ObjectElepil2Dest(task *);
extern CCL_INFO cannons_core_sonic_gc501_model_and_collision_collision_shapes[];
const float CannonsCoreSonicElevatorPillarFloatValues_01[] = {
ASSET_CannonsCoreSonicElevatorPillarFloatValues_01
};
const float CannonsCoreSonicElevatorPillarFloatValues_02[] = {
ASSET_CannonsCoreSonicElevatorPillarFloatValues_02
};
void ObjectElepil2(task *tp) {
    if (CheckRangeOut(tp)) return;
    tp->disp = ObjectElepil2Disp;
    tp->exec = ObjectElepil2Exec;
    tp->dest = ObjectElepil2Dest;
    tp->work.l = (int)(CannonsCoreSonicElevatorPillarFloatValues_01[0] * (CannonsCoreSonicElevatorPillarFloatValues_02[0] * (float)rand()));
    CCL_Init(tp, cannons_core_sonic_gc501_model_and_collision_collision_shapes, 1, 4);
}



void ObjectElepil2Dest(task *tp)
{
}


void ObjectElepil2Exec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

extern NJS_TEXLIST cannons_core_sonic_gc501_model_and_collision_texture_list;
extern NJS_CNK_MODEL cannons_core_sonic_gc501_model_and_collision_model;
extern NJS_CNK_MODEL *cannons_core_sonic_kd_ls_scene_models_model_table_11[30];

void ObjectElepil2Disp(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = (tp->work.l + sa2GameState.stageFrameCount) % 30;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njSetTexture(&cannons_core_sonic_gc501_model_and_collision_texture_list);
    njCnkDrawDirectModel(&cannons_core_sonic_gc501_model_and_collision_model);
    njCnkDrawDirectModel(cannons_core_sonic_kd_ls_scene_models_model_table_11[frame]);
    njPopMatrixEx();
}

#include "assets/stg34D/elevator_pillar.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot CannonsCoreSonicPlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void InstallStagePlayerMotionTable(void)
{
    playermot *entry = CannonsCoreSonicPlayerMotionShutdownTable;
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
    const playermot *entry = CannonsCoreSonicPlayerMotionShutdownTable;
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
#include "samt/sonic/player.h"
#include <stddef.h>

extern NJS_MKEY_F cannons_core_sonic_transform_motion_pair_float_keys_01[2];
extern NJS_MKEY_F cannons_core_sonic_transform_motion_pair_float_keys_02[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_01[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_02[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_03[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_04[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_05[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_06[2];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_07[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_08[10];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_09[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_10[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_11[2];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_12[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_13[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_14[12];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_15[12];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_16[12];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_17[12];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_18[12];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_19[2];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_20[12];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_21[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_22[16];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_23[12];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_24[2];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_25[2];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_26[12];
extern NJS_MDATA2 CannonsCoreSonicPlayerMotionShutdownMotionTracks_01[62];
extern NJS_MOTION CannonsCoreSonicPlayerMotionShutdownMotion_01;
extern NJS_MKEY_F cannons_core_sonic_transform_motion_pair_float_keys_03[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_27[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_28[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_29[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_30[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_31[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_32[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_33[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_34[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_35[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_36[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_37[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_38[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_39[2];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_40[2];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_41[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_42[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_43[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_44[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_45[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_46[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_47[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_48[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_49[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_50[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_51[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_52[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_53[32];
extern NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_54[32];
extern NJS_MDATA2 CannonsCoreSonicPlayerMotionShutdownMotionTracks_02[62];
extern NJS_MOTION CannonsCoreSonicPlayerMotionShutdownMotion_02;

NJS_MKEY_F cannons_core_sonic_transform_motion_pair_float_keys_01[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_float_keys_01
};

NJS_MKEY_F cannons_core_sonic_transform_motion_pair_float_keys_02[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_float_keys_02
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_01[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_01
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_02[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_02
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_03[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_03
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_04[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_04
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_05[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_05
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_06[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_06
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_07[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_07
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_08[10] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_08
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_09[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_09
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_10[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_10
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_11[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_11
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_12[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_12
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_13[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_13
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_14[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_14
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_15[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_15
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_16[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_16
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_17[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_17
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_18[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_18
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_19[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_19
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_20[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_20
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_21[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_21
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_22[16] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_22
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_23[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_23
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_24[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_24
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_25[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_25
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_26[12] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_26
};

NJS_MDATA2 CannonsCoreSonicPlayerMotionShutdownMotionTracks_01[62] = {
#include "assets/stg34D/CannonsCoreSonicPlayerMotionShutdownMotionTracks_01.inc"
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_0(cannons_core_sonic_transform_motion_pair_float_keys_01, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_1(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_2(cannons_core_sonic_transform_motion_pair_float_keys_02, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_3(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_4(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_01) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_5(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_6(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_7(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_02) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_8(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_03) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_9(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_04) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_10(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_11(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_12(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_13(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_05) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_14(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_06) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_15(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_16(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_17(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_07) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_18(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_08) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_19(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_09) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_20(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_21(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_22(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_23(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_10) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_24(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_11) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_25(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_26(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_27(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_12) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_28(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_29(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_30(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_31(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_13) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_32(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_14) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_33(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_15) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_34(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_35(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_36(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_37(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_16) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_38(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_17) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_39(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_18) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_40(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_41(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_19) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_42(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_43(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_44(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_20) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_45(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_46(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_47(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_48(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_49(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_50(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_51(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_21) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_52(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_53(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_22) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_54(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_55(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_56(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_23) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_57(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_24) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_58(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_25) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_59(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_60(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_26) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_01_fields_61(NULL, NULL) },
};

NJS_MOTION CannonsCoreSonicPlayerMotionShutdownMotion_01 = {
#include "assets/stg34D/CannonsCoreSonicPlayerMotionShutdownMotion_01.inc"
    CannonsCoreSonicPlayerMotionShutdownMotion_01_fields_0(CannonsCoreSonicPlayerMotionShutdownMotionTracks_01)
};

NJS_MKEY_F cannons_core_sonic_transform_motion_pair_float_keys_03[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_float_keys_03
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_27[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_27
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_28[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_28
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_29[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_29
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_30[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_30
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_31[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_31
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_32[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_32
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_33[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_33
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_34[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_34
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_35[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_35
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_36[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_36
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_37[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_37
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_38[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_38
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_39[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_39
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_40[2] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_40
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_41[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_41
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_42[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_42
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_43[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_43
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_44[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_44
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_45[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_45
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_46[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_46
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_47[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_47
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_48[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_48
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_49[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_49
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_50[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_50
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_51[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_51
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_52[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_52
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_53[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_53
};

NJS_MKEY_A cannons_core_sonic_transform_motion_pair_angle_keys_54[32] = {
ASSET_cannons_core_sonic_transform_motion_pair_angle_keys_54
};

NJS_MDATA2 CannonsCoreSonicPlayerMotionShutdownMotionTracks_02[62] = {
#include "assets/stg34D/CannonsCoreSonicPlayerMotionShutdownMotionTracks_02.inc"
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_0(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_1(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_2(cannons_core_sonic_transform_motion_pair_float_keys_03, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_3(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_4(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_27) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_5(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_6(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_7(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_28) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_8(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_29) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_9(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_30) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_10(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_11(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_12(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_13(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_31) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_14(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_32) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_15(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_16(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_17(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_33) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_18(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_34) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_19(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_35) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_20(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_21(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_22(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_23(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_36) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_24(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_37) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_25(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_26(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_27(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_38) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_28(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_39) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_29(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_40) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_30(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_31(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_41) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_32(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_42) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_33(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_43) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_34(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_35(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_36(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_37(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_44) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_38(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_45) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_39(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_46) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_40(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_41(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_47) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_42(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_43(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_44(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_48) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_45(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_46(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_47(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_48(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_49(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_50(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_51(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_49) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_52(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_53(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_50) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_54(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_55(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_56(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_51) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_57(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_52) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_58(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_53) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_59(NULL, NULL) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_60(NULL, cannons_core_sonic_transform_motion_pair_angle_keys_54) },
    { CannonsCoreSonicPlayerMotionShutdownMotionTracks_02_fields_61(NULL, NULL) },
};

NJS_MOTION CannonsCoreSonicPlayerMotionShutdownMotion_02 = {
#include "assets/stg34D/CannonsCoreSonicPlayerMotionShutdownMotion_02.inc"
    CannonsCoreSonicPlayerMotionShutdownMotion_02_fields_0(CannonsCoreSonicPlayerMotionShutdownMotionTracks_02)
};

playermot CannonsCoreSonicPlayerMotionShutdownTable[3] = {
    {200, 62, &CannonsCoreSonicPlayerMotionShutdownMotion_01},
    {202, 62, &CannonsCoreSonicPlayerMotionShutdownMotion_02},
    {-1, 0, NULL},
};

size_assert(playermot, 8);
