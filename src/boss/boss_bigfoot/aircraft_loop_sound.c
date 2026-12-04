#include "assets/boss_bigfootD/aircraft_loop_sound.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern task *AircraftLoopSoundTask;

/* Original two-float constant block, including its trailing word. */
const float big_foot_aircraft_loop_sound_parameters[2] = {
ASSET_big_foot_aircraft_loop_sound_parameters
};
// Switch the active aircraft sound task to its fade mode.
void FadeBigFootAircraftLoop(void) {
    task *tp = AircraftLoopSoundTask;
    if (tp) {
        taskwk *work = tp->twp;
        work->ang.x = 0x100;
        work->scl.x = big_foot_aircraft_loop_sound_parameters[0];
        work->mode = 1;
        work->smode = 0;
    }
}

extern task *AircraftLoopSoundTask;

void StopBigFootAircraftLoop(void)
{
    if (AircraftLoopSoundTask != NULL) {
        FreeTask(AircraftLoopSoundTask);
    }
}
