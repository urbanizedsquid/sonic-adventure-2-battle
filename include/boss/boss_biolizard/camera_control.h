#ifndef BOSS_BIOLIZARD_CAMERA_CONTROL_H
#define BOSS_BIOLIZARD_CAMERA_CONTROL_H

#include <include/boss/boss_biolizard/control.h>

enum { CAMERA_LOCK_HEIGHT = 1, CAMERA_FOLLOW_POSE = 4, CAMERA_UPDATE_DIRECTION = 8 };

typedef struct Last1CameraControl {
    u8 flags;
    s8 previousMode;
    taskwk *owner;
    u8 mode;
    u16 timer;
    f32 height;
    f32 blend;
    const Last1CameraRecord *poses;
    NJS_POINT3 *output;
    Last1CameraRecord pose;
} Last1CameraControl;

size_assert(Last1CameraControl, 0x2C);

void BL1CameraStartIntro(task *);
void BL1CameraEndIntro(task *);
void BL1CameraApplyPose(task *, const Last1CameraRecord *);

#endif
