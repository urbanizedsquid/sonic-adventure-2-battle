#include <event/playback_private.h>
#include <MAIN/ninja_chunk_draw_local.h>

void BeginEventOpacityBlend(s32 percent);
void EndEventOpacityBlend(void);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void njCnkDrawDirectShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);

char playback_transition_blare_exec_name[] ATTRIBUTE_ALIGN(8) = "blareExec";
void blareExec(task *tp);
void blareExec_Display(task *tp);
void blareExec_Destroy(task *tp);

void CreateEventBlare(EventWork *initial)
{
    register task *tp;
    EventWork *work;

    tp = CreateElementalTask(2, 2, blareExec, playback_transition_blare_exec_name);
    tp->disp = blareExec_Display;
    tp->dest = blareExec_Destroy;
    work = &tp->twp->eventFade;
    *work = *initial;
    work->counter = 0;
}

void blareExec(task *tp)
{
    EventWork *work = &tp->twp->eventFade;

    ++work->counter;
    work->opacity = 1.0f - (f32)work->counter / (f32)work->displayMode;
    if (work->counter >= work->displayMode)
        DestroyTask(tp);
}

void blareExec_Display(task *tp)
{
    EventWork *work = &tp->twp->eventFade;

    if (!(work->opacity >= 1.0f || work->opacity <= 0.0f)) {
        BeginEventOpacityBlend((s32)(100.0f * work->opacity));
        njPushMatrix(NULL);
        switch (work->mode) {
        case 1:
            if (work->flags & 1)
                njCnkDrawCachedObject(work->object);
            else
                njCnkDrawDirectObject(work->object);
            break;
        case 5:
            SetEventModelLights(work->flags);
            if (work->flags & 1)
                njCnkDrawCachedObject(work->object);
            else
                njCnkDrawDirectObject(work->object);
            break;
        case 2:
            if (work->flags & 1)
                njCnkDrawCachedMotion(work->object, work->motion, work->frame);
            else
                njCnkDrawDirectMotion(work->object, work->motion, work->frame);
            break;
        case 6:
            SetEventModelLights(work->flags);
            if (work->flags & 1)
                njCnkDrawCachedMotion(work->object, work->motion, work->frame);
            else
                njCnkDrawDirectMotion(work->object, work->motion, work->frame);
            break;
        case 3:
            SetEventModelLights(work->flags);
            if (work->flags & 1)
                njCnkDrawCachedShapeMotion(work->object, work->motion, work->shape, event_playback_lifecycle_state_float_value_4);
            else
                njCnkDrawDirectShapeMotion(work->object, work->motion, work->shape, event_playback_lifecycle_state_float_value_4);
            break;
        case 7:
            if (work->flags & 1)
                njCnkDrawCachedShapeMotion(work->object, work->motion, work->shape, event_playback_lifecycle_state_float_value_4);
            else
                njCnkDrawDirectShapeMotion(work->object, work->motion, work->shape, event_playback_lifecycle_state_float_value_4);
            break;
        }
        njPopMatrix(1);
        EndEventOpacityBlend();
    }
}

void blareExec_Destroy(task *tp)
{
}
