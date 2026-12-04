#ifndef COMMON_SPRING_MOTION_WORK_H
#define COMMON_SPRING_MOTION_WORK_H

#include <common/ground_shadow.h>

typedef struct SpringMotionWork {
    s32 nextMode;
    s32 frame;
    s32 opaqueWordBeforeYaw;
    s32 yaw;
    f32 baseY;
    f32 height;
    f32 lowerOffset;
    f32 upperOffset;
    f32 lowerSpeed;
    f32 upperSpeed;
    f32 compression;
    f32 compressionSpeed;
    NJS_MATRIX *matrix;
    task *lowerCollision;
    task *upperCollision;
    s32 flag3C;
    s32 delay;
} SpringMotionWork;

size_assert(SpringMotionWork, 0x44);
static_assert(offsetof(SpringMotionWork, baseY) == GROUND_SHADOW_HEIGHT_OFFSET);
static_assert(offsetof(SpringMotionWork, matrix) == 0x30);
static_assert(offsetof(SpringMotionWork, delay) == 0x40);
#define SPRING_WORK(tp) ((SpringMotionWork *)(tp)->awp)

void SpringMotionReleaseWork(task *);
void SpringRegistryRemove(task *);

#endif
