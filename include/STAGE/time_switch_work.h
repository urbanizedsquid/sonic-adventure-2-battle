#ifndef STG34_TIME_SWITCH_WORK_H
#define STG34_TIME_SWITCH_WORK_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

typedef struct SwitchMotion {
    NJS_ANGLE3 rotation;
    NJS_POINT3 displacement;
    NJS_VECTOR velocity;
    s32 flags;
} SwitchMotion;

size_assert(SwitchMotion, 0x28);

#define SWITCH_WORK(tp) ((SwitchMotion *)(tp)->awp)

#endif
