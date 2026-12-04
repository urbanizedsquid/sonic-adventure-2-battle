#ifndef SA2B_OBJECT_REUSE_DISPLAY_TASK_LIFECYCLE_H
#define SA2B_OBJECT_REUSE_DISPLAY_TASK_LIFECYCLE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);

#define DEFINE_DISPLAY_TASK_LIFECYCLE(init, destroy, update, display) \
    void display(task *), destroy(task *), update(task *); \
    void init(task* tp) \
    { \
        if (!CheckRangeOut(tp)) { \
            tp->disp=display; \
            tp->exec=update; \
            tp->dest=destroy; \
        } \
    } \
 \
    void destroy(task* tp) {} \
 \
    void update(task* tp) \
    { \
        if (CheckRangeOut(tp)) return; \
    }

#endif
