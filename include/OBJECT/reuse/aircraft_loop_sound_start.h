#ifndef AIRCRAFT_LOOP_SOUND_START_H
#define AIRCRAFT_LOOP_SOUND_START_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern task *AircraftLoopSoundTask;
void ResetAircraftLoopSound(task *tp);

#define DEFINE_AIRCRAFT_LOOP_SOUND_START(create, update) \
    task *create(task *child) \
    { \
        task *parent = child; \
 \
        if (AircraftLoopSoundTask == NULL) { \
            taskwk *work; \
 \
            if (parent == NULL) \
                return NULL; \
 \
            child = CreateChildTask(IM_TWK, update, parent); \
            if (child == NULL) \
                return NULL; \
 \
            work = child->twp; \
            work->pos = parent->twp->pos; \
            work->ang.x = -0x600; \
            work->wtimer = 0xF0; \
            child->dest = ResetAircraftLoopSound; \
            AircraftLoopSoundTask = child; \
        } \
        return child; \
    }

#endif
