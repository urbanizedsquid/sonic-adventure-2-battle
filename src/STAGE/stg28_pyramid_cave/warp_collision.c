/** Pyramid Cave warp trigger and its staged transition. */
#include "assets/stg28D/warp_collision_part_02.inc"
#include "assets/stg28D/warp_collision.inc"

#include <CCL.h>
#include <MAIN/game_state.h>
#include <MAIN/player_state_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <common/stage_interaction.h>

extern CCL_INFO WarpCollisionInfo[1];
extern s8 currentStageLightIndex;
extern s32 pyramid_cave_plant_render_and_sound_data_signed_words;
extern f32 pyramid_cave_warp_collision_sound_max_distance;

void StepStageFadeCoverageToOpaque(void);
void ResetScreenFadeState(void);
void StepScreenFadeAlphaDown(void);
void SetScreenFadeBlack(void);
void SetPlayerLightIndex(s32 index, s32 player);
void ObjectWarpDest(task *tp);
void ObjectWarpExec(task *tp);
void ObjectWarpDisp(task *tp);

void ObjectWarp(task *tp)
{
    if (!CheckRangeOut(tp)) {
        taskwk *work;

        tp->disp = ObjectWarpDisp;
        tp->exec = ObjectWarpExec;
        tp->dest = ObjectWarpDest;
        work = tp->twp;
        work->wtimer = (u16)work->ang.z;
        tp->twp->ang.z = 0;
        CCL_Init(tp, WarpCollisionInfo, 1, 4);
        tp->work.l = 0;
    }
}



void ObjectWarpDest(task *tp)
{
}


/** Starts the warp on contact and relocates the player with the destination's facing and lighting. */
void ObjectWarpExec(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[24]; // stack padding

    if (tp->work.l != 0 || !CheckRangeOut(tp)) {
        if (tp->work.l >= 1) {
            ++tp->work.l;
            if (tp->work.l <= 75)
                StepStageFadeCoverageToOpaque();
            else
                StepScreenFadeAlphaDown();

            if (tp->work.l == 75) {
                taskwk *warp = tp->twp;

                SetPlayerPositionWithHistory(0, warp->scl.x, warp->scl.y, warp->scl.z);
                SetInputP(0, 15, 0);
                SetPlayerTransformAngles(0, 0, tp->twp->wtimer, 0);
                SetPlayerLightIndex(currentStageLightIndex, 0);
                SetPlayerLightIndex(currentStageLightIndex, 1);
                SetScreenFadeBlack();
            }
            if (tp->work.l == 116) {
                sa2GameState.numberDepthMode = 1;
                sa2GameState.languageAndSystemBytes[6] = 0;
                tp->work.l = 0;
            }
        }
        if (tp->work.l == 0 && (work->cwp->flag & 1) && CCL_IsHitPlayer(tp)) {
            sa2GameState.numberDepthMode = 0;
            sa2GameState.languageAndSystemBytes[6] = 1;
            ResetScreenFadeState();
            tp->work.l = 1;
        }
        CCL_Entry(tp);
        if (njDistanceP2P(&playertwp[0]->pos, &work->pos) < pyramid_cave_warp_collision_sound_max_distance)
            SE_CallV2_Timer(11, tp, 1, (s16)pyramid_cave_plant_render_and_sound_data_signed_words, 15, &work->pos);
    }
}

void ObjectWarpDisp(task *tp)
{
}



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO WarpCollisionInfo[1] = {
ASSET_WarpCollisionInfo
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







s32 pyramid_cave_plant_render_and_sound_data_signed_words =
ASSET_pyramid_cave_plant_render_and_sound_data_signed_words
;

f32 pyramid_cave_warp_collision_sound_max_distance =
ASSET_lbl_28_data_B4544
;

char pyramid_cave_dz_pc_plant_alpha128_label_2[21] __attribute__((aligned(4))) = "dz_pc_plant_alpha128";
