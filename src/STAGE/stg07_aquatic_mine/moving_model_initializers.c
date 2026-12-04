/** Aquatic Mine moving scenery placements and their shared display callbacks. */

#include <MAIN/task_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>

extern void InitializeMovingModel(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model,
                                  NJS_OBJECT *collisionObject, s32 useRenderControls,
                                  u32 category, CCL_INFO *collision, s32 count);

extern NJS_TEXLIST aquatic_mine_model_resources_texture_list_2;
extern NJS_TEXLIST aquatic_mine_model_resources_texture_list_1;
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_3;
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_1;
extern NJS_TEXLIST aquatic_mine_miu_prop_models_texture_list_2;
extern GJS_MODEL aquatic_mine_model_resources_geometry_model_2;
extern GJS_MODEL aquatic_mine_model_resources_geometry_model_1;
extern GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_3;
extern GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_1;
extern GJS_MODEL aquatic_mine_miu_prop_models_geometry_model_2;
extern NJS_OBJECT aquatic_mine_model_resources_object_3;
extern NJS_OBJECT aquatic_mine_model_resources_object_2;
extern NJS_OBJECT aquatic_mine_model_resources_object_1;
extern NJS_OBJECT aquatic_mine_miu_prop_models_object_1;
extern NJS_OBJECT aquatic_mine_miu_prop_models_object_2;

void ObjectMiframe(task *tp)
{
    InitializeMovingModel(tp, &aquatic_mine_model_resources_texture_list_2, &aquatic_mine_model_resources_geometry_model_2, &aquatic_mine_model_resources_object_3, 1, 0, NULL, 0);
}

void ObjectMilift(task *tp)
{
    InitializeMovingModel(tp, &aquatic_mine_model_resources_texture_list_1, &aquatic_mine_model_resources_geometry_model_1, &aquatic_mine_model_resources_object_2, 1, 0, NULL, 0);
}

void ObjectMibar(task *tp)
{
    InitializeMovingModel(tp, &aquatic_mine_miu_prop_models_texture_list_3, &aquatic_mine_miu_prop_models_geometry_model_3, &aquatic_mine_model_resources_object_1, 1, 0, NULL, 0);
}

void ObjectMiwood(task *tp)
{
    InitializeMovingModel(tp, &aquatic_mine_miu_prop_models_texture_list_1, &aquatic_mine_miu_prop_models_geometry_model_1, &aquatic_mine_miu_prop_models_object_1, 0, 0, NULL, 0);
}

void ObjectMiwoody(task *tp)
{
    InitializeMovingModel(tp, &aquatic_mine_miu_prop_models_texture_list_2, &aquatic_mine_miu_prop_models_geometry_model_2, &aquatic_mine_miu_prop_models_object_2, 0, 0, NULL, 0);
}

#include <OBJECT/gc_mobile_land_api.h>
#include <common/gcollision_work.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

/* This allocation contains the object, center, textures and display model. */
static_assert(offsetof(GCollisionWork, landFlags) == 0x4C);
#define MOVING_MODEL_WORK(tp) ((GCollisionWork *)(void *)(tp)->mwp)

s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void STAGE_DRAW(task *);
void STAGE_DRAW_CONTROL(task *);
void MovingModelDestructor(task *);
void MovingModelExec(task *);

void InitializeMovingModel(task *tp, NJS_TEXLIST *texture, GJS_MODEL *visual, NJS_OBJECT *source, s32 alternate, u32 category, CCL_INFO *collision, s32 count) {
    taskwk *w = tp->twp;
    if (w->smode || !CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, offsetof(GCollisionWork, landFlags));
        if (tp->mwp) {
            NJS_OBJECT *o;
            unsigned flags;
            float radius;
            MOVING_MODEL_WORK(tp)->model = visual;
            MOVING_MODEL_WORK(tp)->textures = texture;
            if (MOVING_MODEL_WORK(tp)->model) {
                if (alternate) tp->disp = STAGE_DRAW_CONTROL;
                else tp->disp = STAGE_DRAW;
            }
            tp->exec = MovingModelExec;
            tp->dest = MovingModelDestructor;
            o = &MOVING_MODEL_WORK(tp)->object;
            *o = *source;
            o->evalflags &= ~3;
            o->ang.y = w->ang.y;
            o->ang.z = w->ang.z;
            o->ang.x = w->ang.x;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &w->pos);
            njRotateZ(0, w->ang.z);
            njRotateY(0, w->ang.y);
            njRotateX(0, w->ang.x);
            njCalcPoint(0, &o->pos, &o->pos);
            njPopMatrix(1);
            flags = category | 1;
            radius = 15.0f + o->model->r;
            if (radius > 20.0f) {
            }
            else if (radius > 10.0f) flags |= 0x20000000;
            else if (radius > 3.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
            LandAddMobileEntry(flags, tp, o);
            if (collision) CCL_Init(tp, collision, count, 4);
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &o->pos);
            njRotateZ(0, w->ang.z);
            njRotateY(0, w->ang.y);
            njRotateX(0, w->ang.x);
            njCalcPoint(0, &o->model->center, &MOVING_MODEL_WORK(tp)->center);
            njPopMatrix(1);
        }
    }
}

void MovingModelDestructor(task *tp)
{
    if (MOVING_MODEL_WORK(tp)->object.model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = 0;
}

void MovingModelExec(task *tp) {
    taskwk *w = tp->twp;
    if (w->smode || !CheckRangeOut(tp)) {
        if (MOVING_MODEL_WORK(tp)->object.model) {
            if (EitherPlayerWithinSphere(&MOVING_MODEL_WORK(tp)->center, 15.0f + MOVING_MODEL_WORK(tp)->object.model->r)) w->flag |= 0x100;
            else w->flag &= ~0x100;
        }
        if (tp->work.l) {
            w->flag &= ~0x100;
            FreeTask(tp);
        }
        else if (w->cwp) CCL_Entry(tp);
    }
}

#include <MAIN/game_state.h>
#include <MAIN/task_local.h>
#include <common/gcollision_work.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmatrix.h>

extern void late_DrawModel(GJS_MODEL *model);

void STAGE_DRAW(task *tp)
{
    taskwk *work = tp->twp;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;

    njSetTexture(((GCollisionWork *)(void *)tp->mwp)->textures);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(((GCollisionWork *)(void *)tp->mwp)->model);
    njPopMatrix(1);
}

void STAGE_DRAW_CONTROL(task *tp)
{
    taskwk *work = tp->twp;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;

    njSetTexture(((GCollisionWork *)(void *)tp->mwp)->textures);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(((GCollisionWork *)(void *)tp->mwp)->model);
    njPopMatrix(1);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
}
