#ifndef COMMON_RANGE_COLLISION_DISPLAY_H
#define COMMON_RANGE_COLLISION_DISPLAY_H

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

#define DEFINE_RANGE_COLLISION_DISPLAY(install, destroy, update, draw, collision) \
    extern CCL_INFO collision; \
    DEFINE_RANGE_COLLISION_DISPLAY_CALLBACKS(install, destroy, update, draw, &collision)

#define DEFINE_RANGE_COLLISION_DISPLAY_ARRAY(install, destroy, update, draw, collision) \
    extern CCL_INFO collision[1]; \
    DEFINE_RANGE_COLLISION_DISPLAY_CALLBACKS(install, destroy, update, draw, collision)

#define DEFINE_RANGE_COLLISION_DISPLAY_CALLBACKS(install, destroy, update, draw, collisionInfo) \
    void destroy(task *tp); \
    void update(task *tp); \
    void draw(task *tp); \
    \
    void install(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if (!CheckRangeOut(tp)) { \
            tp->disp = draw; \
            tp->exec = update; \
            tp->dest = destroy; \
            CCL_Init(tp, collisionInfo, 1, 4); \
        } \
    } \
    \
    void destroy(task *tp) \
    { \
        taskwk *work = tp->twp; \
    }

#define DEFINE_RANGE_COLLISION_DISPLAY_UPDATE(update) \
    void update(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if (!CheckRangeOut(tp)) \
            CCL_Entry(tp); \
    }

#endif
