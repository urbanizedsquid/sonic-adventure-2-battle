#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST *green_forest_jungle_basic_model_set_texture_lists[];
extern GJS_MODEL *green_forest_jungle_basic_model_set_ginja_model_table[];
extern NJS_OBJECT *green_forest_jungle_basic_model_set_objects[];
extern s32 green_forest_jo_render_flags[];
s32 CheckRangeOut(task *);
s32 CheckRangeOutWithR(task *, f32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void late_DrawModel(GJS_MODEL *);
void ObjectJo(task *);
void JoDestroy(task *);
void JoUpdate(task *);
void JoDisplayControlled(task *);
void JoDisplay(task *);
void ObjectJoFar(task *);
void JoFarUpdate(task *);

#define JO_FAR_RANGE 2102500.0f


void ObjectJo(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (!CheckRangeOut(tp)) {
        work->btimer = work->scl.x;
        // Clamp the model index from the placement byte.
        if (work->btimer < 3) {
            if (work->btimer < 0) {
                work->btimer = 0;
            }
        } else {
            work->btimer = 2;
        }
        if (green_forest_jo_render_flags[work->btimer]) {
            tp->disp = JoDisplayControlled;
        } else {
            tp->disp = JoDisplay;
        }
        tp->exec = JoUpdate;
        tp->dest = JoDestroy;
        object = LandAllocMobileObject();
        tp->mwp = (motionwk *)object;
        *object = *green_forest_jungle_basic_model_set_objects[work->btimer];
        object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
        object->ang.y = work->ang.y;
        object->ang.x = work->ang.x;
        object->ang.z = work->ang.z;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;

        flags = 1;
        radius = 2.0f + object->model->r;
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
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &object->model->center, &work->scl);
        njPopMatrix(1);
    }
}

void JoDestroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->mwp);
        LandFreeMobileObject((NJS_OBJECT *)tp->mwp);
    }
    tp->mwp = NULL;
}

void JoUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&work->scl,
                                             JO_RANGE_MARGIN + ((NJS_OBJECT *)tp->mwp)->model->r)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}

void JoDisplayControlled(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njSetTexture(green_forest_jungle_basic_model_set_texture_lists[work->btimer]);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njTranslate(NULL, 0.0f, 0.5f, 0.0f);
    late_DrawModel(green_forest_jungle_basic_model_set_ginja_model_table[work->btimer]);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

void JoDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(green_forest_jungle_basic_model_set_texture_lists[work->btimer]);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njTranslate(NULL, 0.0f, 0.5f, 0.0f);
    late_DrawModel(green_forest_jungle_basic_model_set_ginja_model_table[work->btimer]);
    njPopMatrix(1);
}



void ObjectJoFar(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (!CheckRangeOutWithR(tp, JO_FAR_RANGE)) {
        work->btimer = work->scl.x;
        // Clamp the model index from the placement byte.
        if (work->btimer < 3) {
            if (work->btimer < 0) {
                work->btimer = 0;
            }
        } else {
            work->btimer = 2;
        }
        if (green_forest_jo_render_flags[work->btimer]) {
            tp->disp = JoDisplayControlled;
        } else {
            tp->disp = JoDisplay;
        }
        tp->exec = JoFarUpdate;
        tp->dest = JoDestroy;
        object = LandAllocMobileObject();
        tp->mwp = (motionwk *)object;
        *object = *green_forest_jungle_basic_model_set_objects[work->btimer];
        object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
        object->ang.y = work->ang.y;
        object->ang.x = work->ang.x;
        object->ang.z = work->ang.z;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;

        flags = 1;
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
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njCalcPoint(NULL, &object->model->center, &work->scl);
        njPopMatrix(1);
    }
}

void JoFarUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOutWithR(tp, 2102500.0f)) {
        if (EitherPlayerWithinSphere(&work->scl,
                                             5.0f + ((NJS_OBJECT *)tp->mwp)->model->r)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}



#include "assets/stg03D/jungle_basic_model_set.inc"

#include "src/OBJECT/shared/assets/terrain/vegetation/jungle_basic_model_set.inc"

extern NJS_TEXLIST green_forest_ginja_scene_assets_texture_list_12;
extern GJS_MODEL green_forest_ginja_scene_assets_geometry_model_12;

NJS_TEXLIST *green_forest_jungle_basic_model_set_texture_lists[4] = {
#include "assets/stg03D/green_forest_jungle_basic_model_set_texture_lists.inc"
    green_forest_jungle_basic_model_set_texture_lists_fields_0(&shared_jungle_basic_model_set_texture_list_1, &shared_jungle_basic_model_set_texture_list_2, &green_forest_ginja_scene_assets_texture_list_12),
};
GJS_MODEL *green_forest_jungle_basic_model_set_ginja_model_table[3] = { &shared_jungle_basic_model_set_ginja_model_1, &shared_jungle_basic_model_set_ginja_model_2, &green_forest_ginja_scene_assets_geometry_model_12 };
NJS_OBJECT *green_forest_jungle_basic_model_set_objects[3] = { &shared_jungle_basic_model_set_object_1, &shared_jungle_basic_model_set_object_2, &shared_jungle_basic_model_set_object_3 };
s32 green_forest_jo_render_flags[3] = {
ASSET_green_forest_jo_render_flags
};
