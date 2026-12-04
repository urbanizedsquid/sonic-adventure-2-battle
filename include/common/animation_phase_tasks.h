#ifndef COMMON_ANIMATION_PHASE_TASKS_H
#define COMMON_ANIMATION_PHASE_TASKS_H

#include <sa2b_types.h>
#include <common/stage_task_range.h>
#include <stdlib.h>

#define DEFINE_ANIMATION_PHASE_TASKS(INIT, EXEC, DESTROY, DISPLAY, SPAN) \
    void EXEC(task *tp); \
    void DESTROY(task *tp); \
    void DISPLAY(task *tp); \
    \
    void INIT(task *tp) \
    { \
        if (!CheckRangeOut(tp)) { \
            tp->disp = DISPLAY; \
            tp->exec = EXEC; \
            tp->dest = DESTROY; \
            tp->work.l = (SPAN) * (0.000030517578125f * (f32)rand()); \
        } \
    } \
    \
    void DESTROY(task *tp) \
    { \
    }

#endif
