#include "src/OBJECT/shared/assets/platform/motion/miu_and_platform_models.inc"

/** Weapons Bed two-player container platforms that shuttle sideways and carry riders. */
#include "assets/stg15D/axis_platform_x.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <STAGE/stg15_weapons_bed_2p_debris_private.h>
/* Complete Original 68-byte allocation: copied Ninja object and local travel. */
#include <common/axis_platform_work.h>
size_assert(AxisPlatformWork, 68);
static_assert(offsetof(AxisPlatformWork, local) == 56);
#define PLATFORM(tp) ((AxisPlatformWork *)(tp)->mwp)
#define SPEED(tp) ((tp)->awp_value)
extern NJS_OBJECT weapons_bed_2p_miu_and_platform_models_object_1;
extern NJS_OBJECT weapons_bed_2p_miu_and_platform_models_object_2;
CCL_INFO weapons_bed_2p_axis_platform_x_collision_shapes[2] = {
    ASSET_weapons_bed_2p_axis_platform_x_collision_shapes};
extern DebrisPiece weapons_bed_2p_axis_platform_debris_pieces_debris_pieces[];
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
task *CCL_GetBulletHitTask(task *);
void AddScore(s32);
void CreateSandDebris(NJS_POINT3 *, int, DebrisPiece *, int, float, float, float, NJS_POINT3 *,
                      int);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
void AxisPlatformXDestructor(task *);
void ObjectContcExec(task *);
void ObjectContcDisp(task *);
void ObjectContc(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;
    NJS_OBJECT *object;
    u32 flags;
    float radius;
    if (CheckRangeOut(tp))
        return;
    view->mwp = (motionwk *)syCalloc(1, sizeof(AxisPlatformWork));
    if (!view->mwp)
        return;
    view->disp = ObjectContcDisp;
    view->exec = ObjectContcExec;
    view->dest = AxisPlatformXDestructor;
    work->mode = 0;
    object = &PLATFORM(view)->object;
    *object = weapons_bed_2p_miu_and_platform_models_object_1;
    object->evalflags &= ~3;
    object->ang.y = work->ang.y;
    object->ang.x = object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + object->model->r;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        flags |= 0x20000000;
    else if (radius > 30.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, object);
    CreateObjectCollisionChildTask(tp, 0, 0, weapons_bed_2p_axis_platform_x_collision_shapes, 2, 0);
    if (view->ctp) {
        view->ctp->twp->pos = work->pos;
        view->ctp->twp->ang = work->ang;
        if (view->ocp && (signed char)GetSetObjectUserFlag(tp) != 0) {
            work->smode |= 1;
            work->btimer = 10;
            view->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    SPEED(view) = 0.0f;
}

void AxisPlatformXDestructor(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;
    if (view->ocp && work->btimer)
        SetConditionFlag(tp, 1);
    if (PLATFORM(view)->object.model)
        LandRemoveMobileEntry(tp, view->mwp);
    view->awp = 0;
    syFree(view->mwp);
    view->mwp = 0;
}

/** Moves a container between its lateral stops and updates rider motion. */
void ObjectContcExec(task *tp)
{
    task *view = tp;
    taskwk *work = view->twp;
    AxisPlatformWork *platform;
    Stage15Vector previous;
    NJS_POINT3 particlePosition;
    struct {
        float speed;
        float spread;
        float floor;
    } emission;
    NJS_POINT3 particleVelocity;
    NJS_POINT3 childPosition;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *destination;
    f32 *current;
    f32 *old;
    float speed;
    if (CheckRangeOut(tp))
        return;
    previous.vector = PLATFORM(view)->local.vector;
    switch (work->mode) {
    default:
        if (work->wtimer) {
            PLATFORM(view)->local.vector.x += SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
                float position = *offset;
                float limit = work->scl.x;
                if (position > limit) {
                    *offset = limit;
                    SPEED(view) = 0.6f * -SPEED(view);
                } else {
                    SPEED(view) = 0.92f * SPEED(view) + 0.6f * (limit - position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
                SPEED(view) = 0.0f;
            }
        } else {
            speed = SPEED(view);
            SPEED(view) = speed + 0.1f * (0.1f + work->scl.y);
            if (SPEED(view) > 0.1f + work->scl.y)
                SPEED(view) = 0.1f + work->scl.y;
            PLATFORM(view)->local.vector.x += SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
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
            PLATFORM(view)->local.vector.x -= SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
                float position = *offset;
                if (position < -work->scl.x) {
                    *offset = -work->scl.x;
                    SPEED(view) = 0.6f * -SPEED(view);
                } else {
                    SPEED(view) = 0.92f * SPEED(view) + 0.6f * (work->scl.x + position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
                SPEED(view) = 0.0f;
            }
        } else {
            speed = SPEED(view);
            SPEED(view) = speed + 0.1f * (0.1f + work->scl.y);
            if (SPEED(view) > 0.1f + work->scl.y)
                SPEED(view) = 0.1f + work->scl.y;
            PLATFORM(view)->local.vector.x -= SPEED(view);
            {
                float *offset = &PLATFORM(view)->local.vector.x;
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
        if (PLATFORM(view)->object.model) {
            particlePosition.x = PLATFORM(view)->object.pos.x;
            particlePosition.y = PLATFORM(view)->object.pos.y;
            particlePosition.z = PLATFORM(view)->object.pos.z;
            particleVelocity.x = 0.0f;
            particleVelocity.y = 0.8f;
            particleVelocity.z = 0.0f;
            emission.floor = !(work->ang.x & 1) ? -100000.0f : work->pos.y;
            CreateSandDebris(&particlePosition, work->ang.y,
                             weapons_bed_2p_axis_platform_debris_pieces_debris_pieces, 12,
                             emission.speed = 0.7f, emission.spread = 0.5f, emission.floor,
                             &particleVelocity, 0x2030);
            AddScore(20);
            SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
        }
        work->btimer = 1;
    }
    if (work->btimer && work->btimer < 60)
        work->btimer++;
    if (view->ctp) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(view)->local.vector, &childPosition);
        njPopMatrix(1);
        view->ctp->twp->pos = childPosition;
        if (CCL_GetBulletHitTask(view->ctp)) {
            work->smode |= 1;
            view->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    platform = PLATFORM(view);
    if (platform->object.model) {
        if (work->smode)
            platform->object.model = weapons_bed_2p_miu_and_platform_models_object_2.model;
        destination = displacement.components;
        current = PLATFORM(view)->local.components;
        old = previous.components;
        *destination++ = *current++ - *old++;
        *destination++ = *current++ - *old++;
        *destination = *current - *old;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(view)->local.vector, &platform->object.pos);
        njCalcVector(0, &displacement.vector, &view->fwp[0].pos_spd);
        njTranslateV(0, &platform->object.model->center);
        njCalcPoint(0, &PLATFORM(view)->local.vector, &center);
        njPopMatrix(1);
        view->fwp[1].pos_spd = view->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 15.0f + platform->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

void late_DrawModel(GJS_MODEL *model);

extern NJS_TEXLIST weapons_bed_2p_miu_and_platform_models_texture_list;
extern GJS_OBJECT weapons_bed_2p_miu_and_platform_models_geometry_object_2;

void ObjectContcDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &weapons_bed_2p_miu_and_platform_models_geometry_object_2;

    njSetTexture(&weapons_bed_2p_miu_and_platform_models_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector);
    OnControl3D(0x2400);
    late_DrawModel(object->model);
    if (work->btimer < 5) {
        late_DrawModel(object->child->model);
    }
    OffControl3D(0x2400);
    njPopMatrix(1);
}

#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_2;
extern NJS_CNK_MODEL weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_1;
extern NJS_TEXLIST weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3;
extern NJS_CNK_MODEL weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_2;
extern NJS_TEXLIST weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4;
extern NJS_CNK_MODEL weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_3;

DebrisPiece weapons_bed_2p_axis_platform_debris_pieces_debris_pieces[12] = {
#include "assets/stg15D/weapons_bed_2p_axis_platform_debris_pieces_debris_pieces.inc"
    weapons_bed_2p_axis_platform_debris_pieces_debris_pieces_fields_0(
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_2,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_1,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_2,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_1,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_2,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_2,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_2,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_2,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_4,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_texture_list_3,
        &weapons_bed_2p_weapons_bed_axis_platform_assets_chunk_model_2)};

size_assert(weapons_bed_2p_axis_platform_debris_pieces_debris_pieces, 384);

#include <STAGE/stg15_weapons_bed_2p_contact_runtime_private.h>

extern NJS_TEXLIST weapons_bed_2p_axis_scene_model_texture_list;
extern GJS_OBJECT weapons_bed_2p_axis_scene_model_geometry_object;
extern CCL_INFO weapons_bed_2p_axis_scene_model_collision_shapes[];

void ObjectWall(task *tp)
{
    CaptureGinjaModelInit(tp, &weapons_bed_2p_axis_scene_model_texture_list,
                          weapons_bed_2p_axis_scene_model_geometry_object.model,
                          weapons_bed_2p_axis_scene_model_collision_shapes, 1, 4);
}
