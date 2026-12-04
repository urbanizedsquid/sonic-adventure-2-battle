#ifndef CHAO_RACE_CAMERA_EVENT_MOTION_H
#define CHAO_RACE_CAMERA_EVENT_MOTION_H

#include <common/race_camera_event.h>

#define ALR_ApplyCameraEventMotion(state, work, camera) do { \
    switch (RACE_CAMERA_MOTION((state)).lookMode) { \
    case 0: \
        break; \
    case 2: \
        RACE_CAMERA_MOTION((state)).lookAt = (work)->pos; \
        RACE_CAMERA_MOTION((state)).lookAt.y += 3.0f; \
        break; \
    case 1: \
        if (RACE_CAMERA_MOTION((state)).lookRemaining) { \
            njAddVector(&RACE_CAMERA_MOTION((state)).lookAt, \
                        &RACE_CAMERA_MOTION((state)).lookStep); \
            --RACE_CAMERA_MOTION((state)).lookRemaining; \
        } \
        break; \
    } \
    \
    switch (RACE_CAMERA_MOTION((state)).eyeMode) { \
    case 0: \
        break; \
    case 1: \
        if (RACE_CAMERA_MOTION((state)).eyeRemaining) { \
            njAddVector(&RACE_CAMERA_MOTION((state)).eye, \
                        &RACE_CAMERA_MOTION((state)).eyeStep); \
            --RACE_CAMERA_MOTION((state)).eyeRemaining; \
        } \
        break; \
    case 2: \
        RACE_CAMERA_MOTION((state)).eye.x = \
            RACE_CAMERA_MOTION((state)).lookAt.x + RACE_CAMERA_MOTION((state)).eyeOffset.x; \
        RACE_CAMERA_MOTION((state)).eye.y = \
            RACE_CAMERA_MOTION((state)).lookAt.y + RACE_CAMERA_MOTION((state)).eyeOffset.y; \
        RACE_CAMERA_MOTION((state)).eye.z = \
            RACE_CAMERA_MOTION((state)).lookAt.z + RACE_CAMERA_MOTION((state)).eyeOffset.z; \
        break; \
    } \
    \
    (camera)->tgt = RACE_CAMERA_MOTION((state)).lookAt; \
    (camera)->pos = RACE_CAMERA_MOTION((state)).eye; \
    (camera)->tgtmode = 0; \
} while (0)

#endif
