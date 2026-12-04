/** Deck Race's laterally sliding cargo container and the force it passes to riders. */
#include <common/axis_platform_work.h>
#include <MAIN/set_user_flag.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <STAGE/stg51_deck_race_debris_private.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task/forcewk.h>

#define PLATFORM(tp) ((AxisPlatformWork *)(tp)->mwp)
#define PLATFORM_SPEED(tp) ((tp)->awp_value)

extern NJS_OBJECT short_deck_2p_axis_platform_models_and_debris_object_03;
extern NJS_OBJECT short_deck_2p_axis_platform_models_and_debris_object_04;
extern CCL_INFO short_deck_2p_axis_platform_models_and_debris_collision_shapes[2];
extern ExplosionPiece_t ShortDeck2pSceneExplosionPieceTValues[];

s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void SetConditionFlag(task *, s8);
task *CCL_GetBulletHitTask(task *);
void AddScore(s32);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);

void ObjectContcDestroy(task *);
void ObjectContcUpdate(task *);
void ObjectContcDisplay(task *);

void ObjectContc(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (CheckRangeOut(tp))
        return;

    view->mwp = (motionwk *)syCalloc(1, sizeof(AxisPlatformWork));
    if (!view->mwp)
        return;

    view->disp = ObjectContcDisplay;
    view->exec = ObjectContcUpdate;
    view->dest = ObjectContcDestroy;
    work->mode = 0;
    object = &PLATFORM(view)->object;
    *object = short_deck_2p_axis_platform_models_and_debris_object_03;
    object->evalflags &= ~3;
    object->ang.y = work->ang.y;
    object->ang.x = object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = 0x08000001;
    radius = 5.0f + object->model->r;
    if (radius > 200.0f) {
    } else if (radius > 100.0f) {
        flags |= 0x20000000;
    } else if (radius > 30.0f) {
        flags |= 0x40000000;
    } else {
        flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, object);
    CreateObjectCollisionChildTask(tp, NULL, NULL, short_deck_2p_axis_platform_models_and_debris_collision_shapes, 2, 0);
    if (view->ctp) {
        view->ctp->twp->pos = work->pos;
        view->ctp->twp->ang = work->ang;
        if (view->ocp && GetSetObjectUserFlag(tp) != 0) {
            work->smode |= 1;
            work->btimer = 10;
            view->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    PLATFORM_SPEED(view) = 0.0f;
}

void ObjectContcDestroy(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;

    if (view->ocp && work->btimer)
        SetConditionFlag(tp, 1);
    if (PLATFORM(view)->object.model)
        LandRemoveMobileEntry(tp, view->mwp);
    view->awp = NULL;
    syFree(view->mwp);
    view->mwp = NULL;
}

/** Slides the second cargo container sideways and lets it bounce against its stops before reversing. */
void ObjectContcUpdate(task *tp)
{
    taskwk *work = tp->twp;
    AxisPlatformWork *platform;
    Stage15Vector previous;
    NJS_POINT3 particlePosition;
    struct {
        f32 speed;
        f32 spread;
        f32 floor;
    } emission;
    NJS_POINT3 particleVelocity;
    NJS_POINT3 childPosition;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *destination;
    f32 *current;
    f32 *old;
    f32 speed;

    if (CheckRangeOut(tp))
        return;
    previous.vector = PLATFORM(tp)->local.vector;
    switch (work->mode) {
    default:
        if (work->wtimer) {
            PLATFORM(tp)->local.vector.x += PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                f32 position = *offset;
                f32 limit = work->scl.x;
                if (position > limit) {
                    *offset = limit;
                    PLATFORM_SPEED(tp) = 0.6f * -PLATFORM_SPEED(tp);
                } else {
                    PLATFORM_SPEED(tp) = 0.92f * PLATFORM_SPEED(tp) + 0.6f * (limit - position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
                PLATFORM_SPEED(tp) = 0.0f;
            }
        } else {
            speed = PLATFORM_SPEED(tp);
            PLATFORM_SPEED(tp) = speed + 0.1f * (0.1f + work->scl.y);
            if (PLATFORM_SPEED(tp) > 0.1f + work->scl.y)
                PLATFORM_SPEED(tp) = 0.1f + work->scl.y;
            PLATFORM(tp)->local.vector.x += PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                if (*offset > work->scl.x) {
                    *offset = work->scl.x;
                    work->wtimer++;
                }
            }
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    case 2:
        if (work->wtimer) {
            PLATFORM(tp)->local.vector.x -= PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                f32 position = *offset;
                if (position < -work->scl.x) {
                    *offset = -work->scl.x;
                    PLATFORM_SPEED(tp) = 0.6f * -PLATFORM_SPEED(tp);
                } else {
                    PLATFORM_SPEED(tp) = 0.92f * PLATFORM_SPEED(tp) + 0.6f * (work->scl.x + position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
                PLATFORM_SPEED(tp) = 0.0f;
            }
        } else {
            speed = PLATFORM_SPEED(tp);
            PLATFORM_SPEED(tp) = speed + 0.1f * (0.1f + work->scl.y);
            if (PLATFORM_SPEED(tp) > 0.1f + work->scl.y)
                PLATFORM_SPEED(tp) = 0.1f + work->scl.y;
            PLATFORM(tp)->local.vector.x -= PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                if (*offset < -work->scl.x) {
                    *offset = -work->scl.x;
                    work->wtimer++;
                }
            }
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    }
    if (work->smode && !work->btimer) {
        if (PLATFORM(tp)->object.model) {
            particlePosition.x = PLATFORM(tp)->object.pos.x;
            particlePosition.y = PLATFORM(tp)->object.pos.y;
            particlePosition.z = PLATFORM(tp)->object.pos.z;
            particleVelocity.x = 0.0f;
            particleVelocity.y = 0.8f;
            particleVelocity.z = 0.0f;
            emission.floor = !(work->ang.x & 1) ? -100000.0f : work->pos.y;
            EfCrash3DSpawnExplosionPieces(&particlePosition, work->ang.y, ShortDeck2pSceneExplosionPieceTValues, 12,
                                          emission.speed = 0.7f, emission.spread = 0.5f, emission.floor, &particleVelocity, 0x2030);
            AddScore(20);
            SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
        }
        work->btimer = 1;
    }
    if (work->btimer && work->btimer < 60)
        work->btimer++;
    if (tp->ctp) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &childPosition);
        njPopMatrix(1);
        tp->ctp->twp->pos = childPosition;
        if (CCL_GetBulletHitTask(tp->ctp)) {
            work->smode |= 1;
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    platform = PLATFORM(tp);
    if (platform->object.model) {
        if (work->smode)
            platform->object.model = short_deck_2p_axis_platform_models_and_debris_object_04.model;
        destination = displacement.components;
        current = PLATFORM(tp)->local.components;
        old = previous.components;
        *destination++ = *current++ - *old++;
        *destination++ = *current++ - *old++;
        *destination = *current - *old;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &platform->object.pos);
        njCalcVector(0, &displacement.vector, &tp->fwp[0].pos_spd);
        njTranslateV(0, &platform->object.model->center);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 15.0f + platform->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <common/axis_platform_work.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST short_deck_2p_axis_platform_models_and_debris_texture_list;
extern GJS_OBJECT short_deck_2p_axis_platform_models_and_debris_object_02;

void late_DrawModel(GJS_MODEL *model);

void ObjectContcDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &short_deck_2p_axis_platform_models_and_debris_object_02;

    njSetTexture(&short_deck_2p_axis_platform_models_and_debris_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    late_DrawModel(object->model);
    if (work->btimer < 5)
        late_DrawModel(object->child->model);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrix(1);
}

#ifdef AXIS_PLATFORM_OWNS_DECK_RACE_DEBRIS_MODELS
#include "src/STAGE/stg51_deck_race/assets/axis_platform_models_and_debris.inc"
#endif
