#ifndef CHAO_STG_KARATE_CAMERA_PRIVATE_H
#define CHAO_STG_KARATE_CAMERA_PRIVATE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    NJS_POINT3 target;
} KARATE_CAMERA_PLACEMENT;

typedef struct {
    s16 level;
    f32 targetSpeed;
    NJS_POINT3 position;
    NJS_POINT3 destinationPosition;
    NJS_POINT3 target;
    NJS_POINT3 destinationTarget;
    NJS_VECTOR positionStep;
    NJS_VECTOR targetStep;
} KARATE_CAMERA_WORK;

size_assert(KARATE_CAMERA_PLACEMENT, 0x18);
size_assert(KARATE_CAMERA_WORK, 0x50);
static_assert(offsetof(KARATE_CAMERA_WORK, position) == 0x08);
static_assert(offsetof(KARATE_CAMERA_WORK, target) == 0x20);
static_assert(offsetof(KARATE_CAMERA_WORK, targetStep) == 0x44);
extern KARATE_CAMERA_PLACEMENT KarateCameraPlacements[10];
extern char KarateCameraExecTaskName[];
void KarateCameraExec(task *tp);

#endif
