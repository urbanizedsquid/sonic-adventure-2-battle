





















/** Placed rockets can react to stage switches, cleared enemy groups, or nearby players and report arrival to linked objects. */


#include <common/reuse_collision_gc.h>
#include <common/switch_movable_work.h>
#define CONTROLLER(tp) ((SwitchMovableWork *)(tp)->mwp)

extern CCL_INFO ParentCollisionInfo0;
extern CCL_INFO ParentCollisionInfo1;
#define PARENT_COLLISION_DESCRIPTOR(value) (&(value))
void ParentCollisionUpdate(task *);
void ParentCollisionDestroy(task *);

// Set up child collision from the parent's orientation and collision flags.
void ParentCollisionInitialize(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    if (parent->mwp) {
        if (parent_work->ang.z & 128)
            CCL_Init(tp, PARENT_COLLISION_DESCRIPTOR(ParentCollisionInfo0), 1, 3);
        else
            CCL_Init(tp, PARENT_COLLISION_DESCRIPTOR(ParentCollisionInfo1), 1, 4);
        tp->exec = ParentCollisionUpdate;
        tp->dest = ParentCollisionDestroy;
        work->pos = CONTROLLER(parent)->position;
        work->ang.x = 0;
        work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U));
        work->ang.z = CONTROLLER(parent)->rotation.z;
    }
}
// Follow the parent and enable damage after its mode 6 timer passes 15.
void ParentCollisionUpdate(task *tp) {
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
                work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 2u);
            }
            else ++parent->work.l;
        } else {
            work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 0u);
            parent->work.l = 0;
        }
        CCL_Entry(tp);
    }
}
void ParentCollisionDestroy(task *tp) { }

#undef PARENT_COLLISION_DESCRIPTOR
#undef CONTROLLER



#include "assets/stg10D/parent_collision.inc"

/* Each generated record supplies one original CCL_Init descriptor. */
CCL_INFO ParentCollisionInfo1 = { ASSET_ParentCollisionInfo1 };
CCL_INFO ParentCollisionInfo0 = { ASSET_ParentCollisionInfo0 };
