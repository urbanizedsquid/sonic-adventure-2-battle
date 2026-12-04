#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT RadiusCulledChildObject;
extern NJS_TEXLIST RadiusCulledChildTextures;

s32 CheckRangeOut(task *tp);
s32 RadiusCulledChildIsVisible(const NJS_POINT3 *point, f32 limit);
u32 RadiusCulledChildColor(u32 period, s32 onset, s32 fade);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void RadiusCulledChildDestroy(task *tp);
void RadiusCulledChildExecute(task *tp);
void RadiusCulledChildDisplay(task *tp);
// Enable the model callbacks when the placement is in range.
void RadiusCulledChildInitialize(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = RadiusCulledChildDisplay;
    tp->exec = RadiusCulledChildExecute;
    tp->dest = RadiusCulledChildDestroy;
}



void RadiusCulledChildDestroy(task *tp)
{
}


void RadiusCulledChildExecute(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
// Check the model radius before drawing its base and color-cycling child.
void RadiusCulledChildDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &RadiusCulledChildObject;

    if (RadiusCulledChildIsVisible(&work->pos, 10.0f + object->model->r)) {
        njSetTexture(&RadiusCulledChildTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(object->model);

        object = object->child;
        njTranslateV(NULL, &object->pos);
        late_DrawModelColor(object->model, RadiusCulledChildColor(80, 40, 8));
        njPopMatrixEx();
    }
}
