#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT ScrollingPropObject;
extern NJS_TEXLIST ScrollingPropTextures;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);

void ScrollingPropDestroy(task *tp);
void ScrollingPropExecute(task *tp);
void ScrollingPropDisplay(task *tp);

void ScrollingPropInitialize(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ScrollingPropDisplay;
    tp->exec = ScrollingPropExecute;
    tp->dest = ScrollingPropDestroy;
}



void ScrollingPropDestroy(task *tp) {}


void ScrollingPropExecute(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ScrollingPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&ScrollingPropTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    object = &ScrollingPropObject;
    late_DrawModel(object->model);
    late_DrawModelUV(object->child->model, 0, (((u32)sa2GameState.stageFrameCount / 18) << 4) & 0x1FF);
    njPopMatrixEx();
}
