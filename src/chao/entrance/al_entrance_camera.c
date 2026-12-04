#include "assets/ChaoStgEntrance/al_entrance_camera.inc"

#include <MAIN/camera_system_local.h>
#include <MAIN/game_state.h>
#include <OBJECT/entrance_runtime_data_gc.h>
#include <samt/sonic/chao/al_stage.h>

extern void AL_EntranceCreateMenuManager(void);

NJS_VECTOR EntranceArrivalCameraStepScale = {
ASSET_EntranceArrivalCameraStepScale
};

s32 EntranceArrivalCameraPlayer; /* Camera player index. */
s32 EntranceArrivalCameraFrames; /* Frames elapsed before skipping is allowed. */
NJS_VECTOR EntranceArrivalCameraVelocity; /* Movement per frame. */
s32 EntranceArrivalCameraPhase; /* Arrival sequence state. */

void AL_EntranceArrivalCamera(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    Angle pitch = camera->campos[0].ang.x;
    Angle yaw = camera->campos[0].ang.y;
    Angle roll = camera->campos[0].ang.z;
    f32 z;
    f32 y;
    f32 x;

    x = camera->campos[0].pos.x;
    y = camera->campos[0].pos.y;
    z = camera->campos[0].pos.z;
    currentCameraControlWork.colflag = FALSE;
    currentCameraControlWork.timer = 0;

    /* Fly over the entrance, then settle into the menu view. */
    switch (EntranceArrivalCameraPhase) {
    case 0:
        EntranceArrivalCameraFrames = 0;
        x = 0.0f;
        y = 8.0f;
        z = 124.0f;
        pitch = 728;
        yaw = 0;
        roll = 0;
        EntranceArrivalCameraPhase = 1;
        EntranceArrivalCameraVelocity.x = 0.0f;
        EntranceArrivalCameraVelocity.y = 0.0f;
        EntranceArrivalCameraVelocity.z = 0.0f;
        break;
    case 1:
        y += 0.1f;
        if (y > 24.0f) {
            EntranceArrivalCameraPhase = 2;
        }
        pitch = AdjustAngle(pitch, 0, 4);
        break;
    case 2:
        EntranceArrivalCameraVelocity.z -= 0.033f;
        if (EntranceArrivalCameraVelocity.z < -1.0f) {
            EntranceArrivalCameraVelocity.z = -1.0f;
        }
        if (z < -15.0f) {
            EntranceArrivalCameraStepScale.z = -EntranceArrivalCameraVelocity.z / (z - (-33.0f));
            EntranceArrivalCameraPhase = 3;
        } else {
            z += EntranceArrivalCameraVelocity.z;
        }
        pitch = AdjustAngle(pitch, 0, 2);
        break;
    case 3:
        EntranceArrivalCameraVelocity.z = (-33.0f - z) * EntranceArrivalCameraStepScale.z;
        z += EntranceArrivalCameraVelocity.z;
        z -= 0.01f;
        if (z < -32.9f) {
            z = -33.0f;
        }
        EntranceArrivalCameraVelocity.y -= 0.01f;
        if (EntranceArrivalCameraVelocity.y < -0.4f) {
            EntranceArrivalCameraVelocity.y = -0.4f;
            EntranceArrivalCameraStepScale.y = -EntranceArrivalCameraVelocity.y / (y - 11.5f);
            EntranceArrivalCameraPhase = 4;
        }
        y += EntranceArrivalCameraVelocity.y;
        y -= 0.02f;
        if (y < 11.5f) {
            y = 11.5f;
        }
        pitch = AdjustAngle(pitch, 546, 10);
        break;
    case 4: {
        s32 reached = 0;

        EntranceArrivalCameraVelocity.z = (-33.0f - z) * EntranceArrivalCameraStepScale.z;
        z += EntranceArrivalCameraVelocity.z;
        z -= 0.01f;
        if (z < -32.99f) {
            z = -33.0f;
            reached++;
        }
        EntranceArrivalCameraVelocity.y = (11.5f - y) * EntranceArrivalCameraStepScale.y;
        y += EntranceArrivalCameraVelocity.y;
        y -= 0.02f;
        if (y < 11.51f) {
            y = 11.5f;
            reached++;
        }
        if (reached >= 2) {
            AL_EntranceCreateMenuManager();
            EntranceArrivalCameraPhase = 5;
        }
        pitch = AdjustAngle(pitch, 546, -14);
        break;
    }
    case 5:
        break;
    }

    if (EntranceArrivalCameraPhase < 4) {
        /* Returning from a race skips directly to the menu approach. */
        if ((EntranceArrivalCameraFrames++ > 60 && (playerPeripheralPorts[0]->press & PDD_DGT_TA)) ||
            sa2GameState.stageEntryMode || AL_GetPreStageNumber() == CHAO_STG_RACE) {
            y = 11.5f;
            z = -33.0f;
            EntranceArrivalCameraVelocity.y = 0.0f;
            EntranceArrivalCameraVelocity.z = 0.0f;
            pitch = -14;
            EntranceArrivalCameraPhase = 4;
        }
    }
    currentCameraControlWork.pos.x = x;
    currentCameraControlWork.pos.y = y;
    currentCameraControlWork.pos.z = z;
    currentCameraControlWork.ang.x = pitch;
    currentCameraControlWork.ang.y = yaw;
    currentCameraControlWork.ang.z = roll;
    currentCameraControlWork.dist = 5.0f;
    currentCameraControlWork.tgtmode = CAMTGT_ANGLE;
}

void AL_EntranceInstallArrivalCamera(void)
{
    EntranceArrivalCameraPhase = 0;
    CameraSetCollisionCameraFunc(EntranceArrivalCameraPlayer, AL_EntranceArrivalCamera);
}

void AL_EntranceRestoreCamera(void)
{
    ClearCameraTaskLevel(EntranceArrivalCameraPlayer, GetActiveCameraTaskLevel(EntranceArrivalCameraPlayer));
}
