#include <include/STAGE/stg52_downtown_race/car.h>

void SetTruckTask(task *tp)
{
    ShortCity2pSceneTaskPointer = tp;
}

/** Reports the contacted player separately from the hit response so a projectile can affect the vehicle on its own. */
int ClassifyVehicleHit(task *tp, int *result)
{
    taskwk *work = tp->twp;
    int player;
    task *hit;

    *result = -1;
    player = -1;
    hit = CCL_IsHitPlayer(tp);
    if (hit) {
        taskwk *player_work;
        playerwk *player_data;

        player = IsThisTaskPlayer(hit);
        player_work = playertwp[player];
        player_data = playerpwp[player];
        if ((player_data->basechar == 0 || player_data->basechar == 1) &&
            player_work->mode >= 0x3D && player_work->mode <= 0x44) {
            int mask = 0x40008;

            if (player_data->equipment & mask) {
                *result = 2;
            } else {
                *result = 1;
            }
        } else if ((player_data->basechar == 0 || player_data->basechar == 1) &&
                   player_work->mode == 4) {
            *result = 0;
        } else if (CCL_SearchHitKindTask(tp, 7)) {
            *result = 1;
        }
    } else if (CCL_GetBulletHitTask(tp)) {
        *result = 0;
    } else if (work->flag & 4) {
        *result = 1;
    }
    return player;
}

/* Module-specific symbols used by the shared car implementation. */
#include <include/STAGE/stg52_downtown_race/car.h>

















/* External car resources and module-local entry points. */
#include <samt/sonic/camera.h>
extern CarHarmonic short_city_2p_car_crash_geometry_car_harmonic_values_01[3];
extern CarHarmonic short_city_2p_car_crash_geometry_car_harmonic_values_02[3];
extern CarHarmonic short_city_2p_car_crash_geometry_car_harmonic_values_03[3];
extern NJS_VECTOR short_city_2p_car_crash_geometry_vectors_01;
extern s32 ShortCity2pSceneSignedWordStorage_02;
extern s32 downtown_race_car_fragment_count;
extern s32 downtown_race_car_ground_contact_sound_volume;
extern s32 downtown_race_car_collision_sound_volume;
extern f32 downtown_race_car_gravity;
extern f32 downtown_race_car_ground_penetration_response;
extern f32 downtown_race_car_ground_rebound_scale;
extern f32 downtown_race_car_vertical_drag;
extern f32 downtown_race_car_fragment_velocity_scale;
extern f32 downtown_race_car_fragment_base_aim_scale;
extern f32 downtown_race_car_fragment_vertical_speed_bias;
extern f32 downtown_race_car_fragment_random_vertical_speed_scale;
extern f32 downtown_race_car_fragment_random_offset_scale;
extern f32 short_city_2p_car_crash_geometry_float_value_10;
extern f32 short_city_2p_car_crash_geometry_float_value_11;
extern f32 short_city_2p_car_crash_geometry_float_value_12;
extern f32 short_city_2p_car_crash_geometry_float_value_13;
extern f32 short_city_2p_car_crash_geometry_float_value_14;
extern f32 short_city_2p_car_crash_geometry_float_value_15;
extern f32 short_city_2p_car_crash_geometry_float_value_16;
extern f32 short_city_2p_car_crash_geometry_float_value_17;
extern f32 short_city_2p_car_crash_geometry_float_value_18;
extern f32 short_city_2p_car_crash_geometry_float_value_19;
extern f32 short_city_2p_car_crash_geometry_float_value_20;
extern f32 short_city_2p_car_crash_geometry_float_value_24;
int CountCitySceneryEntries(void);
int GetSceneryGroupTwoEntry(int,void **,void **);
task *CrashObjectCreate(NJS_TEXLIST *,GJS_OBJECT *,const NJS_VECTOR *,const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,s32);
/* Exact current module52 provider return tag; kept opaque, never dereferenced.
 * Actual definition: src/stg52D_22.c returns its tagged Task pointer.
 * Parameters use its actual Vec == canonical NJS_POINT3 alias. */
struct Task;
struct Task *CameraShakeImpulseCreate(NJS_POINT3 *position, f32 radius, f32 velocity);
/* Actual maintained MAIN camera-position table contract. */
extern const camposwk *pCameraLocations[4];
#include <sqrtf.h>
f32 fabsf(f32);
f32 atan2f(f32 y, f32 x);

#define CAR_ANGLE_PER_RADIAN (32768.0 / NJD_PI)
#include <common/flash_manager_api.h>

/* Preserve component evaluation order in the shared vector operations. */
#define CAR_VEC_SUB(dst,a,b) do { f32 *d=&(dst)->x; const f32 *s=&(a)->x,*t=&(b)->x; *d++=*s++-*t++; *d++=*s++-*t++; *d=*s-*t; } while(0)
#define CAR_VEC_ADD(dst,a,b) do { f32 *d=&(dst)->x; const f32 *s=&(a)->x,*t=&(b)->x; *d++=*s++ + *t++; *d++=*s++ + *t++; *d=*s + *t; } while(0)
#define CAR_VEC_SCALE(v,factor) do { f32 *p=&(v)->x; *p++ *= (factor); *p++ *= (factor); *p *= (factor); } while(0)
#define CAR_VEC_ACCUMULATE(dst,a) do { f32 *d=&(dst)->x; const f32 *s=&(a)->x; *d++ += *s++; *d++ += *s++; *d += *s; } while(0)
#define CAR_VEC_DECREASE(dst,a) do { f32 *d=&(dst)->x; const f32 *s=&(a)->x; *d++ -= *s++; *d++ -= *s++; *d -= *s; } while(0)


s32 ShortCity2pSceneSignedWordStorage_02;
task *ShortCity2pSceneTaskPointer;
s32 ShortCity2pSceneSignedWordStorage_01;


/* Shared car lifecycle for modules 13 and 52. */

s32 ChooseRandomCarVariant(void)
{
    f32 scaledRandom = 100.0f * ((1.0f / 32768.0f) * (f32)rand());
    s32 percentile = (s32)scaledRandom;
    return percentile % 6 + 6;
}

f32 CarSumHarmonics(CarHarmonic *wave, s32 count, s32 phase)
{
    f32 value = 0.0f;
    u16 phaseAngle = (u16)phase;
    while (count-- != 0) {
        value += wave->amplitude * njSin(wave->frequency * phaseAngle);
        ++wave;
    }
    return value;
}

s32 CarGetRoutePoint(const NJS_POINT3 *points, s32 count, s32 index, NJS_POINT3 *out)
{
    NJS_VECTOR upper;
    NJS_VECTOR lower;
    f32 length;
    f32 factor;

    if (index >= count) {
        CAR_VEC_SUB(&upper, &points[count - 1], &points[count - 3]);
        length = njScalor(&upper);
        factor = 100.0f * (index - count + 1) / length;
        CAR_VEC_SCALE(&upper, factor);
        CAR_VEC_ADD(out, &upper, &points[count - 1]);
        return 1;
    } else if (index < 0) {
        CAR_VEC_SUB(&lower, &points[0], &points[2]);
        length = njScalor(&lower);
        factor = 100.0f * (-index) / length;
        CAR_VEC_SCALE(&lower, factor);
        CAR_VEC_ADD(out, &lower, &points[0]);
        return 1;
    }
    *out = points[index];
    return 0;
}

s32 CarAdvanceRoute(const CarRouteHeader *route, s32 *index, f32 *fraction, f32 distance, NJS_POINT3 *out)
{

    NJS_POINT3 a;
    NJS_POINT3 b;
    NJS_POINT3 weightedA;
    s32 count;
    s32 extended = 0;
    const NJS_POINT3 *points;
    if (route->closed == 0) {
        count = route->pointCount;
        points = route->points;
        if (distance > 0.0f) {
            s32 i = *index;
            s32 j = i + 1;
            f32 current = *fraction;
            for (;;) {
                f32 length;
                f32 remaining;
                if (CarGetRoutePoint(points, count, i, &a)) extended = 1;
                if (CarGetRoutePoint(points, count, j, &b)) extended = 1;
                length = njDistanceP2P(&a, &b);
                remaining = length - length * current;
                if (remaining < 0.0f) remaining = 0.0f;
                if (distance > remaining) {
                    distance -= remaining;
                }
                else {
                    f32 leftWeight;
                    f32 rightWeight;
                    remaining -= distance;
                    leftWeight = remaining / length;
                    rightWeight = 1.0f - leftWeight;
                    if (rightWeight < 0.0f) {
                        rightWeight = 0.0f;
                        leftWeight = 1.0f;
                    }
                    *index = i;
                    *fraction = rightWeight;
                    weightedA.x = a.x * leftWeight;
                    out->x = weightedA.x + b.x * rightWeight;
                    weightedA.y = a.y * leftWeight;
                    out->y = weightedA.y + b.y * rightWeight;
                    weightedA.z = a.z * leftWeight;
                    out->z = weightedA.z + b.z * rightWeight;
                    return extended;
                }
                current = 0.0f;
                ++i;
                ++j;
            }
        }
        else {
            s32 i = *index;
            s32 j = i + 1;
            f32 current = *fraction;
            for (;;) {
                f32 length;
                f32 remaining;
                if (CarGetRoutePoint(points, count, i, &a)) extended = 1;
                if (CarGetRoutePoint(points, count, j, &b)) extended = 1;
                length = njDistanceP2P(&a, &b);
                remaining = length * current;
                if (length - remaining < 0.0f) remaining = length;
                if (-distance > remaining) {
                    distance += remaining;
                }
                else {
                    f32 leftWeight;
                    f32 rightWeight;
                    remaining += distance;
                    rightWeight = remaining / length;
                    leftWeight = 1.0f - rightWeight;
                    if (leftWeight < 0.0f) {
                        rightWeight = 1.0f;
                        leftWeight = 0.0f;
                    }
                    *index = i;
                    *fraction = rightWeight;
                    weightedA.x = a.x * leftWeight;
                    out->x = weightedA.x + b.x * rightWeight;
                    weightedA.y = a.y * leftWeight;
                    out->y = weightedA.y + b.y * rightWeight;
                    weightedA.z = a.z * leftWeight;
                    out->z = weightedA.z + b.z * rightWeight;
                    return extended;
                }
                current = 1.0f;
                --i;
                --j;
            }
        }
    }
    return 0;
}

void CarGetRouteCenter(const CarRouteHeader *route, NJS_POINT3 *out)
{
    const NJS_POINT3 *point;
    s32 i = 0;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    point = route->points;
    for (; i < route->pointCount; ++point, ++i) {
        if (i == 0) {
            maxX = minX = point->x;
            maxY = minY = point->y;
            maxZ = minZ = point->z;
        }
        else {
            f32 x = point->x;
            f32 y = point->y;
            f32 z = point->z;
            if (maxX < x) maxX = x;
            if (maxY < y) maxY = y;
            if (maxZ < z) maxZ = z;
            if (minX > x) minX = x;
            if (minY > y) minY = y;
            if (minZ > z) minZ = z;
        }
    }
    out->x = 0.5f * (maxX + minX);
    out->y = 0.5f * (maxY + minY);
    out->z = 0.5f * (maxZ + minZ);
}

s32 AdvanceCarRouteTransform(const CarInitDescriptor *car, const CarRouteHeader *route,
                s32 *index, f32 *fraction, f32 distance, NJS_POINT3 *position,
                NJS_ANGLE3 *angles)
{
    NJS_VECTOR direction;
    struct {
        f32 pitch;
        f32 yaw;
    } radians;
    f32 frontFraction;
    f32 rearFraction;
    s32 frontIndex;
    s32 rearIndex;
    NJS_POINT3 front;
    NJS_POINT3 rear;
    NJS_POINT3 center;
    s32 extended = CarAdvanceRoute(route, index, fraction, distance, &center);

    frontFraction = rearFraction = *fraction;
    frontIndex = rearIndex = *index;
    CarAdvanceRoute(route, &frontIndex, &frontFraction, car->frontDistance, &front);
    CarAdvanceRoute(route, &rearIndex, &rearFraction, car->rearDistance, &rear);

    CAR_VEC_SUB(&direction, &front, &rear);
    radians.pitch = atan2f(-direction.y,
                          sqrtf(direction.z * direction.z + direction.x * direction.x));
    angles->x = (s32)(CAR_ANGLE_PER_RADIAN * radians.pitch);
    radians.yaw = atan2f(direction.x, direction.z);
    angles->y = (s32)(CAR_ANGLE_PER_RADIAN * radians.yaw);
    angles->z = 0;

    CAR_VEC_SCALE(&direction, 0.5f);
    CAR_VEC_ADD(position, &direction, &rear);
    return extended;
}

void CityCarSetRoutePose(task *t)
{
    taskwk *w = t->twp;
    CarInitState *s = (CarInitState *)t->mwp;
    NJS_ANGLE3 angle;
    NJS_POINT3 point;
    AdvanceCarRouteTransform(&short_city_2p_car_crash_geometry_car_init_descriptor_values[((u8)(s32)(0.1f + w->scl.y)) % 30], s->route, &s->segment, &s->fraction, 0.0f, &point, &angle);
    angle.y += ((CarInitState *)t->mwp)->yaw;
    w->ang = angle;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateV(0, &((CarInitState *)t->mwp)->anchor);
    njRotateY(0, ((CarInitState *)t->mwp)->yaw);
    njTranslate(0, -((CarInitState *)t->mwp)->offset.x, -((CarInitState *)t->mwp)->offset.y, -((CarInitState *)t->mwp)->offset.z);
    njCalcPoint(0, &point, &w->pos);
    njPopMatrixEx();
    ((CarInitState *)t->mwp)->lastPosition = w->pos;
}

void UpdateCarCollisionCenters(task *t, s32 localCoordinates, const CollisionDescriptor *descriptor)
{
    taskwk *w = t->twp;
    s32 i;
    if (localCoordinates) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&w->pos);
        njRotateEx(&w->ang, 1);
    }
    for (i = 0; i < descriptor->collisionCount; i++) njCalcPoint(0, &descriptor->collision[i].center, &w->cwp->info[i].center);
    if (localCoordinates) njPopMatrixEx();
    CCL_CalcRange(t);
}

void CityCarInitialize(task *tp)
{
    taskwk *twp;
    const u8 *descriptorFlagsBase;
    s32 taskCollision;
    s32 descriptorOffset;
    s32 descriptorFlags;
    s32 collisionKind;
    twp = tp->twp;
    if ((twp->smode & 2) == 0 && CheckRangeOut(tp) != 0) {
        return;
    }
    tp->mwp = syCalloc(1, sizeof(CarInitState));
    if (tp->mwp == NULL) {
        return;
    }
    if ((s32)(0.1f + twp->scl.y) == 0) {
        twp->smode |= 0x20;
    }
    if ((s32)(0.1f + twp->scl.y) == 1) {
        twp->smode |= 0x40;
    }
    if (twp->smode & 0x20) {
        twp->scl.y = (f32)ChooseRandomCarVariant();
    }
    if (twp->smode & 0x40) {
        twp->scl.y = (f32)(ChooseRandomCarVariant() + 6);
    }
    if ((twp->smode & 4) &&
    (s32)(0.1f + twp->scl.y) != 2 &&
    (s32)(0.1f + twp->scl.y) != 3) {
        twp->scl.y += 12.0f;
    }
    descriptorFlagsBase = (const u8 *)&short_city_2p_car_crash_geometry_car_init_descriptor_values[0].flags;
    if (*(const s32 *)(descriptorFlagsBase + ((u8)(s32)(0.1f + twp->scl.y) % 30) * sizeof(CarInitDescriptor)) & 2) {
        twp->smode |= 1;
    }
    tp->disp = CityCarDisplay;
    tp->exec = CityCarExecute;
    tp->dest = ObjectCarDestroy;
    if ((twp->smode & 4) == 0) {
        CAR_INIT_STATE(tp)->route =
        stg52_city_car_initialize_pointer_table[(u8)(s32)(0.1f + twp->scl.z) % 13];
        CarGetRouteCenter(CAR_INIT_STATE(tp)->route, &CAR_INIT_STATE(tp)->offset);
        if ((twp->smode & 2) && tp->ptp != NULL) {
            if (twp->smode & 8) {
                CAR_INIT_STATE(tp)->anchor = CAR_INIT_STATE(tp)->offset;
                CAR_INIT_STATE(tp)->yaw = 0;
            }
            else {
                CAR_INIT_STATE(tp)->anchor = tp->ptp->twp->pos;
                CAR_INIT_STATE(tp)->yaw = tp->ptp->twp->ang.y;
            }
        }
        CAR_INIT_STATE(tp)->segment = 0;
        CAR_INIT_STATE(tp)->fraction = 0.0f;
        if (twp->smode & 2) {
            CAR_INIT_STATE(tp)->segment = twp->wtimer;
            CAR_INIT_STATE(tp)->fraction = tp->work.f;
        }
        CityCarSetRoutePose(tp);
    }
    else {
        if ((u32)(0.1f + twp->scl.x) != 0) {
            twp->smode |= 1;
        }
        CAR_INIT_STATE(tp)->displacement = -1.5f;
    }
    /* Preserve the selected table offset while testing its collision flags. */
    taskCollision =
    (((descriptorFlags = *(const s32 *)(descriptorFlagsBase +
                                          (descriptorOffset =
    ((u8)(s32)(0.1f + twp->scl.y) % 30) *
                                                              sizeof(CarInitDescriptor)))) & 1) && !(descriptorFlags & 8)) &&
                    !(twp->smode & 4);
    collisionKind = taskCollision ? 5 : 4;
    CCL_Init(tp,
             *(CCL_INFO *const *)((const u8 *)&short_city_2p_car_crash_geometry_car_init_descriptor_values[0].collision + descriptorOffset),
             *(const s32 *)((const u8 *)&short_city_2p_car_crash_geometry_car_init_descriptor_values[0].collisionCount + descriptorOffset),
             (u8)collisionKind);
    UpdateCarCollisionCenters(tp, 1,
                                        &short_city_2p_car_crash_geometry_car_init_descriptor_values[(u8)(s32)(0.1f + twp->scl.y) % 30]);
    CAR_INIT_STATE(tp)->steering = twp->mode == 1 ? -twp->scl.x : twp->scl.x;
}

void ObjectCarDestroy(task *tp)
{
    syFree(tp->mwp);
    tp->mwp = 0;
}

void DampenCarRotation(NJS_ANGLE3 *angle, NJS_ANGLE3 *base)
{
    s16 delta;
    delta = (s16)(angle->x - base->x);
    delta = (s16)(delta / 3);
    if (delta > 1456) delta = 1456;
    if (delta < -1456) delta = -1456;
    angle->x = base->x + delta;
    delta = (s16)(angle->y - base->y);
    delta = (s16)(delta / 5);
    if (delta > 546) delta = 546;
    if (delta < -546) delta = -546;
    angle->y = base->y + delta;
    delta = (s16)(angle->z - base->z);
    delta = (s16)(delta / 8);
    if (delta > 364) delta = 364;
    if (delta < -364) delta = -364;
    angle->z = base->z + delta;
}

void CityCarApproachAngles(NJS_ANGLE3 *a, const NJS_ANGLE3 *b)
{
    s16 delta;
    delta = (s16)(a->x - b->x);
    delta = (s16)(delta / 10);
    if (delta > 109) delta = 109;
    if (delta < -109) delta = -109;
    a->x = b->x + delta;
    delta = (s16)(a->y - b->y);
    delta = (s16)(delta / 10);
    if (delta > 91) delta = 91;
    if (delta < -91) delta = -91;
    a->y = b->y + delta;
    delta = (s16)(a->z - b->z);
    delta = (s16)(delta / 18);
    if (delta > 36) delta = 36;
    if (delta < -36) delta = -36;
    a->z = b->z + delta;
}

void CityCarExecute(task *tp) {
    u8 framePad[104]; // stack padding
    s32 truckHit;
    s32 collisionPlayer;
    Angle3 *debrisAngles;
    CCL_INFO *contactPlayerShape;
    CCL_INFO *sidePlayerShape;
    CCL_INFO *longitudinalPlayerShape;
    CCL_INFO *scorePlayerShape;
    CCL_INFO *scoreCenterShape;
    CarInitDescriptor *descriptor;
    motionwk *contactPlayerMotion;
    CarInitState *steeringState;
    CarInitState *verticalDampingState;
    CarInitState *forwardDampingState;
    CarInitState *displacementDampingState;
    CarInitState *previousPositionState;
    CarInitState *routeVelocityState;
    CarInitState *displacementState;
    CarInitState *initialOffsetState;
    motionwk *hitMotion;
    CarInitState *initialPositionState;
    CarInitState *routeOffsetState;
    CarInitState *gravityState;
    CarInitState *penetrationState;
    CarInitState *reboundState;
    CarInitState *verticalDragState;
    CarInitState *recordPositionState;
    CarInitState *sideDampingState;
    motionwk *scoringPlayerMotion;
    motionwk *sidePlayerMotion;
    motionwk *longitudinalPlayerMotion;
    CarInitState *routeState;
    NJS_MATRIX *truckMatrices;
    NJS_VECTOR *previousPosition;
    NJS_VECTOR *scoreOrigin;
    NJS_VECTOR *debrisOrigin;
    NJS_VECTOR *longitudinalPlayerPosition;
    NJS_VECTOR *impulseOrigin;
    NJS_VECTOR *scorePlayerCenter;
    NJS_VECTOR *scoreCenter;
    NJS_VECTOR *initialRouteOrigin;
    NJS_VECTOR *currentRouteOrigin;
    NJS_VECTOR *displacementOrigin;
    NJS_VECTOR *contactPlayerCenter;
    NJS_VECTOR *sidePlayerPosition;
    NJS_VECTOR *sidePlayerCenter;
    NJS_VECTOR *sideContactPosition;
    NJS_VECTOR *longitudinalPlayerCenter;
    NJS_VECTOR *longitudinalContactPosition;
    f32 roundedCarType;
    f32 routeDisplacement;
    f32 truckVelocityScale;
    f32 scoreSeparationScale;
    f32 verticalRouteDelta;
    f32 penetration;
    f32 downwardVelocity;
    f32 carType;
    f32 contactDepth;
    f32 fragmentAimScale;
    f32 randomImpulseScale;
    f32 contactSideDistance;
    f32 impulseRandom;
    f32 contactHeight;
    f32 fragmentAimDistance;
    f32 fragmentOffsetScale;
    f32 previousSteering;
    f32 targetSteering;
    f32 longitudinalContactLimit;
    f32 suspensionHeight;
    f32 sideContactLimit;
    playerwk *sidePlayerData;
    playerwk *longitudinalPlayerData;
    s32 halfPitch;
    s32 worldYaw;
    s32 fragmentModelCount;
    u32 soundSerial;
    s32 debrisLifetime;
    s32 playerHit;
    s32 routeEnded = 0;
    s32 playerIndex;
    s32 fragmentIndex;
    s32 activePlayerMask;
    s32 collisionSound;
    s32 collisionPlayerMask;
    s32 collisionInfoIndex;
    s32 disabledInfoIndex;
    task *hitTask;
    taskwk **scoringPlayerWork;
    taskwk *work;
    taskwk *contactPlayerWork;
    taskwk *sidePlayerWork;
    taskwk *longitudinalPlayerWork;
    taskwk *longitudinalContactPlayer;
    taskwk *sideContactPlayer;
    s32 suspensionPhase;
    s32 updateFlags;
    u8 routeFlags;
    u8 collisionAge;
    s32 contactFlags;

    work = tp->twp;
    descriptor = &short_city_2p_car_crash_geometry_car_init_descriptor_values[(u8)(s32)(0.100000001f + work->scl.y) % 30];
    if (((s32)((s8)(u8)work->smode & 2) != 0) || (CheckRangeOut(tp) == 0)) {
        if ((s8)(u8)CITY_PAUSED == 0) {
            updateFlags = (s8)work->smode;
            if (((s32)(updateFlags & 4) == 0) && (((s32)(updateFlags & 2) == 0) || ((s8)(u8)tp->ptp->twp->mode == 0))) {
                NJS_POINT3 routePosition;
                Angle3 routeAngles;
                NJS_VECTOR routeDirection;
                NJS_VECTOR rollExtent;
                NJS_VECTOR routeDifference;
                NJS_VECTOR previousDisplacement;
                steeringState = CAR_INIT_STATE(tp);
                routeDisplacement = steeringState->displacement;
                if ((routeDisplacement < 1.0f) || (((s32)tp->work.l == 0) && (routeDisplacement < 8.0f)) || ((u8)work->btimer <= 2U)) {
                    f32 *steering;
                    if ((s8)(u8)work->mode == 1) {
                        targetSteering = -work->scl.x;
                    } else {
                        targetSteering = work->scl.x;
                    }
                    previousSteering = *(steering = &steeringState->steering);
                    *steering = previousSteering + (0.0120000001f * (targetSteering - previousSteering));
                    tp->work.l = 0;
                } else {
                    steeringState->steering *= 0.985000014f;
                    tp->work.l = 1;
                }
                if ((taskwk *)playertwp[1] != NULL) {
                    activePlayerMask = 3;
                } else {
                    activePlayerMask = 1;
                }
                routeState = CAR_INIT_STATE(tp);
                if ((s32)routeState->playerMask != activePlayerMask) {
                    routeEnded |= AdvanceCarRouteTransform(descriptor, routeState->route, &routeState->segment, &routeState->fraction, routeState->steering, &routePosition, &routeAngles);
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &CAR_INIT_STATE(tp)->anchor);
                    njRotateY(NULL, CAR_INIT_STATE(tp)->yaw);
                    initialOffsetState = CAR_INIT_STATE(tp);
                    njTranslate(NULL, -initialOffsetState->offset.x, -initialOffsetState->offset.y, -initialOffsetState->offset.z);
                    njCalcPoint(NULL, &routePosition, &routePosition);
                    njPopMatrixEx();
                    worldYaw = routeAngles.y + CAR_INIT_STATE(tp)->yaw;
                    routeAngles.y = worldYaw;
                    initialPositionState = CAR_INIT_STATE(tp);
                    (initialPositionState->lastPosition) = work->pos;
                    work->pos = routePosition;
                    work->ang = routeAngles;
                    CAR_INIT_STATE(tp)->height = 0.0f;
                    sideDampingState = CAR_INIT_STATE(tp);
                    (sideDampingState->velocity).x *= 0.980000019f;
                    verticalDampingState = CAR_INIT_STATE(tp);
                    (verticalDampingState->velocity).y *= 0.980000019f;
                    forwardDampingState = CAR_INIT_STATE(tp);
                    (forwardDampingState->velocity).z *= 0.980000019f;
                    displacementDampingState = CAR_INIT_STATE(tp);
                    displacementDampingState->displacement *= 0.980000019f;
                } else {
                    routeEnded |= AdvanceCarRouteTransform(descriptor, routeState->route, &routeState->segment, &routeState->fraction, routeState->steering, &routePosition, &routeAngles);
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &CAR_INIT_STATE(tp)->anchor);
                    njRotateY(NULL, CAR_INIT_STATE(tp)->yaw);
                    routeOffsetState = CAR_INIT_STATE(tp);
                    njTranslate(NULL, -routeOffsetState->offset.x, -routeOffsetState->offset.y, -routeOffsetState->offset.z);
                    njCalcPoint(NULL, &routePosition, &routePosition);
                    njPopMatrixEx();
                    routeAngles.y += CAR_INIT_STATE(tp)->yaw;
                    if ((u8)work->btimer > 2U) {
                        if (CAR_INIT_STATE(tp)->displacement > 1.0f) {
                            CityCarApproachAngles(&routeAngles, &work->ang);
                        } else {
                            DampenCarRotation(&routeAngles, &work->ang);
                        }
                        routeAngles.z = (s32)(2.0f * (f32)(routeAngles.y - work->ang.y));
                    } else {
                        routeAngles.z = 0;
                    }
                    initialRouteOrigin = &work->pos;
                    CAR_VEC_SUB(&routeDirection, &routePosition, initialRouteOrigin);
                    {
                        f32 distance = njScalor(&routeDirection);
                        work->wtimer += (s32)(182.044449f * (distance * (f32)descriptor->wheelRate));
                    }
                    rollExtent = descriptor->extent;
                    rollExtent.y = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njRotateZ(NULL, work->ang.z);
                    njCalcVector(NULL, &rollExtent, &rollExtent);
                    suspensionHeight = fabsf(rollExtent.y) - short_city_2p_car_crash_geometry_float_value_24;
                    if (suspensionHeight < 0.0f) {
                        suspensionHeight = 0.0f;
                    }
                    CAR_INIT_STATE(tp)->height = suspensionHeight;
                    njPopMatrixEx();
                    suspensionPhase = work->wtimer / 60;
                    CAR_INIT_STATE(tp)->angularVelocity.x = (s32)(182.044449f * CarSumHarmonics(short_city_2p_car_crash_geometry_car_harmonic_values_01, 3, suspensionPhase));
                    CAR_INIT_STATE(tp)->angularVelocity.y = (s32)(182.044449f * CarSumHarmonics(short_city_2p_car_crash_geometry_car_harmonic_values_02, 3, suspensionPhase));
                    CAR_INIT_STATE(tp)->angularVelocity.z = (s32)(182.044449f * CarSumHarmonics(short_city_2p_car_crash_geometry_car_harmonic_values_03, 3, suspensionPhase));
                    currentRouteOrigin = &work->pos;
                    CAR_VEC_SUB(&routeDifference, &routePosition, currentRouteOrigin);
                    displacementOrigin = &work->pos;
                    previousPositionState = CAR_INIT_STATE(tp);
                    previousPosition = &(previousPositionState->lastPosition);
                    CAR_VEC_SUB(&previousDisplacement, displacementOrigin, previousPosition);
                    verticalRouteDelta = routeDifference.y - previousDisplacement.y;
                    if ((verticalRouteDelta < 0.0f) && ((u8)work->btimer > 2U)) {
                        routeVelocityState = CAR_INIT_STATE(tp);
                        (routeVelocityState->velocity).y -= verticalRouteDelta;
                    }
                    gravityState = CAR_INIT_STATE(tp);
                    (gravityState->velocity).y -= downtown_race_car_gravity;
                    penetrationState = CAR_INIT_STATE(tp);
                    penetration = penetrationState->displacement;
                    if (penetration < 0.0f) {
                        (penetrationState->velocity).y += -penetration * downtown_race_car_ground_penetration_response;
                    }
                    reboundState = CAR_INIT_STATE(tp);
                    if (reboundState->displacement < -2.0f) {
                        f32 *velocityY;
                        downwardVelocity = *(velocityY = &reboundState->velocity.y);
                        if (downwardVelocity < 0.0f) {
                            *velocityY = -downwardVelocity * downtown_race_car_ground_rebound_scale;
                        }
                    }
                    verticalDragState = CAR_INIT_STATE(tp);
                    (verticalDragState->velocity).y *= downtown_race_car_vertical_drag;
                    displacementState = CAR_INIT_STATE(tp);
                    displacementState->displacement += (displacementState->velocity).y;
                    recordPositionState = CAR_INIT_STATE(tp);
                    (recordPositionState->lastPosition) = work->pos;
                    work->pos = routePosition;
                    work->ang = routeAngles;
                }
                if (EitherPlayerWithinSphere(&work->pos, 300.0f) != 0) {
                    SE_CallV2_Timer(9, work, 1, (s16)downtown_race_car_ground_contact_sound_volume, 0xA, &work->pos);
                }
                if (routeEnded != 0) {
                    work->btimer = 0;
                    routeFlags = (u8)work->smode;
                    if ((s32)((s8)routeFlags & 2) != 0) {
                        work->smode = routeFlags & 0xFFFFFF7F;
                    }
                    if ((s32)(descriptor->flags & 1) != 0) {
                        if ((s8)(u8)work->mode != 1) {
                            work->mode = 1;
                        }
                    } else {
                        if ((s32)((s8)(u8)work->smode & 0x20) != 0) {
                            work->scl.y = (f32)ChooseRandomCarVariant();
                        }
                        if ((s32)((s8)(u8)work->smode & 0x40) != 0) {
                            work->scl.y = (f32)(ChooseRandomCarVariant() + 6);
                        }
                        if ((s32)((s8)(u8)work->smode & 4) != 0) {
                            roundedCarType = 0.100000001f + (carType = work->scl.y);
                            if (((s32)roundedCarType != 2) && ((s32)roundedCarType != 3)) {
                                work->scl.y += 12.0f;
                            }
                        }
                        CAR_INIT_STATE(tp)->segment = 0;
                        CAR_INIT_STATE(tp)->fraction = 0.00999999978f;
                        CityCarSetRoutePose(tp);
                    }
                }
                if (((s32)CAR_INIT_STATE(tp)->segment <= 0) && ((s8)(u8)work->mode == 1)) {
                    work->mode = 0;
                }
            }
        }
        collisionAge = work->btimer;
        if (collisionAge < 0x7DU) {
            work->btimer = collisionAge + 1;
        }
        if ((s32)((s8)(u8)work->smode & 0x80) == 0) {
            if ((taskwk *)playertwp[1] != NULL) {
                collisionPlayerMask = 3;
            } else {
                collisionPlayerMask = 1;
            }
            if ((s32)CAR_INIT_STATE(tp)->playerMask != collisionPlayerMask) {
                NJS_VECTOR truckVelocity;
                NJS_VECTOR collisionAxis;
                NJS_VECTOR fragmentOrigin;
                NJS_VECTOR collisionExtent;
                if ((colliwk *)work->cwp != NULL) {
                    for (collisionInfoIndex = 0; collisionInfoIndex < work->cwp->nbInfo; ++collisionInfoIndex) {
                        work->cwp->info[collisionInfoIndex].attr &= ~0x10U;
                    }
                }
                playerHit = 0;
                truckHit = 0;
                collisionExtent = descriptor->extent;
                collisionExtent.y += 10.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &work->pos);
                njRotateZXY(NULL, work->ang.x, work->ang.y, work->ang.z);
                UpdateCarCollisionCenters(tp, 0, &short_city_2p_car_crash_geometry_car_init_descriptor_values[(u8)(s32)(0.100000001f + work->scl.y) % 30]);
                njInvertMatrix(NULL);
                playerIndex = 0;
                while (playerIndex < 2) {
                    contactPlayerWork = playertwp[playerIndex];
                    if (contactPlayerWork != NULL) {
                        NJS_POINT3 playerContactLocal;
                        contactPlayerShape = contactPlayerWork->cwp->info;
                        contactPlayerCenter = &contactPlayerShape->center;
                        contactPlayerMotion = playertp[playerIndex]->mwp;
                        CAR_VEC_ADD(&playerContactLocal, contactPlayerCenter, &contactPlayerMotion->spd);
                        njCalcPoint(NULL, &playerContactLocal, &playerContactLocal);
                        contactSideDistance = fabsf(playerContactLocal.x);
                        contactHeight = fabsf(playerContactLocal.y);
                        contactDepth = fabsf(playerContactLocal.z);
                        sideContactLimit = collisionExtent.x;
                        if ((contactSideDistance < sideContactLimit) && (contactHeight < collisionExtent.y) && (contactDepth < collisionExtent.z)) {
                            contactFlags = work->smode;
                            if ((((contactFlags & 4) == 0) && (playerContactLocal.z > 0.0f)) || ((sideContactLimit - contactSideDistance) < (collisionExtent.z - contactDepth))) {
                                if ((contactFlags & 1) == 0) {
                                    NJS_POINT3 sideContactWorld;
                                    NJS_VECTOR sideImpulse;
                                    playerContactLocal.x = playerContactLocal.x > 0.0f ? sideContactLimit : -collisionExtent.x;
                                    njPushMatrixEx();
                                    njInvertMatrix(NULL);
                                    njCalcPoint(NULL, &playerContactLocal, &sideContactWorld);
                                    njPopMatrixEx();
                                    sidePlayerShape = (playertwp[playerIndex])->cwp->info;
                                    sidePlayerCenter = &sidePlayerShape->center;
                                    CAR_VEC_DECREASE(&sideContactWorld, sidePlayerCenter);
                                    sidePlayerMotion = playertp[playerIndex]->mwp;
                                    CAR_VEC_DECREASE(&sideContactWorld, &sidePlayerMotion->spd);
                                    sidePlayerWork = playertwp[playerIndex];
                                    sideContactPosition = &sidePlayerWork->pos;
                                    CAR_VEC_ACCUMULATE(&sideContactWorld, sideContactPosition);
                                    sideContactPlayer = playertwp[playerIndex];
                                    sidePlayerPosition = &sideContactPlayer->pos;
                                    CAR_VEC_SUB(&sideImpulse, &sideContactWorld, sidePlayerPosition);
                                    if (sideImpulse.y < 0.0f) {
                                        sideImpulse.y = 0.0f;
                                    }
                                    sidePlayerData = playerpwp[playerIndex];
                                    sidePlayerData->eff = sideImpulse;
                                }
                                playerHit = 1;
                            } else {
                                if ((contactFlags & 1) == 0) {
                                    NJS_POINT3 longitudinalContactWorld;
                                    NJS_VECTOR longitudinalImpulse;
                                    if (playerContactLocal.z > 0.0f) {
                                        longitudinalContactLimit = collisionExtent.z;
                                    } else {
                                        longitudinalContactLimit = -collisionExtent.z;
                                    }
                                    playerContactLocal.z = longitudinalContactLimit;
                                    njPushMatrixEx();
                                    njInvertMatrix(NULL);
                                    njCalcPoint(NULL, &playerContactLocal, &longitudinalContactWorld);
                                    njPopMatrixEx();
                                    longitudinalPlayerShape = (playertwp[playerIndex])->cwp->info;
                                    longitudinalPlayerCenter = &longitudinalPlayerShape->center;
                                    CAR_VEC_DECREASE(&longitudinalContactWorld, longitudinalPlayerCenter);
                                    longitudinalPlayerMotion = playertp[playerIndex]->mwp;
                                    CAR_VEC_DECREASE(&longitudinalContactWorld, &longitudinalPlayerMotion->spd);
                                    longitudinalPlayerWork = playertwp[playerIndex];
                                    longitudinalContactPosition = &longitudinalPlayerWork->pos;
                                    CAR_VEC_ACCUMULATE(&longitudinalContactWorld, longitudinalContactPosition);
                                    longitudinalContactPlayer = playertwp[playerIndex];
                                    longitudinalPlayerPosition = &longitudinalContactPlayer->pos;
                                    CAR_VEC_SUB(&longitudinalImpulse, &longitudinalContactWorld, longitudinalPlayerPosition);
                                    if (longitudinalImpulse.y < 0.0f) {
                                        longitudinalImpulse.y = 0.0f;
                                    }
                                    longitudinalPlayerData = playerpwp[playerIndex];
                                    longitudinalPlayerData->eff = longitudinalImpulse;
                                }
                                playerHit = 1;
                            }
                        }
                    }
                    playerIndex++;
                }
                njPopMatrixEx();
                if (TRUCK_TASK != NULL && TRUCK_TASK->ctp != NULL) {
                    if (TRUCK_TASK->fwp != NULL) {
                        NJS_POINT3 truckContact;
                        truckMatrices = (NJS_MATRIX *)(void *)TRUCK_TASK->fwp;
                        truckVelocity.x = 0.0f;
                        truckVelocity.z = (TRUCK_TASK->awp_value);
                        truckVelocity.y = 0.0f;
                        njPushMatrixEx();
                        njSetMatrix(NULL, truckMatrices);
                        njCalcVector(NULL, &truckVelocity, &truckVelocity);
                        njSetMatrix(NULL, truckMatrices + 1);
                        njCalcPoint(NULL, &work->pos, &truckContact);
                        if ((fabsf(truckContact.x) < short_city_2p_car_crash_geometry_collision_shapes_01.a) && (fabsf(truckContact.y) < short_city_2p_car_crash_geometry_collision_shapes_01.b) && (fabsf(truckContact.z) < short_city_2p_car_crash_geometry_collision_shapes_01.c)) {
                            truckHit = 1;
                            if (((short_city_2p_car_crash_geometry_collision_shapes_01.b - fabsf(truckContact.y)) > (short_city_2p_car_crash_geometry_collision_shapes_01.c - fabsf(truckContact.z))) || (truckContact.y < 0.0f)) {
                                truckContact.z = short_city_2p_car_crash_geometry_collision_shapes_01.c;
                            } else {
                                truckContact.y = short_city_2p_car_crash_geometry_collision_shapes_01.b;
                            }
                        }
                        njSetMatrix(NULL, truckMatrices);
                        if (truckHit != 0) {
                            njCalcPoint(NULL, &truckContact, &work->pos);
                        }
                        if (truckContact.x >= 0.0f) {
                            collisionAxis.x = -(3.05175781e-05f * (f32)rand()) * short_city_2p_car_crash_geometry_float_value_19 - 0.3f;
                            collisionAxis.y = 0.0f;
                            collisionAxis.z = 0.0f;
                        } else {
                            collisionAxis.x = 0.3f + (3.05175781e-05f * (f32)rand()) * short_city_2p_car_crash_geometry_float_value_19;
                            collisionAxis.y = 0.0f;
                            collisionAxis.z = 0.0f;
                        }
                        collisionAxis.x = 1.0f;
                        collisionAxis.y = 0.0f;
                        collisionAxis.z = 0.0f;
                        njCalcVector(NULL, &collisionAxis, &collisionAxis);
                        // original bug - The truck matrix transforms the fragment origin before it is initialized.
                        njCalcVector(NULL, &fragmentOrigin, &fragmentOrigin);
                        njPopMatrixEx();
                    }
                }
                if ((((u8)work->btimer > 0x14U) && ((s32)(work->cwp->flag & 1) != 0) && ((playerHit != 0) || (CCL_IsHitPlayer(tp) == NULL))) || (truckHit != 0)) {
                    u8 collisionSlotPadding[8]; // stack padding
                    NJS_VECTOR debrisVelocity;
                    int collisionStatus;
                    if (truckHit != 0) {
                        collisionPlayer = -1;
                        collisionStatus = 2;
                        if ((3.05175781e-05f * (f32)rand()) < 0.5f) {
                            fragmentModelCount = CountCitySceneryEntries();
                            fragmentIndex = 0;
                            while (fragmentIndex < (s32)downtown_race_car_fragment_count) {
                                NJS_VECTOR fragmentVelocity;
                                NJS_VECTOR fragmentDirection;
                                NJS_VECTOR fragmentScale;
                                NJS_POINT3 adjustedFragmentPosition;
                                void *fragmentTextures;
                                void *fragmentModel;
                                Angle3 fragmentAngles;
                                NJS_VECTOR *fragmentAimOrigin;
                                if (GetSceneryGroupTwoEntry((s32)(100.0f * (3.05175781e-05f * (f32)rand())) % fragmentModelCount, &fragmentTextures, &fragmentModel) != 0) {
                                    fragmentVelocity = truckVelocity;
                                    CAR_VEC_SCALE(&fragmentVelocity, downtown_race_car_fragment_velocity_scale);
                                    fragmentAimOrigin = &work->pos;
                                    CAR_VEC_SUB(&fragmentDirection, &(*pCameraLocations)->pos, fragmentAimOrigin);
                                    fragmentAimDistance = njScalor(&fragmentDirection);
                                    fragmentAimScale = ((downtown_race_car_fragment_base_aim_scale + ((TRUCK_TASK->awp_value) * short_city_2p_car_crash_geometry_float_value_10)) * (3.05175781e-05f * (f32)rand())) / fragmentAimDistance;
                                    CAR_VEC_SCALE(&fragmentDirection, fragmentAimScale);
                                    CAR_VEC_ACCUMULATE(&fragmentVelocity, &fragmentDirection);
                                    fragmentDirection = fragmentOrigin;
                                    fragmentOffsetScale = downtown_race_car_fragment_random_offset_scale * ((3.05175781e-05f * (f32)rand()) - 0.5f);
                                    CAR_VEC_SCALE(&fragmentDirection, fragmentOffsetScale);
                                    CAR_VEC_ADD(&adjustedFragmentPosition, &fragmentDirection, &work->pos);
                                    fragmentVelocity.x += (3.05175781e-05f * (f32)rand()) - 0.5f;
                                    fragmentVelocity.y += (downtown_race_car_fragment_vertical_speed_bias + ((3.05175781e-05f * (f32)rand()) - 0.5f)) + (downtown_race_car_fragment_random_vertical_speed_scale * (3.05175781e-05f * (f32)rand()));
                                    fragmentVelocity.z += (3.05175781e-05f * (f32)rand()) - 0.5f;
                                    fragmentAngles.x = 0;
                                    fragmentAngles.y = work->ang.y;
                                    fragmentAngles.z = 0;
                                    fragmentScale.x = 10.0f;
                                    fragmentScale.y = 15.0f;
                                    fragmentScale.z = 10.0f;
                                    CrashObjectCreate((NJS_TEXLIST *)fragmentTextures, (GJS_OBJECT *)fragmentModel, &fragmentScale, &work->pos, &fragmentAngles, &fragmentVelocity, 300 + fragmentIndex * 30);
                                }
                                fragmentIndex += 1;
                            }
                        }
                    } else {
                        collisionPlayer = ClassifyVehicleHit(tp, &collisionStatus);
                        if ((collisionStatus < 0) && ((collisionPlayer < 0) || ((s32)((s8)(u8)work->smode & 1) != 0))) {
                            collisionStatus = 2;
                        }
                    }
                    if (collisionStatus >= 0) {
                        f32 pitchAngle = (f32)(s16)(u16)work->ang.x;
                        pitchAngle /= 2.0f;
                        halfPitch = (s16)pitchAngle;
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njRotateY(NULL, work->ang.y);
                        njRotateX(NULL, (s32)halfPitch);
                        njCalcVector(NULL, &short_city_2p_car_crash_geometry_vectors_01, &debrisVelocity);
                        njPopMatrixEx();
                        if (truckHit != 0) {
                            if ((3.05175781e-05f * (f32)rand()) < 0.300000012f) {
                                NJS_VECTOR randomImpulse;
                                impulseOrigin = &work->pos;
                                CAR_VEC_SUB(&randomImpulse, &(*pCameraLocations)->pos, impulseOrigin);
                                impulseRandom = 3.05175781e-05f * (f32)rand();
                                randomImpulseScale = (impulseRandom * (short_city_2p_car_crash_geometry_float_value_11 + (short_city_2p_car_crash_geometry_float_value_12 * (TRUCK_TASK->awp_value)))) / njScalor(&randomImpulse);
                                CAR_VEC_SCALE(&randomImpulse, randomImpulseScale);
                                CAR_VEC_ACCUMULATE(&debrisVelocity, &randomImpulse);
                            }
                            if ((3.05175781e-05f * (f32)rand()) < 0.300000012f) {
                                truckVelocityScale = short_city_2p_car_crash_geometry_float_value_14 + (short_city_2p_car_crash_geometry_float_value_15 * (3.05175781e-05f * (f32)rand()));
                                CAR_VEC_SCALE(&truckVelocity, truckVelocityScale);
                                CAR_VEC_ACCUMULATE(&debrisVelocity, &truckVelocity);
                            } else {
                                CAR_VEC_SCALE(&truckVelocity, short_city_2p_car_crash_geometry_float_value_13);
                                CAR_VEC_ACCUMULATE(&debrisVelocity, &truckVelocity);
                            }
                            if ((3.05175781e-05f * (f32)rand()) < 0.200000003f) {
                                debrisVelocity.y += short_city_2p_car_crash_geometry_float_value_16 + short_city_2p_car_crash_geometry_float_value_17;
                            } else {
                                debrisVelocity.y += short_city_2p_car_crash_geometry_float_value_16 + (short_city_2p_car_crash_geometry_float_value_17 * (3.05175781e-05f * (f32)rand()));
                            }
                            debrisVelocity.x = debrisVelocity.x + (short_city_2p_car_crash_geometry_float_value_18 * ((3.05175781e-05f * (f32)rand()) - 0.5f));
                            debrisVelocity.y += short_city_2p_car_crash_geometry_float_value_18 * ((3.05175781e-05f * (f32)rand()) - 0.5f);
                            debrisVelocity.z += short_city_2p_car_crash_geometry_float_value_18 * ((3.05175781e-05f * (f32)rand()) - 0.5f);
                            CAR_VEC_ACCUMULATE(&debrisVelocity, &collisionAxis);
                        } else {
                            hitTask = work->cwp->hit_info[0].hit_tp;
                            if ((hitTask != NULL) && (hitMotion = hitTask->mwp, ((hitMotion == NULL) == 0))) {
                                NJS_VECTOR hitVelocity;
                                hitVelocity = hitMotion->spd;
                                CAR_VEC_SCALE(&hitVelocity, 0.899999976f);
                                CAR_VEC_ACCUMULATE(&debrisVelocity, &hitVelocity);
                                debrisVelocity.y += 0.379999995f;
                            } else {
                                debrisVelocity.y += 0.629999995f;
                            }
                            if (collisionStatus == 0) {
                                debrisVelocity.y *= 0.699999988f;
                            }
                        }
                        if (collisionPlayer >= 0) {
                            NJS_VECTOR scoringDirection;
                            NJS_POINT3 scoreParticlePosition;
                            AddScore(0x14);
                            CAR_VEC_SUB(&scoringDirection, &work->pos, &(*(scoringPlayerWork = &playertwp[collisionPlayer]))->cwp->info->center);
                            scoreSeparationScale = (5.0f + (*scoringPlayerWork)->cwp->info->a) / njScalor(&scoringDirection);
                            CAR_VEC_SCALE(&scoringDirection, scoreSeparationScale);
                            scoreCenterShape = (*scoringPlayerWork)->cwp->info;
                            scoreCenter = &scoreCenterShape->center;
                            CAR_VEC_ADD(&scoreParticlePosition, &scoringDirection, scoreCenter);
                            FlashTaskCreateCount(scoreParticlePosition.x, scoreParticlePosition.y, scoreParticlePosition.z, short_city_2p_car_crash_geometry_float_value_20, 0U);
                            scoringPlayerMotion = playertp[collisionPlayer]->mwp;
                            SetVelocityP(collisionPlayer, 0.800000012f * scoringPlayerMotion->spd.x, 0.600000024f + (0.800000012f * scoringPlayerMotion->spd.y), 0.800000012f * scoringPlayerMotion->spd.z);
                        }
                        if (truckHit != 0) {
                            debrisLifetime = 0x64;
                        } else {
                            debrisLifetime = 0;
                        }
                        CreateCarCrashTask(descriptor, (debrisOrigin = &work->pos), (debrisAngles = &work->ang), &debrisVelocity, &work->pos, &work->ang, (s32)(s16)collisionStatus, debrisLifetime);
                        if ((3.05175781e-05f * (f32)rand()) > 0.5f) {
                            collisionSound = 3;
                        } else {
                            collisionSound = 4;
                        }
                        soundSerial = (u32)ShortCity2pSceneSignedWordStorage_02;
                        ShortCity2pSceneSignedWordStorage_02 = soundSerial + 1U;
                        SE_CallV2_Timer(collisionSound, (const void *)((uintptr_t)CityCarExecute + (soundSerial % 6U)), 0, (s16)downtown_race_car_collision_sound_volume, 0x50, &work->pos);
                        tp->disp = NULL;
                        tp->disp_sort = NULL;
                        if (((s32)ShortCity2pSceneSignedWordStorage_01 == 0) && ((OBJ_CONDITION *)tp->ocp != NULL)) {
                            DeadOut(tp);
                        } else {
                            FreeTask(tp);
                        }
                        CameraShakeImpulseCreate(&work->pos, 300.0f, 0.300000012f);
                        return;
                    }
                    CCL_Entry(tp);
                    return;
                }
                CCL_Entry(tp);
                return;
            }
        }
        if ((colliwk *)work->cwp != NULL) {
            for (disabledInfoIndex = 0; disabledInfoIndex < work->cwp->nbInfo; ++disabledInfoIndex) {
                work->cwp->info[disabledInfoIndex].attr |= 0x10U;
            }
            CCL_Entry(tp);
        }
    }
}


void DrawCarWheelPair(GJS_OBJECT *object, s32 angle)
{
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    njRotateX(0, angle);
    late_DrawModel(object->model);
    njPopMatrixEx();
    njPushMatrixEx();
    object = object->sibling;
    njTranslateEx(&object->pos);
    njRotateX(0, angle);
    late_DrawModel(object->model);
    njPopMatrixEx();
}

void CityCarDisplay(task *tp)
{
    taskwk *twp;
    const CarInitDescriptor *descriptor;
    GJS_OBJECT *object;
    GJS_OBJECT *alternate;
    f32 depth;
    f32 radius;
    f32 displacement;
    NJS_POINT3 translatedPosition;
    twp = tp->twp;
    descriptor = &short_city_2p_car_crash_geometry_car_init_descriptor_values[(u8)(s32)((0.1f) + twp->scl.y) % 30];
    if (ShortCity2pSceneSignedWordStorage_01 != 0) {
        if (twp->btimer < 10U) {
            return;
        }
        if (twp->btimer < 20U && (sa2GameState.stageFrameCount & 1U)) {
            return;
        }
    }
    if ((twp->smode & 0x80) || descriptor == NULL) {
        return;
    }
    if (CheckTransformedPointDepth(&twp->pos,
    (30.0f) + (radius = descriptor->detailObject->model->r), &depth) == 0 ||
        depth > (700.0f)) {
        CAR_INIT_STATE(tp)->playerMask |= 1U << CurrentCameraNumber;
        return;
    }
    CAR_INIT_STATE(tp)->playerMask &= ~(1U << CurrentCameraNumber);
    njPushMatrixEx();
    displacement = CAR_INIT_STATE(tp)->displacement;
    if (depth < descriptor->detailDistance && descriptor->farObject != NULL &&
        (twp->smode & 4) == 0) {
        njSetTexture(descriptor->detailTexture);
        object = descriptor->detailObject;
        alternate = descriptor->alternateObject;
        if (object != NULL) {
            NJS_ANGLE3 detailAngles;
            detailAngles.x = twp->ang.x + CAR_INIT_STATE(tp)->angularVelocity.x;
            detailAngles.y = twp->ang.y + CAR_INIT_STATE(tp)->angularVelocity.y;
            detailAngles.z = twp->ang.z + CAR_INIT_STATE(tp)->angularVelocity.z;
            njTranslate(NULL, translatedPosition.x = twp->pos.x,
                        translatedPosition.y = CAR_INIT_STATE(tp)->height +
            ((1.0f) + (twp->pos.y + displacement)),
                        translatedPosition.z = twp->pos.z);
            njRotateEx(&detailAngles, 1);
            if (depth < radius) {
                late_DrawModelColor(alternate->model, 0x80ffffffU);
            }
            else {
                late_DrawModel(object->model);
            }
            if (alternate->child != NULL) {
                DrawCarWheelPair(alternate->child, twp->wtimer);
            }
        }
    }
    else {
        NJS_ANGLE3 farAngles;
        farAngles.x = twp->ang.x + CAR_INIT_STATE(tp)->angularVelocity.x;
        farAngles.y = twp->ang.y + CAR_INIT_STATE(tp)->angularVelocity.y;
        farAngles.z = twp->ang.z + CAR_INIT_STATE(tp)->angularVelocity.z;
        njTranslate(NULL, translatedPosition.x = twp->pos.x,
                    translatedPosition.y = CAR_INIT_STATE(tp)->height +
        ((1.0f) + (twp->pos.y + displacement)),
                    translatedPosition.z = twp->pos.z);
        njRotateEx(&farAngles, 1);
        if (depth < radius && (twp->smode & 4) == 0) {
            njSetTexture(descriptor->detailTexture);
            object = descriptor->detailObject;
            late_DrawModelColor(descriptor->alternateObject->model, 0x80ffffffU);
            if (object->child != NULL) {
                DrawCarWheelPair(object->child, twp->wtimer);
            }
        }
        else {
            njSetTexture(descriptor->farTexture);
            late_DrawObject(descriptor->farObject);
        }
    }
    njPopMatrixEx();
}

f32 CityCarGetRouteLength(const CarRouteHeader *route)
{
    const NJS_POINT3 *points;
    f32 length;
    s32 index;
    points = route->points;
    length = (0.0f);
    index = 0;
    for (; index < route->pointCount - 1; ++index) {
        length += njDistanceP2P(&points[index], &points[index + 1]);
    }
    return length;
}

void ObjectCarMan(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    s32 count;
    f32 spacing;
    f32 distance;
    f32 previous;
    NJS_POINT3 position;
    NJS_ANGLE3 angles;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(CarInitState));
    if (!tp->mwp) return;
    tp->disp = ObjectCarmanDisp;
    tp->exec = ObjectCarmanExec;
    tp->dest = ObjectCarmanDest;
    CAR_INIT_STATE(tp)->route = stg52_city_car_initialize_pointer_table[(u8)(s32)(0.1f + work->scl.z) % 13];
    tp->work.f = CityCarGetRouteLength(CAR_INIT_STATE(tp)->route);
    CarGetRouteCenter(CAR_INIT_STATE(tp)->route, &CAR_INIT_STATE(tp)->offset);
    CAR_INIT_STATE(tp)->segment = 0;
    CAR_INIT_STATE(tp)->fraction = 0.0f;
    if (tp->ocp && GetSetObjectUserFlag(tp)) count = GetSetObjectUserFlag(tp);
    else count = (s32)(0.1f + work->scl.y);
    spacing = tp->work.f / (0.8f + (f32)count);
    previous = 0.0f;
    while (count--) {
        distance = (f32)count * spacing + spacing * ((0.3f) * ((1.0f / 32768.0f) * (f32)rand()));
        AdvanceCarRouteTransform(&short_city_2p_car_crash_geometry_car_init_descriptor_values[(u8)work->ang.x % 30], CAR_INIT_STATE(tp)->route, &CAR_INIT_STATE(tp)->segment, &CAR_INIT_STATE(tp)->fraction, distance - previous, &position, &angles);
        child = CreateChildTask(2, CityCarInitialize, tp);
        if (child) {
            child->twp->scl = work->scl;
            child->twp->scl.y = (f32)((u8)work->ang.x % 30);
            child->twp->wtimer = CAR_INIT_STATE(tp)->segment;
            child->work.f = CAR_INIT_STATE(tp)->fraction;
            child->twp->smode |= 2;
        }
        previous = distance;
    }
}

void ObjectCarmanDest(task *t)
{
    task *start;
    task *p;
    s32 count;
    if (t->ocp) {
        count = 0;
        start = t->ctp;
        p = start;
        while (p) {
            count++;
            p = p->next;
            if (p == start) break;
        }
        SetConditionFlag(t, (s8)count);
    }
    syFree(t->mwp);
    t->mwp = 0;
}

void ObjectCarmanDisp(task *tp)
{
}

void ObjectCarmanExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

void ObjectCarmanc(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    s32 count;
    f32 spacing;
    NJS_POINT3 position;
    NJS_ANGLE3 angles;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(CarInitState));
    if (!tp->mwp) return;
    tp->disp = ObjectCarmancDisp;
    tp->exec = ObjectCarManCExec;
    tp->dest = ObjectCarmancDest;
    CAR_INIT_STATE(tp)->route = stg52_city_car_initialize_pointer_table[(u8)(s32)(0.1f + work->scl.z) % 13];
    tp->work.f = CityCarGetRouteLength(CAR_INIT_STATE(tp)->route);
    CarGetRouteCenter(CAR_INIT_STATE(tp)->route, &CAR_INIT_STATE(tp)->offset);
    CAR_INIT_STATE(tp)->segment = 0;
    CAR_INIT_STATE(tp)->fraction = 0.0f;
    work->mode = 1;
    if (tp->ocp && GetSetObjectUserFlag(tp)) count = GetSetObjectUserFlag(tp);
    else count = (s32)(0.1f + work->scl.y);
    spacing = tp->work.f / (f32)count;
    while (count--) {
        AdvanceCarRouteTransform(&short_city_2p_car_crash_geometry_car_init_descriptor_values[(u8)work->ang.x % 30], CAR_INIT_STATE(tp)->route, &CAR_INIT_STATE(tp)->segment, &CAR_INIT_STATE(tp)->fraction, spacing, &position, &angles);
        child = CreateChildTask(2, CityCarInitialize, tp);
        if (child) {
            child->twp->scl = work->scl;
            child->twp->scl.y = (f32)(work->ang.x & 0xFF);
            child->twp->wtimer = CAR_INIT_STATE(tp)->segment;
            child->work.f = CAR_INIT_STATE(tp)->fraction;
            child->twp->smode |= 0xA;
        }
    }
}

void ObjectCarmancDest(task *t)
{
    struct {
        task *owner;
        s32 count;
    }
    request;
    task *start;
    task *p;
    request.owner = t;
    if (request.owner->ocp) {
        request.count = 0;
        start = request.owner->ctp;
        p = start;
        while (p) {
            request.count++;
            p = p->next;
            if (p == start) break;
        }
        SetConditionFlag(request.owner, (s8)request.count);
    }
    syFree(request.owner->mwp);
    request.owner->mwp = 0;
}

void ObjectCarmancDisp(task *tp)
{
}

void ObjectCarManCExec(task *tp)
{
    u8 framePad[288]; // stack padding
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (EitherPlayerWithinSphere(&work->pos, (f32)(s32)(u16)work->ang.z)) {
        work->mode = 0;
        return;
    }
    work->mode = 1;
}

void ObjectCarkaz(task *tp)
{
    tp->twp->smode = 4;
    tp->exec = CityCarInitialize;
}

void SetVehicleTumbleSpin(task *tp, s32 strong, s32 mode, u32 flags)
{
    s32 targetX = 0;
    s32 targetY = 0;
    NJS_VECTOR localVelocity;
    NJS_VECTOR gravity;
    s32 frames;
    s32 xTurns;
    s32 zTurns;
    s32 yTurns;
    s32 sign;
    gravity.x = 0.0f;
    gravity.y = -short_city_2p_car_crash_geometry_float_value_25;
    gravity.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, -((TailState *)tp->mwp)->baseAngles.x);
    njRotateY(NULL, -((TailState *)tp->mwp)->baseAngles.y);
    njTranslate(NULL, -((TailState *)tp->mwp)->basePosition.x,
                -((TailState *)tp->mwp)->basePosition.y, -((TailState *)tp->mwp)->basePosition.z);
    njCalcVector(NULL, &((TailState *)tp->mwp)->velocity, &localVelocity);
    njCalcVector(NULL, &gravity, &gravity);
    njPopMatrixEx();
    frames = (s32) - (localVelocity.y / ((0.5f) * gravity.y));
    if (frames < 1) frames = 1;
    if (((s32)flags) & 4) {
        xTurns = 0;
        yTurns = 0;
        zTurns = 1;
    }
    else {
        if (strong) {
            xTurns = (s32)BOX_RANDOM((1.5f));
            yTurns = (s32)BOX_RANDOM((1.25f));
            zTurns = (s32)BOX_RANDOM((1.1f));
        }
        else {
            xTurns = (s32)BOX_RANDOM((3.0f));
            yTurns = (s32)BOX_RANDOM((2.5f));
            zTurns = (s32)BOX_RANDOM((2.0f));
        }
        if (!((xTurns + zTurns) & 1)) {
            if (xTurns) {
                if (BOX_RANDOM(1.0f) < (0.5f)) ++xTurns;
                else ++zTurns;
            }
            else ++xTurns;
        }
    }
    if ((s16)mode <= 0) {
        if (BOX_RANDOM(1.0f) < (0.5f)) sign = 1;
        else sign = -1;
        ((TailState *)tp->mwp)->angularVelocity.x = targetX / frames;
        ((TailState *)tp->mwp)->angularVelocity.y = targetY / frames;
        ((TailState *)tp->mwp)->angularVelocity.z = CAR_SHL_WORD(sign, 15) / frames;
    }
    else {
        if (BOX_RANDOM(1.0f) < (0.5f)) xTurns = -xTurns;
        if (BOX_RANDOM(1.0f) < (0.5f)) zTurns = -zTurns;
        ((TailState *)tp->mwp)->angularVelocity.x = (CAR_SHL_WORD(xTurns, 15) - 0x400 - (s32)(((32768.0f / 180.0f)) * BOX_RANDOM((15.0f)))) / frames;
        ((TailState *)tp->mwp)->angularVelocity.y = (CAR_SHL_WORD(yTurns, 16) - (s32)(((32768.0f / 180.0f)) * BOX_RANDOM((10.0f)))) / frames;
        ((TailState *)tp->mwp)->angularVelocity.z = (CAR_SHL_WORD(zTurns, 15) - 0x400 - (s32)(((32768.0f / 180.0f)) * BOX_RANDOM((15.0f)))) / frames;
    }
}

void GetGroundContactAngles(task *tp)
{
    NJS_VECTOR rotatedReference;
    taskwk *work = tp->twp;
    xssunit *contact = &TAIL_MOTION(tp)->shadow.hit[2];
    if (contact->findflag) {
        TAIL_MOTION(tp)->shadow.pos.x = work->pos.x + TAIL_MOTION(tp)->velocity.x;
        TAIL_MOTION(tp)->shadow.pos.z = work->pos.z + TAIL_MOTION(tp)->velocity.z;
        TAIL_MOTION(tp)->shadow.pos.y = (15.0f) + work->pos.y;
    }
    else {
        TAIL_MOTION(tp)->shadow.pos = work->pos;
        TAIL_MOTION(tp)->shadow.pos.y += (15.0f);
    }
    GetShadowPosXYZ(&TAIL_MOTION(tp)->shadow);
    /* The provider updates the same contact in place; read findflag again. */
    if (contact->findflag) {
        TAIL_MOTION(tp)->basePosition.x = work->pos.x;
        TAIL_MOTION(tp)->basePosition.z = work->pos.z;
        TAIL_MOTION(tp)->basePosition.y = contact->onpos;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateZ(0, contact->angz);
        njRotateX(0, contact->angx);
        njCalcVector(0, &short_city_2p_car_crash_geometry_vectors_02, &rotatedReference);
        if (sqrtf(rotatedReference.x * rotatedReference.x +
                  rotatedReference.z * rotatedReference.z) > (0.01f)) {
            TAIL_MOTION(tp)->baseAngles.y = (s32)((CAR_ANGLE_PER_RADIAN)*
            atan2f(rotatedReference.x, rotatedReference.z));
        }
        else {
            TAIL_MOTION(tp)->baseAngles.y = 0;
        }
        TAIL_MOTION(tp)->baseAngles.x = (s32)((CAR_ANGLE_PER_RADIAN)*
        atan2f(sqrtf(rotatedReference.x * rotatedReference.x +
                                                      rotatedReference.z * rotatedReference.z),
                                                rotatedReference.y));
        TAIL_MOTION(tp)->baseAngles.z = 0;
        njPopMatrixEx();
    }
}

task *CreateCarCrashTask(const Descriptor *d, const NJS_POINT3 *position, const NJS_ANGLE3 *angles, const NJS_VECTOR *a, const NJS_VECTOR *b, const NJS_ANGLE3 *c, s32 mode, s32 duration)
{
    task *t;
    taskwk *w;
    t = CreateElementalTask(2, 3, ObjectCarCrashExec, short_city_2p_car_crash_geometry_objectcarcrashexec_name);
    if (!t) return 0;
    w = t->twp;
    t->mwp = syCalloc(1, 352);
    if (!t->mwp) {
        FreeTask(t);
        return 0;
    }
    w->mode = (s8)mode;
    ((State *)t->mwp)->gameMode = sa2GameState.timeStopMask;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(position);
    njRotateZXY(0, angles->x, angles->y, angles->z);
    njCalcPoint(0, &d->detailObject->model->center, &w->pos);
    njPopMatrixEx();
    w->ang = *angles;
    ((State *)t->mwp)->velocity = *a;
    ((State *)t->mwp)->basePosition = *b;
    ((State *)t->mwp)->baseAngles = *c;
    t->disp = ObjectCarCrashExec_Display;
    t->disp_shad = ObjectCarCrashExec_DisplayShadow;
    t->dest = CarCrashTaskDestroy;
    AL_InitShadowCapture(&((State *)t->mwp)->capture, 32);
    t->awp = (void *)d;
    SetVehicleTumbleSpin(t, 0, w->mode, d->flags);
    CCL_Init(t, d->collision + d->collisionCount, d->collisionCount, (duration || (s32)(d->flags & 8)) ? 4 : 5);
    UpdateCarCollisionCenters(t, 1, d);
    if (duration) {
        t->work.l = duration;
        w->smode = 15;
    }
    else {
        t->work.l = 500;
        w->smode = 55;
    }
    GetGroundContactAngles(t);
    return t;
}

void ObjectCarCrashExec(task *tp)
{
    NJS_VECTOR localVelocity;
    NJS_VECTOR localExtent;
    NJS_VECTOR localPosition;
    TailState *minXState;
    TailState *maxXState;
    NJS_VECTOR impactVelocity;
    TailState *minZState;
    TailState *maxZState;
    TailState *gravityState;
    NJS_VECTOR scatterVelocity;
    NJS_VECTOR scatterPosition;
    NJS_VECTOR extent;
    TailState *positiveSpinState;
    TailState *negativeSpinState;
    TailState *frameState;
    NJS_VECTOR obstacleLocal;
    s32 prediction;
    f32 dampedAngle;
    s32 *angle;
    xssunit *contact;
    f32 *depth;
    TailState *bounceAngles;
    TailState *rotation;
    TailState *rollVelocity;
    TailState *settling;
    TailState *origin;
    TailState *tilt;
    taskwk *work;
    f32 verticalSpeed;
    f32 sinAngle;
    f32 contactX;
    f32 otherContactX;
    f32 contactZ;
    f32 otherContactZ;
    f32 cosAngle;
    f32 heightBound;
    f32 depthLeft;
    s16 pitchStep;
    s32 contactYawDelta;
    s16 tiltStep;
    s32 settlingYawDelta;
    s16 rollStep;
    s32 pitchError;
    s32 tiltError;
    s32 rollAngle;
    s32 pitchHalfTurn;
    s32 tiltHalfTurn;
    s16 pitchDamping;
    s16 tiltDamping;
    s32 rollHalfTurn;
    s16 rollDamping;
    u16 roll;
    s32 priorSpinZ;
    s32 spinX;
    s32 spinY;
    s32 spinZ;
    s32 yawOrigin;
    s32 pitch;
    s32 rollZ;
    s32 basePitch;
    s32 altPitch;
    s32 baseTilt;
    s32 rollDampingStep;
    s32 belowContactOrigin;
    s32 dampingStep;
    s32 volume;
    u16 timer;
    s32 contactFaceFlipped;
    u8 mode;
    /* Unsigned word updates preserve 32-bit angle/timer wrap. */
    work = tp->twp;
    if (((s8)(u8)CITY_PAUSED == 0) || ((s32)TAIL_STATE(tp)->gameMode != 0)) {
        if ((s8)(u8)CITY_PAUSED == 0) {
            TAIL_STATE(tp)->gameMode = 0;
        }
        if (njScalor(&TAIL_STATE(tp)->velocity) > (3.9000001f * short_city_2p_car_crash_geometry_float_value_25)) {
            if (TAIL_STATE(tp)->velocity.y > 0.0f) {
                if (((3.05175781e-05f * (f32)rand()) < 0.0299999993f) && ((s8)(u8)work->smode == 0x37)) {
                    rand();
                    rand();
                    rand();
                    impactVelocity.x = 0.699999988f * TAIL_STATE(tp)->velocity.x;
                    impactVelocity.y = 0.699999988f * TAIL_STATE(tp)->velocity.y;
                    impactVelocity.z = 0.699999988f * TAIL_STATE(tp)->velocity.z;
                    CreateVerticalGravitySmokeParticle(&work->pos, &impactVelocity, 15.0f, 10.0f);
                }
            }
            else if (((3.05175781e-05f * (f32)rand()) < 0.100000001f) && ((s8)(u8)work->smode == 0x37)) {
                scatterPosition = work->pos;
                scatterPosition.x = scatterPosition.x + (11.0f * ((3.05175781e-05f * (f32)rand()) - 0.5f));
                scatterPosition.y += 11.0f * ((3.05175781e-05f * (f32)rand()) - 0.5f);
                scatterPosition.z += 11.0f * ((3.05175781e-05f * (f32)rand()) - 0.5f);
                scatterVelocity.x = 0.699999988f * TAIL_STATE(tp)->velocity.x;
                scatterVelocity.y = 0.699999988f * TAIL_STATE(tp)->velocity.y;
                scatterVelocity.z = 0.699999988f * TAIL_STATE(tp)->velocity.z;
                CreateVerticalGravitySmokeParticle((NJS_VECTOR *)&scatterPosition, &scatterVelocity, 10.0f, 10.0f);
            }
        }
        yawOrigin = tp->work.l;
        if (yawOrigin != 0) {
            tp->work.l = CAR_SUB_WORD(yawOrigin, 1);
            if ((s32)tp->work.l == 0) {
                timer = work->wtimer;
                if (timer == 0) {
                    work->wtimer = timer + 1;
                }
            }
        }
        if ((s8)(u8)work->smode == 0x37) {
            if ((s32)(CAR_ADD_WORD(work->wtimer, tp->work.l) & 3) == 0) {
                GetGroundContactAngles(tp);
            }
        }
        else if ((s32)TAIL_STATE(tp)->settledFrames > 3) {
            if ((s32)(CAR_ADD_WORD(work->wtimer, tp->work.l) & 0x1F) == 0) {
                GetGroundContactAngles(tp);
            }
        }
        else if ((s32)(CAR_ADD_WORD(work->wtimer, tp->work.l) & 7) == 0) {
            GetGroundContactAngles(tp);
        }
        gravityState = TAIL_STATE(tp);
        gravityState->velocity.y -= short_city_2p_car_crash_geometry_float_value_25;
        {
            f32 *destination = &work->pos.x;
            const f32 *velocity = &TAIL_STATE(tp)->velocity.x;
            *destination++ += *velocity++;
            *destination++ += *velocity++;
            *destination += *velocity;
        }
        minXState = TAIL_STATE(tp);
        contact = &minXState->shadow.hit[0];
        if ((work->pos.x < (contactX = (*contact).onpos)) && ((s32)(*contact).findflag != 0) && ((*contact).normal.x > 0.899999976f) && ((s32)((*contact).objatt & 0x1000) == 0)) {
            work->pos.x = contactX;
            TAIL_STATE(tp)->velocity.x = 0.699999988f * fabsf(TAIL_STATE(tp)->velocity.x);
        }
        maxXState = TAIL_STATE(tp);
        contact = &maxXState->shadow.hit[1];
        if ((work->pos.x > (otherContactX = (*contact).onpos)) && ((s32)(*contact).findflag != 0) && ((*contact).normal.x < -0.899999976f) && ((s32)((*contact).objatt & 0x1000) == 0)) {
            work->pos.x = otherContactX;
            TAIL_STATE(tp)->velocity.x = 0.699999988f * -fabsf(TAIL_STATE(tp)->velocity.x);
        }
        minZState = TAIL_STATE(tp);
        contact = &minZState->shadow.hit[4];
        if ((work->pos.z < (contactZ = (*contact).onpos)) && ((s32)(*contact).findflag != 0) && ((*contact).normal.z > 0.899999976f) && ((s32)((*contact).objatt & 0x1000) == 0)) {
            work->pos.z = contactZ;
            TAIL_STATE(tp)->velocity.z = 0.699999988f * fabsf(TAIL_STATE(tp)->velocity.z);
        }
        maxZState = TAIL_STATE(tp);
        contact = &maxZState->shadow.hit[5];
        if ((work->pos.z > (otherContactZ = (*contact).onpos)) && ((s32)(*contact).findflag != 0) && ((*contact).normal.z < -0.899999976f) && ((s32)((*contact).objatt & 0x1000) == 0)) {
            work->pos.z = otherContactZ;
            TAIL_STATE(tp)->velocity.z = 0.699999988f * -fabsf(TAIL_STATE(tp)->velocity.z);
        }
        *(u32 *)&(work->ang.x) += (u32)(TAIL_STATE(tp)->angularVelocity.x);
        *(u32 *)&(work->ang.y) += (u32)(TAIL_STATE(tp)->angularVelocity.y);
        *(u32 *)&(work->ang.z) += (u32)(TAIL_STATE(tp)->angularVelocity.z);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateX(NULL, CAR_NEG_WORD(TAIL_STATE(tp)->baseAngles.x));
        njRotateY(NULL, CAR_NEG_WORD(TAIL_STATE(tp)->baseAngles.y));
        origin = TAIL_STATE(tp);
        njTranslate(NULL, -origin->basePosition.x, -origin->basePosition.y, -origin->basePosition.z);
        njCalcPoint(NULL, &work->pos, &localPosition);
        njCalcVector(NULL, &TAIL_STATE(tp)->velocity, &localVelocity);
        njRotateEx(&work->ang, 1);
        extent = TAIL_DESCRIPTOR(tp)->extent;
        extent.y = 0.0f;
        njCalcVector(NULL, &extent, &localExtent);
        njPopMatrixEx();
        heightBound = TAIL_DESCRIPTOR(tp)->extent.y + fabsf(localExtent.y);
        belowContactOrigin = (localExtent.y < 0.0f);
        if (localPosition.y < heightBound) {
            if (((u16)work->wtimer == 0) && ((s32)TAIL_STATE(tp)->frame > 5) && ((s32)tp->work.l > 0x19)) {
                tp->work.l = 0x19;
            }
            localPosition.y = heightBound;
            verticalSpeed = fabsf(localVelocity.y);
            if (verticalSpeed > 0.200000003f) {
                volume = (s32)((2.0f * (verticalSpeed - 0.200000003f)) - 20.0f);
                if (volume > 5) {
                    volume = 5;
                }
                if ((s8)(u8)work->smode == 0x37) {
                    SE_CallAtPoint(5, work, 0, downtown_race_car_crash_landing_sound_base_volume + volume, &work->pos);
                }
                else {
                    s32 attenuatedVolume;
                    // The crash sound evaluates its attenuated volume in the call after loading the base volume.
                    SE_CallAtPoint(5, work, 0, downtown_race_car_crash_landing_sound_base_volume + (attenuatedVolume = volume - 10), &work->pos);
                }
            }
            if (((s32)belowContactOrigin == 0) || (heightBound > 20.0f)) {
                localVelocity.y = 0.600000024f * fabsf(localVelocity.y);
                if ((s8)(u8)work->mode >= 1) {
                    if (localVelocity.y < 0.800000012f) {
                        localVelocity.y = 0.800000012f;
                    }
                }
                else if (localVelocity.y < 0.300000012f) {
                    localVelocity.y = 0.300000012f;
                }
                if ((s8)(u8)work->mode >= 1) {
                    contactFaceFlipped = 0;
                    angle = &TAIL_STATE(tp)->angularVelocity.x;
                    dampedAngle = (f32)(s16)(u16)*angle;
                    dampedAngle *= short_city_2p_car_crash_geometry_float_value_29;
                    *angle = (s32)(s16)dampedAngle;
                    angle = &TAIL_STATE(tp)->angularVelocity.y;
                    dampedAngle = (f32)(s16)(u16)*angle;
                    dampedAngle *= short_city_2p_car_crash_geometry_float_value_29;
                    *angle = (s32)(s16)dampedAngle;
                    angle = &TAIL_STATE(tp)->angularVelocity.z;
                    dampedAngle = (f32)(s16)(u16)*angle;
                    dampedAngle *= short_city_2p_car_crash_geometry_float_value_29;
                    *angle = (s32)(s16)dampedAngle;
                    bounceAngles = TAIL_STATE(tp);
                    prediction = (s16)bounceAngles->angularVelocity.x;
                    basePitch = bounceAngles->baseAngles.x;
                    pitch = work->ang.x;
                    prediction *= 15;
                    prediction = CAR_ADD_WORD(pitch, prediction);
                    prediction = CAR_SUB_WORD(prediction, basePitch);
                    pitchStep = (s16)prediction;
                    if ((pitchStep > 0x4000) || (pitchStep < -0x4000)) {
                        contactFaceFlipped = 1;
                        pitchHalfTurn = -0x8000;
                    }
                    else {
                        pitchHalfTurn = 0;
                    }
                    pitchError = CAR_SUB_WORD(CAR_ADD_WORD(pitch, (s16)pitchHalfTurn), basePitch);
                    if (((s16)pitchError > (s32)downtown_race_car_crash_angle_error_threshold) || ((s16)pitchError < (s32)-downtown_race_car_crash_angle_error_threshold)) {
                        dampedAngle = (f32)(s16)(u16)pitchError;
                        dampedAngle *= 1.0f / short_city_2p_car_crash_geometry_float_value_27;
                        dampingStep = (s32)dampedAngle;
                    }
                    else if ((s16)pitchError < -2) {
                        dampingStep = -2;
                    }
                    else if ((s16)pitchError > 2) {
                        dampingStep = 2;
                    }
                    else {
                        dampingStep = 0;
                    }
                    dampingStep += (s32)(182.044449f * (short_city_2p_car_crash_geometry_float_value_21 * ((3.05175781e-05f * (f32)rand()) - 0.5f)));
                    *(u32 *)&(TAIL_STATE(tp)->angularVelocity.x) -= (u32)((s16)dampingStep);
                    contactYawDelta = (s16)CAR_SUB_WORD(work->ang.y, TAIL_STATE(tp)->baseAngles.y);
                    if ((contactYawDelta > (s32)downtown_race_car_crash_angle_error_threshold) || (contactYawDelta < (s32)-downtown_race_car_crash_angle_error_threshold)) {
                        dampedAngle = (f32)(s16)(u16)contactYawDelta;
                        dampedAngle *= 1.0f / short_city_2p_car_crash_geometry_float_value_27;
                        dampingStep = (s32)dampedAngle;
                    }
                    else if (contactYawDelta < -2) {
                        dampingStep = -2;
                    }
                    else if (contactYawDelta > 2) {
                        dampingStep = 2;
                    }
                    else {
                        dampingStep = 0;
                    }
                    dampingStep += (s32)(182.044449f * (short_city_2p_car_crash_geometry_float_value_22 * ((3.05175781e-05f * (f32)rand()) - 0.5f)));
                    *(u32 *)&(TAIL_STATE(tp)->angularVelocity.y) -= (u32)((s16)dampingStep);
                    priorSpinZ = TAIL_STATE(tp)->angularVelocity.z;
                    if (((s16)priorSpinZ < 0x600) && ((s16)priorSpinZ > -0x600)) {
                        s16 currentRoll = (s16)work->ang.z;
                        roll = currentRoll;
                        if (contactFaceFlipped == 0) {
                            roll -= 0x8000u;
                        }
                        if (((s16)roll > (s32)downtown_race_car_crash_angle_error_threshold) || ((s16)roll < (s32)-downtown_race_car_crash_angle_error_threshold)) {
                            // The collision update masks the wrapped roll before sign-extending it for floating-point damping.
                            dampedAngle = (f32)(s16)(roll & 0xFFFF);
                            dampedAngle *= 1.0f / short_city_2p_car_crash_geometry_float_value_27;
                            rollDampingStep = (s32)dampedAngle;
                        }
                        else if ((s16)roll < -2) {
                            rollDampingStep = -2;
                        }
                        else if ((s16)roll > 2) {
                            rollDampingStep = 2;
                        }
                        else {
                            rollDampingStep = 0;
                        }
                        rollDampingStep += (s32)(182.044449f * (short_city_2p_car_crash_geometry_float_value_23 * ((3.05175781e-05f * (f32)rand()) - 0.5f)));
                        *(u32 *)&(TAIL_STATE(tp)->angularVelocity.z) -= (u32)((s16)rollDampingStep);
                    }
                }
            }
            else {
                if (((u16)work->wtimer == 0) && ((s32)TAIL_STATE(tp)->frame > 5) && ((s32)tp->work.l > 0x19)) {
                    tp->work.l = 5;
                }
                if ((s8)(u8)work->mode <= 1) {
                    localVelocity.y = 0.100000001f * fabsf(localVelocity.y);
                    localVelocity.x *= 0.100000001f;
                    localVelocity.z *= 0.100000001f;
                }
                else {
                    localVelocity.y = 0.400000006f * fabsf(localVelocity.y);
                    localVelocity.x *= 0.400000006f;
                    localVelocity.z *= 0.400000006f;
                }
            }
        }
        if (localPosition.y < 1.0f) {
            rotation = TAIL_STATE(tp);
            spinX = rotation->angularVelocity.x;
            if (((s16)spinX < 0x80) && ((s16)spinX > -0x80)) {
                spinY = rotation->angularVelocity.y;
                if (((s16)spinY < 0x80) && ((s16)spinY > -0x80)) {
                    spinZ = rotation->angularVelocity.z;
                    if (((s16)spinZ < 0x80) && ((s16)spinZ > -0x80) && (njScalor((NJS_VECTOR *)&localVelocity) < (3.0f * short_city_2p_car_crash_geometry_float_value_25))) {
                        localVelocity.x = 0.0f;
                        localVelocity.y = 0.0f;
                        localVelocity.z = 0.0f;
                    }
                }
            }
        }
        {
            f32 *velocity = &TAIL_STATE(tp)->velocity.x;
            *velocity++ *= 0.995000005f;
            *velocity++ *= 0.995000005f;
            *velocity *= 0.995000005f;
        }
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&TAIL_STATE(tp)->basePosition);
        njRotateY(NULL, TAIL_STATE(tp)->baseAngles.y);
        njRotateX(NULL, TAIL_STATE(tp)->baseAngles.x);
        njCalcPoint(NULL, &localPosition, &work->pos);
        njCalcVector(NULL, (NJS_VECTOR *)&localVelocity, &TAIL_STATE(tp)->velocity);
        njPopMatrixEx();
        if (((s32)belowContactOrigin != 0) && (((mode = (u8)work->mode, (((s8)mode < 1) == 0)) && (localPosition.y < (8.0f + heightBound)) && (localVelocity.y <= (2.0f * short_city_2p_car_crash_geometry_float_value_25))) || (((s8)mode < 1) && (((u16)work->wtimer != 0) || ((localPosition.y < (1.0f + heightBound)) && (localVelocity.y <= (2.0f * short_city_2p_car_crash_geometry_float_value_25))))))) {
            angle = &TAIL_STATE(tp)->angularVelocity.x;
            dampedAngle = (f32)(s16)(u16)*angle;
            dampedAngle *= short_city_2p_car_crash_geometry_float_value_28;
            *angle = (s32)(s16)dampedAngle;
            angle = &TAIL_STATE(tp)->angularVelocity.y;
            dampedAngle = (f32)(s16)(u16)*angle;
            dampedAngle *= short_city_2p_car_crash_geometry_float_value_28;
            *angle = (s32)(s16)dampedAngle;
            angle = &TAIL_STATE(tp)->angularVelocity.z;
            dampedAngle = (f32)(s16)(u16)*angle;
            dampedAngle *= short_city_2p_car_crash_geometry_float_value_28;
            *angle = (s32)(s16)dampedAngle;
            tilt = TAIL_STATE(tp);
            prediction = (s16) * (angle = &tilt->angularVelocity.x);
            baseTilt = tilt->baseAngles.x;
            altPitch = work->ang.x;
            prediction *= 15;
            prediction = CAR_ADD_WORD(altPitch, prediction);
            prediction = CAR_SUB_WORD(prediction, baseTilt);
            tiltStep = (s16)prediction;
            if ((tiltStep > 0x4000) || (tiltStep < -0x4000)) {
                tiltHalfTurn = -0x8000;
            }
            else {
                tiltHalfTurn = 0;
            }
            tiltError = CAR_SUB_WORD(CAR_ADD_WORD(altPitch, (s16)tiltHalfTurn), baseTilt);
            if (((s16)tiltError > (s32)downtown_race_car_crash_ground_tilt_threshold) || ((s16)tiltError < (s32)-downtown_race_car_crash_ground_tilt_threshold)) {
                dampedAngle = (f32)(s16)(u16)tiltError;
                dampedAngle *= 1.0f / short_city_2p_car_crash_geometry_float_value_26;
                pitchDamping = (s16)dampedAngle;
            }
            else if ((s16)tiltError < -2) {
                pitchDamping = -2;
            }
            else if ((s16)tiltError > 2) {
                pitchDamping = 2;
            }
            else {
                pitchDamping = 0;
            }
            *(u32 *)&(*angle) -= (u32)(pitchDamping);
            settlingYawDelta = (s16)CAR_SUB_WORD(work->ang.y, TAIL_STATE(tp)->baseAngles.y);
            if ((settlingYawDelta > 0x28) || (settlingYawDelta < -0x28)) {
                dampedAngle = (f32)(s16)(u16)settlingYawDelta;
                dampedAngle *= 0.0500000007f;
                tiltDamping = (s16)dampedAngle;
            }
            else if (settlingYawDelta < -2) {
                tiltDamping = -2;
            }
            else if (settlingYawDelta > 2) {
                tiltDamping = 2;
            }
            else {
                tiltDamping = 0;
            }
            *(u32 *)&(work->ang.y) -= (u32)(tiltDamping);
            rollVelocity = TAIL_STATE(tp);
            angle = &rollVelocity->angularVelocity.z;
            prediction = (s16)*angle;
            rollZ = work->ang.z;
            prediction *= 15;
            prediction = CAR_ADD_WORD(rollZ, prediction);
            rollStep = (s16)prediction;
            if ((rollStep > 0x4000) || (rollStep < -0x4000)) {
                rollHalfTurn = -0x8000;
            }
            else {
                rollHalfTurn = 0;
            }
            rollAngle = CAR_ADD_WORD(rollZ, (s16)rollHalfTurn);
            if (((s16)rollAngle > (s32)downtown_race_car_crash_ground_tilt_threshold) || ((s16)rollAngle < (s32)-downtown_race_car_crash_ground_tilt_threshold)) {
                dampedAngle = (f32)(s16)(u16)rollAngle;
                dampedAngle *= 1.0f / short_city_2p_car_crash_geometry_float_value_26;
                rollDamping = (s16)dampedAngle;
            }
            else if ((s16)rollAngle < -2) {
                rollDamping = -2;
            }
            else if ((s16)rollAngle > 2) {
                rollDamping = 2;
            }
            else {
                rollDamping = 0;
            }
            *(u32 *)&(*angle) -= (u32)(rollDamping);
        }
        if (((s32)TAIL_STATE(tp)->settledFrames < 3) && (TRUCK_TASK != NULL) && (TRUCK_TASK->ctp != NULL)) {
            if (TRUCK_TASK->fwp != NULL) {
                f32 *height;
                s32 obstacleHit;
                NJS_MATRIX *truckMatrix;
                truckMatrix = (NJS_MATRIX *)(void *)TRUCK_TASK->fwp;
                obstacleHit = 0;
                njPushMatrixEx();
                njSetMatrix(NULL, truckMatrix + 1);
                njCalcPoint(NULL, &work->pos, &obstacleLocal);
                {
                    f32 xDistance = fabsf(obstacleLocal.x);
                    CCL_INFO *bounds = &short_city_2p_car_crash_geometry_collision_shapes_01;
                    if (xDistance < bounds->a) {
                        f32 yDistance = fabsf(obstacleLocal.y);
                        if (yDistance < *(height = &bounds->b)) {
                            f32 zDistance = fabsf(obstacleLocal.z);
                            if (zDistance < *(depth = &bounds->c)) {
                                obstacleHit = 1;
                                depthLeft = *depth - fabsf(obstacleLocal.z);
                                if (((*height - fabsf(obstacleLocal.y)) > depthLeft) || (obstacleLocal.y < 0.0f)) {
                                    obstacleLocal.z = *depth;
                                }
                                else {
                                    obstacleLocal.y = *height;
                                }
                            }
                        }
                    }
                }
                if (obstacleHit != 0) {
                    njSetMatrix(NULL, truckMatrix);
                    njCalcPoint(NULL, &obstacleLocal, &obstacleLocal);
                    work->pos.x = obstacleLocal.x;
                    work->pos.z = obstacleLocal.z;
                    if (work->pos.y < obstacleLocal.y) {
                        work->pos.y = obstacleLocal.y;
                    }
                    if ((3.05175781e-05f * (f32)rand()) < 0.0299999993f) {
                        angle = &TAIL_STATE(tp)->angularVelocity.y;
                        *angle = CAR_NEG_WORD(*angle);
                        angle = &TAIL_STATE(tp)->angularVelocity.z;
                        *angle = CAR_NEG_WORD(*angle);
                    }
                    else {
                        sinAngle = njSin(work->ang.x);
                        if (fabsf(sinAngle) < 0.800000012f) {
                            cosAngle = 3.0f * njCos(work->ang.x);
                            if (sinAngle > 0.0f) {
                                positiveSpinState = TAIL_STATE(tp);
                                *(u32 *)&(positiveSpinState->angularVelocity.x) += (u32)((s32)(182.044449f * cosAngle));
                            }
                            else {
                                negativeSpinState = TAIL_STATE(tp);
                                *(u32 *)&(negativeSpinState->angularVelocity.x) += (u32)((s32)(182.044449f * -cosAngle));
                            }
                        }
                    }
                }
                njPopMatrixEx();
            }
        }
    }
    settling = TAIL_STATE(tp);
    if ((s32)settling->settledFrames < 0x14) {
        UpdateCarCollisionCenters(tp, 1, TAIL_DESCRIPTOR(tp));
        if ((u16)work->wtimer != 0) {
            if (((s8)(u8)CITY_PAUSED == 0) || ((s32)TAIL_STATE(tp)->gameMode != 0)) {
                work->wtimer += 1;
            }
            if ((s32)work->wtimer > (s8)(u8)work->smode) {
                if ((void *)tp->ocp != NULL) {
                    DeadOut(tp);
                }
                else {
                    FreeTask(tp);
                }
            }
            else {
                CCL_Entry(tp);
            }
        }
        else {
            CCL_Entry(tp);
        }
        if (((s8)(u8)CITY_PAUSED == 0) || ((s32)TAIL_STATE(tp)->gameMode != 0)) {
            frameState = TAIL_STATE(tp);
            *(u32 *)&(frameState->frame) += (u32)(1);
        }
    }
    else if (((s8)(u8)CITY_PAUSED == 0) || ((s32)settling->gameMode != 0)) {
        if ((void *)tp->ocp != NULL) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
    }
}


void ObjectCarCrashExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *detail;
    GJS_OBJECT *alternate;
    const CarInitDescriptor *drawDescriptor;
    f32 depth;
    f32 fade;
    u8 padding[12]; // stack padding

    {
        const CarInitDescriptor *models = (const CarInitDescriptor *)tp->awp;
        detail = models->detailObject;
        alternate = models->alternateObject;
    }
    if (work->smode == 55) {
        if (CheckTransformedPointDepth(&work->pos, (30.0f) + detail->model->r, &depth) == 0 ||
            depth > (1000.0f)) {
            ++CAR_FRAGMENT_SKIPPED(tp);
            return;
        }
    } else {
        if (CheckTransformedPointDepth(&work->pos, (30.0f) + detail->model->r, &depth) == 0 ||
            depth > (700.0f) || (depth < (15.0f) && work->wtimer != 0)) {
            ++CAR_FRAGMENT_SKIPPED(tp);
            return;
        }
    }
    CAR_FRAGMENT_SKIPPED(tp) = 0;
    drawDescriptor = (const CarInitDescriptor *)tp->awp;
    if (work->wtimer != 0) {
        s32 color;
        s32 green;

        if (work->wtimer < work->smode) {
            if (work->smode == 55) {
                fade = (1.0f) - (0.92f) * ((f32)work->wtimer / (f32)work->smode);
            } else {
                fade = (1.0f) - (0.9f) * ((f32)work->wtimer / (f32)work->smode);
            }
        } else {
            fade = (0.0f);
        }
        /* The unordered case also draws. */
        if (!(fade <= (0.05f))) {
            color = (s32)((255.0f) * fade);
            if (color > 255) {
                color = 255;
            }
            if (color < 0) {
                color = 0;
            }
            green = (color >> 1) + 128;
            if (green > 255) {
                green = 255;
            }
            if (green < 0) {
                green = 0;
            }

            color += ((u32)color << 24) + ((u32)green << 16) + ((u32)color << 8);

            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateEx(&work->ang, 1);
            njSetTexture(drawDescriptor->detailTexture);
            njTranslate(NULL, -alternate->model->center.x, -alternate->model->center.y,
                        -alternate->model->center.z);
            late_DrawModelColor(alternate->model, color);
            if (alternate->child != NULL) {
                GJS_OBJECT *child = alternate->child;
                Angle spin = (Angle)(sa2GameState.stageFrameCount * 240u);
                njPushMatrixEx();
                njTranslateEx(&child->pos);
                njRotateX(NULL, spin);
                late_DrawModelColor(child->model, color);
                njPopMatrixEx();
                // original bug: the fading car fragment draws the same child twice with the same transform and color
                njPushMatrixEx();
                njTranslateEx(&child->pos);
                njRotateX(NULL, spin);
                late_DrawModelColor(child->model, color);
                njPopMatrixEx();
            }
            njPopMatrixEx();
        }
    } else {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateEx(&work->ang, 1);
        njSetTexture(drawDescriptor->detailTexture);
        njTranslate(NULL, -detail->model->center.x, -detail->model->center.y,
                    -detail->model->center.z);
        late_DrawModel(detail->model);
        njPopMatrixEx();
    }
}

void ObjectCarCrashExec_DisplayShadow(task *tp)
{
    taskwk *twp = tp->twp;
    GJS_OBJECT *object = &short_city_2p_car_crash_geometry_object_01;
    NJS_POINT3 translation;
    ShadowProjection projection;
    CaptureState *capture = &TAIL_STATE(tp)->capture;

    projection.range = (2.0f);
    projection.offset = (0.0f);
    BeginStageObjectShadowCapture(capture, &twp->pos, 0, 0, projection.range, projection.offset);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateEx(&twp->ang, 1);
    njTranslate(0, translation.x = -object->model->center.x,
                translation.y = -object->model->center.y,
    translation.z = -object->model->center.z);
    gjDrawModel(object->model);
    njPopMatrixEx();
    AL_EndShadowCapture(&TAIL_STATE(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, projection.markRadius = (90.0f), &((State *)tp->mwp)->capture);
}

void CarCrashTaskDestroy(task *t)
{
    AL_FreeShadowCapture(&TAIL_STATE(t)->capture);
    syFree(t->mwp);
    t->mwp = 0;
    t->awp = 0;
}

s32 ShortCity2pSceneSignedWordStorage_02;
task *ShortCity2pSceneTaskPointer;
s32 ShortCity2pSceneSignedWordStorage_01;
