/** Solid Security Hall scenery gated by the camera's floor level. */
#include <common/mobile_land_destroy.h>
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <common/stg08_height_visibility.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_OBJECT security_hall_ginja_scene_models_object;

void ObjectStageDisp(task *tp);
void ObjectStageExec(task *tp);
void DestroyMobileLandModel(task *tp);

void ObjectStage(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp) {
            NJS_OBJECT *object;
            u32 flags;
            f32 radius;

            tp->disp = ObjectStageDisp;
            tp->exec = ObjectStageExec;
            tp->dest = DestroyMobileLandModel;
            object = (NJS_OBJECT *)tp->mwp;
            *object = security_hall_ginja_scene_models_object;
            object->evalflags &= ~3;
            object->ang.y = work->ang.y;
            object->ang.z = 0;
            object->ang.x = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            flags = 1;
            radius = 5.0f + object->model->r;
            if (radius > 200.0f) {
            } else if (radius > 100.0f)
                flags |= 0x20000000;
            else if (radius > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
            LandAddMobileEntry(flags, tp, object);
        }
    }
}

void DestroyMobileLandModel(task *tp)
{
    if (((NJS_OBJECT *)tp->mwp)->model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectStageExec(task *owner)
{
    u8 unusedFrame[8]; // stack padding
    taskwk *work = owner->twp;
    NJS_MODEL *model;
    const NJS_POINT3 *position;

    if (!CheckRangeOut(owner)) {
        if (pCameraLocations[0]->pos.y > security_hall_floor_visibility_boundary_y) {
            if (work->pos.y > security_hall_floor_visibility_boundary_y)
                work->btimer = 1;
            else {
                work->flag &= ~0x100;
                work->btimer = 0;
                return;
            }
        } else {
            if (work->pos.y > security_hall_floor_visibility_boundary_y) {
                work->flag &= ~0x100;
                work->btimer = 0;
                return;
            } else
                work->btimer = 1;
        }
        if ((model = ((NJS_OBJECT *)owner->mwp)->model) != 0) {
            position = &work->pos;
            if (EitherPlayerWithinSphere(position, 15.0f + model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_5;
extern GJS_MODEL security_hall_ginja_scene_models_geometry_model_5;

void late_DrawModel(GJS_MODEL *model);

void ObjectStageDisp(task *tp)
{
    taskwk *work = tp->twp;

    if (work->btimer) {
        njSetTexture(&security_hall_ginja_scene_models_texture_list_5);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        OnControl3D(0x2400);
        late_DrawModel(&security_hall_ginja_scene_models_geometry_model_5);
        OffControl3D(0x2400);
        njPopMatrixEx();
    }
}
