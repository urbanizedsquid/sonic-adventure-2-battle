/** Hidden reward spots request a player action before dropping the placed reward. */




#include <common/player_reward_trigger_setup.h>

/* The original task has no resources to release. */

    void PlayerRewardTriggerDisplay(task *tp);
    void PlayerRewardTriggerDest(task *tp);
    void ObjectWSMMLS(task *tp)
    {
        if (tp->ocp && CheckFlag0x20(tp)) {
            DeadOut(tp);
            return;
        }
        if (!CheckRangeOut(tp)) {
            tp->disp = PlayerRewardTriggerDisplay;
            tp->exec = PlayerRewardTrigger;
            tp->dest = PlayerRewardTriggerDest;
        }
    }
    void PlayerRewardTriggerDest(task *tp) {}

#include "common/player_reward_trigger.h"
/** Let the nearest player call for an animal inside the placed sphere or box, then consume the trigger. */
void PlayerRewardTrigger(task *tp)
{
    taskwk *work = tp->twp;
    int player;
    if (!CheckRangeOut(tp)) {
        player = FindNearestPlayerIndex(&work->pos);
        if (playertwp[player]) {
            int inside = 0;
            u8 pad[8]; // stack padding
            NJS_VECTOR local;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njScale(NULL, 1.0f / (10.0f + work->scl.x),
                          1.0f / (10.0f + work->scl.y),
                    1.0f / (10.0f + work->scl.z));
            /* Angles wrap at32bits, including negation of the half-turn value. */
            njRotateY(NULL, (Angle)(0U - (u32)work->ang.y));
            njRotateX(NULL, (Angle)(0U - (u32)work->ang.x));
            njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
            njCalcPoint(NULL, &playertwp[player]->pos, &local);
            njPopMatrix(1);
            switch (work->ang.z & 1) {
            default:
            case 0:
                if (njScalor(&local) < 1.0f)
                    inside = 1;
                break;
            case 1:
                if (fabsf(local.x) < 1.0f && fabsf(local.y) < 1.0f &&
                    fabsf(local.z) < 1.0f)
                    inside = 1;
                break;
            }
            if (inside) {
                /* GC uses these signed bytes to request and observe state42. */
                if (playerpwp[player]->action_last == 42) {
                    f32 x = work->pos.x;
                    f32 y = work->pos.y;
                    f32 z = work->pos.z;
                    int kind = ((work->ang.z & 0xF0) >> 4) % 3;
                    CreateResourceMinimalDrop(x, y, z, kind);
                    if (tp->ocp) {
                        SetFlag0x20(tp);
                        DeadOut(tp);
                    } else {
                        FreeTask(tp);
                    }
                } else {
                    playerpwp[player]->action_sel = 42;
                }
            }
        }
    }
}



#include <samt/core.h>
#include <samt/sonic/task.h>

void PlayerRewardTriggerDisplay(task *tp)
{
}
