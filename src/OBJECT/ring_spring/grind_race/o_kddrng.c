/** Interaction-triggered rows and arcs of rings, with pickup state retained by the placement. */
#include <OBJECT/o_kddrng.h>

int RingTriggerCount(taskwk *work)
{
    s32 count = (s32)work->scl.z;
    if (count < 1)
        count = 1;
    if (count > 8)
        count = 8;
    return count;
}

/** Generate a ring wave in the placement coordinate system. */
void RingTriggerWavePoints(NJS_POINT3 *position, Angle x, Angle y, Angle z,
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

/** Generate equally spaced ring positions around a placement arc. */
void RingTriggerCirclePoints(NJS_POINT3 *position, Angle x, Angle y, Angle z,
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

void RingTriggerWaveInit(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 trigger;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(RingGroupData));
    if (RING_GROUP(tp)) {
        if (!tp->ocp) {
            if ((s8)GetSetObjectUserFlag(tp))
                work->mode = 2;
            else if (InteractionGCGetState((work->ang.z & 15) % 8) == 1 &&
                     InteractionGCGetPosition((work->ang.z & 15) % 8, &trigger))
                work->mode = 1;
        }
        tp->disp = RingTriggerDraw;
        tp->exec = RingTriggerWaveUpdate;
        tp->dest = RingTriggerDestroy;
        RingTriggerRestoreBits(tp);
        if (RING_GROUP(tp)) {
            RingTriggerWavePoints(&work->pos, work->ang.x & 65535, work->ang.y & 65535, 0, 0x4000,
                                  work->scl.y, RING_GROUP(tp)->points, work->btimer,
                                  10.0f + work->scl.x);
        }
        if (work->mode == 1) {
            RING_GROUP(tp)->target = trigger;
            work->wtimer = 20000;
        }
    }
}
/** Restore which rings were already collected when this placement was last active. */
void RingTriggerRestoreBits(task *tp)
{
    taskwk *work = tp->twp;
    unsigned int flags;
    int i;
    work->btimer = RingTriggerCount(work) & 255;
    if (RING_GROUP(tp)) {
        flags = 0;
        if (tp->ocp) {
            flags = GetSetObjectUserFlag(tp);
        }
        for (i = 7; i >= 0; --i, flags >>= 1)
            if (flags & 1)
                RING_GROUP(tp)->slots[i].flags = 2;
    }
}
/** Save the group's collected-ring mask and release its spawned rings. */
void RingTriggerDestroy(task *tp)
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
/** Reveal uncollected wave rings after the linked interaction, usually delayed by distance from it. */
void RingTriggerWaveUpdate(task *tp)
{
    int pending;
    int i;
    RingLinearEntry *item;
    taskwk *work = tp->twp;
    int remaining;
    NJS_POINT3 *position;
    float delay;
    task *child;
    if (!RING_GROUP(tp))
        return;
    /* This counter first tests presence, then counts delayed ring spawns. */
    pending = 0;
    item = RING_GROUP(tp)->slots;
    for (i = 0; i < work->btimer; ++i, ++item)
        if (item->child) {
            pending = 1;
            break;
        }
    if (!pending && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        if (InteractionGCGetState((work->ang.z & 15) % 8) == 1 &&
            InteractionGCGetPosition((work->ang.z & 15) % 8, &RING_GROUP(tp)->target))
            work->mode = 1;
        break;
    case 1:
        if (work->wtimer < 20000)
            ++work->wtimer;
        break;
    }
    item = RING_GROUP(tp)->slots;
    position = RING_GROUP(tp)->points;
    pending = 0;
    remaining = 0;
    i = pending;
    for (; i < work->btimer; ++i, ++item, ++position) {
        if (!(item->flags & 2) && !item->child) {
            switch (work->mode) {
            case 1:
                if (GetStageNum() != 34) {
                    delay = 0.8f * njDistanceP2P(position, &RING_GROUP(tp)->target);
                    if (delay > 160.0f)
                        delay = 160.0f;
                    if (work->wtimer < (short)delay) {
                        ++pending;
                        goto next_item;
                    }
                }
            case 2:
                child = CreateElementalTask(2, 1, Ring, RingTriggerTaskName);
                if (child) {
                    item->flags = 0;
                    child->twp->pos = *position;
                    child->twp->ang.x = 0;
                    child->twp->ang.y = 0;
                    child->twp->ang.z = 0;
                    RingGroupBind(child, item);
                }
                break;
            }
        }
    next_item:
        if (!(item->flags & 2))
            ++remaining;
    }
    if (work->mode == 1 && !pending)
        work->mode = 2;
    if (!remaining) {
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

void RingTriggerDraw(task *tp)
{
    taskwk *work = tp->twp;
    int i;
    RingLinearEntry *item;
    NJS_POINT3 *position;
    NJS_POINT3 point;
    float distance;
    float scale;
    njSetTexture(&RingGroupTextures);
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    if (RING_GROUP(tp)) {
        item = RING_GROUP(tp)->slots;
        position = RING_GROUP(tp)->points;
        for (i = 0; i < work->btimer; ++i, ++item, ++position)
            if (item->child) {
                point.x = position->x - pCameraLocations[CurrentCameraNumber]->pos.x;
                point.y = 2.0f + position->y - pCameraLocations[CurrentCameraNumber]->pos.y;
                point.z = position->z - pCameraLocations[CurrentCameraNumber]->pos.z;
                distance = njScalor(&point);
                if (distance > 15.0f)
                    scale = (distance - 12.0f) / distance;
                else
                    scale = 1.0f;
                point.x = point.x * scale + pCameraLocations[CurrentCameraNumber]->pos.x;
                point.y = point.y * scale + pCameraLocations[CurrentCameraNumber]->pos.y;
                point.z = point.z * scale + pCameraLocations[CurrentCameraNumber]->pos.z;
                late_DrawTexturedBillboard(&point, 4, 0x4000, 0, 3.0f, 3.0f, (u32)-1, 1, 0.0f,
                                           0.0f);
            }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void RingTriggerCircleInit(task *tp)
{
    taskwk *work = tp->twp; /* Apparent original bug: the indexed-position helper writes only twelve
    bytes at SP0C..17; this initializer then copies the distinct, unwritten
    SP18..23 vector into its saved trigger. The following restore/geometry
    calls do not receive that local, and the ABI does not initialize it.
    The local NJS_POINT3 types/source spelling are inferred; behavior is retained. */
    NJS_POINT3 trigger;
    NJS_POINT3 scratch;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(RingGroupData));
    if (RING_GROUP(tp)) {
        if (!tp->ocp) {
            if ((s8)GetSetObjectUserFlag(tp))
                work->mode = 2;
            else if (InteractionGCGetState((work->ang.z & 15) % 8) == 1 &&
                     InteractionGCGetPosition((work->ang.z & 15) % 8, &scratch))
                work->mode = 1;
        }
        tp->disp = RingTriggerDraw;
        tp->exec = RingTriggerCircleUpdate;
        tp->dest = RingTriggerDestroy;
        RingTriggerRestoreBits(tp);
        if (RING_GROUP(tp)) {
            RingTriggerCirclePoints(&work->pos, work->ang.x & 65535, work->ang.y & 65535, 0,
                                    (int)(182.04444885253906f * (360.0f * (1.0f + work->scl.y))),
                                    10.0f + work->scl.x, work->btimer,
                                    RING_GROUP(tp)->points);
        }
        if (work->mode == 1) {
            RING_GROUP(tp)->target = trigger;
        }
    }
}
/** Reveal rings around the arc outward from the trigger and play the reveal sound as each comes due. */
void RingTriggerCircleUpdate(task *tp)
{
    int pending;
    int i;
    RingLinearEntry *item;
    taskwk *work = tp->twp;
    int remaining;
    NJS_POINT3 *position;
    float delay;
    task *child;
    if (!RING_GROUP(tp))
        return;
    /* This counter first tests presence, then counts delayed ring spawns. */
    pending = 0;
    item = RING_GROUP(tp)->slots;
    for (i = 0; i < work->btimer; ++i, ++item)
        if (item->child) {
            pending = 1;
            break;
        }
    if (!pending && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        if (InteractionGCGetState((work->ang.z & 15) % 8) == 1 &&
            InteractionGCGetPosition((work->ang.z & 15) % 8, &RING_GROUP(tp)->target))
            work->mode = 1;
        break;
    case 1:
        if (work->wtimer < 20000)
            ++work->wtimer;
        break;
    }
    item = RING_GROUP(tp)->slots;
    position = RING_GROUP(tp)->points;
    pending = 0;
    remaining = 0;
    i = pending;
    for (; i < work->btimer; ++i, ++item, ++position) {
        if (!(item->flags & 2) && !item->child) {
            switch (work->mode) {
            case 1: {
                delay = 0.8f * njDistanceP2P(position, &RING_GROUP(tp)->target);
                if (delay > 10000.0f)
                    delay = 10000.0f;
                if (work->wtimer + 3 > (short)delay)
                    SE_CallV2_Timer(0x100F, work, 1, 127, 80, &work->pos);
                if (work->wtimer < (short)delay) {
                    ++pending;
                    goto next_item;
                }
            }
            case 2:
                child = CreateElementalTask(2, 1, Ring, RingTriggerTaskName);
                if (child) {
                    item->flags = 0;
                    child->twp->pos = *position;
                    child->twp->ang.x = 0;
                    child->twp->ang.y = 0;
                    child->twp->ang.z = 0;
                    RingGroupBind(child, item);
                }
                break;
            }
        }
    next_item:
        if (!(item->flags & 2))
            ++remaining;
    }
    if (work->mode == 1 && !pending)
        work->mode = 2;
    if (!remaining) {
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

#include "assets/stg54D/conditional_spring_create.inc"

/* Activate a spring child when a selected trigger slot becomes ready,
   copy its placement transform, and retire the parent after completion. */
extern task *pyramid_cave_2p_interaction_textures_task_pointers[];
extern int stageInteractionFlags;
extern void ObjectSpring(struct task *);
extern void ObjectSpringB(struct task *);
void ConditionalSpringDestroy(task *);
void ConditionalSpringUpdate(task *);
s32 InteractionGCGetPosition(s32, NJS_POINT3 *);
s32 InteractionGCGetState(s32);
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar PyramidCave2pSceneAlignedScalar_02;
void ConditionalSpringCreate(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->smode = 1;
    if (!CheckRangeOut(tp)) {
        tp->exec = ConditionalSpringUpdate;
        tp->dest = ConditionalSpringDestroy;
        work->smode = 0;
    }
}

void ConditionalSpringBCreate(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->smode = 1;
    if (!CheckRangeOut(tp)) {
        tp->exec = ConditionalSpringUpdate;
        tp->dest = ConditionalSpringDestroy;
        work->smode = 0;
        work->btimer = 1;
    }
}


void ConditionalSpringDestroy(task *tp)
{
}

/** Spawns the spring once its linked interaction becomes active. */
void ConditionalSpringUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (work->smode) {
        case 0: {
            /* The original has sixteen unreferenced frame bytes below this vector
      and eight above it; their original local types are unknown. */
            unsigned char unusedAbove[8];
            NJS_POINT3 position;
            unsigned char unusedBelow[16];
            if (InteractionGCGetState(((short)work->scl.z & 0xF) % 8) == 1 &&
                InteractionGCGetPosition(((short)work->scl.z & 0xF) % 8, &position)) {
                work->smode = 1;
                if (tp->ocp)
                    SetConditionFlag(tp, 1);
            } else if (tp->ctp)
                FreeTaskC(tp);
            break;
        }
        case 1: {
            task *child;
            FreeTaskC(tp);
            if (!tp->ctp) {
                child = CreateChildTask(2, work->btimer ? ObjectSpringB : ObjectSpring,
                                                tp);
                if (child)
                    child->twp->wtimer = 40;
            }
            if ((child = tp->ctp) != 0) {
                child->twp->pos = work->pos;
                child->twp->ang = work->ang;
                child->twp->scl = work->scl;
                work->smode = 2;
                work->mode = 0;
            }
            break;
        }
        case 2:
            if (work->mode) {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
            break;
        }
    }
}

s32 InteractionGCGetPosition(s32 index, NJS_POINT3 *position)
{
    task *tp;
    if (index >= 8 || index < 0)
        return 0;
    if (stageInteractionFlags & (1 << index)) {
        position->x = PyramidCave2pSceneAlignedScalar_02.value;
        position->y = PyramidCave2pSceneAlignedScalar_02.value;
        position->z = PyramidCave2pSceneAlignedScalar_02.value;
        return 1;
    }
    tp = pyramid_cave_2p_interaction_textures_task_pointers[index];
    if (!tp)
        return 0;
    *position = tp->twp->pos;
    return 1;
}

s32 InteractionGCGetState(s32 index)
{
    task *tp;
    if (index >= 8 || index < 0)
        return 0;
    if (stageInteractionFlags & (1 << index))
        return 1;
    tp = pyramid_cave_2p_interaction_textures_task_pointers[index];
    if (!tp)
        return 0;
    return tp->twp->smode;
}

/* Original zero scalar: four value bytes and four unreferenced aligned
   zero bytes, original enclosing type unknown. */
const AlignedScalar PyramidCave2pSceneAlignedScalar_02 = {ASSET_PyramidCave2pSceneAlignedScalar_02};
