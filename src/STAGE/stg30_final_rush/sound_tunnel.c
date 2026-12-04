/** Final Rush tunnel sound triggered by a player falling through the opening. */
#include <common/trajectory_launcher_types.h>

s8 SE_CallTimed(s32, const void *, s32, s32, s16);
void ObjectSeTunnelExec(task *tp);

void ObjectSeTunnelDest(task *tp);
void StageRocketChildIdleDisp(task *tp);

void SoundTunnelChildDest(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;

    if (work->mode > 1) {
        SetInputP(work->smode, 15, 0);
        F004_WORK(parent)->activeCount--;
    }
    if (parent->mwp && F004_WORK(parent)->child == tp)
        F004_WORK(parent)->child = NULL;
    tp->fwp = NULL;
}

void ObjectSeTunnel(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = StageRocketChildIdleDisp;
    tp->exec = ObjectSeTunnelExec;
    tp->dest = ObjectSeTunnelDest;
    work->mode = 0;
}

void ObjectSeTunnelDest(task *tp)
{
    taskwk * work = tp->twp;
}


/** Plays the tunnel cue only while a nearby player is descending and time is running. */
void ObjectSeTunnelExec(task *owner)
{
    register taskwk *work = owner->twp;
    if (!CheckRangeOut(owner) && !sa2GameState.timeStopMask) {
        s32 player = EitherPlayerWithinSphere(&work->pos, (15.0f));
        if (player && playermwp[player - 1]->spd.y < (0.0f)) {
            /* GC/MWCC passes the function address as a word-sized opaque
             * sound identity. The provider only compares and stores it. */
            SE_CallTimed(1, (const void *)ObjectSeTunnelExec, 1, 0, 70);
        }
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

void StageRocketChildIdleDisp(task *tp)
// stack padding
{
    taskwk *work = tp->twp;
    u8  framePadding [24]; // stack padding
}
