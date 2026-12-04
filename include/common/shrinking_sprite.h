#ifndef COMMON_SHRINKING_SPRITE_H
#define COMMON_SHRINKING_SPRITE_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>
#include <stddef.h>

/* Consumed 44-byte prefix; the taskwk allocation has additional storage.
 * Velocity occupies the ordinary taskwk angle words at +8. */
typedef struct GC_SHRINKING_WORK_VIEW {
    s8 mode;
    s8 variant;
    u8 id;
    u8 btimer;
    s16 flag;
    u16 frame;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    f32 fade;
    f32 fadeStep;
    f32 renderScale;
} GC_SHRINKING_WORK_VIEW;

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(GC_SHRINKING_WORK_VIEW, 0x2C);
static_assert(offsetof(task, ptp) == 8);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, variant) == 1);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, flag) == 4);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, frame) == 6);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, velocity) == 8);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, position) == 0x14);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, fade) == 0x20);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, fadeStep) == 0x24);
static_assert(offsetof(GC_SHRINKING_WORK_VIEW, renderScale) == 0x28);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);

int32_t CheckRangeOut(task *);
void ParticleChainDraw(task *);
void ShrinkingGCDestroy(task *);
void EnemyJetExecutor(task *);
void ShrinkingGCInitialize(task *);
#endif
