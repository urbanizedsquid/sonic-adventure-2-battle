/** A stage switch sends a sweep of rings through the points of a wave or circle. */
#define RING_GROUP_INCLUDE_COUNT
#include "common/ring_group.h"

// TODO: Match the wave initializer stack layout.

s32 RingGroupCount(taskwk *work)
{
    s32 count = (s32)work->scl.z;
    if (count < 1) count = 1;
    if (count > 8) count = 8;
    return count;
}


void RingGroupWavePoints(NJS_POINT3 *position, Angle x, Angle y, Angle z,
                         Angle sweep, f32 amplitude, NJS_POINT3 *points,
                         s32 count, f32 spacing)
{
    NJS_POINT3 point;
    s32 i;
    s32 angle;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, position);
    njRotateZ(NULL, z);
    njRotateY(NULL, y);
    njRotateX(NULL, x);
    point.x = 0.0f;
    point.y = 0.0f;
    point.z = 0.0f;
    sweep /= count;
    angle = 0;
    for (i = 0; i < count; i++) {
        point.y = amplitude * njSin(angle);
        njCalcPoint(NULL, &point, &points[i]);
        point.z -= spacing;
        angle += sweep;
    }
    njPopMatrix(1);
}

void RingGroupCirclePoints(NJS_POINT3 *position, Angle x, Angle y, Angle z,
                           Angle sweep, f32 radius, s32 count, NJS_POINT3 *points)
{
    NJS_POINT3 point;
    s32 i;
    s32 angle;
    sweep /= count;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, position);
    njRotateZ(NULL, z);
    njRotateY(NULL, y);
    njRotateX(NULL, x);
    point.x = 0.0f;
    point.y = 0.0f;
    point.z = 0.0f;
    angle = 0;
    for (i = 0; i < count; i++) {
        point.y = radius * njSin(angle);
        point.z = radius * njCos(angle);
        njCalcPoint(NULL, &point, &points[i]);
        angle += sweep;
    }
    njPopMatrix(1);
}

void RingGroupWaveInit(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 target;
    if (!CheckRangeOut(tp)) {
        if (!tp->ocp) {
            if ((s8)GetSetObjectUserFlag(tp)) {
                twp->mode = 2;
            } else if (GetStageSwitchState((twp->ang.z & 15) % 32)) {
                /* Original dereferences the existing group before allocation. */
                taskwk *player = playertwp[FindNearestPlayerIndex(&twp->pos)];
                NJS_POINT3 playerPosition = player->pos;
                RING_GROUP(tp)->target = playerPosition;
                twp->mode = 1;
            }
        }
        RingGroupAllocate(tp);
        if (RING_GROUP(tp)) {
            tp->disp = RingGroupDraw;
            tp->exec = RingGroupWaveUpdate;
            tp->dest = RingGroupDestroy;
            RingGroupWavePoints(&twp->pos, twp->ang.x & 65535,
                twp->ang.y & 65535, 0, 0x4000, twp->scl.y,
                RING_GROUP(tp)->points, twp->btimer, 10.0f + twp->scl.x);
            /* These consumed stack words are genuinely uninitialized in Original. */
            if (twp->mode == 1) {
                RING_GROUP(tp)->target = target;
            }
        }
    }
}

void RingGroupAllocate(task *tp)
{
    taskwk *twp = tp->twp;
    tp->mwp = syCalloc(1, sizeof(RingGroupData));
    if (RING_GROUP(tp)) {
        twp->btimer = (u8)RingGroupCount(twp);
        if (RING_GROUP(tp)) {
            u32 bits = 0;
            s32 i;
            if (tp->ocp) {
                bits = GetSetObjectUserFlag(tp);
                bits = (s8)bits;
            }
            for (i = 7; i >= 0; i--) {
                if (bits & 1) {
                    RING_GROUP(tp)->slots[i].flags = 2;
                }
                bits >>= 1;
            }
        }
    }
}

void RingGroupDestroy(task *tp)
{
    if (RING_GROUP(tp)) {
        s32 i;
        s32 bits = 0;
        for (i = 0; i < 8; i++) {
            task *child;
            if ((child = RING_GROUP(tp)->slots[i].child)) {
                RingGroupUnbind(child);
                FreeTask(child);
            }
            bits = (bits << 1) | ((RING_GROUP(tp)->slots[i].flags & 2) ? 1 : 0);
        }
        if (tp->ocp) {
            SetConditionFlag(tp, (s8)bits);
        }
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void RingGroupWaveUpdate(task *tp)
{
    s32 waiting;
    RingGroupSlot *slot;
    s32 i;
    taskwk *twp = tp->twp;
    s32 remaining;
    NJS_POINT3 *position;
    if (RING_GROUP(tp)) {
        waiting = 0;
        slot = RING_GROUP(tp)->slots;
        for (i = 0; i < twp->btimer; i++, slot++) {
            if (slot->child) {
                waiting = 1;
                break;
            }
        }
        if (waiting || !CheckRangeOut(tp)) {
            switch (twp->mode) {
            case 0:
                if (GetStageSwitchState((twp->ang.z & 15) % 32)) {
                    RING_GROUP(tp)->target = playertwp[FindNearestPlayerIndex(&twp->pos)]->pos;
                    twp->mode = 1;
                }
                break;
            case 1:
                if (twp->wtimer < 20000) {
                    twp->wtimer++;
                }
                break;
            }
            slot = RING_GROUP(tp)->slots;
            position = RING_GROUP(tp)->points;
            waiting = 0;
            remaining = 0;
            for (i = waiting; i < twp->btimer; i++, slot++, position++) {
                if (!(slot->flags & 2) && !slot->child) {
                    switch (twp->mode) {
                    case 1: {
                        f32 delay = 0.2f * njDistanceP2P(position, &RING_GROUP(tp)->target);
                        if (delay > 10000.0f) {
                            delay = 10000.0f;
                        }
                        if (twp->wtimer < (s16)delay) {
                            waiting++;
                            break;
                        }
                    }
                    case 2: {
                        task *child = CreateElementalTask(2, 1, Ring, RingGroupTaskName);
                        if (child) {
                            slot->flags = 0;
                            child->twp->pos = *position;
                            child->twp->ang.x = 0;
                            child->twp->ang.y = 0;
                            child->twp->ang.z = 0;
                            RingGroupBind(child, slot);
                        }
                    }
                        break;
                    }
                }
                if (!(slot->flags & 2)) {
                    remaining++;
                }
            }
            if (twp->mode == 1 && !waiting) {
                twp->mode = 2;
            }
            if (!remaining) {
                if (tp->ocp) {
                    DeadOut(tp);
                } else {
                    FreeTask(tp);
                }
            }
        }
    }
}

void RingGroupDraw(task *tp)
{
    taskwk *twp = tp->twp;
    njSetTexture(&RingGroupTextures);
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    if (RING_GROUP(tp)) {
        s32 i;
        RingGroupSlot *slot = RING_GROUP(tp)->slots;
        NJS_POINT3 *position = RING_GROUP(tp)->points;
        for (i = 0; i < twp->btimer; i++, slot++, position++) {
            if (slot->child) {
                NJS_POINT3 point;
                f32 distance;
                f32 scale;
                point.x = position->x - pCameraLocations[CurrentCameraNumber]->pos.x;
                point.y = 2.0f + position->y - pCameraLocations[CurrentCameraNumber]->pos.y;
                point.z = position->z - pCameraLocations[CurrentCameraNumber]->pos.z;
                distance = njScalor(&point);
                if (distance > 15.0f) {
                    scale = (distance - 12.0f) / distance;
                } else {
                    scale = 1.0f;
                }
                point.x = point.x * scale + pCameraLocations[CurrentCameraNumber]->pos.x;
                point.y = point.y * scale + pCameraLocations[CurrentCameraNumber]->pos.y;
                point.z = point.z * scale + pCameraLocations[CurrentCameraNumber]->pos.z;
                late_DrawTexturedBillboard(&point, 4, 0x4000, 0, 3.0f, 3.0f, (u32)-1, 1, 0.0f, 0.0f);
            }
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void RingGroupCircleInit(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 target;
    if (!CheckRangeOut(tp)) {
        if (!tp->ocp) {
            if ((s8)GetSetObjectUserFlag(tp)) {
                twp->mode = 2;
            } else if (GetStageSwitchState((twp->ang.z & 15) % 32)) {
                RING_GROUP(tp)->target = playertwp[FindNearestPlayerIndex(&twp->pos)]->pos;
                twp->mode = 1;
            }
        }
        RingGroupAllocate(tp);
        if (RING_GROUP(tp)) {
            tp->disp = RingGroupDraw;
            tp->exec = RingGroupCircleUpdate;
            tp->dest = RingGroupDestroy;
            RingGroupCirclePoints(&twp->pos, twp->ang.x & 65535,
                twp->ang.y & 65535, 0,
                                  (s32)(182.04445f * (360.0f * (1.0f + twp->scl.y))),
                                  10.0f + twp->scl.x, twp->btimer, RING_GROUP(tp)->points);
            /* Preserve the independent uninitialized-vector copy here as well. */
            if (twp->mode == 1) {
                RING_GROUP(tp)->target = target;
            }
        }
    }
}

/** Reveals rings by distance from the triggering player and retires the group once every ring is collected. */
void RingGroupCircleUpdate(task *tp)
{
    s32 waiting;
    RingGroupSlot *slot;
    s32 i;
    taskwk *twp = tp->twp;
    s32 remaining;
    NJS_POINT3 *position;
    if (RING_GROUP(tp)) {
        waiting = 0;
        slot = RING_GROUP(tp)->slots;
        for (i = 0; i < twp->btimer; i++, slot++) {
            if (slot->child) {
                waiting = 1;
                break;
            }
        }
        if (waiting || !CheckRangeOut(tp)) {
            switch (twp->mode) {
            case 0:
                if (GetStageSwitchState((twp->ang.z & 15) % 32)) {
                    RING_GROUP(tp)->target = playertwp[FindNearestPlayerIndex(&twp->pos)]->pos;
                    twp->mode = 1;
                }
                break;
            case 1:
                if (twp->wtimer < 20000) {
                    twp->wtimer++;
                }
                break;
            }
            slot = RING_GROUP(tp)->slots;
            position = RING_GROUP(tp)->points;
            waiting = 0;
            remaining = 0;
            for (i = waiting; i < twp->btimer; i++, slot++, position++) {
                if (!(slot->flags & 2) && !slot->child) {
                    switch (twp->mode) {
                    case 1: {
                        f32 delay = 0.2f * njDistanceP2P(position, &RING_GROUP(tp)->target);
                        if (delay > 10000.0f) {
                            delay = 10000.0f;
                        }
                        if (twp->wtimer < (s16)delay) {
                            waiting++;
                            break;
                        }
                    }
                    case 2: {
                        task *child = CreateElementalTask(2, 1, Ring, RingGroupTaskName);
                        if (child) {
                            slot->flags = 0;
                            child->twp->pos = *position;
                            child->twp->ang.x = 0;
                            child->twp->ang.y = 0;
                            child->twp->ang.z = 0;
                            RingGroupBind(child, slot);
                        }
                    }
                        break;
                    }
                }
                if (!(slot->flags & 2)) {
                    remaining++;
                }
            }
            if (twp->mode == 1 && !waiting) {
                twp->mode = 2;
            }
            if (!remaining) {
                if (tp->ocp) {
                    DeadOut(tp);
                } else {
                    FreeTask(tp);
                }
            }
        }
    }
}
