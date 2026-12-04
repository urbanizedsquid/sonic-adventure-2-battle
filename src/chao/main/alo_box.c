#include "assets/ChaoMain/alo_box.inc"

/* Jack-in-the-box toy state, rendering and lifetime. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/c_colli_local.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njdraw.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_field.h>
#include <stdlib.h>

#include <include/chao/shared/alo_box_assets.h>

extern task *alGardenBoxTask;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_toy;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void ApplyIndexedLight(s32);
s32 AL_IsStageChanging(void);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void ALO_BoxExecutor_Destroy(task *);
void ALO_BoxDisplay(task *);
void ALO_BoxExecutor(task *);
const CCL_INFO alo_box_create_at_collision_shapes = {
ASSET_alo_box_create_at_collision_shapes
};
const char ALO_BoxExecutorTaskName[] = {
ASSET_ALO_BoxExecutorTaskName
};

void ALO_BoxExecutor(task *tp)
{
    taskwk *work = tp->twp;
    /* The Chao box callbacks address the native bank from its first allocation. */
    uintptr_t assets = (uintptr_t)&box_garden_prefix;
    switch (work->mode) {
    case 0: {
        task *trigger = CCL_SearchHitKindTask(tp, 175);
        if (trigger && trigger->ptp) {
            if (njRandom() < 0.5f) {
                work->scl.y = 0.01f;
                work->scl.z = 0.0f;
                work->scl.x = 0.0f;
            }
            CCL_Disable(tp, 1);
            work->mode = 1;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            work->wtimer = 30 + (s32)(121.0f * njRandom());
        }
        break;
    }
    case 1:
        if (--work->wtimer == 0) {
            if (!AL_IsStageChanging())
                SE_CallAtPoint(4138, 0, 0, 0, &work->pos);
            work->mode = 2;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    case 2:
        work->scl.x += 0.3f;
        if ((s8)work->smode == 0 && work->scl.x > 1.0f) {
            if (work->scl.y > 0.0f)
                AL_AllFieldCreateT(162, &work->pos, 5.0f, 2);
            work->smode = 1;
        }
        if (work->scl.x >
            (f32)((const NJS_MOTION *)(assets + offsetof(BOX_GARDEN_ASSETS, motion)))->nbFrame - 1.0f) {
            work->scl.x =
                (f32)((const NJS_MOTION *)(assets + offsetof(BOX_GARDEN_ASSETS, motion)))->nbFrame - 1.0f;
            work->mode = 3;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    case 3:
        if (work->wtimer++ > 60) {
            work->mode = 4;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    case 4:
        work->scl.x -= 0.1f;
        if (work->scl.x < 0.0f) {
            work->scl.x = 0.0f;
            work->scl.y = 0.0f;
            work->scl.z = 0.0f;
            work->ang.x = 0;
            work->ang.z = 0;
            work->mode = 0;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    }
    switch (work->mode) {
    case 2:
    case 3:
        if (work->scl.y > 0.0f) {
            work->scl.z +=
                *(const f32 *)(assets + offsetof(BOX_GARDEN_ASSETS, spring.springAcceleration)) *
                (*(const f32 *)(assets + offsetof(BOX_GARDEN_ASSETS, spring.springTarget)) - work->scl.y);
            work->scl.z *= *(const f32 *)(assets + offsetof(BOX_GARDEN_ASSETS, spring.springDamping));
            work->scl.y += work->scl.z;
            work->ang.x += 4096;
            work->ang.z += 4864;
        }
        break;
    case 4:
        if (work->scl.y > 0.0f && work->scl.x < 10.0f) {
            work->scl.z = 0.0f;
            work->scl.y *=
                ((const BOX_GARDEN_SPRING_PARAMS *)(assets + offsetof(BOX_GARDEN_ASSETS, spring)))->closingScale;
        }
        work->ang.x += 4096;
        work->ang.z += 4864;
        break;
    }
    CCL_Entry(tp);
}

void ALO_BoxDisplay(task *tp)
{
    taskwk *work = tp->twp;
    /* The Chao box callbacks address the native bank from its first allocation. */
    uintptr_t assets = (uintptr_t)&box_garden_prefix;
    if (AL_IsOnScreen2(tp, 2.5f, 1.0f)) {
        ApplyIndexedLight(playerActiveStageLightIndex);
        njSetTexture(&texlist_al_toy);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, 3.0f);
        njRotateY(NULL, 32768);
        if (work->scl.x < 0.01f)
            njCnkDrawDirectObject((NJS_CNK_OBJECT *)(assets + offsetof(BOX_GARDEN_ASSETS, animatedNode)));
        else
            njCnkDrawDirectMotion((NJS_CNK_OBJECT *)(assets + offsetof(BOX_GARDEN_ASSETS, animatedNode)),
                (NJS_MOTION *)(assets + offsetof(BOX_GARDEN_ASSETS, motion)), work->scl.x);
        njPopMatrixEx();
        if (work->scl.y > 0.01f) {
            Angle angleX = (s32)(182.04445f * (30.0f * njSin(work->ang.x)));
            Angle angleZ = (s32)(182.04445f * (30.0f * njSin(work->ang.z)));
            f32 scale;
            if (work->scl.y < 2.0f)
                scale = 0.5f * work->scl.y + 0.5f;
            else scale = 1.5f;
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, work->scl.y, 0.0f);
            njRotateX(NULL, angleX);
            njRotateZ(NULL, angleZ);
            njRotateY(NULL, 32768);
            njScale(NULL, scale, scale, scale);
            njCnkCacheDrawModel((NJS_CNK_MODEL *)(assets + offsetof(BOX_GARDEN_ASSETS, springModel)));
            njPopMatrixEx();
        }
        njTranslate(NULL, 0.0f, 0.5f, 0.0f);
        njScale(NULL, 1.5f, 1.0f, 1.5f);
        njCnkDrawModifierModel(&al_shadow_volume_root_model);
        njPopMatrixEx();
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void ALO_BoxExecutor_Destroy(task *tp)
{
    ALW_CancelEntry(tp);
    alGardenBoxTask = NULL;
}

// DEV: Legacy GP-result fallthrough; retail callers discard it, signedness unknown.
s32 ALO_BoxCreateAt(const NJS_POINT3 *position, Angle angle)
{
    task *tp = CreateElementalTask(2, LEV_4, ALO_BoxExecutor, ALO_BoxExecutorTaskName);
    taskwk *work;
    alGardenBoxTask = tp;
    work = tp->twp;
    CCL_Init(tp, (CCL_INFO *)&alo_box_create_at_collision_shapes, 1, 4);
    ALW_Entry(6, tp, 8);
    work->pos = *position;
    work->ang.y = angle;
    work->scl.y = 0.0f;
    work->scl.z = 0.0f;
    work->ang.x = 0;
    work->ang.z = 0;
    tp->disp = ALO_BoxDisplay;
    tp->dest = ALO_BoxExecutor_Destroy;
}

task *alGardenBoxTask;
