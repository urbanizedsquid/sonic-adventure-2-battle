#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
void VariantChunkDisplay(task *tp);
void ObjectShadowDestroy(task *tp);
void ObjectShadowUpdate(task *tp);

/* The setup and update both snapshot task work before the range test. */
void ObjectShadow(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = VariantChunkDisplay;
        tp->exec = ObjectShadowUpdate;
        tp->dest = ObjectShadowDestroy;
    }
}

void ObjectShadowDestroy(task *tp)
{
}

void ObjectShadowUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
}

#include "common/variant_chunk.h"
// Select a model and textures by Z-scale parity, then scale the model along X and Z.
/* Literal-tail ownership is qualified separately for each stage binding. */
void VariantChunkDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f,
            1.0f + tp->twp->scl.y);
    njSetTexture(VariantChunkTextures[(s32)fabsf(tp->twp->scl.z) % 2]);
    njCnkDrawDirectModel(VariantChunkModels[(s32)fabsf(tp->twp->scl.z) % 2]);
    njPopMatrixEx();
}
