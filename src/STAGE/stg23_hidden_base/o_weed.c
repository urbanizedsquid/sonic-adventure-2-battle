#include <OBJECT/reuse/display_task_lifecycle.h>

void ScaledVariantChunkDisplay(task *), WeedDestroy(task *), WeedRangeExec(task *);
void ObjectWeed(task* tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp=ScaledVariantChunkDisplay;
        tp->exec=WeedRangeExec;
        tp->dest=WeedDestroy;
    }
}

void WeedDestroy(task* tp) {}

void WeedRangeExec(task* tp)
{
    if (CheckRangeOut(tp)) return;
}

#include <common/scaled_variant_chunk.h>

extern NJS_TEXLIST *hidden_base_plant_alpha_models_texture_lists[3];
extern NJS_CNK_OBJECT *hidden_base_plant_alpha_models_chunk_objects[2];

void ScaledVariantChunkDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(hidden_base_plant_alpha_models_texture_lists[(int)fabsf(tp->twp->scl.z) % 2]);
    DrawScaledPillar(hidden_base_plant_alpha_models_chunk_objects[(int)fabsf(tp->twp->scl.z) % 2]->model,
                     1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}

/* Original read-only allocation retains a trailing zero word. */
const float stg23D_24_scalar_tail = 0;
