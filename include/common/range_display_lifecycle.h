#ifndef COMMON_RANGE_DISPLAY_LIFECYCLE_H
#define COMMON_RANGE_DISPLAY_LIFECYCLE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);

#define DEFINE_RANGE_DISPLAY_LIFECYCLE(init, destroy, update, draw) \
    void destroy(task *tp); \
    void update(task *tp); \
    void draw(task *tp); \
    \
    void init(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if (!CheckRangeOut(tp)) { \
            tp->disp = draw; \
            tp->exec = update; \
            tp->dest = destroy; \
        } \
    } \
    \
    void destroy(task *tp) \
    { \
        taskwk *work = tp->twp; \
    } \
    \
    void update(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if (CheckRangeOut(tp)) \
            return; \
    }

#endif
