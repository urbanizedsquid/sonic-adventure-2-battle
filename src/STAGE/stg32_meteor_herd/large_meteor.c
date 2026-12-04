/** Meteor Herd's breakable large meteor, with rolling contact and a reward on breakup. */
#include "assets/stg32D/large_meteor.inc"
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/game_state.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/capture_callback_api.h>
#include <common/contact_work.h>
#include <common/stage15_vector.h>
#include <common/item_growth.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>
#include <set.h>
#include <stdlib.h>

size_assert(CaptureState, 0x58);
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_02;
extern NJS_CNK_OBJECT meteor_herd_scene_object_10;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_01;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_02;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_03;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_05;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_04;
extern CCL_INFO MeteorHerdLargeMeteorCollisionShapes[1];
extern u32 MeteorHerdLargeMeteorUnsignedWord_01;
extern u32 MeteorHerdLargeMeteorUnsignedWord_02;
extern f32 MeteorHerdLargeMeteorFloatValues[];
extern s8 defaultObjectLightIndex;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void InitializeMovableContact(task *);
void ReleaseMovableContact(task *);
void UpdateMovableObjectPush(task *);
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
void ApplyIndexedLight(s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
f32 CapturePeriodicScalar(u32, s32, s32);
u32 InterpolatePackedColors(u32, u32, f32);
void EfCrash3DExplicitNoSpin(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *, void *, u32, NJS_TEXLIST *, u32);
s32 CCL_GetHitCount(task *);
s32 player_attacks_task(task *, task *);
CCL_HIT_INFO *CCL_GetHitInfo(task *, s32);
void ObjectMeteobigDest(task *);
void ObjectMeteobigDisp(task *);
void ObjectMeteobigDispShadow(task *);
void ObjectMeteobigExec(task *);

void ObjectMeteobig(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (EitherPlayerWithinSphere(&work->pos, 180.0f))
        return;
    tp->work.ptr = syCalloc(1, sizeof(CaptureState));
    if (!tp->work.ptr)
        return;
    tp->exec = ObjectMeteobigExec;
    tp->disp = ObjectMeteobigDisp;
    tp->dest = ObjectMeteobigDest;
    tp->disp_shad = ObjectMeteobigDispShadow;
    AL_InitShadowCapture(tp->work.ptr, 64);
    work->pos.y += 5.0f;
    CCL_Init(tp, MeteorHerdLargeMeteorCollisionShapes, 1, 9);
    InitializeMovableContact(tp);
    work->flag &= ~0x40;
    if (tp->fwp) {
        ((ContactWork *)tp->fwp)->bounce = 0.5f;
        ((ContactWork *)tp->fwp)->flags |= 0x10;
    }
    ((ContactWork *)tp->fwp)->radius = 50.0f;
    ((ContactWork *)tp->fwp)->local_offset.y = 0.0f;
    ((ContactWork *)tp->fwp)->floor_offset = -25.0f;
    ((ContactWork *)tp->fwp)->ceiling_offset = 75.0f;
    ((ContactWork *)tp->fwp)->snap_distance = 150.0f;
}

void ObjectMeteobigDest(task *tp)
{
    if (tp->twp->cwp)
        ReleaseMovableContact(tp);
    AL_FreeShadowCapture(tp->work.ptr);
    syFree(tp->work.ptr);
    tp->work.ptr = NULL;
}

void ObjectMeteobigDisp(task *tp)
{
    taskwk *work = tp->twp;
    u32 color;
    NJS_CNK_OBJECT *object;
    njSetTexture(&meteor_herd_miu_chunk_models_texture_list_01);
    ApplyIndexedLight(3);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njCnkDrawModifierObject(&meteor_herd_scene_object_10);
    njRotateEx(&work->ang, 0);
    njCnkDrawDirectModel(meteor_herd_miu_chunk_models_object_03.model);
    color = InterpolatePackedColors(MeteorHerdLargeMeteorUnsignedWord_01, MeteorHerdLargeMeteorUnsignedWord_02,
                                    0.5f * (1.0f + njSin(sa2GameState.stageFrameCount << 9)));
    DrawChunkModelColorMultiply(meteor_herd_miu_chunk_models_object_01.model, InterpolatePackedColors(MeteorHerdLargeMeteorUnsignedWord_01, MeteorHerdLargeMeteorUnsignedWord_02,
                                                        CapturePeriodicScalar(14, 10, 3)));
    object = &meteor_herd_miu_chunk_models_object_02;
    njTranslateEx(&object->pos);
    njRotateEx(&object->ang, 0);
    DrawChunkModelColorMultiply(object->model, color);
    ApplyIndexedLight(defaultObjectLightIndex);
    njPopMatrixEx();
}

void ObjectMeteobigDispShadow(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&meteor_herd_miu_chunk_models_texture_list_01);
    {
        CaptureState *capture = tp->work.ptr;
        struct {
            f32 extent;
            f32 offset;
        } range;
        range.extent = 2.8f;
        range.offset = 0.0f;
        BeginStageObjectShadowCapture(capture, &work->pos, 0, 0, range.extent, range.offset);
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    DrawChunkModelColorMultiply(meteor_herd_miu_chunk_models_object_03.model, 0xFF000000);
    njPopMatrixEx();
    AL_EndShadowCapture(tp->work.ptr);
    AL_DrawCapturedShadow(2, &work->pos, 90.0f, tp->work.ptr);
}
/** Accepts player attacks and ground impacts, then scatters fragments and releases the item effects when it breaks. */
void ObjectMeteobigExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 offset;
    NJS_POINT3 position;
    NJS_POINT3 velocity;
    NJS_POINT3 direction;
    NJS_ANGLE3 angle;
    const NJS_CNK_OBJECT *fragmentObject;
    float speed;
    Stage15Vector impact;
    int i;
    s32 hits;
    s32 hit;
    // DEV: Original bug. With zero contacts the player comparisons read an unassigned task pointer.
    task *other;
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *texture;

    if (CheckRangeOut(tp))
        return;
    if ((((ContactWork *)tp->fwp)->flags & 0x80) || work->smode) {
        offset.y = work->cwp->info[0].a;
        offset.x = 0.0f;
        offset.z = 0.0f;
        velocity.x = 0.0f;
        velocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&work->pos);
        njPushMatrixEx();
        for (i = 0; i < 20; i++) {
            float fraction = i / 20.0f;
            velocity.y = 1.0f + 1.5f * fraction;
            offset.y = 0.5f * (work->cwp->info[0].a * (1.0f + fraction));
            angle.y = 0;
            njRotateZ(0, angle.z =
                             (int)((65536.0f / 360.0f) * (720.0f * ((1.0f / 32768.0f) * rand()))));
            njRotateX(0, angle.x =
                             (int)((65536.0f / 360.0f) * (720.0f * ((1.0f / 32768.0f) * rand()))));
            njCalcPoint(0, &offset, &position);
            njCalcVector(0, &velocity, &direction);
            if (i < 5) {
                fragmentObject = &meteor_herd_miu_chunk_models_object_05;
                model = fragmentObject->model;
                texture = &meteor_herd_miu_chunk_models_texture_list_03;
            } else {
                fragmentObject = &meteor_herd_miu_chunk_models_object_04;
                model = fragmentObject->model;
                texture = &meteor_herd_miu_chunk_models_texture_list_02;
            }
            EfCrash3DExplicitNoSpin(&position, &angle, -100000.0f, &direction, model, 0, texture, 0x82000);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrix(2);
        ItemBoxCreateGrowthLimit(&work->pos, 8.0f * work->cwp->info[0].a);
        SE_CallAtPoint(6, 0, 0, 0, &work->pos);
        FreeTask(tp);
        return;
    }

    hits = CCL_GetHitCount(tp);
    hit = 0;
    while (hits--) {
        other = CCL_GetHitInfo(tp, hits)->hit_tp;
        if (player_attacks_task(tp, other)) {
            hit = 1;
            break;
        }
    }
    if (hit && other->mwp) {
        impact.vector = other->mwp->spd;
        speed = njScalor(&impact.vector);
        if (speed > 0.3f && impact.vector.y >= -0.5f) {
            f32 *speedComponent;
            f32 scale = MeteorHerdLargeMeteorFloatValues[0] / speed;
            f32 *component = impact.components;
            *component++ *= scale;
            *component++ *= scale;
            *component *= scale;
            impact.vector.y += 1.3f;
            speedComponent = ((Stage15Vector *)&tp->mwp->spd)->components;
            component = impact.components;
            *speedComponent++ += *component++;
            *speedComponent++ += *component++;
            *speedComponent += *component;
            SE_Call(4, 0, 0, 0);
        }
    } else if (other != playertp[0] && other != playertp[1] && CCL_GetHitCount(tp)) {
        work->smode = 1;
    }
    if (njScalor(&tp->mwp->spd) > 0.5f)
        SE_CallV2_Timer(5, work, 1, 0, 15, &work->pos);
    UpdateMovableObjectPush(tp);
}



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO MeteorHerdLargeMeteorCollisionShapes[1] = {
ASSET_MeteorHerdLargeMeteorCollisionShapes
};

#include <types.h>

u32 MeteorHerdLargeMeteorUnsignedWord_01 =
ASSET_MeteorHerdLargeMeteorUnsignedWord_01
;
u32 MeteorHerdLargeMeteorUnsignedWord_02 =
ASSET_MeteorHerdLargeMeteorUnsignedWord_02
;
f32 MeteorHerdLargeMeteorFloatValues[1] = {
ASSET_MeteorHerdLargeMeteorFloatValues
};

#include <samt/core.h>
#include <samt/sonic/task.h>
extern NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *);
extern void ReleaseMovableContact(task *);
void CapturePressurePointDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (!(work->mode &  0x40 ))
        PressureSwitchUnregisterPoint(&work->pos);
    ReleaseMovableContact(tp);
    tp->awp =  0 ;
}
