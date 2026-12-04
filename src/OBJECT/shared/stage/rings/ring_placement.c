#include "assets/stg33D/ring_placement.inc"

/* Wood container fragment resources. */

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *knuckles_vs_rouge_wood_container_fragment_bindings_texture_list_table[5]={&wood_container_texture_list,&woodContainerFirstFragmentTextures,&woodContainerSecondFragmentTextures,&woodContainerThirdFragmentTextures,NULL};

WoodFragmentSpec wood_container_resource_descriptor[3]={
#include "assets/stg33D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4]={
#include "assets/stg33D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};


#include <common/ring_placement.h>
size_assert(taskwk, 0x30);
static_assert(OFFSET_OF(taskwk, scl) + OFFSET_OF(NJS_VECTOR, z) == 0x28);

char RingPlacementTaskName[5] = "Ring";
// Limit the placement to one through eight ring slots.
s32 RingPlacementCount(taskwk *work)
{
    s32 count = (s32)work->scl.z;
    if (count < 1)
        count = 1;
    if (count > 8)
        count = 8;
    return count;
}


#pragma push
#pragma opt_dead_assignments off
void RingPlacementWavePoints(NJS_POINT3 *base, Angle ax, Angle ay, Angle az, Angle range,
                             f32 amplitude, NJS_POINT3 *points, s32 count, f32 spacing)
{
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(base);
    njRotateZ(NULL, az);
    njRotateY(NULL, ay);
    njRotateX(NULL, ax);
    {
        NJS_POINT3 *cursor;
        s32 index;
        s32 angle;
        NJS_POINT3 point;

        point.x = 0.0f;
        point.y = 0.0f;
        point.z = 0.0f;
        range /= count;
        angle = 0;
        for (cursor = &points[index = 0]; index < count; ++cursor, ++index) {
            point.y = amplitude * njSin(angle);
            njCalcPoint(NULL, &point, cursor);
            point.z -= spacing;
            angle += range;
        }
        njPopMatrixEx();
    }
}

void RingPlacementCirclePoints(NJS_POINT3 *base, Angle ax, Angle ay, Angle az, Angle range,
                               f32 radius, s32 count, NJS_POINT3 *points)
{
    range /= count;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(base);
    njRotateZ(NULL, az);
    njRotateY(NULL, ay);
    njRotateX(NULL, ax);
    {
        NJS_POINT3 *cursor;
        s32 index;
        s32 angle;
        NJS_POINT3 point;

        point.x = 0.0f;
        point.y = 0.0f;
        point.z = 0.0f;
        angle = 0;
        for (cursor = &points[index = 0]; index < count; ++cursor, ++index) {
            point.y = radius * njSin(angle);
            point.z = radius * njCos(angle);
            njCalcPoint(NULL, &point, cursor);
            angle += range;
        }
        njPopMatrixEx();
    }
}

#pragma pop
// Build a quarter-wave of ring positions using the placement height and spacing.
void RingPlacementWaveInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = RingPlacementWaveUpdate;
        tp->dest = RingPlacementDestroy;
        RingPlacementAllocate(tp);
        if (tp->mwp) {
            RingPlacementWavePoints(&work->pos, (u16)work->ang.x, (u16)work->ang.y,
                                    (u16)work->ang.z, 0x4000, work->scl.y,
                                    ((RingLinearWork *)tp->mwp)->positions, work->btimer,
                                    10.0f + work->scl.x);
        }
    }
}

// Restore the eight ring-slot flags from the saved low byte.
void RingPlacementAllocate(task *tp)
{
    taskwk *work = tp->twp;
    tp->mwp = syCalloc(1, sizeof(RingLinearWork));
    if (tp->mwp) {
        work->btimer = (u8)RingPlacementCount(work);
        if (tp->mwp) {
            u32 flags = 0;
            s32 index;
            if (tp->ocp) {
                /* Read the saved word, then restore its signed low-byte flags. */
                flags = GetSetObjectUserFlag(tp);
                flags = (s8)flags;
            }
            for (index = 7; index >= 0; --index) { // The low saved bit belongs to slot seven.
                if (flags & 1)
                    ((RingLinearWork *)tp->mwp)->entries[index].flags = 2;
                flags >>= 1;
            }
        }
    }
}

// Release the ring children and save their slot flags in a single byte.
void RingPlacementDestroy(task *tp)
{
    s32 index;
    s32 flags;
    if (tp->mwp) {
        flags = 0;
        index = 0;
        for (; index < 8; ++index) {
            task *child;
            if ((child = ((RingLinearWork *)tp->mwp)->entries[index].child)) {
                RingGroupUnbind(child);
                FreeTask(child);
            }
            flags =
                (flags << 1) | ((((RingLinearWork *)tp->mwp)->entries[index].flags & 2) ? 1 : 0);
        }
        if (tp->ocp)
            SetConditionFlag(tp, (s8)flags);
    }
    if (tp->mwp)
        syFree(tp->mwp);
    tp->mwp = NULL;
}
// Spawn missing rings at the wave positions and retire the group when every slot is collected.
void RingPlacementWaveUpdate(task *tp)
{
    s32 index;
    s32 activeCount;
    task *child;
    taskwk *work = tp->twp;
    RingLinearEntry *entry;
    NJS_POINT3 *position;
    if (tp->mwp) {
        /* First a child-presence flag; after the range check, an active-slot count. */
        activeCount = 0;
        entry = ((RingLinearWork *)tp->mwp)->entries;
        for (index = 0; index < work->btimer; ++index, ++entry) {
            if (entry->child) {
                activeCount = 1;
                break;
            }
        }
        if (activeCount || !CheckRangeOut(tp)) {
            entry = ((RingLinearWork *)tp->mwp)->entries;
            position = ((RingLinearWork *)tp->mwp)->positions;
            activeCount = 0;
            for (index = 0; index < work->btimer; ++index, ++entry, ++position) {
                if (!(entry->flags & 2) && !entry->child) {
                    child = CreateElementalTask(2, LEV_1, Ring, RingPlacementTaskName);
                    if (child) {
                        entry->flags = 0;
                        child->twp->pos = *position;
                        child->twp->ang.x = 0;
                        child->twp->ang.y = 0;
                        child->twp->ang.z = 0;
                        RingGroupBind(child, entry);
                    }
                }
                if (!(entry->flags & 2))
                    ++activeCount;
            }
            if (!activeCount) {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
        }
    }
}
// Build the ring arc using the radius and angular sweep from the placement scale.
void RingPlacementCircleInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = RingPlacementCircleUpdate;
        tp->dest = RingPlacementDestroy;
        RingPlacementAllocate(tp);
        if (tp->mwp) {
            RingPlacementCirclePoints(
                &work->pos, (u16)work->ang.x, (u16)work->ang.y, (u16)work->ang.z,
                (s32)(182.04445f * (360.0f * (1.0f + work->scl.y))), 10.0f + work->scl.x,
                work->btimer, ((RingLinearWork *)tp->mwp)->positions);
        }
    }
}
// Spawn missing rings at the circle positions and retire the group when every slot is collected.
void RingPlacementCircleUpdate(task *tp)
{
    s32 index;
    s32 activeCount;
    task *child;
    taskwk *work = tp->twp;
    RingLinearEntry *entry;
    NJS_POINT3 *position;
    if (tp->mwp) {
        /* First a child-presence flag; after the range check, an active-slot count. */
        activeCount = 0;
        entry = ((RingLinearWork *)tp->mwp)->entries;
        for (index = 0; index < work->btimer; ++index, ++entry) {
            if (entry->child) {
                activeCount = 1;
                break;
            }
        }
        if (activeCount || !CheckRangeOut(tp)) {
            entry = ((RingLinearWork *)tp->mwp)->entries;
            position = ((RingLinearWork *)tp->mwp)->positions;
            activeCount = 0;
            for (index = 0; index < work->btimer; ++index, ++entry, ++position) {
                if (!(entry->flags & 2) && !entry->child) {
                    child = CreateElementalTask(2, LEV_1, Ring, RingPlacementTaskName);
                    if (child) {
                        entry->flags = 0;
                        child->twp->pos = *position;
                        child->twp->ang.x = 0;
                        child->twp->ang.y = 0;
                        child->twp->ang.z = 0;
                        RingGroupBind(child, entry);
                    }
                }
                if (!(entry->flags & 2))
                    ++activeCount;
            }
            if (!activeCount) {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
        }
    }
}
