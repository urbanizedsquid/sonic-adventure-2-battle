
#include <common/reuse_collision_gc.h>
#include <common/switch_movable_work.h>
#define CONTROLLER(tp) ((SwitchMovableWork *)(tp)->mwp)

extern CCL_INFO parent_collision_info_0;
extern CCL_INFO parent_collision_info_1;
void ParentCollisionUpdate(task *);
void ParentCollisionDest(task *);
// Set up child collision from the parent's orientation and collision flags.
#include <OBJECT/parent_collision.h>


    void ParentCollisionInitialize(task *tp)
    {
        taskwk *work = tp->twp;
        task *parent = tp->ptp;
        taskwk *parent_work = parent->twp;
        if (parent->mwp) {
            if (parent_work->ang.z & 128)
                CCL_Init(tp, &parent_collision_info_0, 1, 3);
            else
                CCL_Init(tp, &parent_collision_info_1, 1, 4);
            tp->exec = ParentCollisionUpdate;
            tp->dest = ParentCollisionDest;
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


    void ParentCollisionDest(task *tp)

{
}

#include <samt/core.h>
#include <samt/sonic/task.h>



__declspec(weak) float qFabsf(float value);
void OpacityChunkDestroy(task *tp);
__declspec(weak) float qFabsf(float value)
{
    *(unsigned int *)&value &= 0x7fffffff;
    return value;
}
