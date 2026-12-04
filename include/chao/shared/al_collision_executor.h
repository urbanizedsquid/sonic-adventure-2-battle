#ifndef CHAO_AL_COLLISION_EXECUTOR_H
#define CHAO_AL_COLLISION_EXECUTOR_H

#define AL_DEFINE_COLLISION_EXECUTOR(name, shape, collisionId, resize) \
void name(task *tp) \
{ \
    taskwk *work = tp->twp; \
    if (!CheckRangeOut(tp)) { \
        switch (work->mode) { \
        case 0: \
            CCL_Init(tp, shape, 1, collisionId); \
            resize(work); \
            work->mode = 1; \
            break; \
        case 1: \
            CCL_Entry(tp); \
            break; \
        default: \
            work->mode = 0; \
            break; \
        } \
    } \
}

#define AL_DEFINE_COLLISION_RESIZE(name, baseExtent) \
void name(taskwk *work) \
{ \
    CCL_INFO *info = work->cwp->info; \
    info->a = baseExtent + work->scl.x; \
    info->b = baseExtent + work->scl.y; \
    info->c = baseExtent + work->scl.z; \
    CCL_CalcRangeFromWork(work->cwp); \
}

#endif
