#include <OBJECT/reuse/display_task_lifecycle.h>

void ScrollingPropDisplay(task *), ScrollingPropDestroy(task *), ScrollingPropExecute(task *);
void ObjectMat(task* tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp=ScrollingPropDisplay;
        tp->exec=ScrollingPropExecute;
        tp->dest=ScrollingPropDestroy;
    }
}

void ScrollingPropDestroy(task* tp)
{
}

void ScrollingPropExecute(task* tp)
{
    if (CheckRangeOut(tp)) return;
}



#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
void OnControl3D(u32);
void OffControl3D(u32);
extern NJS_TEXLIST *short_pyramid_2p_oil_derrick_texture_bindings_texture_list_table[3];
extern NJS_CNK_MODEL *short_pyramid_2p_oil_derrick_texture_bindings_model_table[1];
f32 fabsf(f32);
void VectorScaledDraw(NJS_CNK_MODEL *, NJS_VECTOR *);

void ScrollingPropDisplay(task *tp) {
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    int selection;
    scale.x = scale.z = 1.0f + work->scl.x;
    scale.y = 1;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(0, work->pos.x, (float)(0.5 + work->pos.y), work->pos.z);
    njRotateY(0, work->ang.y);
    (int)fabsf(tp->twp->scl.z);
    selection = 0;
    njSetTexture(short_pyramid_2p_oil_derrick_texture_bindings_texture_list_table[selection]);
    (int)fabsf(tp->twp->scl.z);
    VectorScaledDraw(short_pyramid_2p_oil_derrick_texture_bindings_model_table[selection], &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
