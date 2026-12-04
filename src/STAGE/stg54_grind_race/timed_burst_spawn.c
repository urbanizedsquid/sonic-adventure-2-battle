/* A task owns the texture resource for the stage's timed-burst effects. */
#include <common/timed_burst.h>
#include <MAIN/texture_list_load_api.h>

task *AllocateTimedBurstTask(task_exec);
void LoadTimedBurstTexture(void);

// Create a timed burst at the supplied position and load its texture.

void SpawnTimedBurst(s32 type, const NJS_POINT3 *point)
{
    task *tp = AllocateTimedBurstTask(TimedBurstExecute);

    if (tp != NULL) {
        TimedBurstWork *work = (TimedBurstWork *)tp->awp;
        work->type = (s8)type;
        work->position = *point;
        TimedBurstInitialize(tp);
        LoadTimedBurstTexture();
    }
}
