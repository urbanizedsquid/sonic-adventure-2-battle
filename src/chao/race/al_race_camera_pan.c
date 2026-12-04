#include "assets/ChaoStgRace/al_race_camera_pan.inc"

#include <chao/race/race_camera_private.h>

extern NJS_POINT3 RaceFinishCameraEyePoints[2];
// Move the eye between the two finish points while keeping the target fixed.
void ALR_FinishCameraPan(u16 index)
{
    RaceCameraControl *state = (RaceCameraControl *)RaceCameraSlots[index];
    camcontwk *view = &state->view;
    f32 phase;

    switch (state->mode) {
    case 0:
        state->mode = 1;
        state->phase = 0.0f;
        /* Fall through to the first frame of the pan. */
    case 1:
        state->phase += 0.002f;
        if (state->phase > 1.0f) {
            state->phase = 1.0f;
            state->mode = 2;
        }
        break;
    case 2:
        break;
    }

    phase = state->phase;
    view->pos.x = RaceFinishCameraEyePoints[0].x +
                  phase * (RaceFinishCameraEyePoints[1].x - RaceFinishCameraEyePoints[0].x);
    view->pos.y = RaceFinishCameraEyePoints[0].y +
                  phase * (RaceFinishCameraEyePoints[1].y - RaceFinishCameraEyePoints[0].y);
    view->pos.z = RaceFinishCameraEyePoints[0].z +
                  phase * (RaceFinishCameraEyePoints[1].z - RaceFinishCameraEyePoints[0].z);

    view->tgt.x = RaceFinishCameraEyePoints[0].x - 5.0f;
    view->tgt.y = RaceFinishCameraEyePoints[0].y;
    view->tgt.z = RaceFinishCameraEyePoints[0].z;
    view->tgtmode = 0;
}

NJS_POINT3 RaceFinishCameraEyePoints[2] = {
ASSET_RaceFinishCameraEyePoints
};

#include <chao/race/race_camera_event_motion.h>
// Load the next eye and look settings when the runner enters the event zone.
void ALR_AlternateCourseCamera(u16 index)
{
    register u8 *state = RaceCameraSlots[index];
    register u8 *event;
    camcontwk *camera = (camcontwk *)state;
    chaowk *work;
    task *const chao = AL_RaceGetRunner(index);

    if (chao) {
        work = (chaowk *)AL_RaceGetRunner(index)->twp;
        event = RaceCameraRouteRecords[RACE_CAMERA_INDEX(state) + 1].bytes;
        if (RACE_EVENT_HEADER(event).active &&
            RACE_EVENT_ZONE(event) <= work->CurrZone) {
            ++RACE_CAMERA_INDEX(state);
            RACE_CAMERA_MOTION(state).lookMode = RACE_EVENT_HEADER(event).lookMode;
            RACE_CAMERA_MOTION(state).lookAt = RACE_EVENT_LOOK(event);
            RACE_CAMERA_MOTION(state).eyeMode = RACE_EVENT_HEADER(event).eyeMode;
            RACE_CAMERA_MOTION(state).eye = RACE_EVENT_EYE(event).eye;
        }

        ALR_ApplyCameraEventMotion(state, work, camera);
    }
}
