/** Crazy Gadget animated machinery with six independently moving model parts. */
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern s32 crazy_gadget_render_objects_signed_words;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_7;
extern NJS_TEXLIST crazy_gadget_render_objects_texture_list;

s32 CheckRangeOut(task *tp);
s32 IsObjectInCameraRegion(NJS_POINT3 *position);
void late_DrawModel(GJS_MODEL *model);

void ObjectMechaDisp(task *tp);
void ObjectMechaExec(task *tp);
void ObjectMechaDestroy(task *tp);

void ObjectMecha(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->mwp = syCalloc(1, 48);
    if (!tp->mwp) {
        return;
    }

    tp->disp = ObjectMechaDisp;
    tp->exec = ObjectMechaExec;
    tp->dest = ObjectMechaDestroy;
    work->smode = 0;
    for (i = 0; i < 6; ++i) {
        if (0.000030517578125f * rand() > 0.5f) {
            work->smode |= 1 << i;
        }
        ((f32 *)tp->mwp)[i + 6] = 10.0f * ((int)(103.0f * (0.000030517578125f * rand())) % 3);
        ((f32 *)tp->mwp)[i] = (10.0f / crazy_gadget_render_objects_signed_words) * (0.5f + 0.000030517578125f * rand());
    }
}

void ObjectMechaDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  0 ;
}

/** Cycles each part between its inner and outer positions at its own speed. */
void ObjectMechaExec(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;

    if (CheckRangeOut(tp)) {
        return;
    }
    for (i = 0; i < 6; ++i) {
        if (work->smode & (1 << i)) {
            ((f32 *)tp->mwp)[i + 6] += ((f32 *)tp->mwp)[i];
            if (((f32 *)tp->mwp)[i + 6] > 20.0f) {
                ((f32 *)tp->mwp)[i + 6] = 20.0f;
                work->smode &= ~(1 << i);
            }
        } else {
            ((f32 *)tp->mwp)[i + 6] -= ((f32 *)tp->mwp)[i];
            if (((f32 *)tp->mwp)[i + 6] < 0) {
                ((f32 *)tp->mwp)[i + 6] = 0;
                work->smode |= 1 << i;
            }
        }
    }
}

void ObjectMechaDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    s32 i;
    if (IsObjectInCameraRegion(&work->pos)) {
        object = &crazy_gadget_render_objects_geometry_object_7;
        njSetTexture(&crazy_gadget_render_objects_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateEx(&work->ang, 0);
        late_DrawModel(object->model);
        object = object->child;
        njPushMatrixEx();
        for (i = 0; i < 6 && object; ++i, object = object->sibling) {
            if (i >= 3) {
                njTranslate(NULL, object->pos.x, object->pos.y, -((f32 *)tp->mwp)[i + 6] - 25.0f);
            } else {
                njTranslate(NULL, object->pos.x, object->pos.y, 25.0f + ((f32 *)tp->mwp)[i + 6]);
            }
            late_DrawModel(object->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrix(2);
    }
}
/* Original allocated read-only section retains a trailing zero word. */
const f32 stg22D_13_scalar_tail = 0.0f;

#include "src/STAGE/stg22_crazy_gadget/assets/mecha_models.inc"
