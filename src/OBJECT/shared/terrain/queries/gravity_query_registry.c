#include <common/stage_hit_region_query.h>
#include <samt/sonic/task.h>

struct RegionQueryNode;

extern struct RegionQueryNode *RegionQueryHead;

typedef void (*GravityQueryCallback)(task *, NJS_POINT3 *, StageHitRegionResult *);

void RegisterGravityQuery(task *tp, GravityQueryCallback callback)
{
    if (tp->awp_task != NULL) {
        for (;;) {
        }
    }

    tp->awp_task = (task *)RegionQueryHead;
    /* Region queries store the callback address in the motion-work slot. */
    tp->mwp = (struct motionwk *)callback;
    RegionQueryHead = (struct RegionQueryNode *)tp;
}

void RemoveGravityQuery(task *tp)
{
    task *head = (task *)RegionQueryHead;
    task *current = head;
    task *previous = NULL;

    while (current != NULL) {
        if (current == tp) {
            if (current == head) {
                RegionQueryHead = (struct RegionQueryNode *)current->awp_task;
            } else {
                previous->awp_task = current->awp_task;
            }
            break;
        }

        previous = current;
        current = current->awp_task;
    }

    tp->awp_task = NULL;
    tp->mwp = NULL;
}
