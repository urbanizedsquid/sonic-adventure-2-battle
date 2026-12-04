/** A solid scenery placement with a separate mobile collision model. */
#include <MAIN/late_model_draw_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST white_jungle_kage_model_texture_list;
extern GJS_MODEL *white_jungle_kage_model_ginja_model_table;
extern NJS_OBJECT *white_jungle_kage_model_objects;

size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_MODEL, 0x28);

s32 EitherPlayerWithinSphere(const NJS_POINT3 *point, f32 radius);
void ObjectSlgateDest(task *tp);
void ObjectSlgateExec(task *tp);
void ObjectSlgateDisp(task *tp);

void ObjectSlgate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectSlgateDisp;
        tp->exec = ObjectSlgateExec;
        tp->dest = ObjectSlgateDest;
        object = LandAllocMobileObject();
        tp->mwp = (struct motionwk *)object;
        *object = *white_jungle_kage_model_objects;
        object->evalflags &= ~3U;
        object->ang.y = work->ang.y;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 0x800001;
        radius = object->model->r;
        if (!(radius > 20.0f)) {
            if (radius > 10.0f) {
                flags |= 0x20000000;
            } else if (radius > 3.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
        }
        LandAddMobileEntry(flags, tp, object);
    }
}

void ObjectSlgateDest(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

void ObjectSlgateExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 center;

    if (CheckRangeOut(tp) == 0) {
        object = (NJS_OBJECT *)tp->mwp;
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &object->model->center, &center);
        njPopMatrix(1);
        if (EitherPlayerWithinSphere(&center, 5.0f + object->model->r)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}

void ObjectSlgateDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&white_jungle_kage_model_texture_list);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(white_jungle_kage_model_ginja_model_table);
    njPopMatrix(1);
}
