#ifndef OBJECT_BOSS_LAST2_TRAIL_MOTION_GC_H
#define OBJECT_BOSS_LAST2_TRAIL_MOTION_GC_H
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include <stddef.h>
/* The constructor allocates and initializes all three words. */
typedef struct TrailMotion {
    NJS_POINT3 *points;
    s32 count;
    task **handle;
} TrailMotion;
size_assert(TrailMotion,0xC);
static_assert(offsetof(TrailMotion,points)==0);
static_assert(offsetof(TrailMotion,count)==4);
static_assert(offsetof(TrailMotion,handle)==8);
#endif
