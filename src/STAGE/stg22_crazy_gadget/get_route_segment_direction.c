/** Crazy Gadget's guided player routes, entry sensors and arrival platforms. */
#include <OBJECT/stage22_mobile_draw_context.h>
#include <OBJECT/stage22_mobile_work.h>
#include <samt/sonic/player.h>
#include <MAIN/angle_matrix_api.h>
#include <MAIN/rumble_api.h>

#include <include/STAGE/stg22_crazy_gadget/mobile_routes.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_OBJECT crazy_gadget_ginja_geometry_objects_2;
extern NJS_OBJECT crazy_gadget_ginja_geometry_objects_1;
void GetStageCatalogModel(NJS_TEXLIST **, GJS_OBJECT **, void **);

void RouteSensorPlatformExec(task *);

extern NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_4;
static_assert(offsetof(task, path_segment) == 0x38);
extern s32 crazy_gadget_stg22_d_19_signed_words_1;
#define STAGE22_ROUTE(tp) ((Stage22Route *)(tp)->work.ptr)
struct EnemyParticle;
struct EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void SetPlayerPositionWithHistory(s32, f32, f32, f32);
void SetPlayerTransformAngles(s32, s32, s32, s32);
f32 atan2f(f32, f32);

extern NJS_TEXLIST crazy_gadget_stage_texture_lists_5;
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_6;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_18;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_19;
task *CreateObjectCollisionChild(task *, NJS_TEXLIST *, NJS_CNK_MODEL *, CCL_INFO *, s32, s32);
void CreateCrashDebrisWithoutSpin(const NJS_POINT3 *, const Angle3 *, f32, const NJS_VECTOR *,
                                  void *, GJS_MODEL *, NJS_TEXLIST *, u32);
task *CCL_IsHitPlayer(task *);
void AddScore(s32);
void EnemyBounceAttackingPlayer(s32);
void SetPlayerUpdraft(s32, f32, f32, f32);

#define ENABLE_STAGE22_SENSOR(work, index)                                                         \
    do {                                                                                           \
        CCL_INFO *info = (work)->cwp->info;                                                        \
        info[index].attr &= ~0x10u;                                                                \
    } while (0)
#define DISABLE_STAGE22_SENSOR(work, index)                                                        \
    do {                                                                                           \
        CCL_INFO *info = (work)->cwp->info;                                                        \
        info[index].attr |= 0x10u;                                                                 \
    } while (0)
void RouteControllerInit(task *);
void RouteControllerDisp(task *);
void RouteControllerExec(task *);
void RouteControllerDestroy(task *);
f64 __frsqrte(f64);

#define PATH_SUBTRACT(dst, a, b)                                                                   \
    do {                                                                                           \
        float *result = &(dst)->x, *left = &(a)->x, *right = &(b)->x;                              \
        *result++ = *left++ - *right++;                                                            \
        *result++ = *left++ - *right++;                                                            \
        *result = *left - *right;                                                                  \
    } while (0)
#define PATH_SCALE(v, factor)                                                                      \
    do {                                                                                           \
        float *component = &(v)->x;                                                                \
        *component++ *= factor;                                                                    \
        *component++ *= factor;                                                                    \
        *component *= factor;                                                                      \
    } while (0)
#define PATH_ADD(dst, a, b)                                                                        \
    do {                                                                                           \
        float *result = &(dst)->x, *left = &(a)->x, *right = &(b)->x;                              \
        *result++ = *left++ + *right++;                                                            \
        *result++ = *left++ + *right++;                                                            \
        *result = *left + *right;                                                                  \
    } while (0)
void RouteSensorPlatformDisp(task *tp);
void RouteArrivalPlatformExec(task *tp);
void RouteSensorPlatformDestroy(task *tp);
void RouteArrivalPlatformDestroy(task *tp);
void InitRouteArrivalPlatform(task *tp);
void UpdateRouteSpinEffect(task *tp);
void DrawRouteSpinEffect(task *tp);
void CapsuleBombDrawModel(task *tp);
void DrawRoutePlatformParts(task *tp);
inline f32 sqrtf(f32 x);

s32 GetRouteSegmentDirection(NJS_POINT3 *points, s32 count, s32 index, NJS_POINT3 *out)
{
    NJS_POINT3 upper;
    NJS_POINT3 lower;
    float length;
    float factor;
    if (index >= count) {
        PATH_SUBTRACT(&upper, &points[count - 1], &points[count - 3]);
        length = njScalor(&upper);
        factor = 100.0f * (index - count + 1) / length;
        PATH_SCALE(&upper, factor);
        PATH_ADD(out, &upper, &points[count - 1]);
        return 1;
    } else if (index < 0) {
        PATH_SUBTRACT(&lower, &points[0], &points[2]);
        length = njScalor(&lower);
        factor = 100.0f * (-index) / length;
        PATH_SCALE(&lower, factor);
        PATH_ADD(out, &lower, &points[0]);
        return 1;
    }
    *out = points[index];
    return 0;
}

s32 SampleRouteAtDistance(const PATH_TAG *route, s32 *segment, f32 *fraction, f32 advance,
                          NJS_POINT3 *position, NJS_VECTOR *direction)
{
    NJS_POINT3 firstPoint;
    NJS_POINT3 secondPoint;
    NJS_POINT3 weightedFirst;
    s32 count;
    NJS_POINT3 *points;
    int extrapolated = 0;
    if (route->pathtype == 0) {
        count = route->points;
        points = route->tblhead;
        if (advance > 0.0f) {
            s32 firstIndex = *segment;
            s32 secondIndex = firstIndex + 1;
            f32 currentFraction = *fraction;
            for (;;) {
                f32 remaining;
                f32 length;
                f32 leftWeight;
                if (GetRouteSegmentDirection(points, count, firstIndex, &firstPoint) != 0)
                    extrapolated = 1;
                if (GetRouteSegmentDirection(points, count, secondIndex, &secondPoint) != 0)
                    extrapolated = 1;
                length = njDistanceP2P(&firstPoint, &secondPoint);
                remaining = length - length * currentFraction;
                if (remaining < 0.0f)
                    remaining = 0.0f;
                if (advance > remaining) {
                    advance -= remaining;
                } else {
                    remaining -= advance;
                    leftWeight = remaining / length;
                    remaining = 1.0f - leftWeight;
                    if (remaining < 0.0f) {
                        remaining = 0.0f;
                        leftWeight = 1.0f;
                    }
                    *segment = firstIndex;
                    *fraction = remaining;
                    weightedFirst.x = firstPoint.x * leftWeight;
                    position->x = weightedFirst.x + secondPoint.x * remaining;
                    weightedFirst.y = firstPoint.y * leftWeight;
                    position->y = weightedFirst.y + secondPoint.y * remaining;
                    weightedFirst.z = firstPoint.z * leftWeight;
                    position->z = weightedFirst.z + secondPoint.z * remaining;
                    if (direction != NULL) {
                        PATH_SUBTRACT(direction, &secondPoint, &firstPoint);
                    }
                    return extrapolated;
                }
                currentFraction = 0.0f;
                firstIndex = firstIndex + 1;
                secondIndex = secondIndex + 1;
            }
        } else {
            s32 firstIndex = *segment;
            s32 secondIndex = firstIndex + 1;
            f32 currentFraction = *fraction;
            for (;;) {
                f32 length;
                f32 remaining;
                f32 rightWeight;
                if (GetRouteSegmentDirection(points, count, firstIndex, &firstPoint) != 0)
                    extrapolated = 1;
                if (GetRouteSegmentDirection(points, count, secondIndex, &secondPoint) != 0)
                    extrapolated = 1;
                length = njDistanceP2P(&firstPoint, &secondPoint);
                remaining = length * currentFraction;
                if (length - remaining < 0.0f)
                    remaining = length;
                if (-advance > remaining) {
                    advance += remaining;
                } else {
                    remaining += advance;
                    rightWeight = remaining / length;
                    remaining = 1.0f - rightWeight;
                    if (remaining < 0.0f) {
                        rightWeight = 1.0f;
                        remaining = 0.0f;
                    }
                    *segment = firstIndex;
                    *fraction = rightWeight;
                    weightedFirst.x = firstPoint.x * remaining;
                    position->x = weightedFirst.x + secondPoint.x * rightWeight;
                    weightedFirst.y = firstPoint.y * remaining;
                    position->y = weightedFirst.y + secondPoint.y * rightWeight;
                    weightedFirst.z = firstPoint.z * remaining;
                    position->z = weightedFirst.z + secondPoint.z * rightWeight;
                    if (direction != NULL) {
                        PATH_SUBTRACT(direction, &secondPoint, &firstPoint);
                    }
                    return extrapolated;
                }
                currentFraction = 1.0f;
                firstIndex = firstIndex - 1;
                secondIndex = secondIndex - 1;
            }
        }
    }
    return 0;
}

void InitRouteSensorPlatform(task *tp)
{
    Stage22MobileWork *mobile;
    Stage22MobileWork *placed;
    f32 radius;
    taskwk *work;
    u32 attributes;

    work = tp->twp;
    tp->awp = syCalloc(1, 0x48);
    if (tp->awp != NULL) {
        tp->disp = RouteSensorPlatformDisp;
        tp->dest = RouteSensorPlatformDestroy;
        tp->exec = RouteSensorPlatformExec;
        CCL_Init(tp, crazy_gadget_stage_collision_shapes_2, 3, 4U);
        mobile = MOBILE72(tp);
        mobile->object = crazy_gadget_ginja_geometry_objects_2;
        mobile->object.evalflags &= ~3u;
        mobile->object.child = NULL;
        mobile->object.sibling = NULL;
        mobile->object.ang.y = work->ang.y;
        mobile->object.ang.z = work->ang.z;
        mobile->object.ang.x = work->ang.x;
        mobile->object.pos.x = work->pos.x;
        mobile->object.pos.y = work->pos.y;
        mobile->object.pos.z = work->pos.z;
        attributes = 1;
        radius = 15.0f + mobile->object.model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f) {
                attributes |= 0x20000000;
            } else if (radius > 30.0f) {
                attributes |= 0x40000000;
            } else {
                attributes |= 0x60000000;
            }
        }
        LandAddMobileEntry(attributes, tp, &mobile->object);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&MOBILE72(tp)->object.pos);
        njRotateZ(NULL, MOBILE72(tp)->object.ang.z);
        njRotateY(NULL, MOBILE72(tp)->object.ang.y);
        njRotateX(NULL, MOBILE72(tp)->object.ang.x);
        placed = MOBILE72(tp);
        njCalcPoint(NULL, &placed->object.model->center, &placed->center);
        njPopMatrixEx();
    }
}

void RouteSensorPlatformDestroy(task *tp)
{
    if (tp->awp) {
        if (MOBILE72(tp)->object.model)
            LandRemoveMobileEntry(tp, &MOBILE72(tp)->object);
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

task *CreateRouteControllerChild(void *state, task *parent)
/** Gives a placed actor a child task that follows its stored route state. */
{
    task *child = CreateChildTask(2, RouteControllerInit, parent);
    if (child)
        child->work.ptr = state;
    else
        child = 0;
    return child;
}


void CreateRouteControllers(task *parent)
{
    u32 i;
    for (i = 0; i < 3; ++i)
        CreateRouteControllerChild(&crazy_gadget_stg22_d_19_stage22_route_records[i], parent);
}

void RouteControllerInit(task *tp)
{
    taskwk *work = tp->twp;
    tp->disp = RouteControllerDisp;
    tp->exec = RouteControllerExec;
    tp->dest = RouteControllerDestroy;
    tp->mwp = 0;
    /* This original pointer slot carries scalar scratch until cleanup. */
    tp->awp_value = 0.0f;
    work->scl.z = 0.0f;
}

void RouteControllerDestroy(task *tp)
{
    tp-> mwp  =  0 ;
    tp-> fwp  =  0 ;
    tp-> awp  =  0 ;
}


/** Takes control of the rider only if the route is idle and its start delay has cleared. */
s32 StartPlayerRoute(task *t, u32 n)
{
    taskwk *w = t->twp;
    if ((s8)w->mode == 0 && w->wtimer == 0) {
        w->btimer = (u8)n;
        w->mode = 1;
        t->mwp = 0;
        t->awp_value = 0.0f;
        SetInputP(w->btimer, 10, 11);
        w->scl.z = 0.0f;
        return 1;
    }
    return 0;
}

/** Carries the rider along the route and restores normal control at its exit. */
void RouteControllerExec(task *tp)
{
    taskwk *work;
    task *platform;
    NJS_VECTOR startPoint;
    NJS_VECTOR endPoint;
    NJS_VECTOR startDirection;
    NJS_VECTOR endDirection;
    NJS_VECTOR forwardPosition;
    NJS_VECTOR launchForward;
    NJS_VECTOR endpointPosition;
    Angle3 launchAngle;
    NJS_VECTOR backwardPosition;
    NJS_VECTOR launchBack;
    s32 effectSegment;
    f32 effectFraction;
    NJS_VECTOR effectPosition;
    NJS_VECTOR effectDirection;
    CCL_INFO *firstSensor;
    CCL_INFO *secondSensor;
    PATH_TAG *path;
    NJS_POINT3 *pathPoints;
    f32 verticalOffset;
    s16 pointCount;
    s32 forwardResult;
    s32 backwardResult;
    s32 nearbyPlayer;
    s32 effectCount;
    s32 effectRoll;
    task *collisionChild;
    task *effect;
    u16 cooldown;

    work = tp->twp;
    path = STAGE22_ROUTE(tp)->playerPath;
    pathPoints = (NJS_POINT3 *)path->tblhead;
    pointCount = path->points;
    startPoint = pathPoints[0];
    PATH_SUBTRACT(&startDirection, &pathPoints[0], &pathPoints[1]);
    endPoint = pathPoints[pointCount - 1];
    PATH_SUBTRACT(&endDirection, &pathPoints[pointCount - 1], &pathPoints[pointCount - 2]);
    njUnitVector(&startDirection);
    njUnitVector(&endDirection);
    switch ((s8)work->mode) {
    case 1:
        forwardResult = SampleRouteAtDistance(STAGE22_ROUTE(tp)->playerPath, &tp->path_segment,
                                              &tp->awp_value, work->scl.z, &forwardPosition, NULL);
        work->scl.z += 0.1f;
        if (work->scl.z > crazygadget_ginja_float_value) {
            work->scl.z = crazygadget_ginja_float_value;
        }
        if (forwardResult == 0) {
            SetPlayerPositionWithHistory(work->btimer, forwardPosition.x, forwardPosition.y,
                                         forwardPosition.z);
        } else {
            endpointPosition.x = forwardPosition.x + (15.0f * endDirection.x);
            endpointPosition.y = forwardPosition.y + (15.0f * endDirection.y);
            endpointPosition.z = forwardPosition.z + (15.0f * endDirection.z);
            if (tp->ctp != NULL) {
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&tp->ctp->twp->pos);
                njRotateX(NULL, tp->ctp->twp->ang.x);
                njRotateY(NULL, tp->ctp->twp->ang.y);
                GetMatrixAnglesZXY(&launchAngle.x, &launchAngle.y, &launchAngle.z);
                launchForward.x = 0.0f;
                launchForward.y = 10.0f;
                launchForward.z = 0.0f;
                njCalcPoint(NULL, &launchForward, &launchForward);
                SetPlayerPositionWithHistory(work->btimer, launchForward.x, launchForward.y,
                                             launchForward.z);
                playerpwp[work->btimer]->nocontimer = 0xA;
                SetInputP(work->btimer, 0xF, 0);
                launchForward.z = 0.0f;
                launchForward.y = crazygadget_ginja_float_value_2;
                launchForward.x = 0.1f * -crazygadget_ginja_float_value_2;
                njCalcVector(NULL, &launchForward, &launchForward);
                njPopMatrixEx();
                SetPlayerTransformAngles(work->btimer, launchAngle.x, launchAngle.y - 0x4000,
                                         launchAngle.z);
                SetVelocityP(work->btimer, launchForward.x, launchForward.y, launchForward.z);
            } else {
                SetPlayerPositionWithHistory(work->btimer, endpointPosition.x, endpointPosition.y,
                                             endpointPosition.z);
                playerpwp[work->btimer]->nocontimer = 0xA;
                SetInputP(work->btimer, 0xF, 0);
                launchForward = endDirection;
                PATH_SCALE(&launchForward, crazygadget_ginja_float_value_2);
                SetVelocityP(work->btimer, launchForward.x, launchForward.y, launchForward.z);
            }
            work->mode = 0;
            work->wtimer = 0x32;
            CreateAnimatedEnemyParticle(&endpointPosition, &launchForward, 25.0f);
            if (tp->ctp != NULL) {
                SE_Call(5, NULL, 0, 0);
                SetPlayerRumble(0, 5, 0xA, 0);
                tp->ctp->twp->mode = 3;
            }
        }
        if (tp->ctp->twp->cwp != NULL) {
            tp->ctp->twp->btimer = 0;
            firstSensor = tp->ctp->twp->cwp->info;
            firstSensor->push = (u8)firstSensor->push & ~7u;
            secondSensor = tp->ctp->twp->cwp->info;
            secondSensor[1].push = (u8)secondSensor[1].push & ~7u;
        }
        break;
    case 2:
        backwardResult =
            SampleRouteAtDistance(STAGE22_ROUTE(tp)->playerPath, &tp->path_segment, &tp->awp_value,
                                  -work->scl.z, &backwardPosition, NULL);
        work->scl.z += 0.1f;
        if (work->scl.z > crazygadget_ginja_float_value) {
            work->scl.z = crazygadget_ginja_float_value;
        }
        if (backwardResult == 0) {
            SetPlayerPositionWithHistory(work->btimer, backwardPosition.x, backwardPosition.y,
                                         backwardPosition.z);
        } else {
            if (tp->ctp != NULL) {
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&tp->ctp->twp->pos);
                njRotateX(NULL, tp->ctp->twp->ang.x);
                njRotateY(NULL, tp->ctp->twp->ang.y);
                launchBack.x = 0.0f;
                launchBack.y = 15.0f;
                launchBack.z = 0.0f;
                njCalcPoint(NULL, &launchBack, &launchBack);
                SetPlayerPositionWithHistory(work->btimer, launchBack.x, launchBack.y,
                                             launchBack.z);
                playerpwp[work->btimer]->nocontimer = 0xA;
                SetInputP(work->btimer, 0xF, 0);
                launchBack.x = 0.0f;
                launchBack.y = crazygadget_ginja_float_value_2;
                launchBack.z = 0.1f * crazygadget_ginja_float_value_2;
                njCalcVector(NULL, &launchBack, &launchBack);
                njPopMatrixEx();
                SetVelocityP(work->btimer, launchBack.x, launchBack.y, launchBack.z);
            } else {
                verticalOffset = 15.0f * startDirection.y;
                SetPlayerPositionWithHistory(
                    work->btimer, backwardPosition.x + (15.0f * startDirection.x),
                    backwardPosition.y + verticalOffset, backwardPosition.z + verticalOffset);
                playerpwp[work->btimer]->nocontimer = 0xA;
                SetInputP(work->btimer, 0xF, 0);
                launchBack = startDirection;
                PATH_SCALE(&launchBack, crazygadget_ginja_float_value_2);
                SetVelocityP(work->btimer, launchBack.x, launchBack.y, launchBack.z);
            }
            work->mode = 0;
            work->wtimer = 0x64;
        }
        break;
    case 0:
        nearbyPlayer = EitherPlayerWithinSphere(&startPoint, 15.0f);
        if (nearbyPlayer >= 1) {
            if (work->wtimer != 0) {
                work->wtimer = 0x32;
            } else {
                work->btimer = nearbyPlayer - 1;
                work->mode = 1;
                tp->path_segment = 0;
                tp->awp_value = 0.0f;
                SetInputP(work->btimer, 0xA, 0xB);
                work->scl.z = 0.0f;
            }
        }
        cooldown = work->wtimer;
        if (cooldown != 0) {
            work->wtimer = cooldown - 1;
        }
        break;
    }
    if (tp->ctp == NULL) {
        platform = CreateChildTask(6U, InitRouteArrivalPlatform, tp);
        if (platform != NULL) {
            platform->twp->pos = endPoint;
            if (endDirection.y < 0.0f) {
                platform->twp->ang.x = 0x8000;
            }
            platform->twp->ang.y = STAGE22_ROUTE(tp)->platformYaw;
            if (platform != NULL) {
                collisionChild = CreateChildTask(2U, InitRouteSensorPlatform, platform);
                if (collisionChild != NULL) {
                    collisionChild->twp->pos = STAGE22_ROUTE(tp)->position;
                    collisionChild->twp->scl = startPoint;
                    collisionChild->twp->ang.x = 0;
                    collisionChild->twp->ang.z = 0;
                    collisionChild->twp->ang.y = STAGE22_ROUTE(tp)->objectYaw;
                }
            }
            if ((platform != NULL) && (STAGE22_ROUTE(tp)->spacing >= 1.0f)) {
                effectSegment = 1;
                effectFraction = 0.01f;
                effectCount = 0;
                effectRoll = 0;
                while (SampleRouteAtDistance(STAGE22_ROUTE(tp)->effectPath, &effectSegment,
                                             &effectFraction, STAGE22_ROUTE(tp)->spacing,
                                             &effectPosition, &effectDirection) == 0 &&
                       effectCount++ < 500) {
                    effect = CreateChildTask(2U, UpdateRouteSpinEffect, platform);
                    if (effect != NULL) {
                        effect->twp->pos = effectPosition;
                        effect->twp->ang.x =
                            (s32)(10430.38043493439 *
                                  atan2f(-effectDirection.y,
                                         sqrtf((effectDirection.z * effectDirection.z) +
                                               (effectDirection.x * effectDirection.x))));
                        effect->twp->ang.y =
                            (s32)(10430.38043493439 * atan2f(effectDirection.x, effectDirection.z));
                        effect->twp->ang.z = effectRoll;
                        effect->disp = DrawRouteSpinEffect;
                        effectRoll += crazy_gadget_stg22_d_19_signed_words_2;
                    }
                }
            }
        }
    } else if (crazy_gadget_stg22_d_19_signed_words_1 != 0) {
        crazy_gadget_stg22_d_19_signed_words_1 = 0;
        FreeTaskC(tp->ctp);
        FreeTask(tp->ctp);
    }
}

inline f32 sqrtf(f32 x)
{
    volatile f32 result;
    if (x > (0.0f)) {
        f64 estimate = __frsqrte((f64)x);
        estimate = (0.5) * estimate * ((3.0) - estimate * estimate * x);
        estimate = (0.5) * estimate * ((3.0) - estimate * estimate * x);
        estimate = (0.5) * estimate * ((3.0) - estimate * estimate * x);
        result = (f32)(x * estimate);
        return result;
    }
    return x;
}



void RouteControllerDisp(task *tp)
{
}

void DrawRoutePlatformParts(task *tp)
{
    taskwk *twp;
    GJS_OBJECT *root;
    GJS_OBJECT *part;
    s32 angleZ;
    s32 angleX;
    NJS_VECTOR viewPosition;
    f32 sinAngle;
    f32 viewRadius;

    twp = tp->twp;
    njCalcPoint(NULL, &twp->pos, &viewPosition);
    viewPosition.z = -viewPosition.z;
    if ((viewPosition.z < (-60.0f)) || (viewPosition.z > (600.0f))) {
        return;
    }
    sinAngle = njSin(twp->ang.z);
    if (sinAngle > (0.300000012f)) {
        angleZ = (s32)((182.044449f) * ((1.42857146f) * ((110.0f) * (sinAngle - (0.300000012f)))));
        angleX = 0x4E38;
    } else {
        angleZ = 0;
        angleX = (s32)((182.044449f) * ((3.33333325f) * ((110.0f) * sinAngle)));
    }
    root = &crazy_gadget_ginja_geometry_object_5;
    njSetTexture(&crazy_gadget_ginja_geometry_texture_list_1);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    njPushMatrixEx();
    OnControl3D(0x2400U);
    late_DrawModel(root->model);
    part = root->child;
    viewRadius = (3.0f) * sinAngle;
    while (part != NULL) {
        if (part == &crazy_gadget_ginja_geometry_ginja_objects) {
            njTranslate(NULL, part->pos.x, viewRadius + (part->pos.y + twp->scl.x), part->pos.z);
            njRotateY(NULL, part->ang[1]);
            njRotateZ(NULL, angleZ);
        } else {
            njTranslateEx(&part->pos);
            njRotateY(NULL, part->ang[1]);
            njRotateX(NULL, angleX);
        }
        late_DrawModel(part->model);
        njPopMatrixEx();
        njPushMatrixEx();
        part = part->sibling;
    }
    OffControl3D(0x2400U);
    njPopMatrix(2U);
}

void RouteArrivalPlatformDestroy(task *tp)
{
    if (tp->awp) {
        if (MOBILE72(tp)->object.model)
            LandRemoveMobileEntry(tp, &MOBILE72(tp)->object);
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void InitRouteArrivalPlatform(task *tp)
{
    Stage22MobileWork *mobile;
    Stage22MobileWork *placed;
    f32 radius;
    taskwk *work;
    u32 attributes;

    work = tp->twp;
    tp->awp = syCalloc(1, 0x48);
    if (tp->awp != NULL) {
        tp->disp = DrawRoutePlatformParts;
        tp->dest = RouteArrivalPlatformDestroy;
        tp->exec = RouteArrivalPlatformExec;
        CCL_Init(tp, crazy_gadget_stage_collision_shapes_1, 1, 4U);
        mobile = MOBILE72(tp);
        mobile->object = crazy_gadget_ginja_geometry_objects_1;
        mobile->object.evalflags &= ~3u;
        mobile->object.child = NULL;
        mobile->object.sibling = NULL;
        mobile->object.ang.y = work->ang.y;
        mobile->object.ang.z = work->ang.z;
        mobile->object.ang.x = work->ang.x;
        mobile->object.pos.x = work->pos.x;
        mobile->object.pos.y = work->pos.y;
        mobile->object.pos.z = work->pos.z;
        attributes = 1;
        radius = 15.0f + mobile->object.model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f) {
                attributes |= 0x20000000;
            } else if (radius > 30.0f) {
                attributes |= 0x40000000;
            } else {
                attributes |= 0x60000000;
            }
        }
        LandAddMobileEntry(attributes, tp, &mobile->object);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&MOBILE72(tp)->object.pos);
        njRotateZ(NULL, MOBILE72(tp)->object.ang.z);
        njRotateY(NULL, MOBILE72(tp)->object.ang.y);
        njRotateX(NULL, MOBILE72(tp)->object.ang.x);
        placed = MOBILE72(tp);
        njCalcPoint(NULL, &placed->object.model->center, &placed->center);
        njPopMatrixEx();
    }
}

void RouteArrivalPlatformExec(task *tp)
{
    CCL_INFO *shape;
    CCL_INFO *shapes;
    Stage22MobileWork *mobileWork;
    colliwk *cwp;
    taskwk *twp;
    u8 mode;
    u8 timer;

    twp = tp->twp;
    timer = twp->btimer;
    if (timer < 0x64U) {
        twp->btimer = timer + 1;
    }
    mode = (u8)twp->mode;
    switch ((s8)mode) { /* irregular */
    case 3:
        twp->ang.z += crazy_gadget_stg22_d_19_signed_words_3;
        if ((s32)twp->ang.z > 0x4000) {
            twp->ang.z = 0x4000;
            twp->wtimer += 1;
            if ((u16)twp->wtimer > 0xAU) {
                twp->mode = 4;
            }
        }
        break;
    case 4:
        twp->ang.z += crazy_gadget_stg22_d_19_signed_words_4;
        if ((s32)twp->ang.z < 0x2000) {
            SE_Call(0x16, NULL, 0, 0);
            twp->ang.z = 0;
            twp->mode = 0;
        }
        break;
    default:
        twp->wtimer = 0;
        twp->ang.z = 0;
        break;
    }
    cwp = twp->cwp;
    if (cwp != NULL) {
        if (((s8)(u8)twp->mode == 0) && ((u8)twp->btimer > 0xAU)) {
            shape = cwp->info;
            shape->push = (u8)shape->push | 7;
            shapes = twp->cwp->info;
            shapes[1].push = (u8)(shapes[1].push | 7);
        }
        CCL_Entry(tp);
    }
    if (((s8)(u8)twp->mode == 0) && ((u8)twp->btimer > 0xAU)) {
        mobileWork = MOBILE72(tp);
        if (EitherPlayerWithinSphere(&mobileWork->center, (15.0f) + mobileWork->object.model->r) !=
            0) {
            twp->flag |= 0x100;
            return;
        }
    }
    twp->flag &= 0xFFFFFEFF;
}

void UpdateRouteSpinEffect(task *tp)
{
    f32 scale;
    taskwk *work;

    work = tp->twp;
    work->ang.z += crazy_gadget_stg22_d_19_signed_words_5;
    if (EitherPlayerWithinSphere(&work->pos, 35.0f) != 0) {
        scale = work->scl.x;
        work->scl.x = (0.5f * (1.0f - scale)) + scale;
    }
    work->scl.x *= 0.983f;
    if (work->scl.x < 0.1f) {
        work->scl.x = 0.1f;
    }
}

void DrawRouteSpinEffect(task *tp)
{
    GJS_OBJECT *object;
    NJS_TEXLIST *textures;
    void *extraData;
    NJS_VECTOR clip;
    u32 color;
    s32 intensity;
    taskwk *work;

    work = tp->twp;
    njCalcPoint(NULL, &work->pos, &clip);
    clip.z = -clip.z;
    if ((clip.z < (-50.0f)) || (clip.z > (800.0f))) {
        return;
    }
    njDisableFog();
    gjSetFog();
    GetStageCatalogModel(&textures, &object, &extraData);
    njSetTexture(textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 1);
    intensity = (s32)((255.0f) * work->scl.x);
    if (intensity > 0xFF) {
        intensity = 0xFF;
    }
    color = intensity | ((intensity << 0x10) | 0xFF000000 | (intensity << 8));
    late_DrawModelColor(object->model, color);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void CapsuleBombDrawModel(task *tp)
{
    njCnkCacheDrawModel(crazy_gadget_ginja_geometry_chunk_object_4.model);
}

void RouteSensorPlatformDisp(task *tp)
{
    NJS_VECTOR viewPosition;
    u8 pad[4]; // stack padding: Native vector+0x10, frame0x30
    taskwk *twp;
    twp = tp->twp;
    njCalcPoint(NULL, &twp->pos, &viewPosition);
    viewPosition.z = -viewPosition.z;
    if ((viewPosition.z < (-60.0f)) || (viewPosition.z > (600.0f))) {
        return;
    }
    njSetTexture(&crazy_gadget_ginja_geometry_texture_list_2);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, twp->ang.y);
    njPushMatrixEx();
    late_DrawModel(crazy_gadget_ginja_geometry_object_13.model);
    late_DrawModelColor(crazy_gadget_ginja_geometry_object_11.model,
                        InterpolatePackedColors(
                            0xFF101010U, -1U, fabsf(njSin(sa2GameState.stageFrameCount * 0x180))));
    late_DrawModelColor(
        crazy_gadget_ginja_geometry_object_10.model,
        InterpolatePackedColors(0xFF101010U, -1U, CapturePeriodicScalar(0x23U, 0x14, 3)));
    if (((s8)(u8)twp->mode != 5) || ((u16)twp->wtimer <= 1U)) {
        njTranslateEx(&crazy_gadget_ginja_geometry_object_9.pos);
        late_EntryDrawTaskAtWithMatrix(tp, &crazy_gadget_ginja_geometry_object_9.model->center,
                                       CapsuleBombDrawModel,
                                       (15.0f) + crazy_gadget_ginja_geometry_object_9.model->r);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njTranslateEx(&crazy_gadget_ginja_geometry_object_8.pos);
    late_DrawModel(crazy_gadget_ginja_geometry_object_8.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&crazy_gadget_ginja_geometry_object_7.pos);
    late_DrawModel(crazy_gadget_ginja_geometry_object_7.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&crazy_gadget_ginja_geometry_object_6.pos);
    late_DrawModel(crazy_gadget_ginja_geometry_object_6.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&crazy_gadget_ginja_geometry_object_12.pos);
    late_DrawModelUV(crazy_gadget_ginja_geometry_object_12.model, 0,
                     ((sa2GameState.stageFrameCount / 18) * 0x10) & 0x1FF);
    njPopMatrixEx();
    njPushMatrixEx();
    njPopMatrix(2U);
}

/** Rewards a fast player strike on the sensor platform, then restores it after a delay. */
void RouteSensorPlatformExec(task *tp)
{
    NJS_VECTOR childOffset;
    colliwk *activeCollision;
    colliwk *inactiveCollision;
    NJS_POINT3 *playerPosition;
    NJS_VECTOR piecePosition;
    NJS_VECTOR pieceVelocity;
    Angle3 pieceAngle;
    NJS_VECTOR playerDifference;
    Stage22MobileWork *mobile;
    f32 distance;
    f32 scale;
    f32 offset;
    s32 column;
    s32 angle;
    s32 row;
    taskwk *work;

    work = tp->twp;
    switch ((s8)work->mode) {
    case 0:
        if (work->wtimer < 100) {
            ++work->wtimer;
        } else {
            if (tp->ctp != NULL) {
                activeCollision = tp->ctp->twp->cwp;
                activeCollision->flag |= 0x40;
                ENABLE_STAGE22_SENSOR(tp->ctp->twp, 0);
            } else {
                CreateObjectCollisionChild(tp, NULL, NULL, &crazy_gadget_stage_collision_shapes_3,
                                           1, 0);
                if (tp->ctp != NULL) {
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateEx(&work->pos);
                    njRotateY(NULL, work->ang.y);
                    childOffset.x = 20.0f;
                    childOffset.y = 23.0f;
                    childOffset.z = 0.0f;
                    njCalcPoint(NULL, &childOffset, &tp->ctp->twp->pos);
                    njPopMatrixEx();
                }
            }
            ENABLE_STAGE22_SENSOR(work, 0);
            ENABLE_STAGE22_SENSOR(work, 1);
            if ((tp->ctp != NULL) && (CCL_IsHitPlayer(tp->ctp) != NULL) &&
                (njScalor(&playermwp[0]->spd) > 0.5f) && ((s8)playertwp[0]->mode == 0xD)) {
                AddScore(0x14);
                SE_Call(3, NULL, 0, 0);
                work->mode = 5;
                work->wtimer = 0;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                column = 0;
                angle = -0x800;
                for (; column < 6; ++column) {
                    row = 0;
                    offset = 5.0f * (f32)column;
                    for (; row < 6; ++row) {
                        pieceVelocity.x = njCos(angle);
                        pieceVelocity.z = njSin(angle);
                        pieceVelocity.y = (0.5f * ((f32)row - 2.0f)) + (0.3f * njRandom());
                        piecePosition.z = ((2.0f * pieceVelocity.z) + offset) - 15.0f;
                        piecePosition.y = 15.0f + (3.1f * (f32)row);
                        piecePosition.x = 5.0f + (2.0f * pieceVelocity.x);
                        pieceAngle.x = 0;
                        pieceAngle.y = work->ang.y + angle;
                        pieceAngle.z = 0;
                        njCalcPoint(NULL, &piecePosition, &piecePosition);
                        njCalcVector(NULL, &pieceVelocity, &pieceVelocity);
                        {
                            f32 *component = &pieceVelocity.x;
                            *component++ *= 0.8f + (1.5f * njRandom());
                            *component++ *= 0.8f + (1.5f * njRandom());
                            *component *= 0.8f + (1.5f * njRandom());
                        }
                        if ((column + row) & 1) {
                            CreateCrashDebrisWithoutSpin(
                                &piecePosition, &pieceAngle, work->pos.y, &pieceVelocity,
                                &crazy_gadget_stage_chunk_models_18, NULL,
                                &crazy_gadget_stage_texture_lists_5, 0x12000U);
                        } else {
                            CreateCrashDebrisWithoutSpin(
                                &piecePosition, &pieceAngle, work->pos.y, &pieceVelocity,
                                &crazy_gadget_stage_chunk_models_19, NULL,
                                &crazy_gadget_stage_texture_lists_6, 0x12000U);
                        }
                    }
                    angle += 0x555;
                }
                njPopMatrixEx();
                EnemyBounceAttackingPlayer(0);
            }
        }
        break;
    case 5:
        if (tp->ctp != NULL) {
            inactiveCollision = tp->ctp->twp->cwp;
            inactiveCollision->flag &= ~0x40u;
            DISABLE_STAGE22_SENSOR(tp->ctp->twp, 0);
        }
        DISABLE_STAGE22_SENSOR(work, 0);
        DISABLE_STAGE22_SENSOR(work, 1);
        if (work->wtimer++ > 180) {
            work->mode = 0;
            work->wtimer = 0;
        }
        if (*playertwp != NULL) {
            playerPosition = &playertwp[0]->pos;
            PATH_SUBTRACT(&playerDifference, &work->pos, playerPosition);
            playerDifference.y += 15.0f;
            distance = njScalor(&playerDifference);
            if (distance < 5.0f) {
                StartPlayerRoute(tp->ptp->ptp, 0U);
                work->mode = 0;
                work->wtimer = 0;
            } else {
                if (work->wtimer == 0x23) {
                    SE_Call(4, NULL, 0, 0);
                    SetPlayerRumble(0, 5, 0xA, 0);
                }
                if (work->wtimer > 0x23U) {
                    scale = 0.8f / distance;
                    PATH_SCALE(&playerDifference, scale);
                    SetPlayerUpdraft(0, playerDifference.x, playerDifference.y, playerDifference.z);
                }
            }
        }
        break;
    }
    if (((s8)work->mode == 5) &&
        (mobile = MOBILE72(tp),
         EitherPlayerWithinSphere(&mobile->center, 30.0f + mobile->object.model->r))) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100u;
    }
    CCL_Entry(tp);
}

s32 crazy_gadget_stg22_d_19_signed_words_1;

#include "assets/stg22D/get_route_segment_direction.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot crazy_gadget_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void InstallStagePlayerMotionTable(void)
{
    playermot *entry = crazy_gadget_player_motion_shutdown_table;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = crazy_gadget_player_motion_shutdown_table;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
#include <MAIN/player_resource_tables_gc.h>

extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_4_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_7_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_8_rotation_keys[7];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_9_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_13_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_14_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_17_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_18_rotation_keys[8];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_19_rotation_keys[14];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_23_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_24_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_27_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_28_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_29_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_31_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_32_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_33_rotation_keys[13];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_37_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_38_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_39_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_41_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_44_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_51_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_53_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_56_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_57_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_58_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_60_rotation_keys[16];
extern NJS_MDATA2 crazy_gadget_player_motion_shutdown_motion_1_tracks[62];
extern NJS_MOTION crazy_gadget_player_motion_shutdown_motion_1;
extern NJS_MKEY_F crazy_gadget_player_motion_shutdown_motion_2_node_0_position_keys[2];
extern NJS_MKEY_F crazy_gadget_player_motion_shutdown_motion_2_node_2_position_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_4_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_7_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_8_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_9_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_13_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_14_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_17_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_18_rotation_keys[10];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_19_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_23_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_24_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_27_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_31_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_32_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_33_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_37_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_38_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_39_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_41_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_44_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_51_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_53_rotation_keys[16];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_56_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_57_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_58_rotation_keys[2];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_60_rotation_keys[12];
extern NJS_MDATA2 crazy_gadget_player_motion_shutdown_motion_2_tracks[62];
extern NJS_MOTION crazy_gadget_player_motion_shutdown_motion_2;

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_4_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_4_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_7_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_7_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_8_rotation_keys[7] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_8_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_9_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_9_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_13_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_13_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_14_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_14_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_17_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_17_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_18_rotation_keys[8] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_18_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_19_rotation_keys[14] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_19_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_23_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_23_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_24_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_24_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_27_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_27_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_28_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_28_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_29_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_29_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_31_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_31_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_32_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_32_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_33_rotation_keys[13] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_33_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_37_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_37_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_38_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_38_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_39_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_39_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_41_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_41_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_44_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_44_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_51_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_51_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_53_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_53_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_56_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_56_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_57_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_57_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_58_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_58_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_1_node_60_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_1_node_60_rotation_keys};

NJS_MDATA2 crazy_gadget_player_motion_shutdown_motion_1_tracks[62] = {
#include "assets/stg22D/crazy_gadget_player_motion_shutdown_motion_1_tracks.inc"
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_0(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_1(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_2(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_3(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_4(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_4_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_5(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_6(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_7(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_7_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_8(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_8_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_9(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_9_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_10(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_11(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_12(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_13(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_13_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_14(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_14_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_15(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_16(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_17(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_17_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_18(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_18_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_19(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_19_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_20(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_21(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_22(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_23(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_23_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_24(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_24_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_25(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_26(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_27(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_27_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_28(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_28_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_29(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_29_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_30(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_31(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_31_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_32(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_32_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_33(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_33_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_34(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_35(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_36(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_37(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_37_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_38(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_38_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_39(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_39_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_40(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_41(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_41_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_42(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_43(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_44(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_44_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_45(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_46(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_47(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_48(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_49(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_50(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_51(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_51_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_52(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_53(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_53_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_54(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_55(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_56(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_56_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_57(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_57_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_58(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_58_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_59(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_60(
        NULL, crazy_gadget_player_motion_shutdown_motion_1_node_60_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_1_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION crazy_gadget_player_motion_shutdown_motion_1 = {
#include "assets/stg22D/crazy_gadget_player_motion_shutdown_motion_1.inc"
    crazy_gadget_player_motion_shutdown_motion_1_fields_0(
        crazy_gadget_player_motion_shutdown_motion_1_tracks)};

NJS_MKEY_F crazy_gadget_player_motion_shutdown_motion_2_node_0_position_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_0_position_keys};

NJS_MKEY_F crazy_gadget_player_motion_shutdown_motion_2_node_2_position_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_2_position_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_4_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_4_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_7_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_7_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_8_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_8_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_9_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_9_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_13_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_13_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_14_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_14_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_17_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_17_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_18_rotation_keys[10] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_18_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_19_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_19_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_23_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_23_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_24_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_24_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_27_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_27_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_31_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_31_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_32_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_32_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_33_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_33_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_37_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_37_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_38_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_38_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_39_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_39_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_41_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_41_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_44_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_44_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_51_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_51_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_53_rotation_keys[16] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_53_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_56_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_56_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_57_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_57_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_58_rotation_keys[2] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_58_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_2_node_60_rotation_keys[12] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_2_node_60_rotation_keys};

NJS_MDATA2 crazy_gadget_player_motion_shutdown_motion_2_tracks[62] = {
#include "assets/stg22D/crazy_gadget_player_motion_shutdown_motion_2_tracks.inc"
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_0(
        crazy_gadget_player_motion_shutdown_motion_2_node_0_position_keys, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_1(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_2(
        crazy_gadget_player_motion_shutdown_motion_2_node_2_position_keys, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_3(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_4(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_4_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_5(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_6(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_7(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_7_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_8(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_8_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_9(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_9_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_10(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_11(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_12(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_13(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_13_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_14(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_14_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_15(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_16(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_17(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_17_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_18(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_18_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_19(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_19_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_20(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_21(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_22(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_23(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_23_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_24(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_24_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_25(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_26(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_27(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_27_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_28(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_29(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_30(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_31(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_31_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_32(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_32_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_33(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_33_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_34(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_35(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_36(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_37(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_37_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_38(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_38_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_39(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_39_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_40(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_41(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_41_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_42(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_43(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_44(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_44_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_45(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_46(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_47(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_48(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_49(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_50(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_51(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_51_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_52(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_53(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_53_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_54(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_55(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_56(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_56_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_57(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_57_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_58(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_58_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_59(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_60(
        NULL, crazy_gadget_player_motion_shutdown_motion_2_node_60_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_2_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION crazy_gadget_player_motion_shutdown_motion_2 = {
#include "assets/stg22D/crazy_gadget_player_motion_shutdown_motion_2.inc"
    crazy_gadget_player_motion_shutdown_motion_2_fields_0(
        crazy_gadget_player_motion_shutdown_motion_2_tracks)};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

extern NJS_MKEY_F crazy_gadget_player_motion_shutdown_motion_3_node_2_position_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_4_rotation_keys[30];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_7_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_8_rotation_keys[31];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_9_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_13_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_14_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_17_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_18_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_19_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_23_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_24_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_27_rotation_keys[31];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_31_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_32_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_33_rotation_keys[26];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_37_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_38_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_39_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_41_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_44_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_51_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_53_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_56_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_57_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_58_rotation_keys[32];
extern NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_60_rotation_keys[32];
extern NJS_MDATA2 crazy_gadget_player_motion_shutdown_motion_3_tracks[62];
extern NJS_MOTION crazy_gadget_player_motion_shutdown_motion_3;

NJS_MKEY_F crazy_gadget_player_motion_shutdown_motion_3_node_2_position_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_2_position_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_4_rotation_keys[30] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_4_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_7_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_7_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_8_rotation_keys[31] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_8_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_9_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_9_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_13_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_13_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_14_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_14_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_17_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_17_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_18_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_18_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_19_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_19_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_23_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_23_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_24_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_24_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_27_rotation_keys[31] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_27_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_31_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_31_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_32_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_32_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_33_rotation_keys[26] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_33_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_37_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_37_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_38_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_38_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_39_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_39_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_41_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_41_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_44_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_44_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_51_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_51_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_53_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_53_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_56_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_56_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_57_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_57_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_58_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_58_rotation_keys};

NJS_MKEY_A crazy_gadget_player_motion_shutdown_motion_3_node_60_rotation_keys[32] = {
    ASSET_crazy_gadget_player_motion_shutdown_motion_3_node_60_rotation_keys};

NJS_MDATA2 crazy_gadget_player_motion_shutdown_motion_3_tracks[62] = {
#include "assets/stg22D/crazy_gadget_player_motion_shutdown_motion_3_tracks.inc"
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_0(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_1(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_2(
        crazy_gadget_player_motion_shutdown_motion_3_node_2_position_keys, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_3(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_4(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_4_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_5(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_6(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_7(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_7_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_8(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_8_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_9(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_9_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_10(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_11(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_12(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_13(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_13_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_14(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_14_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_15(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_16(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_17(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_17_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_18(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_18_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_19(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_19_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_20(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_21(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_22(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_23(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_23_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_24(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_24_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_25(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_26(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_27(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_27_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_28(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_29(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_30(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_31(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_31_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_32(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_32_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_33(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_33_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_34(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_35(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_36(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_37(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_37_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_38(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_38_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_39(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_39_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_40(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_41(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_41_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_42(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_43(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_44(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_44_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_45(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_46(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_47(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_48(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_49(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_50(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_51(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_51_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_52(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_53(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_53_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_54(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_55(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_56(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_56_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_57(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_57_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_58(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_58_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_59(NULL, NULL)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_60(
        NULL, crazy_gadget_player_motion_shutdown_motion_3_node_60_rotation_keys)},
    {crazy_gadget_player_motion_shutdown_motion_3_tracks_fields_61(NULL, NULL)},
};

NJS_MOTION crazy_gadget_player_motion_shutdown_motion_3 = {
#include "assets/stg22D/crazy_gadget_player_motion_shutdown_motion_3.inc"
    crazy_gadget_player_motion_shutdown_motion_3_fields_0(
        crazy_gadget_player_motion_shutdown_motion_3_tracks)};

playermot crazy_gadget_player_motion_shutdown_table[4] = {
    {200, 62, &crazy_gadget_player_motion_shutdown_motion_2},
    {201, 62, &crazy_gadget_player_motion_shutdown_motion_3},
    {86, 62, &crazy_gadget_player_motion_shutdown_motion_1},
    {-1, 0, NULL},
};
