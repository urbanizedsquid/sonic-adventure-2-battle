

#include "assets/stg00D/opacity_chunk_rendering.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>

float qFabsf(float value)
{
    *(unsigned int*)&value &= 0x7fffffff;
    return value;
}

extern void ReleaseMovableContact(task* tp);

void OpacityChunkDestroy(task* tp)
{
    ReleaseMovableContact( tp );
     tp -> awp  =  0 ;
}


#include "common/opacity_chunk.h"







void OpacityChunkDraw(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&OpacityChunkTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    /* Unordered opacity follows the blended path, as in the Original. */
    if (tp->awp_value >= OpacityChunkOne) {
        njCnkDrawDirectModel(&OpacityChunkModel);
    } else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x800);
        {
            f32 opacity = tp->awp_value;
            constant_material_set(opacity, OpacityChunkOne, OpacityChunkOne, OpacityChunkOne);
        }
        njCnkDrawDirectModel(&OpacityChunkModel);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void OpacityChunkUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->scl.x < OpacityChunkOne) CCL_Entry(tp);
    }
}

void OpacityChunkInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = OpacityChunkDraw;
        tp->exec = OpacityChunkUpdate;
        tp->dest = OpacityChunkDestroy;
        tp->awp_value = OpacityChunkOne;
        if (work->scl.x < OpacityChunkOne) CCL_Init(tp, &OpacityChunkCollision, 1, 4);
    }
}

const f32 OpacityChunkOne =
ASSET_OpacityChunkOne
;
