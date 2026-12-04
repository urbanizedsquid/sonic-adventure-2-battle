#ifndef BOSS_GOLEMD_ARM_WORK_H
#define BOSS_GOLEMD_ARM_WORK_H

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>

/* Both arm constructors allocate this work for the same state callbacks. */
typedef struct GolemArm92 {
    s32 state;
    s32 previous;
    s32 ticks;
    s32 index;
    s32 enabled;
    s32 id;
    NJS_POINT3 position;
    f32 scaleX;
    f32 scaleY;
    f32 depth;
    f32 lowerBound;
    f32 upperBound;
    NJS_POINT3 endpoint;
    s32 active;
    s32 mode;
    union {
        s32 timer;
        u32 timerWord;
    };
    NJS_CNK_OBJECT *primary;
    GJS_OBJECT *secondary;
    NJS_TEXLIST *textures;
} GolemArm92;
#define ARM(tp) ((GolemArm92 *)(tp)->awp)

size_assert(GolemArm92, 0x5C);
#endif
