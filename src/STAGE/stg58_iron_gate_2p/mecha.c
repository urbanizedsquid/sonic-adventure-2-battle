#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <set.h>

extern CCL_INFO MechaCollision;
extern NJS_TEXLIST MechaTextures;
extern NJS_TEXLIST MechaLampTextures;
extern GJS_OBJECT MechaObject;
extern GJS_OBJECT MechaLamp;

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void MechaDestroy(task *tp);
void MechaUpdate(task *tp);
void MechaDraw(task *tp);

void MechaInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = MechaDraw;
        tp->exec = MechaUpdate;
        tp->dest = MechaDestroy;
        CCL_Init(tp, &MechaCollision, 1, 4);
    }
}



void MechaDestroy(task *tp)
{
}


void MechaUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void MechaDraw(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&MechaTextures);
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(MechaObject.model);
    njSetTexture(&MechaLampTextures);
    njTranslateV(NULL, &MechaLamp.pos);
    late_DrawModelColor(MechaLamp.model, sa2GameState.stageFrameCount % 40 < 20 ? 0xFFFFFFFF : 0xFF808080);
    njPopMatrixEx();
}
