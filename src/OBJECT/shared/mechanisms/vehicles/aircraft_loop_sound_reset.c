#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern task *AircraftLoopSoundTask;

void ResetAircraftLoopSound(task *tp)
{
    AircraftLoopSoundTask = NULL;
}
