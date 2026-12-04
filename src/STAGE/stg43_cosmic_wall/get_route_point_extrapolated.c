/** Cosmic Wall rail rides and the drill zones and panels they activate along the route. */
#include <include/STAGE/stg43_cosmic_wall/route_private.h>
#include <include/STAGE/stg43_cosmic_wall/platform_path.h>
/* Path interpolation, route-platform control and detachable rail pieces. */

/* Format1 paths provide at least three points. The count arrives sign-extended
 * from PATH_TAG, but this helper consumes a full word and adds no new guards. */
s32 GetRoutePointExtrapolated(PATH_TABLE *table, s32 count, s32 index, NJS_POINT3 *position,
                              Angle *pitch, Angle *roll)
{
    const Stage43PlatformPathPoint *points = (const void *)table;
    f32 distanceScale;
    if (index >= count) {
        Stage43Vector offset;
        f32 *out = offset.components;
        const Stage43PlatformPathPoint *endPoint = &points[count - 1];
        const s32 previousIndex = count - 3;
        const Stage43PlatformPathPoint *previousPoint = &points[previousIndex];
        const f32 *edge = endPoint->positionComponent;
        const f32 *sample = edge;
        const f32 *other = previousPoint->positionComponent;
        s32 stepsBeyondEnd;
        Angle pitchValue;
        Angle rollValue;
        *out++ = *sample++ - *other++;
        *out++ = *sample++ - *other++;
        *out = *sample - *other;
        stepsBeyondEnd = (s32)((u32)index - (u32)count + 1u);
        distanceScale = (100.0f * (f32)stepsBeyondEnd) / njScalor(&offset.vector);
        {
            f32 *second;
            f32 *first;
            f32 *cursor;
            cursor = offset.components;
            first = cursor++;
            *first *= distanceScale;
            second = cursor++;
            *second *= distanceScale;
            *cursor *= distanceScale;
        }
        {
            f32 *result = ((Stage43Vector *)position)->components;
            f32 *delta = offset.components;
            const f32 *origin = edge;
            *result++ = *delta++ + *origin++;
            *result++ = *delta++ + *origin++;
            *result = *delta + *origin;
        }
        pitchValue = points[count - 1].angleX;
        *pitch = pitchValue;
        rollValue = points[count - 1].angleZ;
        *roll = rollValue;
        return 1;
    }
    if (index < 0) {
        Stage43Vector offset;
        u8 framePad[16]; // stack padding
        f32 *difference = offset.components;
        const f32 *sample = points[0].positionComponent;
        const f32 *other = points[2].positionComponent;
        f32 distanceScale;
        *difference++ = *sample++ - *other++;
        *difference++ = *sample++ - *other++;
        *difference = *sample - *other;
        distanceScale = (100.0f * (f32)RouteWordNegate(index)) / njScalor(&offset.vector);
        difference = offset.components;
        *difference++ *= distanceScale;
        *difference++ *= distanceScale;
        *difference *= distanceScale;
        *pitch = points[0].angleX;
        *roll = points[0].angleZ;
        {
            f32 *out = ((Stage43Vector *)position)->components;
            f32 *delta = offset.components;
            const f32 *origin = points[0].positionComponent;
            *out++ = *delta++ + *origin++;
            *out++ = *delta++ + *origin++;
            *out = *delta + *origin;
        }
        return 1;
    }
    *position = points[index].position;
    *pitch = points[index].angleX;
    *roll = points[index].angleZ;
    return 0;
}

/* fn_43_35C8 supplies the vector member of a Stage43Vector for each direction output. */
s32 AdvancePlatformRoute(PATH_TAG *route, s32 *index, f32 *fraction, f32 distance,
                         NJS_VECTOR *position, NJS_VECTOR *direction, s32 *pitch, s32 *roll)
{
    const StagePathHeaderGC *header = (const void *)route;
    Stage43Vector startPoint;
    Stage43Vector endPoint;
    s32 startPitch;
    s32 startRoll;
    s32 endPitch;
    s32 endRoll;
    u8 framePad[64]; // stack padding
    f32 forwardRatio;
    f32 traversedLength;
    f32 reverseRatio;
    f32 forwardLength;
    f32 reverseLength;
    f32 untraversedLength;
    f32 forwardFraction;
    f32 reverseComplement;
    f32 segmentFraction;
    f32 forwardComplement;
    f32 reverseSpan;
    f32 reverseFraction;
    s32 pointCount;
    s32 hitEnd;
    PATH_TABLE *points;
    f32 forwardPitchStep;
    f32 forwardRollStep;
    f32 reversePitchStep;
    f32 reverseRollStep;

    hitEnd = 0;
    if ((s16)header->format == 1) {
        pointCount = header->count;
        points = header->points;
        if (distance > 0.0f) {
            s32 forwardIndex;
            s32 forwardNext;
            forwardIndex = *index;
            forwardNext = RouteWordAdd(forwardIndex, 1);
            segmentFraction = *fraction;
            for (;;) {
                if (GetRoutePointExtrapolated(points, pointCount, forwardIndex, &startPoint.vector,
                                              &startPitch, &startRoll) != 0) {
                    hitEnd = 1;
                }
                if (GetRoutePointExtrapolated(points, pointCount, forwardNext, &endPoint.vector,
                                              &endPitch, &endRoll) != 0) {
                    hitEnd = 1;
                }
                forwardLength = njDistanceP2P(&startPoint.vector, &endPoint.vector);
                untraversedLength = forwardLength - (forwardLength * segmentFraction);
                if (untraversedLength < 0.0f) {
                    untraversedLength = 0.0f;
                }
                if (distance > untraversedLength) {
                    distance -= untraversedLength;
                } else {
                    untraversedLength -= distance;
                    forwardRatio = untraversedLength / forwardLength;
                    forwardComplement = forwardRatio;
                    forwardFraction = 1.0f - forwardRatio;
                    if (forwardFraction < 0.0f) {
                        forwardFraction = 0.0f;
                        forwardComplement = 1.0f;
                    }
                    *index = forwardIndex;
                    *fraction = forwardFraction;
                    position->x = (startPoint.vector.x * forwardComplement) +
                                  (endPoint.vector.x * forwardFraction);
                    position->y = (startPoint.vector.y * forwardComplement) +
                                  (endPoint.vector.y * forwardFraction);
                    position->z = (startPoint.vector.z * forwardComplement) +
                                  (endPoint.vector.z * forwardFraction);
                    forwardPitchStep = (f32)(s16)(((u32)endPitch - (u32)startPitch) & 0xFFFFu);
                    forwardPitchStep *= forwardFraction;
                    forwardRollStep = (f32)(s16)(((u32)endRoll - (u32)startRoll) & 0xFFFFu);
                    forwardRollStep *= forwardFraction;
                    *pitch = (s16)forwardPitchStep + startPitch;
                    *roll = (s16)forwardRollStep + startRoll;
                    if (direction != NULL) {
                        f32 *axis = ((Stage43Vector *)direction)->components;
                        const f32 *next = endPoint.components;
                        const f32 *previous = startPoint.components;
                        *axis++ = *next++ - *previous++;
                        *axis++ = *next++ - *previous++;
                        *axis = *next - *previous;
                    }
                    return hitEnd;
                }
                segmentFraction = 0.0f;
                forwardIndex = RouteWordAdd(forwardIndex, 1);
                forwardNext = RouteWordAdd(forwardNext, 1);
            }
        } else {
            s32 reverseIndex;
            s32 reverseNext;
            reverseIndex = *index;
            reverseNext = RouteWordAdd(reverseIndex, 1);
            segmentFraction = *fraction;
            for (;;) {
                if (GetRoutePointExtrapolated(points, pointCount, reverseIndex, &startPoint.vector,
                                              &startPitch, &startRoll) != 0) {
                    hitEnd = 1;
                }
                if (GetRoutePointExtrapolated(points, pointCount, reverseNext, &endPoint.vector,
                                              &endPitch, &endRoll) != 0) {
                    hitEnd = 1;
                }
                reverseLength = njDistanceP2P(&startPoint.vector, &endPoint.vector);
                traversedLength = reverseLength * segmentFraction;
                reverseSpan = traversedLength;
                if ((reverseLength - traversedLength) < 0.0f) {
                    reverseSpan = reverseLength;
                }
                if (-distance > reverseSpan) {
                    distance += reverseSpan;
                } else {
                    reverseSpan += distance;
                    reverseRatio = reverseSpan / reverseLength;
                    reverseFraction = reverseRatio;
                    reverseComplement = 1.0f - reverseRatio;
                    if (reverseComplement < 0.0f) {
                        reverseFraction = 1.0f;
                        reverseComplement = 0.0f;
                    }
                    *index = reverseIndex;
                    *fraction = reverseFraction;
                    position->x = (startPoint.vector.x * reverseComplement) +
                                  (endPoint.vector.x * reverseFraction);
                    position->y = (startPoint.vector.y * reverseComplement) +
                                  (endPoint.vector.y * reverseFraction);
                    position->z = (startPoint.vector.z * reverseComplement) +
                                  (endPoint.vector.z * reverseFraction);
                    reversePitchStep = (f32)(s16)(((u32)endPitch - (u32)startPitch) & 0xFFFFu);
                    reversePitchStep *= reverseFraction;
                    reverseRollStep = (f32)(s16)(((u32)endRoll - (u32)startRoll) & 0xFFFFu);
                    reverseRollStep *= reverseFraction;
                    *pitch = (s16)reversePitchStep + startPitch;
                    *roll = (s16)reverseRollStep + startRoll;
                    if (direction != NULL) {
                        f32 *axis = ((Stage43Vector *)direction)->components;
                        const f32 *next = endPoint.components;
                        const f32 *previous = startPoint.components;
                        *axis++ = *next++ - *previous++;
                        *axis++ = *next++ - *previous++;
                        *axis = *next - *previous;
                    }
                    return hitEnd;
                }
                segmentFraction = 1.0f;
                reverseIndex = RouteWordAdd(reverseIndex, -1);
                reverseNext = RouteWordAdd(reverseNext, -1);
            }
        }
    }
    return 0;
}

typedef struct {
    s16 pitch;
    s16 roll;
} Stage43HalfBank;

typedef struct {
    u16 pitch;
    u16 roll;
} Stage43TiltDelta;

size_assert(Stage43HalfBank, 4);
size_assert(Stage43TiltDelta, 4);

#pragma push
#pragma opt_propagation off
s32 AdvanceRoutePlatform(task *tp, f32 distance, NJS_VECTOR *direction)
{
    Stage43Vector startPosition;
    Stage43Vector aheadPosition;
    Stage43Vector startDirection;
    Stage43Vector aheadDirection;
    Stage43Vector chord;
    s32 startPitch;
    s32 startRoll;
    s32 aheadPitch;
    s32 aheadRoll;
    Stage43HalfBank halfBank;
    s32 lookAheadIndex;
    f32 lookAheadFraction;
    Stage43TiltDelta tiltDelta;
    u16 yawDelta;
    Angle3 orientation;
    NJS_VECTOR *activeDirection = direction;
    taskwk *work = tp->twp;
    Stage43RoutePlatform80 *platform = (Stage43RoutePlatform80 *)tp->mwp;
    u32 pitchDifference;
    u32 rollDifference;
    f32 halfPitch;
    f32 halfRoll;

    s32 hitEnd = AdvancePlatformRoute((PATH_TAG *)tp->work.l, &platform->segment,
                                      &platform->fraction, distance, &startPosition.vector,
                                      &startDirection.vector, &startPitch, &startRoll);
    lookAheadIndex = ((Stage43RoutePlatform80 *)tp->mwp)->segment;
    lookAheadFraction = ((Stage43RoutePlatform80 *)tp->mwp)->fraction;
    AdvancePlatformRoute((PATH_TAG *)tp->work.l, &lookAheadIndex, &lookAheadFraction, 30.0f,
                         &aheadPosition.vector, &aheadDirection.vector, &aheadPitch, &aheadRoll);
    {
        f32 *out = chord.components;
        const f32 *ahead = aheadPosition.components;
        const f32 *start = startPosition.components;
        *out++ = *ahead++ - *start++;
        *out++ = *ahead++ - *start++;
        *out = *ahead - *start;
    }
    if (activeDirection != NULL) {
        *activeDirection = chord.vector;
        njUnitVector(activeDirection);
    }

    {
        f32 *scale = chord.components;
        activeDirection = &((Stage43Vector *)scale++)->vector;
        activeDirection->x *= 0.5f;
        *scale++ *= 0.5f;
        *scale *= 0.5f;
    }
    {
        f32 *out = work->posComponent;
        const f32 *delta = ((Stage43Vector *)activeDirection)->components;
        const f32 *start = startPosition.components;
        *out++ = *delta++ + *start++;
        *out++ = *delta++ + *start++;
        *out = *delta + *start;
    }

    pitchDifference = (u32)aheadPitch - (u32)startPitch;
    rollDifference = (u32)aheadRoll - (u32)startRoll;
    halfPitch = (f32)(s16)(pitchDifference & 0xFFFFu);
    halfPitch *= 0.5f;
    halfRoll = (f32)(s16)(rollDifference & 0xFFFFu);
    halfRoll *= 0.5f;
    halfBank.pitch = (s16)halfPitch;
    orientation.x = RouteWordAdd(startPitch, (s16)halfBank.pitch);
    halfBank.roll = (s16)halfRoll;
    orientation.z = RouteWordAdd(startRoll, (s16)halfBank.roll);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, RouteWordNegate(orientation.x));
    njRotateZ(NULL, RouteWordNegate(orientation.z));
    njCalcVector(NULL, &chord.vector, &chord.vector);
    njPopMatrixEx();
    orientation.y = (s32)(10430.38043493439 * atan2f(chord.vector.x, chord.vector.z));

    if (distance == 0.0f) {
        work->ang = orientation;
    } else {
        Angle pitch = work->ang.x;
        NJS_VECTOR turn;
        tiltDelta.pitch = ((u32)orientation.x - (u32)pitch) & 0xFFFFu;
        turn.x = (f32)(s16)tiltDelta.pitch;
        turn.x *= 0.3f;
        yawDelta = ((u32)orientation.y - (u32)work->ang.y) & 0xFFFFu;
        turn.y = (f32)(s16)yawDelta;
        turn.y *= 0.3f;
        tiltDelta.roll = ((u32)orientation.z - (u32)work->ang.z) & 0xFFFFu;
        turn.z = (f32)(s16)tiltDelta.roll;
        turn.z *= 0.3f;
        work->ang.x = RouteWordAdd(pitch, (s16)turn.x);
        work->ang.y = RouteWordAdd(work->ang.y, (s16)turn.y);
        work->ang.z = RouteWordAdd(work->ang.z, (s16)turn.z);
    }
    return hitEnd;
}
#pragma pop

void RegisterDrillCollisionZone(task *tp)
{
    if (tp->awp == NULL) {
        tp->awp = (anywk *)route_task_and_switch_state_task_pointer;
        route_task_and_switch_state_task_pointer = tp;
    }
}

void UnregisterDrillCollisionZone(task *tp)
{
    task *current = route_task_and_switch_state_task_pointer;
    task *previous = NULL;
    while (current != NULL) {
        if (current == tp) {
            if (current == route_task_and_switch_state_task_pointer)
                route_task_and_switch_state_task_pointer = (task *)current->awp;
            else
                previous->awp = current->awp;
            break;
        }
        previous = current;
        current = (task *)current->awp;
    }
    tp->awp = NULL;
}

task *FindDrillCollisionZone(const NJS_POINT3 *position)
{
    task *current = route_task_and_switch_state_task_pointer;
    while (current) {
        if (njDistanceP2P(&current->twp->pos, position) < current->twp->scl.x)
            return current;
        current = (task *)current->awp;
    }
    return 0;
}

void ObjectDrillcolDisp(task *tp)
{
}

void ObjectDrillcolExec(task *tp)
{
}

void ObjectDrillcolDest(task *tp)
{
    UnregisterDrillCollisionZone(tp);
}


void ObjectDrillcol(task *tp)
/** Registers a stage volume that tells the rail ride when to switch drill direction. */
{
    if (!CheckRangeOut(tp)) {
        RegisterDrillCollisionZone(tp);
        tp->exec = ObjectDrillcolExec;
        tp->disp = ObjectDrillcolDisp;
        tp->dest = ObjectDrillcolDest;
    }
}


void InitRoutePlatform(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    tp->mwp = syCalloc(1, sizeof(Stage43RoutePlatform80));
    if (tp->mwp != NULL) {
        tp->exec = RoutePlatformExec;
        tp->disp = RoutePlatformDisp;
        tp->dest = RoutePlatformDest;
        ((Stage43RoutePlatform80 *)tp->mwp)->fraction = 0.0f;
        ((Stage43RoutePlatform80 *)tp->mwp)->segment = 0;
        AdvanceRoutePlatform(tp, 0.0f, NULL);
        ((Stage43RoutePlatform80 *)tp->mwp)->object = cosmic_wall_miu_route_models_object_05;
        object = &((Stage43RoutePlatform80 *)tp->mwp)->object;
        object->evalflags &= ~3;
        object->ang.z = 0;
        object->ang.x = 0;
        object->ang.y = work->ang.y;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 0x08000001;
        radius = 15.0f + object->model->r;
        if (!(radius > 200.0f)) {
            if (radius > 100.0f)
                flags |= 0x20000000;
            else if (radius > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, object);
    }
}

void RoutePlatformDest(task *tp)
{
    if (((Stage43RoutePlatform80 *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void RoutePlatformDisp(task *tp)
{
    f32 amount;
    f32 openAmount;
    taskwk *work;
    Stage43RoutePlatform80 *platform;

    work = tp->twp;
    if (IsPointWithinCameraDistance(work->posComponent, (4000000.0f)) != 0) {
        njSetTexture(&cosmic_wall_miu_route_models_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njTranslateEx(&cosmic_wall_miu_route_models_object_04.pos);
        platform = (Stage43RoutePlatform80 *)tp->mwp;
        amount = platform->appearance;
        if (amount < (0.00999999978f)) {
            njCnkDrawDirectModel(cosmic_wall_miu_route_models_object_04.model);
        } else {
            DrawChunkModelColorMultiply((Model *)cosmic_wall_miu_route_models_object_04.model,
                                        InterpolatePackedColors(-1U, -0x7F80U, amount));
        }
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&cosmic_wall_miu_route_models_object_02.pos);
        DrawChunkModelColorMultiply(
            (Model *)cosmic_wall_miu_route_models_object_02.model,
            InterpolatePackedColors(cosmic_wall_route_platform_panel_first_pulse_color,
                                    cosmic_wall_route_platform_panel_second_pulse_color,
                                    (0.5f) *
                                        ((1.0f) + njSin(sa2GameState.stageFrameCount * 0x500))));
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
        platform = (Stage43RoutePlatform80 *)tp->mwp;
        amount = (f32)platform->busy;
        amount *= 0.03125f;
        openAmount = amount;
        if (amount > (2.0f)) {
            openAmount = (2.0f);
        }

        if (openAmount > (1.0f)) {
            f32 horizontalTravel = openAmount - 1.0f;
            njPushMatrixEx();
            njTranslate(NULL,
                        cosmic_wall_miu_route_models_object_03.pos.x + 6.0f * horizontalTravel,
                        3.0f + cosmic_wall_miu_route_models_object_03.pos.y,
                        cosmic_wall_miu_route_models_object_03.pos.z);
            njCnkDrawDirectModel(cosmic_wall_miu_route_models_object_03.model);
            njPopMatrixEx();
            njTranslate(NULL,
                        cosmic_wall_miu_route_models_object_01.pos.x - 6.0f * horizontalTravel,
                        (3.0f) + cosmic_wall_miu_route_models_object_01.pos.y,
                        cosmic_wall_miu_route_models_object_01.pos.z);
            njCnkDrawDirectModel(cosmic_wall_miu_route_models_object_01.model);
        } else {
            njPushMatrixEx();
            njTranslate(NULL, cosmic_wall_miu_route_models_object_03.pos.x,
                        cosmic_wall_miu_route_models_object_03.pos.y + 3.0f * openAmount,
                        cosmic_wall_miu_route_models_object_03.pos.z);
            njCnkDrawDirectModel(cosmic_wall_miu_route_models_object_03.model);
            njPopMatrixEx();
            njTranslate(NULL, cosmic_wall_miu_route_models_object_01.pos.x,
                        cosmic_wall_miu_route_models_object_01.pos.y + 3.0f * openAmount,
                        cosmic_wall_miu_route_models_object_01.pos.z);
            njCnkDrawDirectModel(cosmic_wall_miu_route_models_object_01.model);
        }
        njPopMatrixEx();
    }
}
/** Boards Eggman, carries him along the rail and restores his controls when the ride ends. */
void RoutePlatformExec(task *tp)
{
    f32 *component;
    Stage43RoutePlatform80 *mobile;
    Stage43RoutePlatform80 *accelerating;
    f32 *speed;
    f32 *startSpeed;
    f32 *fastSpeed;
    s32 *busyFlag;
    s32 *cooldown;
    Stage43RoutePlatform80 *routeSpeed;
    Stage43RoutePlatform80 *manualSpeed;
    Stage43RoutePlatform80 *entryLock;
    Stage43RoutePlatform80 *routeLock;
    Stage43RoutePlatform80 *appearance;
    Stage43RoutePlatform80 *route;
    f32 slopeAccel;
    f32 invLength;
    f32 priorSpeed;
    f32 approachX;
    f32 travelSpeed;
    f32 alongSlope;
    s32 busy;
    s32 hasRider;
    s32 routeStatus;
    taskwk *twp;
    s32 direction;
    s32 zoneEnabled;
    task *zone;
    task *child;
    u8 startMode;
    u8 travelMode;
    u8 updatedMode;
    u8 routeMode;

    twp = tp->twp;
    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 0) {
        if (((s32)((Stage43RoutePlatform80 *)tp->mwp)->busy != 0) ||
            ((s32)(twp->btimer & 1) != 0)) {
            SetInputP(0, 0xF, 0);
            ((Stage43RoutePlatform80 *)tp->mwp)->busy = 0;
            twp->btimer &= 0xFFFFFFFE;
        }
        return;
    }
    hasRider = IsPlayerOnMobileLandTask(0, (task *)tp);
    zoneEnabled =
        ((((s32)(twp->btimer & 1) != 0) || ((s8)(u8)twp->mode == 1)) || ((s8)(u8)twp->mode == 3))
            ? 1
            : 0;
    route_task_and_switch_state_signed_word_state[(s8)(u8)twp->smode] = zoneEnabled;
    startMode = (u8)twp->mode;
    switch ((s8)startMode) { /* switch 1; irregular */
    case 2: /* switch 1 */
        break;
    case 0: /* switch 1 */
        if (((s32)((Stage43RoutePlatform80 *)tp->mwp)->cooldown == 0) && (hasRider != 0)) {
            twp->mode = 1;
        }
        break;
    case 1:
    case 3: /* switch 1 */
        direction = -1;
        zone = FindDrillCollisionZone(&twp->pos);
        if (zone != NULL) {
            if ((s32)(zone->twp->ang.x & 1) != 0) {
                direction = 1;
            } else {
                direction = 0;
            }
        }
        if ((s32)(twp->btimer & 1) != 0) {
            NJS_VECTOR routeDirection;
            NJS_VECTOR downDirection;
            if ((s8)(u8)twp->mode == 1) {
                travelSpeed = ((Stage43RoutePlatform80 *)tp->mwp)->speed;
            } else {
                travelSpeed = -((Stage43RoutePlatform80 *)tp->mwp)->speed;
            }
            routeStatus = AdvanceRoutePlatform((task *)tp, travelSpeed, &routeDirection);
            if (((task *)tp->ctp == NULL) && (direction == 0)) {
                child = CreateChildTask(2U, (void (*)(task *))RoutePanelExec, (task *)tp);
                if (child != NULL) {
                    child->work.l = tp->work.l;
                    child->twp->mode = (s8)(u8)twp->mode;
                    route = ((Stage43RoutePlatform80 *)tp->mwp);
                    if (InitRoutePanel(child, route->segment, route->fraction, route->speed) != 0) {
                        child->twp->wtimer = (u16)(u32)zone->twp->scl.y;
                    }
                }
            }
            downDirection.x = (0.0f);
            downDirection.y = (-1.0f);
            downDirection.z = (0.0f);
            slopeAccel = cosmic_wall_route_platform_slope_acceleration_scale *
                         njInnerProduct(&downDirection, &routeDirection);
            if ((s8)(u8)twp->mode == 1) {
                alongSlope = slopeAccel;
            } else {
                alongSlope = -slopeAccel;
            }
            accelerating = ((Stage43RoutePlatform80 *)tp->mwp);
            accelerating->speed += alongSlope;
            routeSpeed = ((Stage43RoutePlatform80 *)tp->mwp);
            routeSpeed->speed += cosmic_wall_route_platform_normal_drive_increment;
            manualSpeed = ((Stage43RoutePlatform80 *)tp->mwp);
            manualSpeed->speed *= cosmic_wall_route_platform_normal_speed_multiplier;
            if (direction == 1) {
                speed = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
                priorSpeed = *speed;
                *speed = priorSpeed + ((0.0500000007f) * (zone->twp->scl.z - priorSpeed));
            }
            startSpeed = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
            if (*startSpeed < (3.5f)) {
                *startSpeed = (3.5f);
            }
            fastSpeed = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
            if (*fastSpeed > (13.0f)) {
                *fastSpeed = (13.0f);
            }
            SE_CallV2_Timer(3, tp, 1, 0, 0x1E, &twp->pos);
            routeMode = (u8)twp->mode;
            if (((((s8)routeMode == 1) &&
                  ((s32)((Stage43RoutePlatform80 *)tp->mwp)->segment > 1)) ||
                 (((s8)routeMode == 3) &&
                  ((s32)((Stage43RoutePlatform80 *)tp->mwp)->segment <= 0))) &&
                (routeStatus != 0)) {
                SE_Call(4, NULL, 0, 0);
                if ((s8)(u8)twp->mode == 1) {
                    twp->mode = 2;
                } else {
                    twp->mode = 0;
                }
            }
        }
        break;
    }
    if ((s32)(twp->btimer & 1) != 0) {
        travelMode = (u8)twp->mode;
        switch ((s8)travelMode) { /* switch 2; irregular */
        case 0:
        case 2: /* switch 2 */
            entryLock = ((Stage43RoutePlatform80 *)tp->mwp);
            entryLock->busy = RouteWordAdd(entryLock->busy, -1);
            busyFlag = &((Stage43RoutePlatform80 *)tp->mwp)->busy;
            if (((s32)*busyFlag < 0) || (((s8)(u8)twp->smode == 1) && ((s8)(u8)twp->mode == 2))) {
                *busyFlag = 0;
                SetInputP(0, 0xF, 0);
                twp->btimer &= 0xFFFFFFFE;
                ((Stage43RoutePlatform80 *)tp->mwp)->cooldown = 0x78;
                (*playerpwp)->spd.x = (0.0f);
            }
            break;
        default: /* switch 2 */
        case 1: { /* switch 2 */
            NJS_VECTOR ridePosition;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, twp->ang.y);
            njCalcPoint(NULL, &cosmic_wall_miu_route_models_positions_01, &ridePosition);
            njPopMatrixEx();
            if ((s8)(u8)(*playertwp)->mode == 0xF) {
                SetInputP(0, 9, 0);
                ((Stage43RoutePlatform80 *)tp->mwp)->appearance = (1.0f);
            }
            SetPlayerPositionWithHistory(0, ridePosition.x, ridePosition.y, ridePosition.z);
            SetPlayerTransformAngles(0, twp->ang.x, twp->ang.y, twp->ang.z);
            (*playerpwp)->spd.x = ((Stage43RoutePlatform80 *)tp->mwp)->speed;
            break;
        }
        }
    } else {
        updatedMode = (u8)twp->mode;
        switch ((s8)updatedMode) { /* switch 3; irregular */
        case 3: /* switch 3 */
        case 1: /* switch 3 */
            if ((s32)((Stage43RoutePlatform80 *)tp->mwp)->busy == 0) {
                SE_Call(0, NULL, 0, 0);
                SetInputP(0, 9, 0);
                SetPlayerRumble(0, 5, 0x23, 0);
            }
            busy = ((Stage43RoutePlatform80 *)tp->mwp)->busy;
            if (busy < 0x41) {
                f32 converted;
                NJS_VECTOR approachPosition;
                struct {
                    Angle x;
                    Angle y;
                } current;
                s32 deltaX;
                s32 deltaY;
                s32 deltaZ;
                if (busy == 0x1E) {
                    SE_Call(1, NULL, 0, 0);
                    SetPlayerRumble(0, 2, 0x37, 1);
                }
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateZ(NULL, twp->ang.z);
                njRotateX(NULL, twp->ang.x);
                njRotateY(NULL, twp->ang.y);
                njCalcPoint(NULL, &cosmic_wall_miu_route_models_positions_01, &approachPosition);
                njPopMatrixEx();
                approachX = approachPosition.x;
                approachPosition.x =
                    approachX + ((0.100000001f) * (approachX - (*playertwp)->pos.x));
                approachPosition.y += (0.100000001f) * (approachPosition.y - (*playertwp)->pos.y);
                approachPosition.z += (0.100000001f) * (approachPosition.z - (*playertwp)->pos.z);
                current.x = (*playertwp)->ang.x;
                deltaX = (s32)((u32)twp->ang.x - (u32)current.x);
                current.y = (*playertwp)->ang.y;
                deltaY = (s32)((0x4000u - (u32)twp->ang.y) - (u32)current.y);
                deltaZ = (s32)((u32)twp->ang.z - (u32)(*playertwp)->ang.z);
                converted = (f32)(s16)(u16)deltaX;
                converted *= 0.1f;
                deltaX = (s16)converted;
                converted = (f32)(s16)(u16)deltaY;
                converted *= 0.1f;
                deltaY = (s16)converted;
                converted = (f32)(s16)(u16)deltaZ;
                converted *= 0.1f;
                deltaZ = (s16)converted;
                deltaX += (u32)current.x;
                deltaY += (u32)current.y;
                deltaZ = RouteWordAdd(deltaZ, (*playertwp)->ang.z);
                (*playertwp)->ang.x = deltaX;
                (*playertwp)->ang.y = deltaY;
                (*playermwp)->ang_aim.y = deltaY;
                (*playertwp)->ang.z = deltaZ;
                if ((s8)(u8)(*playertwp)->mode == 0xF) {
                    SetInputP(0, 9, 0);
                }
                (*playerpwp)->spd.x = ((Stage43RoutePlatform80 *)tp->mwp)->speed;
                SetPlayerPositionWithHistory(0, approachPosition.x, approachPosition.y,
                                             approachPosition.z);
                routeLock = ((Stage43RoutePlatform80 *)tp->mwp);
                routeLock->busy = RouteWordAdd(routeLock->busy, 1);
            } else {
                SE_Call(2, NULL, 0, 0);
                twp->btimer |= 1;
            }
            break;
        case 2: /* switch 3 */
            if (((s8)(u8)twp->smode == 1) && (hasRider != 0)) {
                EggJumpPoint releaseDirection;
                EggJumpPoint launchPosition;
                SetInputP(0, 0xF, 0);
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateZ(NULL, twp->ang.z);
                njRotateX(NULL, twp->ang.x);
                njRotateY(NULL, twp->ang.y);
                njCalcVector(NULL, &cosmic_wall_miu_route_models_positions_02,
                             &releaseDirection.point);
                njPopMatrixEx();
                // DEV: original bug - The release path overwrites the rotated direction before normalization, then passes a fixed destination to the jump.
                releaseDirection.point = cosmic_wall_miu_route_models_positions_02;
                invLength = (1.0f) / njScalor(&releaseDirection.point);
                component = releaseDirection.component;
                *component++ *= invLength;
                *component++ *= invLength;
                *component *= invLength;
                launchPosition.point = (*playertwp)->pos;
                launchPosition.point.y += (5.0f);
                CreateEggJump(0, &launchPosition.point,
                              &cosmic_wall_miu_route_models_egg_jump_point.point);
                twp->mode = 4;
                SetPlayerRumblePulsed(0, 5, 0x32, 2);
            }
            break;
        case 4:
            break;
        }
    }
    if (hasRider != 0) {
        ((Stage43RoutePlatform80 *)tp->mwp)->cooldown = 0x78;
    } else {
        cooldown = &((Stage43RoutePlatform80 *)tp->mwp)->cooldown;
        if (*cooldown != 0) {
            *cooldown = RouteWordAdd(*cooldown, -1);
        }
    }
    appearance = ((Stage43RoutePlatform80 *)tp->mwp);
    appearance->appearance *= (0.970000029f);
    mobile = ((Stage43RoutePlatform80 *)tp->mwp);
    if ((NJS_MODEL *)mobile->object.model != NULL) {
        mobile->object.pos.x = twp->pos.x;
        ((Stage43RoutePlatform80 *)tp->mwp)->object.pos.y = twp->pos.y;
        ((Stage43RoutePlatform80 *)tp->mwp)->object.pos.z = twp->pos.z;
        ((Stage43RoutePlatform80 *)tp->mwp)->object.ang.x = twp->ang.x;
        ((Stage43RoutePlatform80 *)tp->mwp)->object.ang.y = twp->ang.y;
        ((Stage43RoutePlatform80 *)tp->mwp)->object.ang.z = twp->ang.z;
        if (EitherPlayerWithinSphere(&((Stage43RoutePlatform80 *)tp->mwp)->object.pos, (100.0f)) !=
            0) {
            twp->flag |= 0x100;
            return;
        }
        twp->flag &= 0xFFFFFEFF;
    }
}

void GetHexagonalPanelOffset(s32 angle, const NJS_VECTOR *position, NJS_VECTOR *offset)
{
    float radius;
    float scale;
    int phase =
        ((u32)angle + (u32)(s32)(10430.38043493439 * atan2f(position->x, position->y))) & 0xffff;
    radius = 140.0f / njCos(phase % 0x2aaa - 0x1555);
    scale = radius / njScalor(position);
    offset->x = position->x * scale;
    offset->y = position->y * scale;
    offset->z = position->z * scale;
}

s32 InitRoutePanel(task *tp, s32 segment, f32 fraction, f32 speed)
{
    s32 initialized = 0;
    tp->mwp = syCalloc(1, sizeof(Stage43RoutePlatform80));
    if (!tp->mwp)
        return initialized;
    tp->exec = RoutePanelExec;
    tp->disp = RoutePanelDisp;
    tp->dest = RoutePanelDest;
    ((Stage43RoutePlatform80 *)(void *)tp->mwp)->fraction = fraction;
    ((Stage43RoutePlatform80 *)(void *)tp->mwp)->segment = segment;
    ((Stage43RoutePlatform80 *)(void *)tp->mwp)->speed = speed;
    CCL_Init(tp, &cosmic_wall_miu_route_models_collision_shapes_02, 1, 4);
    AdvanceRoutePlatform(tp, 0.0f, NULL);
    initialized = 1;
    return initialized;
}

void RoutePanelDest(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

void RoutePanelDisp(task *tp)
{
    LIGHT preparedLight;
    LIGHT *light;
    NJS_VECTOR panelOffset;
    NJS_CNK_OBJECT **panel;
    s32 panelRotation;
    s32 panelIndex;
    taskwk *taskWork;

    taskWork = tp->twp;
    if ((IsPointWithinCameraDistance(taskWork->posComponent, (4000000.0f)) == 0) ||
        ((u16)taskWork->wtimer != 0)) {
        return;
    }
    ApplyIndexedLight(4);
    if (((Stage43RoutePlatform80 *)tp->mwp)->appearance > (0.00999999978f)) {
        /* Original copies LIGHT[4], then attenuates its green/blue channels.
         * All six calls receive their actual Original light scalar inputs. */
        light = &preparedLight;
        *light = stageLightRecords[4];
        light->g *= 1.0f - 0.5f * ((Stage43RoutePlatform80 *)tp->mwp)->appearance;
        light->b *= 1.0f - 0.5f * ((Stage43RoutePlatform80 *)tp->mwp)->appearance;
        njSetLegacyLightIntensity(light->inten, light->ambient);
        njCnkSetDirectLightIntensity(light->inten, light->ambient);
        njSetAuxLightIntensity(light->inten, light->ambient);
        njCnkSetDirectLightColor(light->r, light->g, light->b);
        njSetLegacyLightColor(light->r, light->g, light->b);
        njSetAuxLightColor(light->r, light->g, light->b);
    }
    njPushMatrixEx();
    njTranslateEx(&taskWork->pos);
    njRotateZ(NULL, taskWork->ang.z);
    njRotateX(NULL, taskWork->ang.x);
    njRotateY(NULL, taskWork->ang.y);
    njSetTexture(&cosmic_wall_miu_route_models_texture_list_02);
    njTranslateEx(&cosmic_wall_miu_route_models_object_06.pos);
    njCnkDrawDirectModel(cosmic_wall_miu_route_models_object_06.model);
    njRotateZ(NULL, panelRotation = (s32)((u32)sa2GameState.stageFrameCount << 9));
    njPushMatrixEx();
    njSetTexture(&cosmic_wall_miu_route_models_texture_list_03);
    njTranslateEx(&cosmic_wall_miu_route_models_object_12.pos);
    njCnkCacheDrawModel(cosmic_wall_miu_route_models_object_12.model);
    njPopMatrixEx();
    njPushMatrixEx();
    panel = &cosmic_wall_miu_route_models_object_table[panelIndex = 0];
    while (panelIndex < 6) {
        if ((s32)((s8)(u8)taskWork->smode & (1 << panelIndex)) == 0) {
            GetHexagonalPanelOffset(panelRotation, &(*panel)->pos, &panelOffset);
            njTranslateEx(&panelOffset);
            njCnkCacheDrawModel((*panel)->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ++panel;
        ++panelIndex;
    }
    njPopMatrix(2U);
    ApplyIndexedLight((s32)(s8)defaultObjectLightIndex);
}

/** Carries the drill panels along the rail and breaks off struck panels with sparks and debris. */
void RoutePanelExec(task *tp)
{

    NJS_POINT3 worldPosition;
    NJS_VECTOR timedPanelPoint;
    EggJumpPoint piecePosition;
    f32 *component;
    NJS_VECTOR soundPosition;
    NJS_VECTOR effectVelocity;
    NJS_VECTOR effectPosition;
    Angle3 fragmentAngle;
    s32 previousContactCount;
    NJS_CNK_OBJECT **timedPanel;
    NJS_CNK_OBJECT **fragmentPanel;
    f32 *busySpeedMinimum;
    f32 *occupiedSpeedMaximum;
    f32 *unoccupiedSpeedMaximum;
    s32 *counter;
    f32 *overrideSpeed;
    f32 *busySpeed;
    Stage43RoutePlatform80 *appearanceWork;
    Stage43RoutePlatform80 *contactWork;
    Stage43RoutePlatform80 *tractionWork;
    Stage43RoutePlatform80 *speedWork;
    Stage43RoutePlatform80 *platform;
    f32 *speedLimit;
    f32 acceleration;
    f32 panelScale;
    f32 speed;
    f32 previousSpeed;
    f32 travelSpeed;
    f32 signedAcceleration;
    s32 routeEnd;
    s32 timerRotation;
    s32 routeRotation;
    s32 panelBit;
    s32 nearbyMode;
    taskwk *work;
    s32 timerPanelIndex;
    s32 fragmentIndex;
    task *nearbyRouteTask;
    task *child;
    s32 contactIndex;
    u16 remainingDelay;
    u8 currentMode;

    work = tp->twp;
    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 0) {
        remainingDelay = work->wtimer;
        if (remainingDelay != 0) {
            work->wtimer = remainingDelay - 1;
            if ((u16)work->wtimer == 0) {
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, work->ang.y);
                njTranslateEx(&cosmic_wall_miu_route_models_object_06.pos);
                njRotateZ(NULL, timerRotation = (s32)((u32)sa2GameState.stageFrameCount << 9));
                njPushMatrixEx();
                timedPanel = &cosmic_wall_miu_route_models_object_table[timerPanelIndex = 0];
                while (timerPanelIndex < 6) {
                    GetHexagonalPanelOffset(timerRotation, &(*timedPanel)->pos, &timedPanelPoint);
                    njCalcPoint(NULL, &timedPanelPoint, &timedPanelPoint);
                    CreateRoutePanelCollisionChild(
                        (task *)tp, timerPanelIndex, &timedPanelPoint,
                        &cosmic_wall_miu_route_models_collision_shapes_01, 1);
                    njPopMatrixEx();
                    njPushMatrixEx();
                    ++timedPanel;
                    ++timerPanelIndex;
                }
                njPopMatrix(2U);
            }
            return;
        }
        counter = &((Stage43RoutePlatform80 *)tp->mwp)->cooldown;
        previousContactCount = *counter;
        *counter = 0;
        for (contactIndex = 0; contactIndex < 6; ++contactIndex) {
            if ((s32)((s8)(u8)work->smode & (1 << contactIndex)) != 0) {
                Stage43RoutePlatform80 *platform = (Stage43RoutePlatform80 *)tp->mwp;
                platform->cooldown += 1;
            }
        }
        if ((task *)tp->ctp != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, work->ang.y);
            njRotateZ(NULL, routeRotation = (s32)((u32)sa2GameState.stageFrameCount << 9));
            if (((Stage43RoutePlatform80 *)tp->mwp)->speed >= (2.0f)) {
                piecePosition.point.x = (20.0f);
                piecePosition.point.z = (180.0f);
                piecePosition.point.y = (-20.0f);
                soundPosition.x = (20.0f);
                soundPosition.z = (180.0f);
                soundPosition.y = (20.0f);
                njCalcPoint(NULL, &piecePosition.point, &piecePosition.point);
                njCalcPoint(NULL, &soundPosition, &soundPosition);
                SE_CallV2_Timer(6, tp, 1, 0x1E, 0xF, &piecePosition.point);
                SE_CallV2_Timer(7, work, 1, 0x1E, 0xF, &soundPosition);
            }
            child = tp->ctp;
            do {
                GetHexagonalPanelOffset(
                    routeRotation,
                    &cosmic_wall_miu_route_models_object_table[child->twp->btimer]->pos,
                    &piecePosition.point);
                panelScale = (90.0f) / njScalor(&piecePosition.point);
                component = piecePosition.component;
                *component++ *= panelScale;
                *component++ *= panelScale;
                *component *= panelScale;
                piecePosition.point.z = (170.0f);
                njCalcPoint(NULL, &piecePosition.point, &piecePosition.point);
                worldPosition = piecePosition.point;
                child->twp->pos = worldPosition;
                if ((s32)((Stage43RoutePlatform80 *)tp->mwp)->busy != 0) {
                    child->twp->smode = 1;
                } else {
                    child->twp->smode = 0;
                }
                child = child->next;
            } while (child != (task *)tp->ctp);
            contactWork = ((Stage43RoutePlatform80 *)tp->mwp);
            if ((s32)contactWork->busy > 0xA) {
                contactWork->appearance = (1.0f);
            }
            if ((s8)(u8)work->smode != (s32)work->btimer) {
                SE_Call(8, NULL, 0, 0);
                fragmentPanel = &cosmic_wall_miu_route_models_object_table[fragmentIndex = 0];
                while (fragmentIndex < 6) {
                    panelBit = 1 << fragmentIndex;
                    if ((s32)((s8)(u8)work->smode & panelBit) != (s32)(work->btimer & panelBit)) {
                        effectVelocity.x = (2.0f);
                        effectVelocity.y = (8.0f);
                        effectVelocity.z = (12.0f) + ((Stage43RoutePlatform80 *)tp->mwp)->speed;
                        GetHexagonalPanelOffset(routeRotation, &(*fragmentPanel)->pos,
                                                &piecePosition.point);
                        effectPosition = piecePosition.point;
                        effectPosition.z = (150.0f);
                        njCalcPoint(NULL, &piecePosition.point, &piecePosition.point);
                        njCalcPoint(NULL, &effectPosition, &effectPosition);
                        njCalcVector(NULL, &effectVelocity, &effectVelocity);
                        GetMatrixAnglesZYX(&fragmentAngle.x, &fragmentAngle.y, &fragmentAngle.z);
                        FlashTaskCreateWithCount(
                            effectPosition.x, effectPosition.y, effectPosition.z,
                            (55.0f) + ((15.0f) * ((3.05175781e-05f) * (f32)rand())), 1U, (120.0f));
                        EfCrash3DExplicitDefault(&piecePosition.point, &fragmentAngle, -100000.0f,
                                                 &effectVelocity, (*fragmentPanel)->model,
                                                 &cosmic_wall_miu_route_models_texture_list_03,
                                                 0x80000 + 0x10);
                    }
                    ++fragmentPanel;
                    ++fragmentIndex;
                }
            }
            njPopMatrixEx();
        }
        {
            NJS_VECTOR routeDirection;
            NJS_VECTOR downVector;
            nearbyMode = -1;
            nearbyRouteTask = FindDrillCollisionZone(&work->pos);
            if (nearbyRouteTask != NULL) {
                if ((s32)(nearbyRouteTask->twp->ang.x & 1) != 0) {
                    nearbyMode = 1;
                } else {
                    nearbyMode = 0;
                }
            }
            if ((s8)(u8)work->mode == 4) {
                ((Stage43RoutePlatform80 *)tp->mwp)->speed = (0.100000001f);
            }
            if ((s8)(u8)work->mode == 1) {
                travelSpeed = ((Stage43RoutePlatform80 *)tp->mwp)->speed;
            } else {
                travelSpeed = -((Stage43RoutePlatform80 *)tp->mwp)->speed;
            }
            routeEnd = AdvanceRoutePlatform((task *)tp, travelSpeed, &routeDirection);
            downVector.x = (0.0f);
            downVector.y = (-1.0f);
            downVector.z = (0.0f);
            acceleration = cosmic_wall_route_platform_slope_acceleration_scale *
                           njInnerProduct(&downVector, &routeDirection);
            if ((s8)(u8)work->mode == 1) {
                signedAcceleration = acceleration;
            } else {
                signedAcceleration = -acceleration;
            }
            platform = ((Stage43RoutePlatform80 *)tp->mwp);
            platform->speed += signedAcceleration;
            platform = ((Stage43RoutePlatform80 *)tp->mwp);
            if ((s32)platform->cooldown >= 5) {
                platform->speed += cosmic_wall_route_platform_normal_drive_increment;
                tractionWork = ((Stage43RoutePlatform80 *)tp->mwp);
                tractionWork->speed *= cosmic_wall_route_platform_normal_speed_multiplier;
            } else {
                platform->speed += cosmic_wall_route_platform_short_cooldown_drive_increment;
                platform = ((Stage43RoutePlatform80 *)tp->mwp);
                platform->speed *= cosmic_wall_route_platform_short_cooldown_speed_multiplier;
            }
            if (EitherPlayerWithinSphere(&work->pos, (335.0f)) != 0) {
                platform = ((Stage43RoutePlatform80 *)tp->mwp);
                platform->speed *= cosmic_wall_route_platform_near_player_speed_multiplier;
            }
            if (nearbyMode == 1) {
                overrideSpeed = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
                previousSpeed = *overrideSpeed;
                *overrideSpeed = previousSpeed +
                                 ((0.0500000007f) * (nearbyRouteTask->twp->scl.z - previousSpeed));
            }
            if ((previousContactCount != (s32)((Stage43RoutePlatform80 *)tp->mwp)->cooldown) ||
                (CCL_IsHitPlayer((task *)tp) != NULL)) {
                if (CCL_IsHitPlayer((task *)tp) != NULL) {
                    platform = ((Stage43RoutePlatform80 *)tp->mwp);
                    platform->busy = RouteWordAdd(platform->busy, 0x1E);
                } else {
                    platform = ((Stage43RoutePlatform80 *)tp->mwp);
                    platform->busy = RouteWordAdd(platform->busy, 0xD);
                }
                platform = ((Stage43RoutePlatform80 *)tp->mwp);
                platform->speed *= (0.800000012f);
            }
            counter = &((speedWork = (Stage43RoutePlatform80 *)tp->mwp)->busy);
            if (*counter != 0) {
                *counter = RouteWordAdd(*counter, -1);
                busySpeed = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
                speed = *busySpeed;
                if (speed > (3.0f)) {
                    speed *= 0.8f;
                    *busySpeed = speed;
                }
                busySpeedMinimum = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
                if (*busySpeedMinimum < (2.0f)) {
                    *busySpeedMinimum = (2.0f);
                }
            } else if ((s32)speedWork->cooldown >= 5) {
                if (*(speedLimit = &speedWork->speed) < (1.0f)) {
                    *speedLimit = (1.0f);
                }
                occupiedSpeedMaximum = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
                if (*occupiedSpeedMaximum > (10.0f)) {
                    *occupiedSpeedMaximum = (10.0f);
                }
            } else {
                if (*(speedLimit = &speedWork->speed) < (2.5f)) {
                    *speedLimit = (2.5f);
                }
                unoccupiedSpeedMaximum = &((Stage43RoutePlatform80 *)tp->mwp)->speed;
                if (*unoccupiedSpeedMaximum > (16.0f)) {
                    *unoccupiedSpeedMaximum = (16.0f);
                }
            }
            work->btimer = (u8)work->smode;
            currentMode = (u8)work->mode;
            if (((((s8)currentMode == 1) &&
                  ((s32)((Stage43RoutePlatform80 *)tp->mwp)->segment > 1)) ||
                 (((s8)currentMode == 3) &&
                  ((s32)((Stage43RoutePlatform80 *)tp->mwp)->segment <= 0))) &&
                (routeEnd != 0)) {
                work->mode = 4;
            } else {
                CCL_Entry((task *)tp);
            }
            appearanceWork = ((Stage43RoutePlatform80 *)tp->mwp);
            appearanceWork->appearance *= (0.970000029f);
        }
    }
}

#include <include/STAGE/stg43_cosmic_wall/route_private.h>
#include <MAIN/enemy_work_api.h>

void RoutePanelCollisionChildExec(task *tp);
void ReleaseStageEnemyWork(task *tp);

task *CreateRoutePanelCollisionChild(task *parent, s32 index, NJS_POINT3 *position, CCL_INFO *shape,
                                     s32 count)
{
    task *child = CreateChildTask(IM_TWK, RoutePanelCollisionChildExec, parent);

    if (child) {
        child->twp->pos = *position;
        child->twp->btimer = (u8)index;
        child->exec = RoutePanelCollisionChildExec;
        child->dest = ReleaseStageEnemyWork;
        if (shape && count != 0) {
            CCL_Init(child, shape, count, 2);
        }
        EnemyAllocWork(child);
        return child;
    }
    return child;
}

void RoutePanelCollisionChildExec(task *tp)
{
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    taskwk *work = tp->twp;

    if (work->flag & 4) {
        if (parent_work->smode == parent_work->btimer &&
            ((Stage43RoutePlatform80 *)parent->mwp)->busy == 0) {
            parent_work->smode |= 1 << work->btimer;
            if (tp->ocp) {
                DeadOut(tp);
            } else {
                FreeTask(tp);
            }
        } else {
            work->flag &= ~4;
        }
    } else if (((Stage43RoutePlatform80 *)parent->mwp)->busy == 0) {
        CCL_Entry(tp);
    }
}

void ReleaseStageEnemyWork(task *tp)
{
    EnemyReleaseGroup( tp );
}
