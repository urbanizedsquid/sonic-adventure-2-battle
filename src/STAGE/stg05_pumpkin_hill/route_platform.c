/** Pumpkin Hill's rail platforms, their route lookup, rider collision, and appearance transitions. */
#include <include/STAGE/stg05_pumpkin_hill/route_platform.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/path.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/core.h>
#include <samt/sonic/c_colli.h>

f32 atan2f(f32, f32);

f32 fabsf(f32);

extern task *pumpkin_hill_vertex_resources_task_pointer[10];

extern NJS_OBJECT pumpkin_hill_vertex_resources_object;

extern NJS_TEXLIST pumpkin_hill_vertex_resources_texture_list_1;

extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_2;

extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_1;

extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_4;

void ObjectGstrainExec(task *);

void ObjectGstrainDisp(task *);

void ObjectGstrainDest(task *);

void InitRoutePlatformPairedCollision(task *);

void InitRoutePlatformSingleCollision(task *);

task **RegisterRoutePlatform(task *tp);

void UnregisterRoutePlatform(task *tp);

s32 CapturePointInDepthRange(const NJS_POINT3 *, f32, f32);

void EmeraldSetActive(task *, s32);

task *CreateRouteAttachment(task *parent, NJS_POINT3 *position, s8 kind, s8 variant);

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

void SaveControl3D(void);

void SaveConstantAttr(void);

void LoadConstantAttr(void);

void LoadControl3D(void);

void gjSetRenderControlMask(u32, u32);

void constant_material_set(f32, f32, f32, f32);

void OnControl3D(u32);

void OffControl3D(u32);

extern PATH_TAG *pumpkin_hill_vertex_resources_route_table[5];

size_assert(taskwk, 0x30);

size_assert(PATH_TAG, 0x10);

size_assert(NJS_POINT3, 0xC);

static_assert(offsetof(taskwk, ang) == 8);

static_assert(offsetof(taskwk, pos) == 0x14);

static_assert(offsetof(PATH_TAG, points) == 2);

static_assert(offsetof(PATH_TAG, tblhead) == 8);
extern CCL_INFO pumpkin_hill_vertex_resources_collision_shapes_1[2];

extern CCL_INFO pumpkin_hill_vertex_resources_collision_shapes_2;

void RoutePlatformPairedCollisionExec(task *tp);
void RoutePlatformSingleCollisionExec(task *tp);

/* The registry tracks up to ten route platforms. */
s32 StartRoutePlatformFadeIn(task *tp)
{
    tp->twp->mode = 2;
    return 1;
}

s32 StartRoutePlatformFadeOut(task *tp)
{
    tp->twp->mode = 1;
    return 1;
}

task *FindRoutePlatformById(s8 id)
{
    s32 i;

    for (i = 0; i < 10; i++) {
        if (pumpkin_hill_vertex_resources_task_pointer[i]) {
            s32 entry_id = pumpkin_hill_vertex_resources_task_pointer[i]->twp->ang.z & 255;

            if (entry_id == id)
                return pumpkin_hill_vertex_resources_task_pointer[i];
        }
    }
    return NULL;
}

void UnregisterRoutePlatform(task *tp)
{
    s32 i;
    task **entry = pumpkin_hill_vertex_resources_task_pointer;

    for (i = 0; i < 10; i++, entry++) {
        if (*entry == tp)
            *entry = NULL;
    }
}

task **RegisterRoutePlatform(task *tp)
{
    s32 i;

    for (i = 0; i < 10; i++) {
        if (!pumpkin_hill_vertex_resources_task_pointer[i]) {
            pumpkin_hill_vertex_resources_task_pointer[i] = tp;
            return &pumpkin_hill_vertex_resources_task_pointer[i];
        }
    }
    return NULL;
}


task *FindNearestRoutePlatform(const NJS_POINT3 *position, NJS_POINT3 *output)
{
    s32 i;
    f32 nearest;
    f32 distance;
    task *candidate;
    task *best;
    u8 framePad[8]; // stack padding

    best = NULL;
    nearest = -1.0f;
    for (i = 0; i < 10; i++) {
        candidate = pumpkin_hill_vertex_resources_task_pointer[i];
        if (candidate != NULL && candidate->twp->mode != 3) {
            distance = njDistanceP2P(position, &STAGE05_ROUTE_MOTION(candidate)->center);
            if (nearest > distance || nearest < 0.0f) {
                best = candidate;
                nearest = distance;
            }
        }
    }
    if (best != NULL)
        *output = STAGE05_ROUTE_MOTION(best)->center;
    return best;
}

f32 CalcRoutePlatformProgress(taskwk *work, s32 segment, f32 fraction)
{
    f32 progress;

    progress = ((f32)segment + fraction) /
               (f32)(pumpkin_hill_vertex_resources_route_table[(work->ang.x & 15) % 5]->points - 1);
    if (progress >= 1.0f) {
        progress = 1.0f;
    }
    progress *= 100.0f;
    return progress;
}

/* The return is a full word: callers narrow it to a signed angle explicitly. */
s32 RoutePlatformGetSegmentYaw(const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    u8 pad[8]; // stack padding
    f32 deltaX = first->x - second->x;
    f32 deltaZ = first->z - second->z;

    return (s32)(10430.38043493439 * atan2f(-deltaX, -deltaZ));
}

s32 AdvanceRoutePlatformLinearSegment(f32 scale, s32 *segment, f32 *fraction, f32 distance, NJS_POINT3 *position, s32 *yaw)
{
    u8 pad[16]; // stack padding
    f32 length;
    f32 remaining;
    s32 crossed;

    length = 100.0f * scale;
    crossed = 0;
    if (distance > 0.0f) {
        remaining = distance + length * *fraction;
        while (remaining > length) {
            crossed = 1;
            remaining -= length;
            *segment += 1;
        }
        *fraction = remaining / length;
        *yaw = 0;
        position->x = 0.0f;
        position->y = 0.0f;
        position->z = (remaining - 0.5f * length) +
                      (f32)*segment * length;
        return crossed;
    }

    remaining = distance + length * *fraction;
    while (remaining < 0.0f) {
        crossed = 1;
        remaining += length;
        *segment -= 1;
    }
    *fraction = remaining / length;
    *yaw = 0;
    position->x = 0.0f;
    position->y = 0.0f;
    position->z = (remaining - 0.5f * length) +
                  (f32)*segment * length;
    return crossed;
}

s32 AdvanceRoutePlatformPathSegment(taskwk *work, s32 *segment, f32 *fraction, f32 distance,
                                    NJS_POINT3 *position, s32 *yaw)
{
    s32 crossed;
    PATH_TAG *route;
    NJS_POINT3 *points;
    s32 index;
    f32 blend;
    f32 length;
    f32 remaining;
    f32 coveredDistance;
    f32 weight;
    f32 sampleBlend;
    f32 yawOffset;

    crossed = 0;
    route = pumpkin_hill_vertex_resources_route_table[(work->ang.x & 15) % 5];
    if (route->pathtype == 0) {
        points = route->tblhead;
        if (distance > 0.0f) {
            index = *segment;
            blend = *fraction;
            for (;;) {
                s32 count;
                NJS_POINT3 *first;
                NJS_POINT3 *second;
                s32 nextIndex;
                s32 headingIndex;

                count = pumpkin_hill_vertex_resources_route_table[(work->ang.x & 15) % 5]->points;
                index %= count;
                nextIndex = (index + 1) % count;
                headingIndex = (index + 2) % count;
                length = njDistanceP2P(&points[index], second = &points[nextIndex]);
                first = &points[index];
                remaining = length - length * blend;
                if (remaining < 0.0f) {
                    remaining = 0.0f;
                }
                if (distance > remaining) {
                    distance -= remaining;
                } else {
                    remaining -= distance;
                    weight = remaining / length;
                    blend = 1.0f - weight;
                    if (blend < 0.0f) {
                        blend = 0.0f;
                        weight = 1.0f;
                    }
                    *segment = index;
                    *fraction = blend;
                    {
                        const NJS_POINT3 *headingStart = first;
                        const NJS_POINT3 *headingEnd = second;
                        s16 heading;
                        s16 nextHeading;

                        position->x = first->x * weight + second->x * blend;
                        position->y = first->y * weight + second->y * blend;
                        position->z = first->z * weight + second->z * blend;
                        heading = RoutePlatformGetSegmentYaw(headingStart, headingEnd);
                        nextHeading = (s16)RoutePlatformGetSegmentYaw(headingEnd, &points[headingIndex]);
                        yawOffset = (f32)(s16)(nextHeading - heading);
                        yawOffset *= blend;
                        *yaw = (s16)yawOffset + heading;
                    }
                    return crossed;
                }
                blend = 0.0f;
                ++index;
                if (index >= pumpkin_hill_vertex_resources_route_table[(work->ang.x & 15) % 5]->points) {
                    crossed = 1;
                }
            }
        } else {
            s32 reverseIndex = *segment;
            blend = *fraction;
            for (;;) {
                s32 count;
                s32 nextIndex;
                s32 headingIndex;

                count = pumpkin_hill_vertex_resources_route_table[(work->ang.x & 15) % 5]->points;
                reverseIndex %= count;
                nextIndex = (reverseIndex + 1) % count;
                headingIndex = (reverseIndex + 2) % count;
                length = njDistanceP2P(&points[reverseIndex], &points[nextIndex]);
                coveredDistance = length * blend;
                remaining = coveredDistance;
                if (length - coveredDistance < 0.0f) {
                    remaining = length;
                }
                if (-distance > remaining) {
                    distance += remaining;
                } else {
                    remaining += distance;
                    sampleBlend = remaining / length;
                    blend = sampleBlend;
                    weight = 1.0f - sampleBlend;
                    if (weight < 0.0f) {
                        blend = 1.0f;
                        weight = 0.0f;
                    }
                    *segment = reverseIndex;
                    *fraction = blend;
                    {
                        NJS_POINT3 *first = &points[reverseIndex];
                        NJS_POINT3 *second = &points[nextIndex];
                        const NJS_POINT3 *headingEnd = second;
                        s16 heading;
                        s16 nextHeading;

                        position->x = first->x * weight + second->x * blend;
                        position->y = first->y * weight + second->y * blend;
                        position->z = first->z * weight + second->z * blend;
                        heading = RoutePlatformGetSegmentYaw(first, headingEnd);
                        nextHeading = (s16)RoutePlatformGetSegmentYaw(headingEnd, &points[headingIndex]);
                        yawOffset = (f32)(s16)(nextHeading - heading);
                        yawOffset *= blend;
                        *yaw = (s16)yawOffset + heading;
                    }
                    return crossed;
                }
                blend = 1.0f;
                --reverseIndex;
                if (reverseIndex < 0) {
                    reverseIndex = pumpkin_hill_vertex_resources_route_table[(work->ang.x & 15) % 5]->points - 1;
                    crossed = 1;
                }
            }
        }
    }
    return 0;
}

void CalcRoutePlatformTransform(taskwk *work, NJS_POINT3 *position, s32 *yaw)
{
    if (!(work->ang.x & 16)) {
        if (position != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, position, position);
            njPopMatrix(1);
        }
        if (yaw != NULL) {
            *yaw += work->ang.y;
        }
    }
}

void ObjectGstrain(task *tp)
{
    NJS_VECTOR frontPoint;
    NJS_VECTOR backPoint;
    u8 framePad[28]; // stack padding
    s32 frontSegment;
    s32 backSegment;
    f32 frontFraction;
    f32 backFraction;
    Angle pathYaw;
    s32 frontYaw;
    s32 backYaw;
    Stage05RouteMotion *motion;
    taskwk *work;
    task *child;
    f32 distance;
    f32 radius;
    u32 flags;
    f32 indicator;
    s32 segment;
    f32 fraction;
    work = tp->twp;
    /* Retail reserves 0x78 bytes; Stage05RouteMotion describes the verified 0x74-byte prefix. */
    tp->mwp = syCalloc(1, 0x78);
    motion = STAGE05_ROUTE_MOTION(tp);
    if (motion != NULL) {
        motion->opacity = 1.0f;
        tp->disp = ObjectGstrainDisp;
        tp->exec = ObjectGstrainExec;
        tp->dest = ObjectGstrainDest;
        work->mode = 0;
        work->wtimer = 2;
        if (work->smode != 0) {
            work->mode = 2;
            STAGE05_ROUTE_MOTION(tp)->opacity = 0.0f;
        } else if ((s32)(u8)work->ang.z != 0) {
            work->mode = 3;
            STAGE05_ROUTE_MOTION(tp)->opacity = 0.0f;
        }
        segment = STAGE05_ROUTE_MOTION(tp)->segment;
        frontSegment = backSegment = segment;
        fraction = STAGE05_ROUTE_MOTION(tp)->fraction;
        frontFraction = backFraction = fraction;
        distance = STAGE05_ROUTE_MOTION(tp)->advance;
        if (work->mode != 0) {
            distance = 0.0f;
        }
        if ((work->ang.x & 0xF) != 0) {
            AdvanceRoutePlatformPathSegment(work, &frontSegment, &frontFraction, 50.0f + distance,
                                            &frontPoint, &frontYaw);
            AdvanceRoutePlatformPathSegment(work, &backSegment, &backFraction, distance, &backPoint, &backYaw);
        } else {
            AdvanceRoutePlatformLinearSegment(1.0f + work->scl.z, &frontSegment, &frontFraction, 50.0f + distance,
                      &frontPoint, &frontYaw);
            AdvanceRoutePlatformLinearSegment(1.0f + work->scl.z, &backSegment, &backFraction, distance,
                      &backPoint, &backYaw);
        }
        CalcRoutePlatformTransform(work, &frontPoint, &frontYaw);
        CalcRoutePlatformTransform(work, &backPoint, &backYaw);
        STAGE05_ROUTE_MOTION(tp)->center.x = 0.5f * (frontPoint.x + backPoint.x);
        STAGE05_ROUTE_MOTION(tp)->center.y = 0.5f * (frontPoint.y + backPoint.y);
        STAGE05_ROUTE_MOTION(tp)->center.z = 0.5f * (frontPoint.z + backPoint.z);
        motion = STAGE05_ROUTE_MOTION(tp);
        motion->object = pumpkin_hill_vertex_resources_object;
        motion->object.evalflags &= ~3U;
        motion->object.ang.y = 0;
        motion->object.ang.z = 0;
        motion->object.ang.x = 0;
        motion->object.pos.x = work->pos.x;
        motion->object.pos.y = work->pos.y;
        motion->object.pos.z = work->pos.z;
        flags = 0x08000001;
        radius = 5.0f + motion->object.model->r;
        if (!(radius > 20.0f)) {
            if (radius > 10.0f) {
                flags |= 0x20000000;
            } else if (radius > 3.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
        }
        LandAddMobileEntry(flags, tp, &motion->object);
        work->flag &= ~0x100;
        work->ang.z &= 0x1F;
        RegisterRoutePlatform(tp);
        child = CreateChildTask(IM_TWK, InitRoutePlatformPairedCollision, tp);
        if (child != NULL) {
            child->twp->pos = STAGE05_ROUTE_MOTION(tp)->center;
            child->twp->ang.x = 0;
            child->twp->ang.z = 0;
            pathYaw = STAGE05_ROUTE_MOTION(tp)->pathYaw;
            child->twp->ang.x = pathYaw;
            child->twp->btimer = 0;
        }
        child = CreateChildTask(IM_TWK, InitRoutePlatformSingleCollision, tp);
        if (child != NULL) {
            child->twp->pos = STAGE05_ROUTE_MOTION(tp)->center;
            child->twp->ang.x = 0;
            child->twp->ang.z = 0;
            pathYaw = STAGE05_ROUTE_MOTION(tp)->pathYaw;
            child->twp->ang.x = pathYaw;
            child->twp->btimer = 1;
        }
        indicator = work->scl.y;
        if ((s32)(u8)(s32)indicator > 0) {
            child = CreateRouteAttachment(tp, &STAGE05_ROUTE_MOTION(tp)->center, 7, (u8)(s32)indicator - 1);
            if (child != NULL) {
                child->twp->btimer = 2;
            }
        }
    }
}

void ObjectGstrainDest(task *tp)
{
    task *first;
    task *child;
    Stage05RouteMotion *motion;

    /* The child list is circular. Retail searches it for the indicator before freeing it. */
    if ((first = tp->ctp) != NULL) {
        child = first;
        while (child != NULL) {
            taskwk *childWork = child->twp;
            u8 childKind = childWork->btimer;
            if (childKind == 2) {
                break;
            }
            child = child->next;
            if (child == first) {
                break;
            }
        }
    }
    FreeTaskC(tp);
    if ((motion = STAGE05_ROUTE_MOTION(tp))->object.model != NULL) {
        LandRemoveMobileEntry(tp, &motion->object);
    }
    UnregisterRoutePlatform(tp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void CalcRoutePlatformPivot(task *tp, NJS_POINT3 *objectPosition, NJS_POINT3 *pivotPosition)
{
    NJS_POINT3 origin;
    u8 pad[4]; // stack padding

    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, &STAGE05_ROUTE_MOTION(tp)->center);
    njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->pathYaw);
    njTranslateV(NULL, &pumpkin_hill_vertex_resources_chunk_object_3.pos);
    if (pivotPosition != NULL) {
        njCalcPoint(NULL, &origin, pivotPosition);
    }
    njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->currentYaw - STAGE05_ROUTE_MOTION(tp)->pathYaw);
    if (objectPosition != NULL) {
        njCalcPoint(NULL, &pumpkin_hill_vertex_resources_chunk_object_3.model->center, objectPosition);
    }
    njPopMatrix(1);
}

void RoutePlatformMove(task *tp)
{
    NJS_VECTOR initialVelocity;
    NJS_VECTOR playerOffset;
    NJS_POINT3 rotatedPoint;
    NJS_POINT3 previousPoint;
    NJS_POINT3 currentPoint;
    NJS_POINT3 nextPoint;
    s16 edgeYawDifference;
    s32 nextYaw;
    f32 startFraction;
    f32 nextFraction;
    s32 nextSegment;
    NJS_POINT3 frontPoint;
    NJS_POINT3 backPoint;
    s32 frontSegment;
    s32 backSegment;
    f32 frontFraction;
    f32 backFraction;
    Angle backSampleYaw;
    s32 frontYaw;
    s32 backYaw;
    s16 halfYaw;
    NJS_POINT3 dustPosition;
    NJS_VECTOR dustVelocity;
    NJS_POINT3 positionBase;
    NJS_POINT3 positionMirroredX;
    NJS_POINT3 positionMirroredZ;
    NJS_POINT3 positionMirroredXZ;
    NJS_POINT3 sourcePoint;
    NJS_VECTOR velocityBase;
    NJS_VECTOR velocityMirroredX;
    NJS_VECTOR velocityMirroredZ;
    NJS_VECTOR velocityMirroredXZ;
    Stage05RouteMotion *cullingMotion;
    Stage05RouteMotion *bodyMotion;
    Angle pitchDelta;
    taskwk *work = tp->twp;
    s32 nearby;
    Angle oldYaw;
    Angle yawDelta;
    Angle oldPitch;
    Stage05RouteMotion *path;
    u32 tick;
    f32 oldProgress;
    f32 newProgress;
    f32 distance;
    s32 frontCrossed;
    s32 backCrossed;
    s16 turn;
    s16 previousBank;
    f32 bank;
    f32 yawTurn;
    f32 cosine;
    f32 banking;
    f32 desiredSpeed;
    AL_PARTICLE_GC *particle;

    switch ((s8)work->mode) {
    case 3:
        work->flag &= ~0x100;
        return;
    case 1:
        SE_CallV2_Timer(0, work, 1, 10, 10, &STAGE05_ROUTE_MOTION(tp)->center);
        if (STAGE05_ROUTE_MOTION(tp)->opacity > 0.0f) {
            STAGE05_ROUTE_MOTION(tp)->opacity -= 0.013888889f;
        }
        if (STAGE05_ROUTE_MOTION(tp)->opacity < 0.0f) {
            STAGE05_ROUTE_MOTION(tp)->opacity = 0.0f;
            work->mode = 3;
        }
        break;
    case 2:
        SE_CallV2_Timer(0, work, 1, 10, 10, &STAGE05_ROUTE_MOTION(tp)->center);
        if (STAGE05_ROUTE_MOTION(tp)->opacity < 1.0f) {
            STAGE05_ROUTE_MOTION(tp)->opacity += 0.00555555569f;
            if (STAGE05_ROUTE_MOTION(tp)->opacity > 1.0f) {
                STAGE05_ROUTE_MOTION(tp)->opacity = 1.0f;
            }
        } else {
            work->mode = 0;
        }
        break;
    default:
        SE_CallV2_Timer(0, tp, 1, 10, 10, &STAGE05_ROUTE_MOTION(tp)->center);
        SE_CallV2_Timer(1, work, 1, 10, 10, &STAGE05_ROUTE_MOTION(tp)->center);
        break;
    }

    cullingMotion = STAGE05_ROUTE_MOTION(tp);
    nearby = EitherPlayerWithinSphere(&cullingMotion->center, 400.0f);
    nextSegment = STAGE05_ROUTE_MOTION(tp)->segment;
    startFraction = STAGE05_ROUTE_MOTION(tp)->fraction;
    nextFraction = startFraction;
    if (work->ang.x & 15) {
        AdvanceRoutePlatformPathSegment(work, &nextSegment, &nextFraction, -60.0f, &nextPoint, &nextYaw);
    } else {
        AdvanceRoutePlatformLinearSegment(1.0f + work->scl.z, &nextSegment, &nextFraction, -60.0f, &nextPoint, &nextYaw);
    }
    CalcRoutePlatformTransform(work, &nextPoint, &nextYaw);
    oldYaw = STAGE05_ROUTE_MOTION(tp)->currentYaw;
    CalcRoutePlatformPivot(tp, NULL, &previousPoint);
    STAGE05_ROUTE_MOTION(tp)->currentYaw = (s32)(10430.38043493439 *
              atan2f(-nextPoint.x + previousPoint.x, -nextPoint.z + previousPoint.z));
    path = STAGE05_ROUTE_MOTION(tp);
    oldPitch = path->pitch;
    tick = sa2GameState.stageFrameCount;
    frontSegment = backSegment = path->segment;
    frontFraction = backFraction = STAGE05_ROUTE_MOTION(tp)->fraction;
    oldProgress = CalcRoutePlatformProgress(work, STAGE05_ROUTE_MOTION(tp)->segment, STAGE05_ROUTE_MOTION(tp)->fraction);
    distance = STAGE05_ROUTE_MOTION(tp)->advance;
    if ((s8)work->mode != 0) {
        distance = 0.0f;
    }
    if (work->ang.x & 15) {
        AdvanceRoutePlatformPathSegment(work, &frontSegment, &frontFraction, 50.0f + distance, &frontPoint, &frontYaw);
        AdvanceRoutePlatformPathSegment(work, &backSegment, &backFraction, distance, &backPoint, &backYaw);
        backCrossed = 0;
        frontCrossed = 0;
    } else {
        frontCrossed = AdvanceRoutePlatformLinearSegment(1.0f + work->scl.z, &frontSegment, &frontFraction, 50.0f + distance,
                                 &frontPoint, &frontYaw);
        backCrossed = AdvanceRoutePlatformLinearSegment(1.0f + work->scl.z, &backSegment, &backFraction, distance,
                                &backPoint, &backYaw);
    }
    CalcRoutePlatformTransform(work, &frontPoint, &frontYaw);
    CalcRoutePlatformTransform(work, &backPoint, &backYaw);
    if (work->wtimer != 0 && frontCrossed == 0 && backCrossed == 0) {
        --work->wtimer;
    }
    if (2.0f + work->scl.x > 0.0f) {
        if (frontCrossed != 0 && work->wtimer == 0) {
            STAGE05_ROUTE_MOTION(tp)->advance = 0.0f;
            work->scl.x = -(2.0f + work->scl.x) - 2.0f;
            work->wtimer = 2;
            if ((s8)work->smode == 2) {
                work->mode = 1;
            }
        }
    } else if (backCrossed != 0 && work->wtimer == 0) {
        STAGE05_ROUTE_MOTION(tp)->advance = 0.0f;
        work->scl.x = -(2.0f + work->scl.x) - 2.0f;
        work->wtimer = 2;
        if ((s8)work->smode == 2) {
            work->mode = 1;
        }
    }
    STAGE05_ROUTE_MOTION(tp)->center.x = 0.5f * (frontPoint.x + backPoint.x);
    STAGE05_ROUTE_MOTION(tp)->center.y = 0.5f * (frontPoint.y + backPoint.y);
    STAGE05_ROUTE_MOTION(tp)->center.z = 0.5f * (frontPoint.z + backPoint.z);
    backSampleYaw = backYaw;
    edgeYawDifference = (s16)(frontYaw - backSampleYaw);
    halfYaw = (s16)(edgeYawDifference / 2);
    STAGE05_ROUTE_MOTION(tp)->pathYaw = (s16)(halfYaw + backSampleYaw);
    STAGE05_ROUTE_MOTION(tp)->segment = backSegment;
    STAGE05_ROUTE_MOTION(tp)->fraction = backFraction;
    newProgress = CalcRoutePlatformProgress(work, STAGE05_ROUTE_MOTION(tp)->segment, STAGE05_ROUTE_MOTION(tp)->fraction);
    STAGE05_ROUTE_MOTION(tp)->pitch = (s32)(182.044449f * (0.600000024f * njSin(tick * 0x1300)));
    bodyMotion = STAGE05_ROUTE_MOTION(tp);
    bodyMotion->roll = bodyMotion->bankAngle + (s32)(182.044449f *
        (0.800000012f * njSin(tick << 11) +
                                                     (0.699999988f * njSin(tick * 0x1E00) + 0.600000024f * njCos(tick * 0x2F10))));
    STAGE05_ROUTE_MOTION(tp)->bodyPitch = (s32)(182.044449f * (0.5f * njSin(tick * 0xB00)));
    STAGE05_ROUTE_MOTION(tp)->bodyRoll = STAGE05_ROUTE_MOTION(tp)->bankAngle + (s32)(182.044449f *
        (0.5f * njSin(tick << 10) +
                             (0.25f * njSin(tick * 0xF00) + 0.200000003f * njCos(tick * 0x3410))));
    STAGE05_ROUTE_MOTION(tp)->bobOffset = 2.5f * njSin(tick * 0x1110);
    pitchDelta = STAGE05_ROUTE_MOTION(tp)->pitch - oldPitch;
    if (tp->fwp == NULL || STAGE05_ROUTE_MOTION(tp)->object.model == NULL) {
        return;
    }
    if ((work->ang.x & 15) != 0 && work->btimer == 0) {
        if (STAGE05_ROUTE_MOTION(tp)->advance > 0.0f) {
            if (newProgress < oldProgress) {
                if (work->scl.z < newProgress) {
                    work->btimer = 50;
                }
            } else if (oldProgress <= work->scl.z && newProgress > work->scl.z) {
                work->btimer = 50;
            }
        } else if (oldProgress < newProgress) {
            if (work->scl.z > newProgress) {
                work->btimer = 50;
            }
        } else if (oldProgress >= work->scl.z && newProgress < work->scl.z) {
            work->btimer = 50;
        }
    }
    CalcRoutePlatformPivot(tp, &STAGE05_ROUTE_MOTION(tp)->object.pos, &currentPoint);
    STAGE05_ROUTE_MOTION(tp)->object.ang.y = STAGE05_ROUTE_MOTION(tp)->currentYaw;
    yawDelta = STAGE05_ROUTE_MOTION(tp)->currentYaw - oldYaw;
    previousBank = (s16)STAGE05_ROUTE_MOTION(tp)->bankAngle;
    bank = (f32)previousBank;
    yawTurn = (f32)(s16)yawDelta;
    bank *= 0.970000029f;
    cosine = fabsf(njCos(previousBank * 2));
    yawTurn *= 0.5f * -STAGE05_ROUTE_MOTION(tp)->advance * cosine;
    banking = bank + yawTurn;
    turn = (s16)(s32)banking;
    if ((s16)(s32)banking > 0xE38) {
        turn = 0xE38;
    }
    if (turn < -0xE38) {
        turn = -0xE38;
    }
    STAGE05_ROUTE_MOTION(tp)->bankAngle = turn;
    playerOffset.x = playertwp[0]->pos.x - currentPoint.x;
    playerOffset.y = playertwp[0]->pos.y - currentPoint.y;
    playerOffset.z = playertwp[0]->pos.z - currentPoint.z;
    previousPoint.x = currentPoint.x - previousPoint.x;
    previousPoint.y = currentPoint.y - previousPoint.y;
    previousPoint.z = currentPoint.z - previousPoint.z;
    if (nearby != 0 && (s8)work->mode == 0 && work->btimer != 0) {
        SE_CallV2_Timer(2, &work->pos, 1, 5, 10, &STAGE05_ROUTE_MOTION(tp)->center);
    }
    if (nearby != 0 && (s8)work->mode == 0 &&
        (0.000030517578125f * rand() < pumpkin_vertex_float_value_2 || work->btimer != 0)) {
        dustVelocity = pumpkin_hill_vertex_resources_points_7;
        njPushMatrix(NULL);
        njUnitMatrix(NULL);
        njTranslateV(NULL, &STAGE05_ROUTE_MOTION(tp)->center);
        njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->pathYaw);
        njRotateX(NULL, STAGE05_ROUTE_MOTION(tp)->bodyPitch);
        njRotateZ(NULL, STAGE05_ROUTE_MOTION(tp)->bodyRoll);
        njTranslate(NULL, 0.0f, 3.0f + STAGE05_ROUTE_MOTION(tp)->bobOffset, 0.0f);
        njCalcPoint(NULL, &pumpkin_hill_vertex_resources_points_6, &dustPosition);
        njCalcVector(NULL, &pumpkin_hill_vertex_resources_points_7, &dustVelocity);
        njPopMatrix(1);
        if (work->btimer != 0) {
            dustVelocity.x *= 4.0f;
            dustVelocity.y *= 4.0f;
            dustVelocity.z *= 4.0f;
            --work->btimer;
        }
        dustVelocity.x += 0.699999988f * previousPoint.x;
        dustVelocity.y += 0.699999988f * previousPoint.y;
        dustVelocity.z += 0.699999988f * previousPoint.z;
        particle = SnowParticleCreate(&dustPosition, &dustVelocity,
                               pumpkin_hill_route_platform_move_float_two_2 + pumpkin_hill_route_platform_move_float_three * (0.000030517578125f * rand()));
        if (particle != NULL) {
            particle->color = (u32)pumpkin_hill_vertex_resources_word_data;
        }
    }
    if (nearby != 0 && (s8)work->mode == 0) {
        NJS_VECTOR firstVelocity;
        NJS_VECTOR oppositeVelocity;
        sourcePoint.z = 35.0f;
        sourcePoint.y = 1.0f;
        sourcePoint.x = 8.0f;
        initialVelocity = pumpkin_hill_vertex_resources_points_5;
        firstVelocity = initialVelocity;
        oppositeVelocity = initialVelocity;
        firstVelocity.z = STAGE05_ROUTE_MOTION(tp)->advance + firstVelocity.z;
        oppositeVelocity.z = firstVelocity.z;
        oppositeVelocity.x = -oppositeVelocity.x;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &STAGE05_ROUTE_MOTION(tp)->center);
        njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->pathYaw);
        njRotateX(NULL, STAGE05_ROUTE_MOTION(tp)->bodyPitch);
        njRotateZ(NULL, STAGE05_ROUTE_MOTION(tp)->bodyRoll);
        njCalcPoint(NULL, &sourcePoint, &positionBase);
        njCalcVector(NULL, &firstVelocity, &velocityBase);
        njPushMatrixEx();
        njCalcVector(NULL, &oppositeVelocity, &velocityMirroredX);
        njScale(NULL, -1.0f, 1.0f, 1.0f);
        njCalcPoint(NULL, &sourcePoint, &positionMirroredX);
        njPopMatrix(1);
        njPushMatrixEx();
        njCalcVector(NULL, &firstVelocity, &velocityMirroredZ);
        njScale(NULL, 1.0f, 1.0f, -1.0f);
        njCalcPoint(NULL, &sourcePoint, &positionMirroredZ);
        njPopMatrix(1);
        njPushMatrixEx();
        njCalcVector(NULL, &oppositeVelocity, &velocityMirroredXZ);
        njScale(NULL, -1.0f, 1.0f, -1.0f);
        njCalcPoint(NULL, &sourcePoint, &positionMirroredXZ);
        njPopMatrix(1);
        njPopMatrix(1);
        if ((s8)sa2GameState.TWO_PLAYER == 0) {
            if (0.000030517578125f * rand() < 0.300000012f) {
                EmitRingSeed(&positionBase, &velocityBase,
                    pumpkin_vertex_float_value, STAGE05_ROUTE_MOTION(tp)->center.y - 5.0f);
            }
            if (0.000030517578125f * rand() < 0.300000012f) {
                EmitRingSeed(&positionMirroredX, &velocityMirroredX,
                    pumpkin_vertex_float_value, STAGE05_ROUTE_MOTION(tp)->center.y - 5.0f);
            }
            if (0.000030517578125f * rand() < 0.300000012f) {
                EmitRingSeed(&positionMirroredZ, &velocityMirroredZ,
                    pumpkin_vertex_float_value, STAGE05_ROUTE_MOTION(tp)->center.y - 5.0f);
            }
            if (0.000030517578125f * rand() < 0.300000012f) {
                EmitRingSeed(&positionMirroredXZ, &velocityMirroredXZ,
                    pumpkin_vertex_float_value, STAGE05_ROUTE_MOTION(tp)->center.y - 5.0f);
            }
        }
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, yawDelta);
    njRotateX(NULL, pitchDelta);
    njCalcPoint(NULL, &playerOffset, &rotatedPoint);
    njPopMatrix(1);
    tp->fwp->ang_spd.y = -yawDelta;
    tp->fwp->pos_spd.x = previousPoint.x + (rotatedPoint.x - playerOffset.x);
    tp->fwp->pos_spd.y = previousPoint.y + (rotatedPoint.y - playerOffset.y);
    tp->fwp->pos_spd.z = previousPoint.z + (rotatedPoint.z - playerOffset.z);
    if (EitherPlayerWithinSphere(&cullingMotion->object.pos,
                                         32.0f + cullingMotion->object.model->r) != 0) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100;
    }
    desiredSpeed = 2.0f + work->scl.x;
    if (desiredSpeed > 0.0f) {
        if (STAGE05_ROUTE_MOTION(tp)->advance < desiredSpeed) {
            STAGE05_ROUTE_MOTION(tp)->advance += 0.100000001f;
            return;
        }
        STAGE05_ROUTE_MOTION(tp)->advance = desiredSpeed;
        return;
    }
    if (STAGE05_ROUTE_MOTION(tp)->advance > desiredSpeed) {
        STAGE05_ROUTE_MOTION(tp)->advance -= 0.100000001f;
        return;
    }
    STAGE05_ROUTE_MOTION(tp)->advance = desiredSpeed;
}

/** Coordinates route movement with the platform's fade-in and fade-out states. */
void ObjectGstrainExec(task *tp)
{
    u8 framePad[64]; // stack padding
    taskwk *work = tp->twp;
    task *firstChild;
    task *child;

    RoutePlatformMove(tp);
    firstChild = tp->ctp;
    if (firstChild != NULL) {
        child = firstChild;
        while (child != NULL) {
            taskwk *childWork = child->twp;
            s32 enabled;
            switch ((s32)childWork->btimer) {
            case 0:
                childWork->pos = STAGE05_ROUTE_MOTION(tp)->center;
                child->twp->ang.y = STAGE05_ROUTE_MOTION(tp)->pathYaw;
                break;
            case 1:
                childWork->pos = STAGE05_ROUTE_MOTION(tp)->object.pos;
                child->twp->pos.y = STAGE05_ROUTE_MOTION(tp)->center.y;
                child->twp->ang.y = STAGE05_ROUTE_MOTION(tp)->object.ang.y;
                break;
            case 2:
                childWork->pos = STAGE05_ROUTE_MOTION(tp)->object.pos;
                child->twp->pos.y += 15.0f;
                child->twp->scl.y = 10.0f;
                if ((s8)work->mode == 3) {
                    enabled = 0;
                } else {
                    enabled = 1;
                }
                EmeraldSetActive(child, enabled);
                break;
            }
            child = child->next;
            if (child == tp->ctp) {
                break;
            }
        }
    }
}

void ObjectGstrainDisp(task *tp)
{
    u8 framePad[8]; // stack padding
    f32 opacity;
    f32 alpha;
    f32 tint;

    if (sa2GameState.TWO_PLAYER == 0) {
        if (!CapturePointInDepthRange(&STAGE05_ROUTE_MOTION(tp)->center, 100.0f, 2000.0f))
            return;
    } else if (!CapturePointInDepthRange(&STAGE05_ROUTE_MOTION(tp)->center, 100.0f, 800.0f)) {
        return;
    }
    {
        if (1.0f == (opacity = STAGE05_ROUTE_MOTION(tp)->opacity)) {
            njSetTexture(&pumpkin_hill_vertex_resources_texture_list_1);
            njPushMatrix(NULL);
            njTranslateV(NULL, &STAGE05_ROUTE_MOTION(tp)->center);
            njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->pathYaw);
            OnControl3D(0x2400U);
            njPushMatrixEx();
            njTranslateV(NULL, &pumpkin_hill_vertex_resources_chunk_object_3.pos);
            njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->currentYaw -
                            STAGE05_ROUTE_MOTION(tp)->pathYaw);
            njRotateX(NULL, STAGE05_ROUTE_MOTION(tp)->pitch);
            njRotateZ(NULL, STAGE05_ROUTE_MOTION(tp)->roll);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_3.model);
            njPopMatrix(1U);
            OffControl3D(0x2400U);
            njRotateX(NULL, STAGE05_ROUTE_MOTION(tp)->bodyPitch);
            njRotateZ(NULL, STAGE05_ROUTE_MOTION(tp)->bodyRoll);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_4.model);
            njPushMatrixEx();
            njTranslateV(NULL, &pumpkin_hill_vertex_resources_chunk_object_2.pos);
            njRotateZ(NULL, sa2GameState.stageFrameCount << 9);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_2.model);
            njPopMatrix(1U);
            njPushMatrixEx();
            njTranslateV(NULL, &pumpkin_hill_vertex_resources_chunk_object_1.pos);
            njTranslate(NULL, 0.0f, STAGE05_ROUTE_MOTION(tp)->bobOffset, 0.0f);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_1.model);
            njPopMatrix(1U);
            njPopMatrix(1U);
            return;
        }
        if (opacity > 0.0f) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220U);
            OnControl3D(0x810U);
            gjSetRenderControlMask(0xFF, 0x800);
            alpha = STAGE05_ROUTE_MOTION(tp)->opacity;
            tint = 0.3f + (0.7f * alpha);
            constant_material_set(alpha, 1.0f, tint, tint);
            njSetTexture(&pumpkin_hill_vertex_resources_texture_list_1);
            njPushMatrix(NULL);
            njTranslateV(NULL, &STAGE05_ROUTE_MOTION(tp)->center);
            njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->pathYaw);
            OnControl3D(0x2400U);
            njPushMatrixEx();
            njTranslateV(NULL, &pumpkin_hill_vertex_resources_chunk_object_3.pos);
            njRotateY(NULL, STAGE05_ROUTE_MOTION(tp)->currentYaw -
                            STAGE05_ROUTE_MOTION(tp)->pathYaw);
            njRotateX(NULL, STAGE05_ROUTE_MOTION(tp)->pitch);
            njRotateZ(NULL, STAGE05_ROUTE_MOTION(tp)->roll);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_3.model);
            njPopMatrix(1U);
            OffControl3D(0x2400U);
            njRotateX(NULL, STAGE05_ROUTE_MOTION(tp)->bodyPitch);
            njRotateZ(NULL, STAGE05_ROUTE_MOTION(tp)->bodyRoll);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_4.model);
            njPushMatrixEx();
            njTranslateV(NULL, &pumpkin_hill_vertex_resources_chunk_object_2.pos);
            njRotateZ(NULL, sa2GameState.stageFrameCount << 9);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_2.model);
            njPopMatrix(1U);
            njPushMatrixEx();
            njTranslateV(NULL, &pumpkin_hill_vertex_resources_chunk_object_1.pos);
            njTranslate(NULL, 0.0f, STAGE05_ROUTE_MOTION(tp)->bobOffset, 0.0f);
            njCnkDrawDirectModel(pumpkin_hill_vertex_resources_chunk_object_1.model);
            njPopMatrix(1U);
            njPopMatrix(1U);
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
    }
}

void InitRoutePlatformPairedCollision(task *tp)
{
    u8 framePad[8]; // stack padding

    CCL_Init(tp, pumpkin_hill_vertex_resources_collision_shapes_1, 2, 4);
    tp->exec = RoutePlatformPairedCollisionExec;
}

void RoutePlatformPairedCollisionExec(task *tp)
{
    if (tp->ptp->twp->mode != 3)
        CCL_Entry(tp);
}

void InitRoutePlatformSingleCollision(task *tp)
{
    u8 framePad[8]; // stack padding

    CCL_Init(tp, &pumpkin_hill_vertex_resources_collision_shapes_2, 1, 4);
    tp->exec = RoutePlatformSingleCollisionExec;
}

void RoutePlatformSingleCollisionExec(task *tp)
{
    if (tp->ptp->twp->mode != 3)
        CCL_Entry(tp);
}
