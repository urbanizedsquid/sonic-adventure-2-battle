/** The repeating track for the final rival duel. Its platforms drop away behind the runners. */
#include "assets/stg42D/ride_platform.inc"

#include <MAIN/late_model_draw_local.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

#include <MAIN/camera_shake_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
extern void syFree(void *);
extern void RidePlatformDest(task *);
extern void RidePlatformDisp(task *);
extern void UpdateRidePlatformCenter(taskwk *, NJS_OBJECT *);
extern NJS_OBJECT sonic_vs_shadow_final_ginja_geometry_object_02;
extern const float SonicVsShadowFinalRidePlatformFloatValues_01[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_02[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_03[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_04[];
extern NJS_TEXLIST sonic_vs_shadow_final_ginja_geometry_texture_list;
extern GJS_OBJECT sonic_vs_shadow_final_ginja_geometry_object_01;

void RidePlatformDisp(task *owner)
{
    NJS_OBJECT *model = (NJS_OBJECT *)owner->awp;

    OnControl3D(0x2400);
    njSetTexture(&sonic_vs_shadow_final_ginja_geometry_texture_list);
    njPushMatrixEx();
    njTranslateEx(&model->pos);
    njRotateEx(&model->ang, 0);
    SelectShadowTextures(255, &model->pos, model->model->r);
    gjSetTexMtx(&model->pos, &model->ang);
    gjDrawObject(&sonic_vs_shadow_final_ginja_geometry_object_01);
    ClearShadowTextureState();
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void RidePlatformDest(task *owner)
{
    NJS_OBJECT *model = (NJS_OBJECT *)owner->awp;

    if (model) {
        if (model->model) {
            LandRemoveMobileEntry(owner, model);
            syFree(model->model);
            model->model = NULL;
        }
        syFree(model);
        owner->awp = NULL;
    }
}

void UpdateRidePlatformCenter(taskwk *work, NJS_OBJECT *model)
{
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&model->pos);
    njRotateEx(&model->ang, 0);
    njCalcPoint(NULL, &model->model->center, &work->scl);
    njPopMatrixEx();
}

void InitRidePlatform(task *object)
{
    taskwk *work = object->twp;
    NJS_OBJECT *model = MAlloc(sizeof(NJS_OBJECT));
    if (model) {
        NJS_MODEL *geometry = MAlloc(sizeof(NJS_MODEL));
        if (!geometry) {
            syFree(model);
            return;
        }
        object->awp = (anywk *)model;
        *model = sonic_vs_shadow_final_ginja_geometry_object_02;
        *geometry = *model->model;
        model->model = geometry;
        object->dest = RidePlatformDest;
        model->evalflags &= ~3;
        model->ang.x = work->ang.x;
        model->ang.y = work->ang.y;
        model->ang.z = work->ang.z;
        model->pos.x = work->pos.x;
        model->pos.y = work->pos.y;
        model->pos.z = work->pos.z;
        {
            unsigned int flags = 0x08000001;
            float radius;
            geometry->r += SonicVsShadowFinalRidePlatformFloatValues_01[0];
            radius = geometry->r;
            if (radius > SonicVsShadowFinalRidePlatformFloatValues_02[0]) {
            } else if (radius > SonicVsShadowFinalRidePlatformFloatValues_03[0])
                flags |= 0x20000000;
            else if (radius > SonicVsShadowFinalRidePlatformFloatValues_04[0])
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
            LandAddMobileEntry(flags, object, model);
        }
        UpdateRidePlatformCenter(work, model);
        object->disp = RidePlatformDisp;
        work->mode = 1;
    }
}

const float SonicVsShadowFinalRidePlatformFloatValues_01[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_01};
const float SonicVsShadowFinalRidePlatformFloatValues_02[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_02};
const float SonicVsShadowFinalRidePlatformFloatValues_03[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_03};
const float SonicVsShadowFinalRidePlatformFloatValues_04[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_04};

#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <MAIN/game_state.h>
#include <set.h>
/* A timed platform starts collapsing after a rider activates it, detaches
   that rider, and applies falling/spinning motion with proximity updates. */
typedef task Task;
typedef struct MotionState {
    int reserved;
    Angle3 rotation;
    NJS_VECTOR velocity;
} MotionState;
typedef struct Movement {
    MotionState current;
    MotionState previous;
} Movement;
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern int rand(void);
extern void InitRidePlatform(Task *);
extern void EmitRectangularDust(NJS_POINT3 *, float, float, Angle3 *, float, float, float);
extern void SE_CallAtPoint(int, int, int, short, NJS_POINT3 *);
extern void SE_RestartAtPointForFrames(int, taskwk *, int, int, int, NJS_POINT3 *);
#define PROXIMITY() do {if(EitherPlayerWithinSphere(&work->scl,16.0f+((NJS_OBJECT *)task->awp)->model->r))work->flag|=0x100;else work->flag&=~0x100;}while(0)
/** Starts the platform's collapse countdown once the player lands and shakes the camera if they are still aboard. */
void ObjectSS2Dodai(Task *task)
{
    taskwk *work = task->twp;
    if (task->ocp && CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        InitRidePlatform(task);
        break;
    case 1:
        PROXIMITY();
        if ((short)work->wtimer > 900) {
            Angle3 angle;
            work->mode = 2;
            angle = work->ang;
            EmitRectangularDust(&work->pos, 150.0f, 50.0f, &angle, 7.0f, 0.5f, 1.0f);
            if ((playertwp[0]->flag & 1) && playerpwp[0]->mlotp == task)
                StartCameraShake(0, 2.0f, 60);
            ((Movement *)task->fwp)->current.velocity.y = -0.15f;
            ((Movement *)task->fwp)->previous.velocity.y = -0.15f;
            SE_CallAtPoint(4, 0, 0, 80, &work->pos);
        }
        break;
    case 2: {
        NJS_OBJECT *object;
        PROXIMITY();
        work->pos.y += ((Movement *)task->fwp)->current.velocity.y;
        work->ang.x += ((Movement *)task->fwp)->current.rotation.x;
        work->ang.y += ((Movement *)task->fwp)->current.rotation.y;
        work->ang.z += ((Movement *)task->fwp)->current.rotation.z;
        object = (NJS_OBJECT *)task->awp;
        object->pos.y = work->pos.y;
        object->ang.x = work->ang.x;
        object->ang.y = work->ang.y;
        object->ang.z = work->ang.z;
        if (work->pos.y < -100.0f) {
            if (CheckRangeOut(task)) {
                work->flag &= ~0x100;
                return;
            }
            if (((Movement *)task->fwp)->current.velocity.y > -2.1f)
                ((Movement *)task->fwp)->current.velocity.y -= 0.1f;
            if (((Movement *)task->fwp)->current.rotation.x == 0) {
                ((Movement *)task->fwp)->current.rotation.x =
                    24 - ((int)(64.0f * (0.000030517578125f * (float)rand())) & ~15);
                ((Movement *)task->fwp)->current.rotation.y =
                    32 - ((int)(64.0f * (0.000030517578125f * (float)rand())) & ~15);
                ((Movement *)task->fwp)->current.rotation.z =
                    (int)(16.0f * (0.000030517578125f * (float)rand()) - 32.0f);
                ((Movement *)task->fwp)->previous = ((Movement *)task->fwp)->current;
            }
        }
        if (work->pos.y < -100.0f)
            SE_RestartAtPointForFrames(5, work, 1, 40, 120, &work->pos);
        break;
    }
    case 3:
        FreeTask(task);
        return;
    }
    if (!work->btimer && playerpwp[0]->mlotp == task) {
        work->btimer = 1;
        work->wtimer = 720;
    }
    if (!sa2GameState.timeStopMask && ((const s8 *)sa2GameState.padReadControlBytes)[4] != 1 &&
        work->btimer)
        ++work->wtimer;
}

extern char sonic_vs_shadow_final_ride_platform_textures_objectss2dodai_name[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_05[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_06[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_07[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_08[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_09[];
extern const float SonicVsShadowFinalRidePlatformFloatValues_10[];
/** Keeps fresh track platforms ahead of either runner and makes new platforms fall immediately after the long-run timer. */
void ObjectDodaigen(task *object)
{
    int i;
    taskwk *player;
    taskwk *work = object->twp;
    switch (work->mode) {
    case 0:
        work->pos.x = SonicVsShadowFinalRidePlatformFloatValues_05[0];
        work->mode = 1;
        break;
    case 1:
        if (((const s8 *)sa2GameState.padReadControlBytes)[4]) {
            task *child = CreateElementalTask(
                6, 2, ObjectSS2Dodai,
                sonic_vs_shadow_final_ride_platform_textures_objectss2dodai_name);
            if (child) {
                child->twp->pos.x = SonicVsShadowFinalRidePlatformFloatValues_06[0];
                child->twp->wtimer = 0x8000;
            }
            work->mode = 2;
        } else {
            for (i = 0; i < 2; i++) {
                if ((player = playertwp[i]) != 0)
                    for (;;) {
                        task *child;
                        if (!(work->pos.x - player->pos.x <
                              SonicVsShadowFinalRidePlatformFloatValues_07[0]))
                            break;
                        child = CreateElementalTask(
                            6, 2, ObjectSS2Dodai,
                            sonic_vs_shadow_final_ride_platform_textures_objectss2dodai_name);
                        if (child) {
                            float delay;
                            child->twp->pos.x = work->pos.x;
                            if ((delay = SonicVsShadowFinalRidePlatformFloatValues_08[0] *
                                         (player->pos.x - work->pos.x)) <
                                SonicVsShadowFinalRidePlatformFloatValues_09[0])
                                delay = SonicVsShadowFinalRidePlatformFloatValues_09[0];
                            child->twp->wtimer = (unsigned short)(int)delay;
                            if (work->flag & 0x1000) {
                                child->twp->wtimer = 900;
                                child->twp->btimer = 1;
                            }
                        }
                        work->pos.x += SonicVsShadowFinalRidePlatformFloatValues_10[0];
                    }
            }
        }
        break;
    }
    if (!sa2GameState.timeStopMask) {
        work->wtimer++;
        if (work->wtimer > 36000) {
            work->wtimer = 36000;
            work->flag |= 0x1000;
        }
    }
}

const float SonicVsShadowFinalRidePlatformFloatValues_05[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_05};
const float SonicVsShadowFinalRidePlatformFloatValues_06[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_06};
const float SonicVsShadowFinalRidePlatformFloatValues_07[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_07};
const float SonicVsShadowFinalRidePlatformFloatValues_08[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_08};
const float SonicVsShadowFinalRidePlatformFloatValues_09[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_09};
const float SonicVsShadowFinalRidePlatformFloatValues_10[] = {
    ASSET_SonicVsShadowFinalRidePlatformFloatValues_10};

#ifdef RIDE_PLATFORM_OWNS_SONIC_VS_SHADOW_2_MODELS
#include "src/STAGE/stg42_sonic_vs_shadow_2/assets/ginja_geometry.inc"
#endif
