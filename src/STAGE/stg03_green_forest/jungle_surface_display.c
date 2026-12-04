/** Fallen logs and wooden props with local model drawing and mobile-land collision. */
#include "assets/stg03D/jungle_surface_display.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <OBJECT/gc_mobile_land_api.h>

size_assert(NJS_OBJECT, 56);
extern NJS_OBJECT *green_forest_jungle_surface_models_objects;
extern NJS_TEXLIST green_forest_jungle_surface_models_texture_list;
extern GJS_MODEL *green_forest_jungle_surface_models_ginja_model_table;
void late_DrawModel(GJS_MODEL *model);
extern const f32 green_forest_jungle_surface_range_out;
extern const f32 green_forest_lifecycle_radius_threshold;
extern const f32 jungle_surface_display_float_value;
extern const f32 green_forest_toboku_init_float_three;
extern s32 CheckRangeOut(task *);
extern s32 CheckRangeOutWithR(task *, f32);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void TobokuInit(task *);
void TobokuDestructor(task *);
void TobokuExec(task *);
extern void TobokuDisp(task *);

void ObjectToboku(task *tp)
{
     taskwk  *work =  tp -> twp ;

    if (!CheckRangeOut( tp )) {
        work-> smode  = 0;
        TobokuInit( tp );
    }
}


void ObjectTobokuFar(task *tp)
{
    if (!CheckRangeOutWithR(tp, green_forest_jungle_surface_range_out)) {
        tp->twp->smode = 1;
        TobokuInit(tp);
    }
}

void TobokuInit(task *tp)
{
    taskwk *tw = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 r;
    tp->disp = TobokuDisp;
    tp->dest = TobokuDestructor;
    tp->exec = TobokuExec;
    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    *object = *green_forest_jungle_surface_models_objects;
    object->evalflags &= ~3;
    object->ang.y = tw->ang.y;
    object->ang.z = tw->ang.z;
    object->ang.x = tw->ang.x;
    object->pos.x = tw->pos.x;
    object->pos.y = tw->pos.y;
    object->pos.z = tw->pos.z;
    flags = 1;
    r = object->model->r;
    if (!(r > green_forest_lifecycle_radius_threshold)) {
        if (r > jungle_surface_display_float_value)
            flags |= 0x20000000;
        else if (r > green_forest_toboku_init_float_three)
            flags |= 0x40000000;
        else
            flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, object);
}

void TobokuDestructor(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->mwp);
        LandFreeMobileObject((NJS_OBJECT *)tp->mwp);
    }
    tp->mwp = 0;
}

void TobokuExec(task *tp)
{
    taskwk *tw = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 center;
    s32 range;
    if (tw->smode)
        range = CheckRangeOutWithR(tp, green_forest_jungle_surface_range_out);
    else
        range = CheckRangeOut(tp);
    if (!range) {
        object = (NJS_OBJECT *)tp->mwp;
        njPushMatrix(0);
        njUnitMatrix(0);
        njTranslateV(0, &tw->pos);
        njRotateZ(0, tw->ang.z);
        njRotateY(0, tw->ang.y);
        njRotateX(0, tw->ang.x);
        njCalcPoint(0, &object->model->center, &center);
        njPopMatrix(1);
        if (EitherPlayerWithinSphere(&center, jungle_surface_display_float_value +
                                                          object->model->r))
            tw->flag |= 0x100;
        else
            tw->flag &= ~0x100;
    }
}

void TobokuDisp(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njSetTexture(&green_forest_jungle_surface_models_texture_list);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(green_forest_jungle_surface_models_ginja_model_table);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

const f32 green_forest_jungle_surface_range_out =
ASSET_lbl_3_rodata_8
;
const f32 green_forest_lifecycle_radius_threshold =
ASSET_lbl_3_rodata_C
;
const f32 jungle_surface_display_float_value =
ASSET_lbl_3_rodata_10
;
const f32 green_forest_toboku_init_float_three =
ASSET_green_forest_toboku_init_float_three
;

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST green_forest_jungle_surface_texture_group_texture_list;
extern NJS_CNK_MODEL green_forest_jungle_surface_texture_group_chunk_model;

s32 CheckRangeOutWithR(task *tp, f32 range);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void ObjectTestwoodDest(task *tp);
void ObjectTestwoodExec(task *tp);
void ObjectTestwoodDisp(task *tp);

void ObjectTestwood(task *tp)
{
    if (!CheckRangeOutWithR(tp, 4202500.0f)) {
        tp->disp = ObjectTestwoodDisp;
        tp->exec = ObjectTestwoodExec;
        tp->dest = ObjectTestwoodDest;
    }
}



void ObjectTestwoodDest(task *tp)
{
}


void ObjectTestwoodExec(task *tp)
{
    if (CheckRangeOutWithR(tp, 4202500.0f)) {
        return;
    }
}

void ObjectTestwoodDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&green_forest_jungle_surface_texture_group_texture_list);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawDirectModel(&green_forest_jungle_surface_texture_group_chunk_model);
    njPopMatrix(1);
}
