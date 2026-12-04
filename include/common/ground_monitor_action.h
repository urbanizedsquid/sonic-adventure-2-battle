#ifndef COMMON_GROUND_MONITOR_ACTION_H
#define COMMON_GROUND_MONITOR_ACTION_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

typedef struct GroundMonitorAction {
    s32 id;
    void(*give)(task *,s32);
} GroundMonitorAction;

#endif
