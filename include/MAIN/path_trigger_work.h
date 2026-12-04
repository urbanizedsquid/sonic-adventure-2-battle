#ifndef MAIN_PATH_TRIGGER_WORK_H
#define MAIN_PATH_TRIGGER_WORK_H

#include <sa2b_types.h>
#include <samt/sonic/path.h>
#include <stddef.h>

/* Work allocated by fn_80035A08 for the path trigger callbacks. */
typedef struct PathTriggerWork {
    s8 mode;
    s8 players;
    s16 timer;
    s16 cooldown[2];
    u8 boundsPrefixBytes[12];
    NJS_POINT3 maximum;
    NJS_POINT3 minimum;
    NJS_VECTOR direction;
    PATH_TAG *path;
} PathTriggerWork;

size_assert(PathTriggerWork, 0x3C);
static_assert(offsetof(PathTriggerWork, timer) == 2);
static_assert(offsetof(PathTriggerWork, cooldown) == 4);
static_assert(offsetof(PathTriggerWork, maximum) == 0x14);
static_assert(offsetof(PathTriggerWork, minimum) == 0x20);
static_assert(offsetof(PathTriggerWork, direction) == 0x2C);
static_assert(offsetof(PathTriggerWork, path) == 0x38);

#endif
