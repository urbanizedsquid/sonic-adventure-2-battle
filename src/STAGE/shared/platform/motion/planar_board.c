#include <common/planar_variant_chunk.h>

s32 CheckRangeOut(task *tp);
s32 CullOutsideCanyonHeightRegion(task *tp);
void PlanarBoardExec(task *tp);
void PlanarBoardDestroy(task *tp);

void ObjectBoard(task *tp)
{
    if (CullOutsideCanyonHeightRegion(tp))
        return;
    if (CheckRangeOut(tp))
        return;
    tp->disp = PlanarVariantChunkDisplay;
    tp->exec = PlanarBoardExec;
    tp->dest = PlanarBoardDestroy;
}



void PlanarBoardDestroy(task *tp)
{
}

void PlanarBoardExec(task *tp)
{
    if ( CullOutsideCanyonHeightRegion ( tp ))
        return;
    if (CheckRangeOut( tp ))
        return;
}


#include "common/planar_variant_chunk.h"
// Scale the selected variant in the XY plane and apply the optional quarter turn.
/* TODO: match the Original constant pool four-byte zero tail. */
void PlanarVariantChunkDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;

    scale.x = scale.y = 1.0f + work->scl.x;
    scale.z = 1.0f;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    if ((s32)tp->twp->scl.y & 1)
        njRotateX(NULL, -0x4000);
    njSetTexture(PlanarVariantChunkTextures[(s32)fabsf(tp->twp->scl.z) % 3]);
    PlanarVariantChunkDraw(
        PlanarVariantChunkModels[(s32)fabsf(tp->twp->scl.z) % 3], &scale);
    njPopMatrixEx();
}
