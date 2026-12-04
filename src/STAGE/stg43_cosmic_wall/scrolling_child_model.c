
#include "assets/stg43D/scrolling_child_model.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern s32 ScrollRateU;
extern s32 ScrollRateV;

const f32 ScrollScaleThreshold[] = {
ASSET_ScrollScaleThreshold
};

extern NJS_TEXLIST ScrollTexturesA;
extern NJS_TEXLIST ScrollTexturesB;
extern GJS_OBJECT ScrollObjectA;
extern GJS_OBJECT ScrollObjectB;
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);

void ScrollDestroy(task *tp);
void ScrollUpdate(task *tp);
void ScrollDisplay(task *tp);

void ScrollInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ScrollDisplay;
        tp->exec = ScrollUpdate;
        tp->dest = ScrollDestroy;
    }
}



void ScrollDestroy(task *tp)
{
}


void ScrollUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ScrollDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    u32 frame;

    if (work->scl.x >= ScrollScaleThreshold[0]) {
        njSetTexture(&ScrollTexturesA);
        object = &ScrollObjectA;
    } else {
        njSetTexture(&ScrollTexturesB);
        object = &ScrollObjectB;
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    frame = sa2GameState.stageFrameCount;
    late_DrawModelUV(object->model, (frame * (u32)ScrollRateU) & 511,
                     (frame * (u32)ScrollRateV) & 511);
    njPopMatrixEx();
}

#include <sa2b_types.h>

s32 ScrollRateU;
