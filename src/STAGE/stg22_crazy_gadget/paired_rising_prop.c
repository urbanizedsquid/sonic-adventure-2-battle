#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST crazy_gadget_crazy_gadget_prop_geometry_texture_list_1;
extern GJS_OBJECT crazy_gadget_crazy_gadget_prop_geometry_object_2;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void ObjectCapsuleDest(task *tp);
void ObjectCapsuleExec(task *tp);
void ObjectCapsuleDisp(task *tp);

void ObjectCapsule(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectCapsuleDisp;
    tp->exec = ObjectCapsuleExec;
    tp->dest = ObjectCapsuleDest;
}



void ObjectCapsuleDest(task *tp)
{
}


void ObjectCapsuleExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ObjectCapsuleDisp(task *tp)
{
    u32 frame;
    f32 phase;
    f32 opposite_phase;
    GJS_MODEL **model;
    s32 cycle;
    taskwk *work = tp->twp;

    njSetTexture(&crazy_gadget_crazy_gadget_prop_geometry_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);

    njPushMatrixEx();
    cycle = (s32)work->scl.x;
    if (cycle <= 0)
        cycle = 1;
    frame = (u32)sa2GameState.stageFrameCount;
    phase = (f32)(frame % cycle) / (f32)cycle;
    opposite_phase = (f32)((frame + cycle / 2) % cycle) / (f32)cycle;
    njTranslate(NULL, 0.0f, 180.0f * phase, 0.0f);
    model = &crazy_gadget_crazy_gadget_prop_geometry_object_2.model;
    late_DrawModel(*model);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 180.0f * opposite_phase, 0.0f);
    late_DrawModel(*model);
    njPopMatrix(2);
}
