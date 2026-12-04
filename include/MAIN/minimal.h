#ifndef RECOVERED_MAIN_MINIMAL_H
#define RECOVERED_MAIN_MINIMAL_H
#include <stddef.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

/* Both constructors allocate this complete 0x20-byte animal work record. */
typedef struct MinimalWork {
    s32 mode;
    u32 resource;
    s32 selection;
    Angle orbit;
    f32 verticalSpeed;
    s32 timer;
    f32 frame;
    u32 stage;
} MinimalWork;

typedef struct MinimalResource {
    NJS_TEXLIST* textures;
    GJS_OBJECT* model;
    NJS_MOTION* motion;
    f32 scale;
} MinimalResource;

void Minimal_Dest(task*);
void Minimal_DispSort(task*);
void Minimal_Disp(task*);
s32 ChooseMinimalInGroup(s32);
void MinimalCaptureEffect_Exec(task*);
void MinimalCaptureEffectDest(task*);
void MinimalCaptureEffect_Exec_Display(task*);
s32 CreateMinimalCounter(s32);
void MinimalCounterExecutor_Destroy(task*);
void MinimalNumber_Disp(task*);
void MinimalCounterExecutor(task*);
void ResetMinimalCounter(void);

size_assert(MinimalWork, 0x20);
static_assert(offsetof(MinimalWork, stage) == 0x1C);
size_assert(MinimalResource, 0x10);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_late) == 0x24);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(MinimalWork, resource) == 4);
static_assert(offsetof(MinimalWork, orbit) == 0xC);
static_assert(offsetof(MinimalWork, timer) == 0x14);
static_assert(offsetof(MinimalWork, frame) == 0x18);
static_assert(offsetof(MinimalResource, model) == 4);
static_assert(offsetof(MinimalResource, motion) == 8);
static_assert(offsetof(MinimalResource, scale) == 0xC);
static_assert(offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[4]) == 0x42);
#endif
