/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_collision_gc.h>
#include <common/switch_movable_work.h>
#define CONTROLLER(tp) ((SwitchMovableWork *)(tp)->mwp)
extern CCL_INFO ParentCollisionInfo0[1];
extern CCL_INFO ParentCollisionInfo1[1];
extern void ParentCollisionUpdate(task *);
extern void ParentCollisionDestroy(task *);

void ParentCollisionInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        if (parent_work->ang.z & 128)
            CCL_Init(tp, ParentCollisionInfo0, 1, 3);
        else
            CCL_Init(tp, ParentCollisionInfo1, 1, 4);
        tp->exec = ParentCollisionUpdate;
        tp->dest = ParentCollisionDestroy;
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
    }
}

void ParentCollisionUpdate(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
        if (parent_work->mode == 6) {
            if (parent->work.l > 15) {
                unsigned char *flags = (unsigned char *)&work->cwp->info->damage;
                *flags = (*flags & ~3) | 2;
            }
            else ++parent->work.l;
        } else {
            unsigned char *flags = (unsigned char *)&work->cwp->info->damage;
            *flags = (*flags & ~3) | 0;
            parent->work.l = 0;
        }
        CCL_Entry(tp);
    }
}
