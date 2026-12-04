#include "common/expanding_effect.h"

/* The optional vector supplies expansion step and transition radius; y is unused. */
task *ExpandingCreate(const NJS_POINT3 *position, const NJS_VECTOR *parameters, f32 initialScale)
{
    task *tp = CreateElementalTask(2, 3, ObjectWaterripple, ExpandingTaskName);
    if (tp) {
        taskwk *work = tp->twp;
        work->pos = *position;
        if (parameters) {
            tp->mwp_value = parameters->x;
            tp->fwp_float = parameters->z;
        } else {
            tp->mwp_value = 0.025f;
            tp->fwp_float = 1.0f;
        }
        work->scl.x = initialScale;
        work->scl.y = 5.0f;
        tp->awp_value = 0.5f;
        tp->dest = ExpandingClear;
    }
    return tp;
}

void ObjectWaterripple(task *tp)
{
    tp->twp->mode = 0;
    tp->exec = ExpandingUpdate;
    tp->disp = ExpandingDisplay;
    tp->dest = ExpandingClear;
}

void ExpandingUpdate(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0: {
        f32 scale = work->scl.x + tp->mwp_value;
        if (scale > tp->fwp_float) {
            work->mode = 1;
            tp->awp_value = 0.5f;
        }
        work->scl.x = scale;
        break;
    }
    case 1: {
        f32 color = tp->awp_value;
        work->scl.x += tp->mwp_value;
        color -= 0.02f;
        if (color <= 0.0f) work->mode = 2;
        tp->awp_value = color;
        break;
    }
    case 2:
        DestroyTask(tp);
        break;
    }
}

void ExpandingDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 stageColor;
    njSetTexture(&BubbleGCRippleTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    switch (GetStageNum()) {
    case 26: stageColor = 0.3f;
    break;
    case 25: stageColor = 0.4f;
    break;
    default: stageColor = 1.0f;
    break;
    }
    {
        f32 parameters[4];
        parameters[0] = tp->awp_value - 1.0f;
        parameters[1] = stageColor;
        parameters[2] = stageColor;
        parameters[3] = stageColor;
        constant_material_set(parameters[0], parameters[1], parameters[2], parameters[3]);
    }
    njScale(NULL, work->scl.x, 1.0f, work->scl.x);
    njCnkDrawCachedObject(&BubbleGCRippleObject);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

void ExpandingClear(task *tp)
{
    tp->fwp = NULL;
    tp->mwp = NULL;
    tp->awp = NULL;
}
