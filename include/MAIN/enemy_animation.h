#ifndef MAIN_ENEMY_ANIMATION_H
#define MAIN_ENEMY_ANIMATION_H

#include <sa2b_types.h>
#include <samt/ninja/njmotion.h>
#include <OBJECT/enemy_motion_entry_gc.h>

typedef GC_GolemMotionEntry EnemyMotionEntry;

typedef struct EnemyAnimation {
    f32 frame;
    f32 blendFramePrefix;
    f32 blendTargetFrame;
    f32 frameAdvance;
    s8 mode;
    s8 subMode;
    s8 motion;
    s8 request;
    s8 previous;
    s8 queuedMotion;
    s16 timer;
    EnemyMotionEntry *entries;
    NJS_CNK_OBJECT *object;
    NJS_MOTION_LINK blended;
} EnemyAnimation;

#endif
