#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *);
extern void ScaledVariantChunkDisplay(task *);
void ObjectWeedDest(task *);
void ObjectWeedExec(task *);
void ObjectWeed(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ScaledVariantChunkDisplay;
        tp->exec = ObjectWeedExec;
        tp->dest = ObjectWeedDest;
    }
}



void ObjectWeedDest(task *tp)
{
}


void ObjectWeedExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}

#include "common/scaled_variant_chunk.h"
// Choose the model and textures by Z-scale parity and size it from X scale.
/* TODO: match the Original constant pool four-byte zero tail. */
void ScaledVariantChunkDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(ScaledVariantChunkTextures[(s32)fabsf(tp->twp->scl.z) % 2]);
    DrawScaledPillar(
        ScaledVariantChunkObjects[(s32)fabsf(tp->twp->scl.z) % 2]->model,
                     1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
