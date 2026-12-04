#include "assets/ChaoStgRace/al_race_intro_camera.inc"

#include <common/race_camera_event.h>
#include <include/chao/shared/al_runtime_api.h>
#include <chao/race/race_start.h>
#include <include/chao/shared/al_chao_info.h>
#include <samt/ninja/njmath.h>

/* The event camera motion follows this control block in each camera slot. */
typedef struct {
    camcontwk view;
    void (*callback)(u16);
    s8 racerIndex;
    s16 eventIndex;
    f32 phase;
    u16 mode;
    u16 opaqueHalfwordAfterMode;
} RaceCameraControl;

size_assert(RaceCameraControl, 0x50);
static_assert(offsetof(RaceCameraControl, callback) == 0x40);
static_assert(offsetof(RaceCameraControl, racerIndex) == 0x44);
static_assert(offsetof(RaceCameraControl, eventIndex) == 0x46);
static_assert(offsetof(RaceCameraControl, phase) == 0x48);
static_assert(offsetof(RaceCameraControl, mode) == 0x4C);
static_assert(offsetof(RaceCameraControl, opaqueHalfwordAfterMode) == 0x4E);
extern NJS_VECTOR RaceIntroCameraEyePoints[2];
extern NJS_VECTOR RaceIntroCameraTargetPoints[2];
extern NJS_VECTOR RaceIntroCameraShortPanEndEye;
extern NJS_VECTOR RaceIntroCameraShortPanEndTarget;
extern NJS_VECTOR RaceIntroCameraLongPanEndEye;
extern NJS_VECTOR RaceIntroCameraLongPanEndTarget;
extern f32 RaceIntroCameraFrameRate;

extern const NJS_MATRIX nj_unit_matrix;

void AL_RaceSetControllerPhase(s32 mode);
void AL_RaceCreateCourseMap(void);
void AL_RaceCreateRankDisplay(u8 index);
void AL_RaceCreatePartyRankDisplay(u8 index);
void AL_RaceCreateStaminaDisplay(u8 index);
void AL_RaceCreatePartyStaminaDisplay(u8 index);
void AL_RaceCreateTimeDisplay(void);
void ALR_StartRaceCameras(void);

void ALR_IntroCamera(u16 index)
{
    int racer;
    camcontwk *camera;
    int course;
    RaceCameraControl *state = (RaceCameraControl *)RaceCameraSlots[index];
    Angle angle;
    Choice *context;
    NJS_VECTOR end_eye;
    NJS_VECTOR end_look;
    NJS_VECTOR eye_end;
    NJS_VECTOR eye_start;
    NJS_VECTOR look_end;
    NJS_VECTOR look_start;

    camera = &state->view;
    context = AL_GetRaceResultChoice();
    course = context->course;
    angle = ChaostgraceAlRaceLifecycleRaceStartValues[course].angle;
    switch (state->mode) {
    case 0:
        state->mode = 1;
        state->phase = 0.0f;
        switch (AL_GetRaceMode()) {
        case 0:
            RaceIntroCameraFrameRate = 62.0f;
            break;
        case 1:
            RaceIntroCameraFrameRate = 61.0f;
            break;
        case 2:
            RaceIntroCameraFrameRate = 59.0f;
            break;
        case 3:
            RaceIntroCameraFrameRate = 60.0f;
            break;
        case 4:
            RaceIntroCameraFrameRate = 57.0f;
            break;
        case 5:
            RaceIntroCameraFrameRate = 65.0f;
            break;
        }
        /* Fall through to the first frame of the pan. */
    case 1:
        state->phase += 1.0f / (5.5f * RaceIntroCameraFrameRate);
        if (state->phase > 1.0f) {
            state->phase = 1.0f;
            switch (course) {
            case 0:
            case 1:
            case 3:
                njPushMatrix(&nj_unit_matrix);
                njRotateY(NULL, angle);
                njCalcVector(NULL, &RaceIntroCameraShortPanEndEye, &end_eye);
                njCalcVector(NULL, &RaceIntroCameraShortPanEndTarget, &end_look);
                njPopMatrixEx();
                camera->pos.x = end_eye.x + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.x;
                camera->pos.y = end_eye.y + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.y;
                camera->pos.z = end_eye.z + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.z;
                camera->tgt.x = end_look.x + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.x;
                camera->tgt.y = end_look.y + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.y;
                camera->tgt.z = end_look.z + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.z;
                break;
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
                njPushMatrix(&nj_unit_matrix);
                njRotateY(NULL, angle);
                njCalcVector(NULL, &RaceIntroCameraLongPanEndEye, &end_eye);
                njCalcVector(NULL, &RaceIntroCameraLongPanEndTarget, &end_look);
                njPopMatrixEx();
                camera->pos.x = end_eye.x + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.x;
                camera->pos.y = end_eye.y + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.y;
                camera->pos.z = end_eye.z + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.z;
                camera->tgt.x = end_look.x + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.x;
                camera->tgt.y = end_look.y + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.y;
                camera->tgt.z = end_look.z + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.z;
                break;
            }
            state->mode = 2;
        } else {
            f32 phase = state->phase;
            njPushMatrix(&nj_unit_matrix);
            njRotateY(NULL, angle);
            njCalcVector(NULL, &RaceIntroCameraEyePoints[0], &eye_start);
            njCalcVector(NULL, &RaceIntroCameraEyePoints[1], &eye_end);
            njCalcVector(NULL, &RaceIntroCameraTargetPoints[0], &look_start);
            njCalcVector(NULL, &RaceIntroCameraTargetPoints[1], &look_end);
            njPopMatrixEx();
            camera->pos.x = eye_start.x + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.x + phase * (eye_end.x - eye_start.x);
            camera->pos.y = eye_start.y + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.y + phase * (eye_end.y - eye_start.y);
            camera->pos.z = eye_start.z + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.z + phase * (eye_end.z - eye_start.z);
            camera->tgt.x = look_start.x + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.x + phase * (look_end.x - look_start.x);
            camera->tgt.y = look_start.y + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.y + phase * (look_end.y - look_start.y);
            camera->tgt.z = look_start.z + ChaostgraceAlRaceLifecycleRaceStartValues[course].position.z + phase * (look_end.z - look_start.z);
        }
        break;

    case 2:
        state->phase += 1.0f;
        if (state->phase > RaceIntroCameraFrameRate) {
            state->mode = 3;
            state->phase = 0.0f;
        }
        break;

    case 3:
        switch (course) {
        case 0:
        case 1:
        case 3:
            camera->pos.x += (3.7f / RaceIntroCameraFrameRate) * njSin(angle + 0x4000);
            camera->pos.z += (3.7f / RaceIntroCameraFrameRate) * njCos(angle + 0x4000);
            camera->tgt.x += (3.7f / RaceIntroCameraFrameRate) * njSin(angle + 0x4000);
            camera->tgt.z += (3.7f / RaceIntroCameraFrameRate) * njCos(angle + 0x4000);
            break;
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            camera->pos.x += (7.4f / RaceIntroCameraFrameRate) * njSin(angle + 0x4000);
            camera->pos.z += (7.4f / RaceIntroCameraFrameRate) * njCos(angle + 0x4000);
            camera->tgt.x += (7.4f / RaceIntroCameraFrameRate) * njSin(angle + 0x4000);
            camera->tgt.z += (7.4f / RaceIntroCameraFrameRate) * njCos(angle + 0x4000);
            break;
        }
        state->phase += 1.0f;
        if (state->phase > 7.027027f * RaceIntroCameraFrameRate) {
            state->mode = 4;
            state->phase = 0.0f;
        }
        break;

    case 4:
        state->phase += 1.0f;
        if (state->phase > 25.0f) {
            state->mode = 5;
            AL_RaceCreateTimeDisplay();
            AL_RaceCreateCourseMap();
            AL_RaceSetControllerPhase(2);
            if (AL_GetRaceMode() != 5) {
                AL_RaceCreateRankDisplay(0);
                AL_RaceCreateStaminaDisplay(0);
            } else {
                for (racer = 2; racer < 6; ++racer) {
                    if (AL_GetSelectedChaoSaveInfo(racer)) {
                        AL_RaceCreatePartyRankDisplay(racer);
                        AL_RaceCreatePartyStaminaDisplay(racer);
                    }
                }
            }
        }
        break;

    case 5:
        ALR_StartRaceCameras();
        break;
    }
    camera->tgtmode = 0;
}

#include <sa2b_types.h>

f32 RaceIntroCameraFrameRate;

NJS_POINT3 RaceIntroCameraEyePoints[2] = {
ASSET_RaceIntroCameraEyePoints
};

NJS_POINT3 RaceIntroCameraTargetPoints[2] = {
ASSET_RaceIntroCameraTargetPoints
};

NJS_POINT3 RaceIntroCameraShortPanEndEye = {
ASSET_RaceIntroCameraShortPanEndEye
};

NJS_POINT3 RaceIntroCameraShortPanEndTarget = {
ASSET_RaceIntroCameraShortPanEndTarget
};

NJS_POINT3 RaceIntroCameraLongPanEndEye = {
ASSET_RaceIntroCameraLongPanEndEye
};

NJS_POINT3 RaceIntroCameraLongPanEndTarget = {
ASSET_RaceIntroCameraLongPanEndTarget
};
