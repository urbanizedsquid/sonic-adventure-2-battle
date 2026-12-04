#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
extern NJS_POINT3 event_playback_control_state_positions;
extern void ConfigureRetraceWait(s32, s32);
void singleModelEffectExec_Destroy(task *tp)
{
    if (tp->twp != (taskwk *)0) {
        syFree(tp->twp);
        tp->twp = 0;
    }
}

void SetEventRetraceWait(void)
{
    ConfigureRetraceWait(1, 1);
}

float GetEventPointDistance(const NJS_POINT3 *position)
{
    NJS_VECTOR delta;
    delta.x = position->x - event_playback_control_state_positions.x;
    delta.y = position->y - event_playback_control_state_positions.y;
    delta.z = position->z - event_playback_control_state_positions.z;
    return njScalor(&delta);
}
