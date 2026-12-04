#ifndef COMMON_STAGE_TASK_RANGE_H
#define COMMON_STAGE_TASK_RANGE_H

#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);

#define DEFINE_STAGE_TASK_RANGE_CHECK(CHECK) \
    void CHECK(task *tp) \
    { \
        if (CheckRangeOut(tp)) \
            return; \
    }

#endif
