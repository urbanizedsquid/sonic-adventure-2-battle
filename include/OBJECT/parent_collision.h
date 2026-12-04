#ifndef OBJECT_PARENT_COLLISION_H
#define OBJECT_PARENT_COLLISION_H

#define DEFINE_PARENT_COLLISION_INITIALIZE() \
    void ParentCollisionInitialize(task *tp) \
    { \
        taskwk *work = tp->twp; \
        task *parent = tp->ptp; \
        taskwk *parent_work = parent->twp; \
        if (parent->mwp) { \
            if (parent_work->ang.z & 128) \
                CCL_Init(tp, &ParentCollisionInfo0, 1, 3); \
            else \
                CCL_Init(tp, &ParentCollisionInfo1, 1, 4); \
            tp->exec = ParentCollisionUpdate; \
            tp->dest = ParentCollisionDestroy; \
            work->pos = CONTROLLER(parent)->position; \
            work->ang.x = 0; \
            work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U)); \
            work->ang.z = CONTROLLER(parent)->rotation.z; \
        } \
    }

#define DEFINE_PARENT_COLLISION_UPDATE() \
    void ParentCollisionUpdate(task *tp) \
    { \
        taskwk *work = tp->twp; \
        task *parent = tp->ptp; \
        taskwk *parent_work = parent->twp; \
        if (parent->mwp) { \
            work->pos = CONTROLLER(parent)->position; \
            work->ang.x = 0; \
            work->ang.y = (Angle)((u32)CONTROLLER(parent)->rotation.y + ((parent_work->ang.x & 16) ? 32768U : 0U)); \
            work->ang.z = CONTROLLER(parent)->rotation.z; \
            if (parent_work->mode == 6) { \
                if (parent->work.l > 15) { \
                    work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 2u); \
                } \
                else ++parent->work.l; \
            } else { \
                work->cwp->info->damage = (s8)(((u8)work->cwp->info->damage & ~3u) | 0u); \
                parent->work.l = 0; \
            } \
            CCL_Entry(tp); \
        } \
    }

#define DEFINE_PARENT_COLLISION_DESTROY() \
    void ParentCollisionDestroy(task *tp) \
    { \
    }

#endif
