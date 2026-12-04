/** Traveling containers that shuttle through Security Hall and carry players standing on them. */
#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
#include <stddef.h>
#include <common/stg08_height_visibility.h>
#include <samt/ninja/njmatrix.h>
#include <common/falling_placement.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/forcewk.h>
#include <samt/shinobi/sg_maloc.h>

typedef union ContainerPoint {
    NJS_POINT3 point;
    f32 component[3];
} ContainerPoint;

typedef struct MovingContainerWork {
    NJS_OBJECT object;
    ContainerPoint offset;
} MovingContainerWork;

size_assert(MovingContainerWork, 0x44);
static_assert(offsetof(MovingContainerWork, offset) == 0x38);
extern NJS_OBJECT security_hall_ginja_scene_assets_object_2;
extern CCL_INFO security_hall_ginja_scene_assets_collision_shapes_2[];
void LandRemoveMobileEntry(task *tp, void *object);
void LandAddMobileEntry(u32 flags, task *tp, void *object);
void ObjectContDest(task *tp);
void ObjectContExec(task *tp);
void ObjectContDisp(task *tp);

#define CONTAINER(tp) ((MovingContainerWork *)(tp)->mwp)

void ObjectCont(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    f32 radius;
    u32 flags;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(MovingContainerWork));
    if (!tp->mwp)
        return;
    tp->disp = ObjectContDisp;
    tp->exec = ObjectContExec;
    tp->dest = ObjectContDest;
    work->mode = 0;
    object = &CONTAINER(tp)->object;
    *object = security_hall_ginja_scene_assets_object_2;
    object->evalflags &= ~3u;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->ang.x = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + object->model->r;
    if (!(radius > 200.0f)) {
        if (radius > 100.0f)
            flags |= 0x20000000;
        else if (radius > 30.0f)
            flags |= 0x40000000;
        else
            flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, object);
    if (work->scl.y >= 0.0f)
        CreateObjectCollisionChildTask(tp, NULL, NULL,
                                       security_hall_ginja_scene_assets_collision_shapes_2, 1, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
    }
    tp->awp_value = 0.0f;
}

void ObjectContDest(task *tp)
{
    if (CONTAINER(tp)->object.model)
        LandRemoveMobileEntry(tp, &CONTAINER(tp)->object);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Moves the container back and forth on its local axis and applies that displacement to riders. */
void ObjectContExec(task *tp)
{
    taskwk *work = tp->twp;
    MovingContainerWork *container;
    ContainerPoint previous;
    u8 previousPadding[8]; // stack padding
    NJS_POINT3 center;
    ContainerPoint displacement;
    u8 displacementPadding[4]; // stack padding
    s32 travelFrames;
    s32 halfCycle;
    s32 phase;

    if (CheckRangeOut(tp))
        return;
    if (pCameraLocations[0]->pos.y > security_hall_floor_visibility_boundary_y) {
        if (work->pos.y > security_hall_floor_visibility_boundary_y) {
            work->btimer = 1;
        } else {
            work->flag &= ~0x100;
            work->btimer = 0;
            return;
        }
    } else if (work->pos.y > security_hall_floor_visibility_boundary_y) {
        work->flag &= ~0x100;
        work->btimer = 0;
        return;
    } else {
        work->btimer = 1;
    }

    previous.point = CONTAINER(tp)->offset.point;
    if (work->scl.y >= 0.0f) {
        travelFrames = (s32)fabsf((2.0f * work->scl.x) / (0.1f + work->scl.y));
        halfCycle = travelFrames + 30;
        if (work->ang.x & 1)
            phase = (sa2GameState.stageFrameCount + halfCycle) % (2 * halfCycle);
        else
            phase = sa2GameState.stageFrameCount % (2 * halfCycle);
        if (phase < halfCycle) {
            work->mode = 0;
            if (phase < travelFrames) {
                CONTAINER(tp)->offset.point.x =
                    2.0f * work->scl.x * ((f32)phase / (f32)travelFrames) - work->scl.x;
                work->wtimer = 0;
                tp->awp_value = 0.1f + work->scl.y;
            } else if (work->wtimer++ == 0) {
                CONTAINER(tp)->offset.point.x = work->scl.x;
            }
        } else {
            work->mode = 2;
            phase -= halfCycle;
            if (phase < travelFrames) {
                CONTAINER(tp)->offset.point.x =
                    2.0f * work->scl.x * (1.0f - (f32)phase / (f32)travelFrames) - work->scl.x;
                work->wtimer = 0;
                tp->awp_value = 0.1f + work->scl.y;
            } else if (work->wtimer++ == 0) {
                CONTAINER(tp)->offset.point.x = -work->scl.x;
            }
        }
        switch (work->mode) {
        default:
            if (work->wtimer != 0) {
                CONTAINER(tp)->offset.point.x += tp->awp_value;
                if (CONTAINER(tp)->offset.point.x > work->scl.x) {
                    CONTAINER(tp)->offset.point.x = work->scl.x;
                    tp->awp_value = 0.6f * -tp->awp_value;
                } else {
                    tp->awp_value = 0.95f * tp->awp_value +
                                    0.5f * (work->scl.x - CONTAINER(tp)->offset.point.x);
                }
            }
            break;
        case 2:
            if (work->wtimer != 0) {
                CONTAINER(tp)->offset.point.x -= tp->awp_value;
                if (CONTAINER(tp)->offset.point.x < -work->scl.x) {
                    CONTAINER(tp)->offset.point.x = -work->scl.x;
                    tp->awp_value = 0.6f * -tp->awp_value;
                } else {
                    tp->awp_value = 0.95f * tp->awp_value +
                                    0.5f * (work->scl.x + CONTAINER(tp)->offset.point.x);
                }
            }
            break;
        }
    }
    if (tp->ctp) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &CONTAINER(tp)->offset.point, &tp->ctp->twp->pos);
        njPopMatrix(1);
    }
    container = CONTAINER(tp);
    if (container->object.model) {
        f32 *dst = displacement.component;
        const f32 *current = container->offset.component;
        const f32 *last = previous.component;
        *dst++ = *current++ - *last++;
        *dst++ = *current++ - *last++;
        *dst = *current - *last;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCalcPoint(NULL, &CONTAINER(tp)->offset.point, &container->object.pos);
        njCalcVector(NULL, &displacement.point, &tp->fwp[0].pos_spd);
        njTranslateV(NULL, &container->object.model->center);
        njCalcPoint(NULL, &CONTAINER(tp)->offset.point, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 5.0f + container->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

typedef struct {
    NJS_OBJECT collisionObject;
    NJS_POINT3 offset;
} ContainerMotionWork;

size_assert(ContainerMotionWork, 0x44);
static_assert(offsetof(ContainerMotionWork, offset) == 0x38);
extern NJS_TEXLIST security_hall_ginja_scene_assets_texture_list_14;
extern GJS_MODEL security_hall_ginja_scene_assets_geometry_model_17;

void late_DrawModel(GJS_MODEL *model);

void ObjectContDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&security_hall_ginja_scene_assets_texture_list_14);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((ContainerMotionWork *)tp->mwp)->offset);
    OnControl3D(0x2400);
    late_DrawModel(&security_hall_ginja_scene_assets_geometry_model_17);
    OffControl3D(0x2400);
    njPopMatrix(1);
}
