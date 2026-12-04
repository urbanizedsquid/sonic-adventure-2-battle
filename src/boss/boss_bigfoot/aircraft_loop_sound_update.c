#include <samt/core.h>
#include <samt/sonic/task.h>
extern signed char sa2GameState[];
extern signed char SE_CallTimed(int, task *, int, int, s16);
extern void SE_SetVoiceVolume(task *, int, s8);
extern void SE_SetVoicePitch(task *, int, int);
void UpdateGroboTimedAircraftSound(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState[0x37])
        return;
    if (sa2GameState[9])
        return;
    switch (work->mode) {
    case 0:
        if (work->ang.x < 0)
            work->ang.x += 32;
        work->scl.x = .0025f * work->ang.x;
        break;
    case 1:
        work->scl.x -= .4f;
        if (work->smode <= -120.f) {
            FreeTask(tp);
            return;
        }
        break;
    }
    SE_CallTimed(5, tp, 1, 0, 5);
    SE_SetVoiceVolume(tp, -1, work->scl.x);
    SE_SetVoicePitch(tp, -1, (short)work->ang.x);
    if (--work->wtimer == 0) {
        FreeTask(tp);
        return;
    }
}
