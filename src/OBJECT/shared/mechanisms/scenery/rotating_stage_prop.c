#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST RotatingPropTextures;
extern GJS_OBJECT RotatingPropObject;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);

void RotatingPropDestroy(task *tp);
void RotatingPropExecute(task *tp);
void RotatingPropDisplay(task *tp);
// Install the prop callbacks when the placement is in range.
void RotatingPropInitialize(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = RotatingPropDisplay;
    tp->exec = RotatingPropExecute;
    tp->dest = RotatingPropDestroy;
}



void RotatingPropDestroy(task *tp) {}

// Advance the rotation angle and refresh the positional sound while in range.
void RotatingPropExecute(task *tp)
{
    taskwk * work  = tp->twp;

    if (!CheckRangeOut(tp)) {
         work ->wtimer += 0x90;
        SE_CallV2_Timer(6,  work , 1, 0, 10, & work ->pos);
    }
}

// Draw the base at its placed yaw and rotate the child by the running angle.
void RotatingPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&RotatingPropTextures);
    object = &RotatingPropObject;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);

    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, work->wtimer);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
