#include "assets/stg56D/stage_object_runtime.inc"

#include <sqrtf.h>
/* Stage 56 runtime services. */
#include <STAGE/eternal_engine_2p/contact_types.h>
#include <MAIN/enemy_work_api.h>
#include <MAIN/scene_fog_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <STAGE/eternal_engine_2p/trail_buffers.h>
#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <STAGE/eternal_engine_2p/scene.h>
#include <samt/sonic/misc.h>
#include <STAGE/eternal_engine_2p/hint_box.h>
#include <STAGE/eternal_engine_2p/particle_emitter.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/contact.h>
#include <STAGE/eternal_engine_2p/flash_particles.h>
#include <STAGE/eternal_engine_2p/item_monitors.h>
#include <common/enemy_work.h>

/* Read the stored runtime constants without merging equal literals. */
#define READ_RUNTIME_FLOAT(value) (*(const f32 *)&(value))

void ResolveContactWorkCeiling(NJS_VECTOR *position, NJS_VECTOR *velocity, void *context,
                               ContactWork *probe)
{
    float height = probe->query.pos.y + probe->ceiling_offset;
    xssunit *contact = &probe->query.hit[3];
    probe->flags &= ~32;
    if ((height > contact->onpos) && (contact->normal.y < 0.0f)) {
        velocity->y = 0.0f;
        position->y -= 0.3f * (height - contact->onpos);
        probe->flags |= 32;
    }
}

void ResolveContactWorkFloor(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *angles,
                             ContactWork *probe)
{
    float height = probe->query.pos.y + probe->floor_offset;
    xssunit *contact = &probe->query.hit[2];
    if (((probe->flags & 1) && (!(probe->flags & 256))) &&
        (((height - probe->snap_distance) > contact->onpos) || (!contact->findflag))) {
        *position = probe->previous_position;
        probe->flags |= 320;
        position->x -= 0.4f * velocity->x;
        position->z -= 0.4f * velocity->z;
        velocity->x = 0.0f;
        velocity->y = 0.0f;
        velocity->z = 0.0f;
        probe->normal.x = 0.0f;
        probe->normal.y = 1.0f;
        probe->normal.z = 0.0f;
    } else {
        probe->flags &= ~64;
        if ((height < contact->onpos) && (contact->normal.y > 0.0f)) {
            velocity->y *= -probe->bounce;
            velocity->x *= probe->friction;
            velocity->z *= probe->friction;
            position->y += 0.3f * (contact->onpos - height);
            if (probe->flags & 4) {
                angles->x = AdjustAngle(angles->x, contact->angx, 128);
                angles->z = AdjustAngle(angles->z, contact->angz, 128);
            }
            probe->normal = contact->normal;
            probe->flags |= 64;
            probe->flags &= ~256;
        } else {
            probe->normal.x = 0.0f;
            probe->normal.y = 1.0f;
            probe->normal.z = 0.0f;
        }
    }
}

void ResolveContactWorkSides(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *angles,
                             ContactWork *probe)
{
    extern const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_01;
    extern const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_02;
    extern const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_03;
    extern const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_04;

    extern const f32 EternalEngine2pStageObjectRuntimeFloatConstant_02;
    extern const f32 EternalEngine2pStageObjectRuntimeFloatConstant_03;
    extern const f32 EternalEngine2pStageObjectRuntimeFloatConstant_04;
    extern const f32 EternalEngine2pStageObjectRuntimeFloatConstant_05;

    int selected;
    NJS_VECTOR point;
    StageContactPlane plane;
    struct {
        float distance;
        float best;
    } metrics;
    NJS_VECTOR bestpoint;
    NJS_VECTOR bestnormal;
    struct {
        xyyzzxsdwstr *query;
        float radius;
        float reflection_scale;
    } calculation;
    int side;
    calculation.query = &probe->query;
    calculation.radius = probe->radius;
    selected = 0;
    point = calculation.query->pos;
    probe->flags &= ~128;
    if (calculation.query->hit[0].findflag) {
        NJS_VECTOR direction = EternalEngine2pStageObjectRuntimeVectors_01;
        xssunit *contact = &calculation.query->hit[0];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) >
                                  EternalEngine2pStageObjectRuntimeFloatConstant_01)
                               : (njInnerProduct(&direction, &contact->normal) <
                                  (EternalEngine2pStageObjectRuntimeFloatConstant_02))) {
            NJS_VECTOR intersection;
            plane.vectors.position.x = contact->onpos;
            plane.vectors.position.y = point.y;
            plane.vectors.position.z = point.z;
            plane.vectors.normal.x = contact->normal.x;
            plane.vectors.normal.y = contact->normal.y;
            plane.vectors.normal.z = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane.api, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius)) {
                selected = 1;
                bestpoint = intersection;
                metrics.best = fabsf(metrics.distance);
                bestnormal = contact->normal;
                side = 0;
            } else {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *=
                        (push = EternalEngine2pStageObjectRuntimeFloatConstant_03 * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce *
                                ((EternalEngine2pStageObjectRuntimeFloatConstant_04)*njInnerProduct(
                                    velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
                    }
                }
            }
        }
    }
    if (calculation.query->hit[1].findflag) {
        NJS_VECTOR direction = EternalEngine2pStageObjectRuntimeVectors_02;
        xssunit *contact = &calculation.query->hit[1];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) >
                                  EternalEngine2pStageObjectRuntimeFloatConstant_01)
                               : (njInnerProduct(&direction, &contact->normal) <
                                  (EternalEngine2pStageObjectRuntimeFloatConstant_02))) {
            NJS_VECTOR intersection;
            plane.vectors.position.x = contact->onpos;
            plane.vectors.position.y = point.y;
            plane.vectors.position.z = point.z;
            plane.vectors.normal.x = contact->normal.x;
            plane.vectors.normal.y = contact->normal.y;
            plane.vectors.normal.z = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane.api, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius)) {
                if ((!selected) || (!(metrics.best < fabsf(metrics.distance)))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 1;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *=
                        (push = EternalEngine2pStageObjectRuntimeFloatConstant_03 * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce *
                                ((EternalEngine2pStageObjectRuntimeFloatConstant_04)*njInnerProduct(
                                    velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
                    }
                }
            }
        }
    }
    if (calculation.query->hit[4].findflag) {
        NJS_VECTOR direction = EternalEngine2pStageObjectRuntimeVectors_03;
        xssunit *contact = &calculation.query->hit[4];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) >
                                  EternalEngine2pStageObjectRuntimeFloatConstant_01)
                               : (njInnerProduct(&direction, &contact->normal) <
                                  (EternalEngine2pStageObjectRuntimeFloatConstant_02))) {
            NJS_VECTOR intersection;
            plane.vectors.position.x = point.x;
            plane.vectors.position.y = point.y;
            plane.vectors.position.z = contact->onpos;
            plane.vectors.normal.x = contact->normal.x;
            plane.vectors.normal.y = contact->normal.y;
            plane.vectors.normal.z = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane.api, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius)) {
                if ((!selected) || (!(metrics.best < fabsf(metrics.distance)))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 4;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *=
                        (push = EternalEngine2pStageObjectRuntimeFloatConstant_03 * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce *
                                ((EternalEngine2pStageObjectRuntimeFloatConstant_04)*njInnerProduct(
                                    velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
                    }
                }
            }
        }
    }
    if (calculation.query->hit[5].findflag) {
        NJS_VECTOR direction = EternalEngine2pStageObjectRuntimeVectors_04;
        xssunit *contact = &calculation.query->hit[5];
        if ((probe->flags & 8) ? (fabsf(njInnerProduct(&direction, &contact->normal)) >
                                  EternalEngine2pStageObjectRuntimeFloatConstant_01)
                               : (njInnerProduct(&direction, &contact->normal) <
                                  (EternalEngine2pStageObjectRuntimeFloatConstant_02))) {
            NJS_VECTOR intersection;
            plane.vectors.position.x = point.x;
            plane.vectors.position.y = point.y;
            plane.vectors.position.z = contact->onpos;
            plane.vectors.normal.x = contact->normal.x;
            plane.vectors.normal.y = contact->normal.y;
            plane.vectors.normal.z = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane.api, &intersection);
            if ((metrics.distance < 0.0f) && (fabsf(metrics.distance) < calculation.radius)) {
                if ((!selected) || (!(metrics.best < fabsf(metrics.distance)))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 5;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_VECTOR correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *=
                        (push = EternalEngine2pStageObjectRuntimeFloatConstant_03 * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_VECTOR cross;
                        NJS_VECTOR reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) {
                            reflection.x = 1.0f;
                            reflection.y = 0.0f;
                            reflection.z = 0.0f;
                        }
                        scale = probe->wall_bounce *
                                ((EternalEngine2pStageObjectRuntimeFloatConstant_04)*njInnerProduct(
                                    velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f)
                            angles->y -= probe->turn;
                        else
                            angles->y += probe->turn;
                    }
                }
            }
        }
    }
    if (selected) {
        NJS_VECTOR reflection;
        NJS_VECTOR cross;
        *position = bestpoint;
        probe->flags |= 128;
        reflection = bestnormal;
        if (0.0f == njUnitVector(&reflection)) {
            switch (side) {
            case 0:
                reflection.x = 1.0f;
                reflection.z = 0.0f;
                break;

            case 1:
                reflection.x = EternalEngine2pStageObjectRuntimeFloatConstant_05;
                reflection.z = 0.0f;
                break;

            case 4:
                reflection.x = 0.0f;
                reflection.z = 1.0f;
                break;

            case 5:
                reflection.x = 0.0f;
                reflection.z = EternalEngine2pStageObjectRuntimeFloatConstant_05;
                break;
            }

            reflection.y = 0.0f;
        }
        calculation.reflection_scale =
            probe->wall_bounce *
            ((EternalEngine2pStageObjectRuntimeFloatConstant_04)*njInnerProduct(velocity,
                                                                                &reflection));
        reflection.x *= calculation.reflection_scale;
        reflection.y *= calculation.reflection_scale;
        reflection.z *= calculation.reflection_scale;
        njAddVector(velocity, &reflection);
        njOuterProduct(&reflection, velocity, &cross);
        if (cross.y > 0.0f)
            angles->y -= probe->turn;
        else
            angles->y += probe->turn;
    }
}

void ResolveContactWork(NJS_VECTOR *position, void *direction, void *status, ContactWork *state)
{
    QueryContactWorkShadow(position, direction, status, state);
    ResolveContactWorkCeiling(position, direction, status, state);
    ResolveContactWorkFloor(position, direction, status, state);
    ResolveContactWorkSides(position, direction, status, state);
    state->previous_position = *position;
}

void FreeContactWorkMemory(void *memory)
{
    if (memory) {
        syFree(memory);
    }
}

ContactWork *AllocateStageContactWork(NJS_POINT3 *position, MOVE_WORK *move, Angle3 *angles)
{
    ContactWork *state = syCalloc(1, sizeof(ContactWork));
    if (!state)
        return 0;
    state->radius = EternalEngine2pStageObjectRuntimeFloatConstant_06;
    state->local_offset.y = EternalEngine2pStageObjectRuntimeFloatConstant_07;
    state->ceiling_offset = EternalEngine2pStageObjectRuntimeFloatConstant_08;
    state->floor_offset = EternalEngine2pStageObjectRuntimeFloatConstant_09;
    state->snap_distance = EternalEngine2pStageObjectRuntimeFloatConstant_10;
    state->bounce = EternalEngine2pStageObjectRuntimeFloatConstant_11;
    state->friction = EternalEngine2pStageObjectRuntimeFloatConstant_11;
    state->drag = EternalEngine2pStageObjectRuntimeFloatConstant_12;
    state->wall_bounce = EternalEngine2pStageObjectRuntimeFloatConstant_13;
    state->turn = 0x400;
    state->previous_position = *position;
    state->normal.x = 0.0f;
    state->normal.y = 1.0f;
    state->normal.z = 0.0f;
    state->flags |= 0x500;
    state->flags &= ~0x2000;
    njUnitMatrix(&state->matrix);
    njUnitMatrix(&state->rotation);
    return state;
}

void InitializeMovableContact(task *tp)
{
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    taskwk *work = tp->twp;
    ObjectMovableInitialize(work, move, 10);
    tp->fwp = (forcewk *)AllocateStageContactWork(&work->pos, move, &work->ang);
}

void ReleaseMovableContact(task *tp)
{
    struct {
        task *owner;
        forcewk *allocation;
    } release;
    release.owner = tp;
    release.allocation = release.owner->fwp;
    FreeContactWorkMemory(release.allocation);
    release.owner->fwp = NULL;
}

const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_01 = {
    ASSET_EternalEngine2pStageObjectRuntimeVectors_01};
const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_02 = {
    ASSET_EternalEngine2pStageObjectRuntimeVectors_02};
const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_03 = {
    ASSET_EternalEngine2pStageObjectRuntimeVectors_03};
const NJS_VECTOR EternalEngine2pStageObjectRuntimeVectors_04 = {
    ASSET_EternalEngine2pStageObjectRuntimeVectors_04};
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_01 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_01;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_02 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_02;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_03 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_03;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_04 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_04;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_05 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_05;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_06 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_06;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_07 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_07;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_08 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_08;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_09 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_09;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_10 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_10;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_11 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_11;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_12 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_12;
const f32 EternalEngine2pStageObjectRuntimeFloatConstant_13 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_13;

void UpdateMovableContact(task *tp)
{
    NJS_VECTOR *velocity = &tp->mwp->spd;
    taskwk *entity = tp->twp;
    int pushed = 0;
    NJS_VECTOR direction;
    int heading;
    int roll;
    float speed;
    float maximumVerticalSpeed = 2.45f;
    if (!(entity->flag & 0x8000)) {
        if (!entity->cwp || CCL_IsPushed(tp))
            pushed = 1;
        if ((((ContactWork *)tp->fwp)->flags & 0x80000000u) || !sa2GameState.timeStopMask) {
            if (!(((ContactWork *)tp->fwp)->flags & 0x8000)) {
                if (((ContactWork *)tp->fwp)->flags & 0x40) {
                    if (((ContactWork *)tp->fwp)->flags & 2) {
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, entity->ang.y);
                        njMultiMatrix(0, &((ContactWork *)tp->fwp)->matrix);
                        njCalcVector(0, &eternal_engine_2p_stage_runtime_private_vectors_01,
                                     &direction);
                        njPopMatrixEx();
                        if (direction.y > ContactZero) {
                            velocity->x -= direction.x;
                            velocity->z -= direction.z;
                        } else {
                            velocity->x += direction.x;
                            velocity->z += direction.z;
                        }
                        heading =
                            (s32)((u32)(s32)(10430.38043493439 * atan2f(velocity->x, velocity->z)) -
                                  (u32)entity->ang.y);
                        roll =
                            (int)(182.04444885253906f *
                                  (360.0f *
                                   (sqrtf(velocity->x * velocity->x + velocity->z * velocity->z) /
                                    62.80000305175781f)));
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, heading);
                        njRotateX(0, roll);
                        njRotateY(0, (s32)(0U - (u32)heading));
                        njGetMatrix(&((ContactWork *)tp->fwp)->rotation);
                        njPopMatrixEx();
                    }
                    velocity->y = fabsf(velocity->y);
                    if (velocity->y <= 0.24f)
                        velocity->y = ContactZero;
                } else if (!(((ContactWork *)tp->fwp)->flags & 0x10) ||
                           !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f &&
                             fabsf(velocity->z) < 0.001f) ||
                           pushed) {
                    if (((ContactWork *)tp->fwp)->flags & 0x10000)
                        velocity->y -= 0.016f;
                    else
                        velocity->y -= 0.08f;
                }
            }
            velocity->x *= 0.997f;
            velocity->y *= 0.997f;
            velocity->z *= 0.997f;
            if ((((ContactWork *)tp->fwp)->flags & 0x10) &&
                (((ContactWork *)tp->fwp)->previous_flags & 0x8000) &&
                fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f &&
                fabsf(velocity->z) < 0.001f)
                velocity->y = -0.264f;
            speed = fabsf(velocity->y);
            if (speed > maximumVerticalSpeed) {
                speed = maximumVerticalSpeed / speed;
                velocity->y *= speed;
            }
            if (((ContactWork *)tp->fwp)->flags & 0x10000) {
                entity->pos.x +=
                    READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) *
                    velocity->x;
                entity->pos.y +=
                    READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) *
                    velocity->y;
                entity->pos.z +=
                    READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) *
                    velocity->z;
            } else {
                entity->pos.x += velocity->x;
                entity->pos.y += velocity->y;
                entity->pos.z += velocity->z;
            }
            if (((ContactWork *)tp->fwp)->flags & 2)
                njMultiMatrix(&((ContactWork *)tp->fwp)->matrix,
                              &((ContactWork *)tp->fwp)->rotation);
        }
        if (!(((ContactWork *)tp->fwp)->flags & 0x10) ||
            !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f &&
              fabsf(velocity->z) < 0.001f) ||
            pushed)
            ResolveContactWork(&entity->pos, velocity, &entity->ang,
                               (CONTACT_RESOLVE_WORK *)tp->fwp);
        CCL_Entry(tp);
    } else {
        if (sa2GameState.timeStopMask)
            ((ContactWork *)tp->fwp)->flags |= 0x80000000u;
        velocity->x = ContactZero;
        velocity->y = ContactZero;
        velocity->z = ContactZero;
        {
            float angle = (short)(entity->ang.x & 0xffff);
            angle *= 0.9f;
            entity->ang.x = (short)(int)angle;
        }
        {
            float angle = (short)(entity->ang.z & 0xffff);
            angle *= 0.9f;
            entity->ang.z = (short)(int)angle;
        }
        ((ContactWork *)tp->fwp)->flags &= ~0x40;
        njUnitMatrix(&((ContactWork *)tp->fwp)->matrix);
        njUnitMatrix(&((ContactWork *)tp->fwp)->rotation);
    }
    if (!sa2GameState.timeStopMask)
        ((ContactWork *)tp->fwp)->flags &= 0x7fffffffu;
    ((ContactWork *)tp->fwp)->previous_flags = entity->flag;
    if (pushed)
        ((ContactWork *)tp->fwp)->previous_flags |= 0x8000;
}
// Claim the first free stack slot and adjust the height from the saved placement flag.
s32 RegisterStackedObject(task *tp)
{
    s32 i;
    if (!eternal_engine_2p_stacked_object_registry_initialized) {
        for (i = 0; i < 256; ++i)
            eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i] = NULL;
        eternal_engine_2p_stacked_object_registry_initialized = 1;
    }
    for (i = 0; i < 256; ++i) {
        if (eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i] == NULL) {
            eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i] = tp;
            if (tp->ocp != NULL) {
                f32 state = (f32)(s8)GetSetObjectUserFlag(tp);
                taskwk *work = tp->twp;
                work->pos.y -= CaptureRegistryStep * state;
            }
            return 1;
        }
    }
    return 0;
}

void UnregisterStackedObject(task *tp)
{
    s32 i;
    s32 emptyCount;
    if (eternal_engine_2p_wood_container_registry_wood_task_registry.entries != NULL) {
        emptyCount = 0;
        for (i = 0; i < 256; ++i) {
            if (eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i] == tp)
                eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i] = NULL;
            if (eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i] == NULL)
                ++emptyCount;
        }
    }
}

s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position)
{
    NJS_POINT3 point;
    s32 i;
    f32 dx;
    f32 dz;
    f32 distance;
    if (eternal_engine_2p_wood_container_registry_wood_task_registry.entries == NULL)
        return 0;
    point.x = position->x;
    point.y = CaptureQueryHeight + position->y;
    point.z = position->z;
    for (i = 0; i < 256; ++i) {
        if (eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i] != NULL) {
            task *tp = eternal_engine_2p_wood_container_registry_wood_task_registry.entries[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y) {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = dx * dx + dz * dz;
                if (distance < CaptureQueryRadiusSquared) {
                    work->scl.y += CaptureRegistryStep;
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }
    return 0;
}

void BorrowedModelTaskDestroy(task *tp)
{
    tp->fwp = 0;
    tp->mwp = 0;
}

void BorrowedModelTaskExec(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ptp && (tp->ptp->exec == DestroyTask))
        return;
    if ((work->mode & 4) && CheckRangeOut(tp))
        return;
    if ((!work->wtimer) && work->cwp)
        CCL_Entry(tp);
}

void BorrowedModelDisplayZXY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1) {
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
    } else
        njRotateY(0, work->ang.y);
    if (work->mode & 2) {
        OnControl3D(0x2400);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
        OffControl3D(0x2400);
    } else
        njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
    njPopMatrixEx();
}
// Draw the textured chunk at the task position using only its yaw.
void BorrowedModelDisplayY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
    njPopMatrixEx();
}

int BorrowedModelTaskInitialize(task *tp, void *texture, void *model, void *collision, int count,
                                s32 flagsWord)
{
    s16 flags;
    taskwk *work = tp->twp;

    flags = (s16)flagsWord;
    if ((flags & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (signed char)flagsWord;
    if (texture && model) {
        if (flags & (~4))
            tp->disp = BorrowedModelDisplayZXY;
        else
            tp->disp = BorrowedModelDisplayY;
    }
    tp->mwp = model;
    tp->fwp = texture;
    tp->exec = BorrowedModelTaskExec;
    tp->dest = BorrowedModelTaskDestroy;
    if (collision)
        CCL_Init(tp, collision, count, 4);
    return 1;
}

task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model,
                                     CollisionInfo *info, s32 count, s32 flags)
{
    task *child = CreateChildTask(2, BorrowedModelTaskExec, parent);
    flags &= ~4;
    if (child != NULL) {
        BorrowedModelTaskInitialize(child, textures, model, info, count, flags);
        return child;
    }
    return NULL;
}

s32 ReplaceChunkVertexStreamColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum)
{
    s32 count;
    u32 header;
    s32 end;
    ++source;
    header = *(source++);
    count = (s32)(header >> 16);
    *(destination++) = (((u32)((count * 4) + 1)) << 16) | 0x23;
    *(destination++) = header;
    while (count != 0) {
        *(destination++) = *(source++);
        *(destination++) = *(source++);
        *(destination++) = *(source++);
        source += 3;
        *(destination++) = color;
        --count;
    }

    end = *source;
    *destination = end;
    do {
    } while (end != 0xFF);
    return 0;
}

void CalcTrailMidpoint(const Point *a, const Point *b, Point *result)
{
    result->x =
        READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) * (a->x + b->x);
    result->y =
        READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) * (a->y + b->y);
    result->z =
        READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) * (a->z + b->z);
}

int MultiplyChunkVertexStreamColors(u32 *destination, u32 *source, int tint, u32 unusedMaximum)
/* A chunk vertex list must terminate with NJD_CE. */
{
    s32 count;
    s32 end;
    u32 header;
    *destination++ = *source++;
    header = *source++;
    *destination++ = header;
    count = (s32)(header >> 16);
    while (count--) {
        s32 color;
        s32 factor;
        s32 channel;
        u32 result;
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        color = (s32)*source++;
        factor = (s32) tint ;
        result = ((u8)factor * (u8)color) >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    end = *source;
    *destination = end;
    do {
    } while (end != 0xFF);
    return 0;
}


int MultiplyGinjaVertexColors(u32 *destination, const u32 *source, int count, u32 tint,
                              u32 argument5)
{
    u32 sourceColor;
    u32 multiplier;
    u32 result;
    tint = (tint << 8) | (tint >> 24);
    while (count--) {
        sourceColor = *(source++);
        multiplier = tint;
        result = ((sourceColor & 255) * (multiplier & 255)) >> 8;
        sourceColor >>= 8;
        multiplier >>= 8;
        result |= ((sourceColor & 255) * (multiplier & 255)) & 0xff00;
        sourceColor >>= 8;
        multiplier >>= 8;
        result |= (((sourceColor & 255) * (multiplier & 255)) & 0xff00) << 8;
        sourceColor >>= 8;
        multiplier >>= 8;
        result |= (((sourceColor & 255) * (multiplier & 255)) & 0xff00) << 16;
        *(destination++) = result;
    }

    return 0;
}

void DrawChunkModelColorMultiply(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = CAPTURE_SCRATCH;
        MultiplyChunkVertexStreamColors(scratch, original, color, 0xFFFFu);
        model->vlist = (s32 *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = (s32 *)original;
    } else
        njCnkDrawDirectModel(model);
}

void DrawModelWithMultipliedColors(LateModel *model, u32 color)
{
    /* GJS_ARRAY is the complete SDK 16-byte array descriptor. */
    GJS_ARRAY *record = model->arrays;
    while (record->id != 0xFF) {
        u8 type = record->id;
        u8 command;
        if (type == 3 && (command = (u8)record->attrflags) == 0xA8) {
            u32 count = record->count;
            u32 *original = record->base_ptr;
            u32 *scratch = CAPTURE_SCRATCH;
            record->base_ptr = scratch;
            MultiplyGinjaVertexColors(scratch, original, count, color, 0xFFFF);
            late_DrawModel(model);
            record->base_ptr = original;
        }
        ++record;
    }
}

void DrawChunkWithReplacedColors(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    ReplaceChunkVertexStreamColor(scratch, original, color, 0xFFFF);
    model->vlist = (s32 *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = (s32 *)original;
}

s32 MovableObjectGetHolder(task *tp)
{
    PlayerCapturePrefix **player = playerpwp;
    s32 i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->htp == tp)
            return i;
    return -1;
}

f32 EvaluatePeriodicFade(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold,
                         CAPTURE_SIGNED_PARAM window)
{
    s32 frame = (s32)((u32)sa2GameState.stageFrameCount % (u32)period);
    f32 value;
    if (frame < window)
        value = CaptureOne - (f32)frame / (f32)window;
    else if (frame > threshold) {
        s32 delta = (s32)((u32)frame - (u32)threshold);
        if (delta < window)
            value = (f32)delta / (f32)window;
        else
            value = CaptureOne;
    } else
        value = CaptureZero;
    if (value < CaptureZero)
        value = CaptureZero;
    if (value > CaptureOne)
        value = CaptureOne;
    return value;
}

void BreakableHitChildInitialize(task *tp)
{
    tp->exec = BreakableHitChildExecute;
    tp->dest = BreakableHitChildDestroy;
    CCL_Init(tp, (CCL_INFO *)eternal_engine_2p_stage_runtime_private_collision_shapes_01, 1, 2);
    tp->twp->cwp->flag &= ~0x40;
    EnemyAllocWork(tp);
}

task *CreateCapsuleChild(task *parent, s32 type, NJS_POINT3 *position)
{
    task *tp = CreateChildTask(2, BreakableHitChildInitialize, parent);
    if (tp) {
        tp->twp->pos = *position;
        tp->twp->btimer = (u8)type;
        return tp;
    }
    return tp;
}

void BreakableHitChildDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


const f32 EternalEngine2pStageObjectRuntimeFloatConstant_14 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_14;

void BreakableHitChildExecute(task *tp)
{
    /* The native child factories initialize the collision slot to zero. */
    task *parent = tp->ptp;
    taskwk *work;
    taskwk *parentWork = parent->twp;
    work = tp->twp;
    if (work->flag & 4) {
        NJS_VECTOR velocity;
        NJS_POINT3 position;
        if (work->mode) {
            parentWork->smode |= 1u << (work->btimer * 2);
            if (tp->mwp) {
                if (((EnemyWork *)tp->mwp)->playerIndex)
                    parentWork->smode |= 1u << ((work->btimer * 2) + 1);
                else
                    parentWork->smode &= ~(1u << ((work->btimer * 2) + 1));
            }
        } else {
            parentWork->smode |= 1u << work->btimer;
        }
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        CreateRandomPhaseParticle(&position, &velocity, 6.0f);
        CreateStageFlashManagerWithCount(
            position.x, position.y, position.z, 20.0f, 3,
            READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_14));
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    } else {
        if (parent->ptp && (parent->ptp->exec == DestroyTask))
            return;
        if (!work->smode)
            CCL_Entry(tp);
    }
}
// Allocate the trail and its point array, releasing the trail if the array allocation fails.
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count)
{
    RibbonWork *work = (RibbonWork *)syCalloc(1, 20);
    if (work != NULL)
    {
        Point *points = (Point *)syCalloc((u32)count, 12);
        if (points != NULL)
        {
            work->points = points;
            work->capacity = count;
        }
        else
        {
            syFree(work);
            work = NULL;
        }
    }
    return (AL_TRAIL_BUFFER *)work;
}

f32 TrailCurveSquare(f32 value)
{
    return  value  *  value ;
}


const f32 EternalEngine2pStageObjectRuntimeFloatConstant_15 =
    ASSET_EternalEngine2pStageObjectRuntimeFloatConstant_15;

f32 TrailCurveSine(f32 value)
{
    return njSin(
        (Angle)(182.04444885253906f *
                (READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_15) * value)));
}

f32 TrailCurveIdentity(f32 value)
{
    return value;
}

AL_TRAIL_EVALUATOR TrailGetCurve(int flags)
{
    switch (flags & 6) {
    case 2:
        return TrailCurveSquare;

    case 4:
        return TrailCurveSine;

    default:
        return TrailCurveIdentity;
    }
}
// Draw a colored strip through the trail points, then update the ring buffer.
void DrawColoredStageTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail,
                           const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;

    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_COLOR_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailGetCurve(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->color;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < 0.0f)
            amount = 0.0f;
        if (amount > 1.0f)
            amount = 1.0f;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, 1.0f - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = 0.0f;
        }
        length = njScalor(&side.vector);
        if (length > 1.0f) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output += 2;
                vertexCount += 2;
            }
            CalcTrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        gjDrawColoredStrip(vertices->colorApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {

        // Catch up at most four frames, sampling only odd frames when bit 3 is set.
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if ((s32)elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Draw the textured trail strip, then update its ring buffer of positions.
void DrawTexturedStageTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail,
                            const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;

    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_TEXTURE_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailGetCurve(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->texture;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        f32 inverse;
        f32 textureU;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < 0.0f)
            amount = 0.0f;
        if (amount > 1.0f)
            amount = 1.0f;
        amount = evaluate(amount);
        color =
            InterpolatePackedColors(style->startColor, style->endColor, inverse = 1.0f - amount);
        textureU = READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) +
                   READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = 0.0f;
        }
        length = njScalor(&side.vector);
        if (length > 1.0f) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                output[0].u = textureU;
                output[0].v = 0.0f;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output[1].u = textureU;
                output[1].v = 1.0f;
                output += 2;
                vertexCount += 2;
            }
            CalcTrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            output[0].u = textureU;
            output[0].v = 0.0f;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output[1].u = textureU;
            output[1].v = 1.0f;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njSetTextureNum(style->textureNumber);
        njDrawTexture3DEx(vertices->textureApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {

        // Catch up at most four frames, sampling only odd frames when bit 3 is set.
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if ((s32)elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}

void AL_TrailDraw(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position)
{
    RibbonConfig *config = (RibbonConfig *)configValue;
    RibbonWork *work = (RibbonWork *)instance;
    if (config == NULL) {
        if (work != NULL)
            work->count = 0;
        return;
    }
    if ((s32)config->flags & 1) {
        DrawTexturedStageTrail(config, work, position);
        return;
    }
    DrawColoredStageTrail(config, work, position);
}
// Release the point array before freeing the trail.
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance)
{
    if (instance != NULL)
    {
        syFree(((RibbonWork *)instance)->points);
        syFree(instance);
    }
}

// Discard the oldest point by advancing the head around the circular buffer.
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance)
{
    TrailBuffer *trail = (TrailBuffer *)instance;
    if (trail->count >= 1)
    {
        trail->head = (trail->head + 1) % trail->capacity;
        --trail->count;
        return 1;
    }
    return 0;
}


int PointPassesDepthLimit(NJS_POINT3 *position, float depth)
{
     NJS_POINT3  transformed;
    njCalcPoint( 0 ,  position , &transformed);
    if (transformed.z >  depth )
        return 0;
    return 1;
}

// Store the negated view-space Z and test the transformed point against the depth limit.
s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth)
{
     Vector  transformed;
    njCalcPoint( 0 , point, &transformed);
    *depth = -transformed.z;
    if (transformed.z > limit)
        return 0;
    return 1;
}


int ProjectStagePointToScreen(NJS_VECTOR *point, NJS_VECTOR *output)
{
    float xcenter;
    float xscale;

    NJS_VECTOR projected;
    float inverse_depth;
    float yscale;
    float ycenter;
    njCalcPoint(0, point, &projected);
    if (projected.z >= 0.0f)
        return 0;
    yscale = _nj_screen_.dist * _nj_screen_.ay;
    ycenter = _nj_screen_.cy;
    inverse_depth = 1.0f / (-projected.z);
    xcenter = _nj_screen_.cx;
    xscale = _nj_screen_.dist * _nj_screen_.ax;
    output->x = xcenter + (xscale * (projected.x * inverse_depth));
    output->y = ycenter + (yscale * (projected.y * inverse_depth));
    output->z = inverse_depth;
    return 1;
}

void AL_BeginShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue,
                           f32 extent, f32 offset)
{
    CaptureState *state = (CaptureState *)stateValue;
    Angle *angleX = (Angle *)(uintptr_t)angleXValue;
    Angle *angleY = (Angle *)(uintptr_t)angleYValue;
    BeginStagePointCapture(state, extent, (1.0f), offset, position, (Angle *)angleX,
                           (Angle *)angleY);
}

void BeginStagePointCapture(CaptureState *view, float width, float scale, float offset,
                            const CapturePoint *position, Angle *pitch, Angle *yaw)
{
    CaptureCamera camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target;
    Vec up;
    CaptureMatrix light;
    float near_side;
    static const Vec cameraUp = {0.0f, 0.0f, 1.0f};
    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport((0.0f), (0.0f), (float)side, (float)side, (0.0f), (1.0f));
    }
    {
        u32 side = view->resolution;
        GXSetScissor(0, 0, side, side);
    }
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    camera.ninja = camera_system_work[0].njcam;
    displacement.x = (0.0f);
    displacement.y = (10000.0f);
    displacement.z = (0.0f);
    if (yaw)
        njRotateY(0, *yaw);
    if (pitch)
        njRotateX(0, *pitch);
    if (pitch || yaw) {
        njCalcVector(0, &displacement, &displacement);
        gjSetCurrentMatrixIdentity();
    }
    {
        float dx;
        float dy;
        float dz;
        camera.fields.eye.x = position->x + (dx = displacement.x);
        camera.fields.eye.y = position->y + (dy = displacement.y);
        camera.fields.eye.z = position->z + (dz = displacement.z);
        camera.fields.direction.x = -dx;
        camera.fields.direction.y = -dy;
        camera.fields.direction.z = -dz;
    }
    camera.fields.roll = 0;
    up = cameraUp;
    target.x = camera.fields.eye.x + camera.fields.direction.x;
    target.y = camera.fields.eye.y + camera.fields.direction.y;
    target.z = camera.fields.eye.z + camera.fields.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width, (500.0f), (10000.0f));
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) +
                           (0.05000000074505806f) * offset;
        float tex_scale =
            READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_01) * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width, (500.0f), tex_scale, tex_scale,
                          tex_offset, tex_offset);
    }
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m);
}
// Copy the square capture to the texture, then restore the matrix and fog state.
void AL_EndShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = state->resolution;
    GXSetTexCopySrc(0, 0, (u16)resolution, (u16)resolution);
    resolution = state->resolution;
    GXSetTexCopyDst((u16)resolution, (u16)resolution, 2, 0);
    GXCopyTex(state->buffer, 1);
    GXPixModeSync();
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}


void AL_InitShadowCapture(void *stateValue, s32 resolutionValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = (u32)resolutionValue;
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, 1, 1, (0.0f),
                    READ_RUNTIME_FLOAT(EternalEngine2pStageObjectRuntimeFloatConstant_06), (0.0f),
                    0, 0, 0);
}
// Release the shadow capture buffer and clear its pointer.
void AL_FreeShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    if (state->buffer != NULL)
    {
        syFree(state->buffer);
        state->buffer = NULL;
    }
}

void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    QueueShadowTexture(flags, point, radius, &state->texture, state->buffer, &state->matrix);
}

void DrawRingShadow(void)
{
    njSetTexture(&RingGinjaTextureList);
    njPushMatrixEx();
    njScale(NULL, 0.2f, 1.0f, 0.2f);
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}
