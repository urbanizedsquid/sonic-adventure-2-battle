#include <sa2b_types.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/forcewk.h>

extern NJS_OBJECT *short_pyramid_2p_hasira_mixed_models_object_table[6];
extern NJS_TEXLIST *short_pyramid_2p_hasira_mixed_models_texture_list_table[];
extern GJS_MODEL *short_pyramid_2p_hasira_mixed_models_model_table[6];
extern NJS_CNK_MODEL short_pyramid_2p_hasira_mixed_models_model_07;
extern f32 short_pyramid_2p_hasira_mixed_models_parameters[];

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void SelectShadowTextures(u32 alpha, const NJS_POINT3 *position, f32 radius);
void gjSetTexMtx(const NJS_POINT3 *position, const NJS_ANGLE3 *angle);
void ClearShadowTextureState(void);
void DrawScaledPlatform(GJS_MODEL *model, const NJS_VECTOR *scale);
void VectorScaledDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale);

void ObjectUgokidaiDest(task *tp);
void ObjectUgokidaiExec(task *tp);
void ObjectUgokidaiDisp(task *tp);

void ObjectUgokidai(task *tp)
{
    NJS_OBJECT *object;
    taskwk *work = tp->twp;
    ((NJS_POINT3 *)tp->awp)->x = work->pos.x;
    ((NJS_POINT3 *)tp->awp)->y = work->pos.y;
    ((NJS_POINT3 *)tp->awp)->z = work->pos.z;
    work->pos.y += tp->twp->scl.y *
        (njCos(((tp->twp->ang.y & 0xff) << 8) + sa2GameState.stageFrameCount * tp->twp->ang.x) - 1.0f);
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectUgokidaiDisp;
        tp->exec = ObjectUgokidaiExec;
        tp->dest = ObjectUgokidaiDest;
        object = LandAllocMobileObject();
        *object = *short_pyramid_2p_hasira_mixed_models_object_table[(tp->twp->ang.z & 0xff) % 6];
        tp->mwp = (struct motionwk *)object;
        object->evalflags &= ~7;
        object->scl[0] = object->scl[2] = 1.0f + tp->twp->scl.x;
        object->scl[1] = 1.0f;
        object->ang.x = 0;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x28000001, tp, object);
    }
}

void ObjectUgokidaiDest(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

/** Cycles the platform vertically and passes its movement to riders in both player slots. */
void ObjectUgokidaiExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_OBJECT *object = (NJS_OBJECT *)tp->mwp;
        NJS_POINT3 position;
        f32 offset = tp->twp->scl.y *
            (njCos(((tp->twp->ang.y & 0xff) << 8) + sa2GameState.stageFrameCount * tp->twp->ang.x) - 1.0f);
        NJS_POINT3 *origin = (NJS_POINT3 *)tp->awp;
        position.x = origin->x;
        position.y = origin->y + offset;
        position.z = origin->z;
        tp->fwp[0].pos_spd.x = tp->fwp[1].pos_spd.x = position.x - work->pos.x;
        tp->fwp[0].pos_spd.y = tp->fwp[1].pos_spd.y = position.y - work->pos.y;
        tp->fwp[0].pos_spd.z = tp->fwp[1].pos_spd.z = position.z - work->pos.z;
        work->pos = position;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        if (EitherPlayerWithinSphere(&object->pos,
                                              15.0f + short_pyramid_2p_hasira_mixed_models_parameters[(tp->twp->ang.z & 0xff) % 6])) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
    }
}

void ObjectUgokidaiDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    NJS_ANGLE3 angle;
    scale.x = scale.z = 1.0f + work->scl.x;
    scale.y = 1.0f;
    OnControl3D(0x2400);
    angle.x = angle.z = 0;
    angle.y = tp->twp->ang.y & 0xff00;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, tp->twp->ang.y & 0xff00);
    njPushMatrixEx();
    njSetTexture(short_pyramid_2p_hasira_mixed_models_texture_list_table[(tp->twp->ang.z & 0xff) % 6]);
    SelectShadowTextures(255, &work->pos, short_pyramid_2p_hasira_mixed_models_parameters[(tp->twp->ang.z & 0xff) % 6]);
    gjSetTexMtx(&work->pos, &angle);
    DrawScaledPlatform(short_pyramid_2p_hasira_mixed_models_model_table[(tp->twp->ang.z & 0xff) % 6], &scale);
    ClearShadowTextureState();
    njPopMatrixEx();
    njTranslate(NULL, 0.0f, ((NJS_POINT3 *)tp->awp)->y - work->pos.y, 0.0f);
    njSetTexture(short_pyramid_2p_hasira_mixed_models_texture_list_table[6]);
    VectorScaledDraw(&short_pyramid_2p_hasira_mixed_models_model_07, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#include <OBJECT/reuse/display_task_lifecycle.h>

void ScaledVariantChunkDisplay(task *), ScrollDestroy(task *), ObjectWeedExec(task *);
void ObjectWeed(task* tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp=ScaledVariantChunkDisplay;
        tp->exec=ObjectWeedExec;
        tp->dest=ScrollDestroy;
    }
}

void ScrollDestroy(task* tp)
{
}

void ObjectWeedExec(task* tp)
{
    if (CheckRangeOut(tp)) return;
}



#include "src/STAGE/stg47_pyramid_race/assets/hasira_mixed_models.inc"
