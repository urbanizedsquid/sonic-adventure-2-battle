#ifndef CHAO_STG_RACE_CAMERA_PRIVATE_H
#define CHAO_STG_RACE_CAMERA_PRIVATE_H

#include <common/race_camera_event.h>

typedef void (*RaceCameraCallback)(u16 index);

/* The event camera motion follows this control block in each camera slot. */
typedef struct {
    camcontwk view;
    RaceCameraCallback callback;
    s8 racerIndex;
    s16 eventIndex;
    f32 phase;
    u16 mode;
    u16 callbackStateTail;
} RaceCameraControl;

size_assert(RaceCameraControl, 0x50);
static_assert(sizeof(RaceCameraControl) + sizeof(RaceCameraMotion) <= sizeof(RaceCameraSlot));
static_assert(offsetof(RaceCameraControl, callback) == 0x40);
static_assert(offsetof(RaceCameraControl, racerIndex) == 0x44);
static_assert(offsetof(RaceCameraControl, eventIndex) == 0x46);
static_assert(offsetof(RaceCameraControl, phase) == 0x48);
static_assert(offsetof(RaceCameraControl, mode) == 0x4C);
static_assert(offsetof(RaceCameraControl, callbackStateTail) == 0x4E);

/* Both the camera callback and selector use the first halfword of each row. */
typedef u16 RaceCameraSelection[5];
size_assert(RaceCameraSelection, 10);
extern RaceCameraSelection RaceCameraSelections[];

extern task *RaceCameraManagerTask;
extern s32 activeCameraViewCount;

void ALR_ApplySelectedCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameters);
void ALR_SetCameraCallback(u16 index, RaceCameraCallback callback);
RaceCameraCallback ALR_GetCameraCallback(u16 index);
void ALR_SelectCameraRacer(u16 camera, u16 racer);

#endif
