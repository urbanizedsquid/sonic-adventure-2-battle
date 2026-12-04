/** Iron Gate's position-based sound emitters and local state. */

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>

extern s32 StageSoundVolume;
s8 SE_CallV2_Timer(s32 tone, const void *owner, s32 priority, s16 volume,
                    s32 timer, const NJS_POINT3 *position);

void StageSoundDestroy(task *tp);
void StageSoundUpdate(task *tp);
void StageSoundDisplay(task *tp);
// Install the sound emitter callbacks when the placement is in range.
void StageSoundInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = StageSoundDisplay;
        tp->exec = StageSoundUpdate;
        tp->dest = StageSoundDestroy;
    }
}



void StageSoundDestroy(task *tp)
{
}

// Refresh the timed positional sound while the emitter is in range.
void StageSoundUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    /* Both orientations use the same sound parameters in the original. */
    if (work->ang.x & 1)
        SE_CallV2_Timer(14, work, 1, (s16)StageSoundVolume, 10, &work->pos);
    else
        SE_CallV2_Timer(14, work, 1, (s16)StageSoundVolume, 10, &work->pos);
}

void StageSoundDisplay(task *tp)
{
}


#include <sa2b_types.h>

s32 StageSoundVolume;
