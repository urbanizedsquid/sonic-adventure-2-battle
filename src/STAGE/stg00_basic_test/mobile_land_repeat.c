/** Repeatable moving-land launch objects and their shared rider handling. */

/** Launcher platforms repeat the launch for each rider who steps onto the moving surface. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/mobile_land_repeat.h>

int32_t CheckRangeOut(task *tp);

void MobileLandActorDisplay(task *tp);
void MobileLandActorDestroy(task *tp);
// Initialize or update the mobile land according to the actor mode.
void MobileLandActorUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        switch ((s8)work->mode) {
        case 0:
            tp->disp = MobileLandActorDisplay;
            tp->dest = MobileLandActorDestroy;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}

#include "assets/boss_bigbogyD/mobile_land_repeat.inc"

#include <common/mobile_land_repeat.h>
// Place the mobile collision model and choose its registration flags from the model radius.
void MobileLandInit(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object;
    float radius;
    unsigned int attributes;

    work->mode = 1;
    object = LandAllocMobileObject();
    task->awp = (anywk *)object;
    *object = MobileLandTemplate;
    object->evalflags &= ~3;
    object->scl[0] = 1.0f;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->model = MobileLandTemplate.model;
    object->child = &MobileLandChild;
    object->sibling = 0;
    radius = 32.0f + object->model->r;
    attributes = 0x101;
    if (radius > 200.0f) {
    } else if (radius > 100.0f)
        attributes |= 0x20000000;
    else if (radius > 30.0f)
        attributes |= 0x40000000;
    else
        attributes |= 0x60000000;
    LandAddMobileEntry(attributes, task, object);
    MOBILE_COUNTER(task)[0] = 0;
    MOBILE_COUNTER(task)[1] = 0;
}
// Launch the player using the placement velocity and select the launch routine by the signed duration.
void MobileLandLaunch(task *tp, int player)
{
    taskwk *work = tp->twp;
    int duration;
    Angle3 angles;
    NJS_VECTOR velocity;
    u8 stackPadding[12]; // stack padding

    duration = (int)ceilf(work->scl.y);
    velocity.x = work->scl.x;
    velocity.y = 3.2f + work->scl.z;
    velocity.z = MobileLandZero;
    angles.x = 0;
    angles.y = work->ang.y + 0x8000; // Launch facing half a turn from the placement yaw.
    angles.z = 0;
    if (duration < 0)
        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angles, -duration);
    else
        StartPlayerLaunchWithRotation(player, &velocity, &angles, duration);
    SE_RestartAtPointForFrames(0x1003, tp, 1, 0, 120, &tp->twp->pos);
    if (((s8 *)&tp->mwp)[player] == 20)
        SetPlayerRumble(player, 4, 15, 0);
}
// Track the platform transform and repeat the launch for each player while its counter runs.
void MobileLandUpdate(task *task)
{
    taskwk *work = task->twp;
    NJS_OBJECT *object = MOBILE_OBJECT(task);

    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    if (EitherPlayerWithinSphere(&work->pos, 32.0f + object->model->r)) {
        signed char *second;
        work->flag |= 0x100;
        if (MOBILE_COUNTER(task)[0] <= 0) {
            if (playertwp[0] && (playertwp[0]->flag & 3) && playerpwp[0]->mlotp == task) {
                MOBILE_COUNTER(task)[0] = 20;
                MobileLandLaunch(task, 0);
            }
        } else {
            MobileLandLaunch(task, 0);
            --MOBILE_COUNTER(task)[0];
        }
        second = &MOBILE_COUNTER(task)[1];
        if (*second <= 0) {
            if (playertwp[1] && (playertwp[1]->flag & 3) && playerpwp[1]->mlotp == task) {
                *second = 20;
                MobileLandLaunch(task, 1);
            }
        } else {
            MobileLandLaunch(task, 1);
            --*second;
        }
    } else {
        work->flag &= ~0x100;
        MOBILE_COUNTER(task)[0] = 0;
        MOBILE_COUNTER(task)[1] = 0;
    }
}

/* Only the observed float is defined; no unused second word or alignment union. */
const f32 MobileLandZero =
ASSET_MobileLandZero
;

#include "common/point_in_oriented_box.h"

#include <common/bunchin.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>

/* These are the SDK records consumed by the model and material APIs. */
extern NJS_TEXLIST shared_uv_program_and_info_texture_list;
extern NJS_TEXLIST shared_diffuse_geometry_texture_list;
extern NJS_CNK_MODEL shared_basic_chunk_geometry_chunk_models;
extern NJS_CNK_MODEL shared_diffuse_geometry_chunk_models;
extern ChunkMaterialAnimationGC shared_uv_program_and_info_uv_animation;
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(Sa2GameState, 0xF0);
size_assert(NJS_VECTOR, 0x0C);
size_assert(NJS_TEXLIST, 8);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(task, mwp) == 0x38);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(taskwk, ang.x) == 8);
static_assert(OFFSET_OF(taskwk, ang.y) == 0x0C);
static_assert(OFFSET_OF(taskwk, ang.z) == 0x10);
static_assert(OFFSET_OF(taskwk, pos) == 0x14);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(OFFSET_OF(NJS_VECTOR, x) == 0);
static_assert(OFFSET_OF(NJS_VECTOR, y) == 4);
static_assert(OFFSET_OF(NJS_VECTOR, z) == 8);

void MobileLandActorDisplay(task *task)
{
    taskwk *work = task->twp;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateZ(0, work->ang.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njSetTexture(&shared_uv_program_and_info_texture_list);
    njCnkDrawDirectModel(&shared_basic_chunk_geometry_chunk_models);
    njSetTexture(&shared_diffuse_geometry_texture_list);
    AnimateChunkMaterial(&shared_diffuse_geometry_chunk_models,
                         &shared_uv_program_and_info_uv_animation, sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(&shared_diffuse_geometry_chunk_models);
    njPopMatrix(1);
}

void MobileLandActorDestroy(task *task)
{
    LandRemoveMobileEntry(task, task->awp);
    LandFreeMobileObject(task->awp);
    task->awp = 0;
    task->mwp = 0;
}


BOOL PointInOrientedBox(const NJS_POINT3 *center, const NJS_POINT3 *point, Angle angle, f32 x,
                        f32 y, f32 z)
{
    NJS_POINT3 delta;

    delta.x = point->x - center->x;
    delta.y = point->y - center->y;
    delta.z = point->z - center->z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -angle);
    njCalcVector(0, &delta, &delta);
    njPopMatrixEx();

    if (delta.x < x && delta.x > -x && delta.y < y && delta.y > -y && delta.z < z && delta.z > -z) {
        return 1;
    }
    return 0;
}
#include <common/mobile_land_repeat.h>

extern NJS_MODEL basic_test_mobile_land_models_model_2;

NJS_OBJECT MobileLandChild = {
#include "assets/stg00D/M/obileLandChild.inc"
    obileLandChild_fields_0(&basic_test_mobile_land_models_model_2)
};
