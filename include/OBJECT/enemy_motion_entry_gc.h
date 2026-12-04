#ifndef ENEMY_MOTION_ENTRY_GC_H
#define ENEMY_MOTION_ENTRY_GC_H
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include <stddef.h>
typedef struct GC_GolemMotionEntry {
    NJS_MOTION *motion;
    s16 type;
    s16 nextMotion;
    f32 blendStep;
    f32 frameStep;
} GC_GolemMotionEntry;
typedef char EnemyMotionEntry16[sizeof(GC_GolemMotionEntry)==16?1:-1];
typedef char EnemyMotionType4[offsetof(GC_GolemMotionEntry,type)==4?1:-1];
typedef char EnemyMotionRate8[offsetof(GC_GolemMotionEntry,blendStep)==8?1:-1];
#endif
