#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_TEXLIST PlanterTextures;
extern GJS_OBJECT PlanterObject;
void late_DrawModel(GJS_MODEL *model);

void PlanterDestroy(task *tp);
void PlanterUpdate(task *tp);
void PlanterDisplay(task *tp);

void PlanterInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = PlanterDisplay;
        tp->exec = PlanterUpdate;
        tp->dest = PlanterDestroy;
        work->mode = 0;
    }
}



void PlanterDestroy(task *tp)
{
}


void PlanterUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void PlanterDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *child;

    njSetTexture(&PlanterTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    child = PlanterObject.child;
    njRotateY(NULL, sa2GameState.stageFrameCount * 384);
    late_DrawModel(child->model);
    njPopMatrixEx();
}
