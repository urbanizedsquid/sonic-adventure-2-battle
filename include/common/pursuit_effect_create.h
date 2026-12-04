#ifndef COMMON_PURSUIT_EFFECT_CREATE_H
#define COMMON_PURSUIT_EFFECT_CREATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct PursuitEffectSpawn {
    const NJS_POINT3 *target;
    const f32 *targetRadius;
    f32 acceleration;
    NJS_VECTOR offset;
} PursuitEffectSpawn;

/* The opacity/acceleration/target/radius record spans0x10..0x1F within
 * the64-byte motion allocation supplied by mode3. */
typedef struct PursuitEffectMotionState {
    f32 opacity;
    f32 acceleration;
    const NJS_POINT3 *target;
    const f32 *targetRadius;
} PursuitEffectMotionState;
#define PURSUIT_EFFECT_FIELD(motion, type, member) \
    (*(type *)((u8 *)(motion) + (0x10 + offsetof(PursuitEffectMotionState, member))))

size_assert(PursuitEffectSpawn, 0x18);
size_assert(PursuitEffectMotionState, 0x10);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(motionwk, 0x40);
size_assert(NJS_VECTOR, 12);
static_assert(sizeof(void *) == 4 && sizeof(f32) == 4);
static_assert(offsetof(PursuitEffectSpawn, target) == 0);
static_assert(offsetof(PursuitEffectSpawn, targetRadius) == 4);
static_assert(offsetof(PursuitEffectSpawn, acceleration) == 8);
static_assert(offsetof(PursuitEffectSpawn, offset) == 0xC);
static_assert(offsetof(PursuitEffectMotionState, opacity) == 0);
static_assert(offsetof(PursuitEffectMotionState, acceleration) == 4);
static_assert(offsetof(PursuitEffectMotionState, target) == 8);
static_assert(offsetof(PursuitEffectMotionState, targetRadius) == 0xC);
static_assert(0x10 + sizeof(PursuitEffectMotionState) <= sizeof(motionwk));
static_assert(0x10 % 4 == 0);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, disp_dely) == 0x1C);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_VECTOR, x) == 0);
static_assert(offsetof(NJS_VECTOR, y) == 4);
static_assert(offsetof(NJS_VECTOR, z) == 8);
static_assert((IM_TWK | IM_MWK) == 3);
extern f32 PursuitEffectParameters[8];
void PursuitEffectUpdate(task *);
void PursuitEffectDisplay(task *);
void PursuitEffectDestroy(task *);
task *PursuitEffectCreate(task *, const PursuitEffectSpawn *);
#endif
