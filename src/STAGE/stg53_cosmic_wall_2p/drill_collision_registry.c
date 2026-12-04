#include <samt/core.h>
#include <samt/sonic/task.h>

extern task *drill_collision_registry_task_pointer;

s32 CheckRangeOut(task *tp);

void RegisterDrillCollisionZone(task *tp)
{
    if (tp->awp == NULL) {
        tp->awp = (anywk *)drill_collision_registry_task_pointer;
        drill_collision_registry_task_pointer = tp;
    }
}

void UnregisterDrillCollisionZone(task *tp)
{
    task *current = drill_collision_registry_task_pointer;
    task *previous = NULL;

    while (current) {
        if (current == tp) {
            if (current == drill_collision_registry_task_pointer) {
                drill_collision_registry_task_pointer = (task *)current->awp;
            } else {
                previous->awp = current->awp;
            }
            break;
        }
        previous = current;
        current = (task *)current->awp;
    }
    tp->awp = NULL;
}

void ObjectDrillcolDisp(task *tp)
{
}

void ObjectDrillcolExec(task *tp)
{
}

void ObjectDrillcolDest(task *tp)
{
    UnregisterDrillCollisionZone(tp);
}


void ObjectDrillcol(task *tp)
/** Registers a stage volume that tells the rail ride when to switch drill direction. */
{
    if (!CheckRangeOut(tp)) {
        RegisterDrillCollisionZone(tp);
        tp->exec = ObjectDrillcolExec;
        tp->disp = ObjectDrillcolDisp;
        tp->dest = ObjectDrillcolDest;
    }
}
