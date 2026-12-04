/** Grind Race ring lines and circles. Each keeps its remaining rings when the formation unloads and reloads. */
#include <common/ring_group.h>
/* Original allocates 0xA0 bytes: eight ring links and eight positions.
 * The larger shared group record has an additional target point. */
typedef struct Stage54RingGroup {
    RingLinearEntry rings[8];
    NJS_POINT3 positions[8];
} Stage54RingGroup;
size_assert(Stage54RingGroup, 0xA0);
extern char pyramid_cave_2p_ring_and_ring_name[5];

void ObjectRingLinearExec(task *);
void ObjectRingCircleExec(task *);
void RingPlacementAllocate(task *);
void RingPlacementDestroy(task *);

int RingPlacementCount(taskwk *work) {
    int count;
    if ((count = (int)work->scl.z) < 1) count = 1;
    if (count > 8) count = 8;
    return count;
}

void RingPlacementWavePoints(const NJS_POINT3 *origin, int x, int y, int z, int total, float height,
                             NJS_POINT3 *points, int count, float spacing) {
    NJS_POINT3 local;
    int i;
    int angle;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(origin);
    njRotateZ(0, z);
    njRotateY(0, y);
    njRotateX(0, x);
    local.x = 0.0f;
    local.y = 0.0f;
    local.z = 0.0f;
    total /= count;
    angle = 0;
    for (i = 0; i < count; i++) {
        local.y = height * njSin(angle);
        njCalcPoint(0, &local, &points[i]);
        local.z -= spacing;
        angle += total;
    }
    njPopMatrixEx();
}

void RingPlacementCirclePoints(const NJS_POINT3 *origin, int x, int y, int z, int total, float radius, int count,
        NJS_POINT3 *points) {
    NJS_POINT3 local;
    int i;
    int angle;
    total /= count;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(origin);
    njRotateZ(0, z);
    njRotateY(0, y);
    njRotateX(0, x);
    local.x = 0.0f;
    local.y = 0.0f;
    local.z = 0.0f;
    angle = 0;
    for (i = 0; i < count; i++) {
        local.y = radius * njSin(angle);
        local.z = radius * njCos(angle);
        njCalcPoint(0, &local, &points[i]);
        angle += total;
    }
    njPopMatrixEx();
}

void RingPlacementWaveInit(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectRingLinearExec;
        tp->dest = RingPlacementDestroy;
        RingPlacementAllocate(tp);
        if (tp->mwp) RingPlacementWavePoints(&work->pos, work->ang.x & 65535, work->ang.y & 65535, work->ang.z & 65535,
        0x4000, work->scl.y, ((Stage54RingGroup *)tp->mwp)->positions, work->btimer, 10.0f + work->scl.x);
    }
}

void RingPlacementAllocate(task *tp) {
    taskwk *work = tp->twp;
    unsigned int flags;
    int i;
    tp->mwp = syCalloc(1, sizeof(Stage54RingGroup));
    if (tp->mwp) {
        work->btimer = (unsigned char)RingPlacementCount(work);
        if (tp->mwp) {
            flags = 0;
            if (tp->ocp) {
                flags = GetSetObjectUserFlag(tp);
                flags = (signed char)flags;
            }
            for (i = 7; i >= 0; i--) {
                if (flags & 1) ((Stage54RingGroup *)tp->mwp)->rings[i].flags = 2;
                flags >>= 1;
            }
        }
    }
}

void RingPlacementDestroy(task *tp) {
    int i;
    int flags;
    task *child;
    if (tp->mwp) {
        flags = 0;
        for (i = 0; i < 8; i++) {
            if ((child = ((Stage54RingGroup *)tp->mwp)->rings[i].child)) {
                RingGroupUnbind(child);
                FreeTask(child);
            }
            flags = (flags << 1) | ((((Stage54RingGroup *)tp->mwp)->rings[i].flags & 2) ? 1 : 0);
        }
        if (tp->ocp) SetConditionFlag(tp, (signed char)flags);
    }
    if (tp->mwp) syFree(tp->mwp);
    tp->mwp = 0;
}

/** Creates child rings at the stored points and retires the formation after the last ring is collected. */
void ObjectRingLinearExec(task *tp) {
    int remaining;
    taskwk *work = tp->twp;
    RingLinearEntry *entry;
    NJS_POINT3 *position;
    int i;
    task *child;
    if (tp->mwp) {
        remaining = 0;
        entry = ((Stage54RingGroup *)tp->mwp)->rings;
        for (i = 0; i < work->btimer; i++, entry++) if (entry->child) {
                remaining = 1;
                break;
            }
        if (!remaining && CheckRangeOut(tp)) return;
        entry = ((Stage54RingGroup *)tp->mwp)->rings;
        position = ((Stage54RingGroup *)tp->mwp)->positions;
        remaining = 0;
        for (i = remaining; i < work->btimer; i++, entry++, position++) {
            if (!(entry->flags & 2) && !entry->child) {
                child = CreateElementalTask(2, 1, Ring, pyramid_cave_2p_ring_and_ring_name);
                if (child) {
                    entry->flags = 0;
                    child->twp->pos = *position;
                    child->twp->ang.x = 0;
                    child->twp->ang.y = 0;
                    child->twp->ang.z = 0;
                    RingGroupBind(child, entry);
                }
            }
            if (!(entry->flags & 2)) remaining++;
        }
        if (!remaining) {
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
        }
    }
}

void RingPlacementCircleInit(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectRingCircleExec;
        tp->dest = RingPlacementDestroy;
        RingPlacementAllocate(tp);
        if (tp->mwp) RingPlacementCirclePoints(&work->pos, work->ang.x & 65535, work->ang.y & 65535, work->ang.z & 65535,
                (int)(182.04445f * (360.0f * (1.0f + work->scl.y))), 10.0f + work->scl.x, work->btimer,
        ((Stage54RingGroup *)tp->mwp)->positions);
    }
}

void ObjectRingCircleExec(task *tp) {
    int remaining;
    taskwk *work = tp->twp;
    RingLinearEntry *entry;
    NJS_POINT3 *position;
    int i;
    task *child;
    if (tp->mwp) {
        remaining = 0;
        entry = ((Stage54RingGroup *)tp->mwp)->rings;
        for (i = 0; i < work->btimer; i++, entry++) if (entry->child) {
                remaining = 1;
                break;
            }
        if (!remaining && CheckRangeOut(tp)) return;
        entry = ((Stage54RingGroup *)tp->mwp)->rings;
        position = ((Stage54RingGroup *)tp->mwp)->positions;
        remaining = 0;
        for (i = remaining; i < work->btimer; i++, entry++, position++) {
            if (!(entry->flags & 2) && !entry->child) {
                child = CreateElementalTask(2, 1, Ring, pyramid_cave_2p_ring_and_ring_name);
                if (child) {
                    entry->flags = 0;
                    child->twp->pos = *position;
                    child->twp->ang.x = 0;
                    child->twp->ang.y = 0;
                    child->twp->ang.z = 0;
                    RingGroupBind(child, entry);
                }
            }
            if (!(entry->flags & 2)) remaining++;
        }
        if (!remaining) {
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
        }
    }
}


