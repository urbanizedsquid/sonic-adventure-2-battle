/** Egg Quarters warp trigger and the staged transition to its destination. */
#include <CCL.h>
#include <MAIN/game_state.h>
#include <MAIN/player_state_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/player.h>
#include <common/stage_interaction.h>

extern CCL_INFO egg_quarters_collision_shape_collision_shapes[1];
extern s8 currentStageLightIndex;

void StepStageFadeCoverageToOpaque(void);
void ResetScreenFadeState(void);
void StepScreenFadeAlphaDown(void);
void SetScreenFadeBlack(void);
void ResetPlayerCameraFromPosition(s32 player, const NJS_POINT3 *position);
void SetPlayerLightIndex(s32 index, s32 player);
void WarpCollisionDestroy(task *tp);
void WarpCollisionUpdate(task *tp);
void WarpCollisionDisplay(task *tp);

void ObjectWarpcoli(task *tp)
{
    if (!CheckRangeOut(tp)) {
        taskwk *work;

        tp->disp = WarpCollisionDisplay;
        tp->exec = WarpCollisionUpdate;
        tp->dest = WarpCollisionDestroy;
        work = tp->twp;
        work->wtimer = (u16)work->ang.z;
        tp->twp->ang.z = 0;
        CCL_Init(tp, egg_quarters_collision_shape_collision_shapes, 1, 4);
        tp->work.l = 0;
    }
}



void WarpCollisionDestroy(task *tp)
{
}


/** Starts the transition on contact, relocates the player midway through it and restores their stage lighting. */
void WarpCollisionUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 destination;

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
                destination.x = tp->twp->scl.x;
                destination.y = tp->twp->scl.y;
                destination.z = tp->twp->scl.z;
                ResetPlayerCameraFromPosition(0, &destination);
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
        njDistanceP2P(&playertwp[0]->pos, &work->pos);
    }
}

void WarpCollisionDisplay(task *tp)
{
}
