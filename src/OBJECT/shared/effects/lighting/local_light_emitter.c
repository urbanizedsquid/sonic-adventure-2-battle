// DEV: The original unoptimized local-light owner preserves the task-work snapshots and update structure.
#include <samt/core.h>
#include <common/stage/local_light.h>
#include <samt/sonic/task.h>

s32 CheckRangeOutWithR(task *tp, f32 radius);
f32 fabsf(f32 value);

extern Influence LocalLightPresets[];

void LocalLightDisplay(task *tp);
void LocalLightDestroy(task *tp);
void LocalLightUpdate(task *tp);
// Activate the emitter within the range set by its X scale.
void LocalLightInit(task *tp)
{

    taskwk *work = tp->twp;

    if (CheckRangeOutWithR(tp, tp->twp->scl.x * tp->twp->scl.x) == 0) {
        tp->disp = LocalLightDisplay;
        tp->dest = LocalLightDestroy;
        tp->exec = LocalLightUpdate;
    }
}

void LocalLightDestroy(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}

// Register the selected light preset on both channels and disturb each returned light.
void LocalLightUpdate(task *tp)
{
    taskwk *work = tp->twp;
    Influence *light;
    int channel;

    if (CheckRangeOutWithR(tp, tp->twp->scl.x * tp->twp->scl.x) == 0) {
        for (channel = 0; channel < 2; ++channel) {
            light = RegisterLocalLight(&LocalLightPresets[(s32)fabsf(tp->twp->scl.z) % 3],
                                       channel, &work->pos, tp->twp->scl.x);
            if (light) {
                DisturbLocalLight(light);
            }
        }
    }
}

void LocalLightDisplay(task *tp)
{
}
