
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_OBJECT, 0x38);
extern NJS_OBJECT death_chamber_2p_storebox_models_object;
extern NJS_TEXLIST *death_chamber_2p_storebox_models_texture_list_table[];
extern GJS_MODEL *death_chamber_2p_storebox_models_model_table[3];

s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
f32 fabsf(f32);
void OnControl3D(u32);
void OffControl3D(u32);
void ScaledPropDrawModel(GJS_MODEL *, f32);
void ScaledPropDestroy(task *);
void ScaledPropUpdate(task *);
void ScaledPropDisplay(task *);

void ObjectStore(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        NJS_OBJECT *object;
        u32 attributes;

        tp->disp = ScaledPropDisplay;
        tp->exec = ScaledPropUpdate;
        tp->dest = ScaledPropDestroy;
        object = LandAllocMobileObject();
        tp->awp = (anywk *)object;
        *object = death_chamber_2p_storebox_models_object;
        object->evalflags &= ~7;

        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f + tp->twp->scl.x;
        object->ang.x = work->ang.x;
        object->ang.y = work->ang.y;
        object->ang.z = work->ang.z;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        attributes = 0x40000001;
        LandAddMobileEntry(attributes, tp, object);
    }
}

void ScaledPropDestroy(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void ScaledPropUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;

        if (EitherPlayerWithinSphere(&object->pos, 67.8f))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ScaledPropDisplay(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(death_chamber_2p_storebox_models_texture_list_table[(int)fabsf(tp->twp->scl.z) % 3]);
    ScaledPropDrawModel(death_chamber_2p_storebox_models_model_table[(int)fabsf(tp->twp->scl.z) % 3],
                        1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#include "src/STAGE/shared/assets/storebox_models.inc"

GJS_MODEL *death_chamber_2p_storebox_models_model_table[3] = { &death_chamber_2p_storebox_models_model_01, &death_chamber_2p_storebox_models_model_02, &death_chamber_2p_storebox_models_model_03 };
NJS_TEXLIST *death_chamber_2p_storebox_models_texture_list_table[4] = {
#include "assets/stg59D/death_chamber_2p_storebox_models_texture_list_table.inc"
    death_chamber_2p_storebox_models_texture_list_table_fields_0(&death_chamber_2p_storebox_models_texture_list_01, &death_chamber_2p_storebox_models_texture_list_02, &death_chamber_2p_storebox_models_texture_list_03),
};
