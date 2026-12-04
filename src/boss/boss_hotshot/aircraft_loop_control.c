#include "assets/boss_hotshotD/aircraft_loop_control.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern task *AircraftLoopSoundTask;
/* Original two-float constant block, including its trailing word. */
const float hot_shot_aircraft_loop_control_parameters[2] = {
ASSET_hot_shot_aircraft_loop_control_parameters
};
void FadeGroboAircraftLoop(void) {
    task *tp = AircraftLoopSoundTask;
    if (tp) {
        taskwk *work = tp->twp;
        work->ang.x = 0x100;
        work->scl.x = hot_shot_aircraft_loop_control_parameters[0];
        work->mode = 1;
        work->smode = 0;
    }
}

extern task *AircraftLoopSoundTask;

void StopGroboAircraftLoop(void)
{
    if (AircraftLoopSoundTask != NULL) {
        FreeTask(AircraftLoopSoundTask);
    }
}
