
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO CmDoorCollision;
extern NJS_TEXLIST CmDoorTextures;
extern GJS_OBJECT CmDoorObject;

void late_DrawModel(GJS_MODEL *model);
void CmDoorDestroy(task *tp);
void CmDoorUpdate(task *tp);
void CmDoorDraw(task *tp);

// Install the callbacks and collision shape when the door is in range.
void CmDoorInit(task *tp) {
    if (!CheckRangeOut(tp)) {
        tp->disp = CmDoorDraw;
        tp->exec = CmDoorUpdate;
        tp->dest = CmDoorDestroy;
        CCL_Init(tp, &CmDoorCollision, 1, 4);
    }
}



void CmDoorDestroy(task *tp)
{
}


void CmDoorUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST CmDoorTextures;
extern GJS_OBJECT CmDoorObject;
void late_DrawModel(GJS_MODEL *model);

// Draw the door at its placed position and yaw.
void CmDoorDraw(task *tp) {
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &CmDoorObject;

    njSetTexture(&CmDoorTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrixEx();
}
