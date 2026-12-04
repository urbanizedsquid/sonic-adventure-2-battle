#ifndef COMMON_STREAK_H
#define COMMON_STREAK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>

/* The allocator requests this actual 32-byte work record. */
typedef struct {
    u8 opaqueValuesBeforeLifetime[2];
    s16 lifetime;
    u32 color;
    NJS_POINT3 pos;
    NJS_VECTOR velocity;
} GC_STREAK_WORK;
size_assert(GC_STREAK_WORK, 32);
static_assert(OFFSET_OF(GC_STREAK_WORK, lifetime) == 2);
static_assert(OFFSET_OF(GC_STREAK_WORK, color) == 4);
static_assert(OFFSET_OF(GC_STREAK_WORK, pos) == 8);
static_assert(OFFSET_OF(GC_STREAK_WORK, velocity) == 20);
size_assert(task, 80);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(task, disp) == 0x14);

void SparkExecute(task *tp);
void StreakGCDisplay(task *tp);
#endif
