#include <chao/race/race_camera_event_motion.h>
/* The consumed 3.0f is followed by four bytes of link alignment. */
// Advance the camera event when the runner reaches its zone, then apply its motion.
void ALR_CourseEventCamera(u16 index)
{
    register u8 *state = RaceCameraSlots[index];
    register u8 *event;
    camcontwk *camera = (camcontwk *)state;
    chaowk *work;

    if (AL_RaceGetRunner(index)) {
        /* The roster contains tasks produced by CreateChaoExtra. */
        work = (chaowk *)AL_RaceGetRunner(index)->twp;
        event = RaceCameraRouteRecords[RACE_CAMERA_INDEX(state) + 1].bytes;
        if (RACE_EVENT_HEADER(event).active && RACE_EVENT_ZONE(event) <= work->CurrZone) {
            ++RACE_CAMERA_INDEX(state);
            RACE_CAMERA_MOTION(state).lookMode = RACE_EVENT_HEADER(event).lookMode;
            RACE_CAMERA_MOTION(state).lookAt = RACE_EVENT_LOOK(event);
            RACE_CAMERA_MOTION(state).eyeMode = RACE_EVENT_HEADER(event).eyeMode;
            RACE_CAMERA_MOTION(state).eye = RACE_EVENT_EYE(event).eye;
            switch (RACE_CAMERA_MOTION(state).eyeMode) {
            case 0:
                break;
            case 1: // Move the eye by a fixed step for the recorded duration.
                RACE_CAMERA_MOTION(state).eyeStep = RACE_EVENT_EYE(event).step;
                RACE_CAMERA_MOTION(state).eyeRemaining = (u16)RACE_EVENT_EYE(event).duration;
                break;
            case 2: // Keep the recorded eye offset.
                RACE_CAMERA_MOTION(state).eyeOffset = RACE_EVENT_EYE(event).step;
                break;
            }
        }
        ALR_ApplyCameraEventMotion(state, work, camera);
    }
}
