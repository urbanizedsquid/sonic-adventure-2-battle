#ifndef CHAO_AL_LAYERED_OBJECT_H
#define CHAO_AL_LAYERED_OBJECT_H

#define AL_DEFINE_LAYERED_OBJECT(name, execute, display, destroy, model, overlay) \
void name(task *tp) \
{ \
    taskwk *work = tp->twp; \
    tp->exec = execute; \
    tp->disp = display; \
    tp->dest = destroy; \
    tp->awp = (anywk *)(model); \
    tp->fwp = (forcewk *)(overlay); \
}

#define AL_DEFINE_LAYERED_COLLISION_OBJECT(name, execute, display, destroy, model, overlay, collision) \
void name(task *tp) \
{ \
    taskwk *work = tp->twp; \
    CCL_Init(tp, (CCL_INFO *)(collision), 1, CID_OBJECT); \
    tp->exec = execute; \
    tp->disp = display; \
    tp->dest = destroy; \
    tp->awp = (anywk *)(model); \
    tp->fwp = (forcewk *)(overlay); \
}


/* Preserve the shared garden and race object range checks. */
#define AL_DEFINE_RANGE_EXECUTOR(name) \
void name(task *tp) \
{ \
    taskwk *work = tp->twp; \
    if (CheckRangeOut(tp)) \
        return; \
}

#define AL_DEFINE_RANGE_COLLISION_EXECUTOR(name) \
void name(task *tp) \
{ \
    taskwk *work = tp->twp; \
    if (!CheckRangeOut(tp)) \
        CCL_Entry(tp); \
}

#endif
