#ifndef STAGE_STG28_SANDGLASS_WORK_H
#define STAGE_STG28_SANDGLASS_WORK_H

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct SandglassWork {
    s32 request;
    s32 elapsed;
    s32 opaqueWordBeforeHeading;
    Angle heading;
    f32 baseY;
    f32 offsetY;
    f32 upperY;
    f32 lowerY;
    f32 upperSpeed;
    f32 lowerSpeed;
    f32 opening;
    f32 openingSpeed;
    NJS_MATRIX *matrix;
    task *springCollision;
    task *turnCollision;
    s32 illuminated;
    s32 countdown;
} SandglassWork;
size_assert(SandglassWork, 0x44);
static_assert(offsetof(SandglassWork, matrix) == 0x30);
static_assert(offsetof(SandglassWork, countdown) == 0x40);
#define SANDGLASS_WORK(tp) ((SandglassWork *)(tp)->awp)
static_assert(offsetof(SandglassWork, request) == 0);

void ApplySandglassPendingMode(task *tp);
void SetSandglassMode(task *tp, s32 mode);
task **RegisterSandglass(task *tp);
void UnregisterSandglass(task *tp);

#endif
