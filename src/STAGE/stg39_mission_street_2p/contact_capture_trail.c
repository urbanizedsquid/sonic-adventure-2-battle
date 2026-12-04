/** Mission Street movable object contact and chain reactions through stacked props. */
#include "assets/stg39D/contact_capture_trail.inc"
#include "samt/core.h"
#include "samt/sonic/sound.h"

size_assert(SE_TBL, 8);

const SE_TBL mission_2p_stage_sound_bank_se_tbl_values[17] = {
ASSET_mission_2p_stage_sound_bank_se_tbl_values
};

const SE_ENTRY mission_2p_stage_sound_bank_se_entry = {
#include "assets/stg39D/mission_2p_stage_sound_bank_se_entry.inc"
    mission_2p_stage_sound_bank_se_entry_fields_0((SE_TBL *)mission_2p_stage_sound_bank_se_tbl_values)
};

#include <include/STAGE/stg39_mission_street_2p/contact_runtime_private.h>


const f32 contactZero = 0.0f;
const f32 contactOne = 1.0f;
const f32 contactHalf = 0.5f;
const f32 captureMaxLod = 10.0f;
const f32 angleUnitsPerDegree = 182.04444885253906f;
extern const f32 captureRegistryStep;
// Claim the first free stack slot and adjust the height from the saved placement flag.
s32 RegisterStackedObject(task *tp)
{
    s32 i;
    if (!aquatic_mine_wood_container_registry_signed_words)
    {
        for (i = 0; i < 256; ++i)
            wood_container_block_state.entries[i] = NULL;

        aquatic_mine_wood_container_registry_signed_words = 1;
    }
    for (i = 0; i < 256; ++i)
    {
        if (wood_container_block_state.entries[i] == NULL)
        {
            wood_container_block_state.entries[i] = tp;
            if (tp->ocp != NULL)
            {
                f32 state = (f32)((s8)GetSetObjectUserFlag(tp));
                taskwk *work = tp->twp;
                work->pos.y -= (*(const f32 *)&captureRegistryStep) * state;
            }
            return 1;
        }
    }

    return 0;
}

const f32 captureRegistryStep = 20.0f;
// Clear every registry slot that still refers to this task.
void UnregisterStackedObject(task *tp)
// DEV: The capture release pass counts empty slots during the scan.
{
    s32 i;
    s32 emptyCount;
    if (wood_container_block_state.entries != NULL) {
        emptyCount = 0;
        for (i = 0; i < 256; ++i) {
            if (wood_container_block_state.entries[i] == tp)
                wood_container_block_state.entries[i] = NULL;
            if (wood_container_block_state.entries[i] == NULL)
                ++emptyCount;
        }
    }
}

/** Marks the stacked props directly above a destroyed support to continue the collapse. */
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position)
{
    NJS_POINT3 point;
    s32 i;
    f32 dx;
    f32 dz;
    f32 distance;
    if (wood_container_block_state.entries == NULL)
        return 0;
    point.x = position->x;
    point.y = 11.0f + position->y;
    point.z = position->z;
    for (i = 0; i < 256; ++i)
    {
        if (wood_container_block_state.entries[i] != NULL)
        {
            task *tp = wood_container_block_state.entries[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y)
            {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = (dx * dx) + (dz * dz);
                if (distance < 64.0f)
                {
                    work->scl.y += (*(const f32 *)&captureRegistryStep);
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }

    return 0;
}

void CaptureChunkModelDestroy(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    /* These pointers are borrowed textures and models. */
    resources->textures = NULL;
    resources->chunkModel = NULL;
}
// Register collision when the timer is clear and the parent and range checks pass.
void CaptureChunkModelExec(task *tp)
/** Keeps the captured model's hitbox live while its parent and range checks allow it. */
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (((((parent == NULL) || (parent->exec != DestroyTask)) && ((!(work->mode & 4)) || (!CheckRangeOut(tp)))) && (work->wtimer == 0)) && (work->cwp != NULL))
        CCL_Entry(tp);
}
// Draw with yaw or with Z-X-Y rotation, depending on the placement flags.
void CaptureChunkModelDisplayZXY(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    taskwk *work = tp->twp;
    njSetTexture(resources->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1)
    {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
    }
    else
        njRotateY(NULL, work->ang.y);
    if (work->mode & 2)
    {
        OnControl3D(0x2400);
        njCnkDrawDirectModel(resources->chunkModel);
        OffControl3D(0x2400);
    }
    else
        njCnkDrawDirectModel(resources->chunkModel);
    njPopMatrixEx();
}
// Apply the task position and yaw before drawing the textured model.
void CaptureChunkModelDisplayY(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    taskwk *work = tp->twp;
    njSetTexture(resources->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(resources->chunkModel);
    njPopMatrixEx();
}

s32 CaptureChunkModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    s16 narrowed;
    taskwk *work;
    work = tp->twp;
    narrowed = (s16)flags;
    if ((narrowed & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (s8)flags;
    if ((textures != NULL) && (model != NULL))
    {
        if (narrowed & (~4))
            tp->disp = CaptureChunkModelDisplayZXY;
        else
            tp->disp = CaptureChunkModelDisplayY;
    }
    resources->chunkModel = model;
    resources->textures = textures;
    tp->exec = CaptureChunkModelExec;
    tp->dest = CaptureChunkModelDestroy;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}


task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model, CollisionInfo *info, s32 count, s32 flags)
{
    task *child = CreateChildTask(2, CaptureChunkModelExec, parent);
    flags &= ~4;
    if (child != NULL) {
        CaptureChunkModelInitialize(child, textures, model, info, count, flags);
        return child;
    }
    return NULL;
}

void CaptureGinjaModelDestroy(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    /* These pointers are borrowed textures and models. */
    resources->textures = NULL;
    resources->ginjaModel = NULL;
}
// Register collision when the timer is clear and the parent and range checks pass.
void CaptureGinjaModelExec(task *tp)
/** Keeps the captured model's hitbox live while its parent and range checks allow it. */
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (((((parent == NULL) || (parent->exec != DestroyTask)) && ((!(work->mode & 4)) || (!CheckRangeOut(tp)))) && (work->wtimer == 0)) && (work->cwp != NULL))
        CCL_Entry(tp);
}

void CaptureGinjaModelDisplayZXY(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    taskwk *work = tp->twp;
    njSetTexture(resources->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1)
    {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
    }
    else
        njRotateY(NULL, work->ang.y);
    if (work->mode & 2)
    {
        OnControl3D(0x2400);
        late_DrawModel(resources->ginjaModel);
        OffControl3D(0x2400);
    }
    else
        late_DrawModel(resources->ginjaModel);
    njPopMatrixEx();
}

// Draw the Ginja model at the task position using only its yaw.
void CaptureGinjaModelDisplayY(task *tp)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    taskwk *work = tp->twp;
    njSetTexture(resources->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(resources->ginjaModel);
    njPopMatrixEx();
}


s32 CaptureGinjaModelInitialize(task *tp, TextureList *textures, GJS_MODEL *model, CollisionInfo *info, s32 count, s32 flags)
{
    StageResourceTask *resources = (StageResourceTask *)tp;
    s16 narrowed;
    taskwk *work;
    work = tp->twp;
    narrowed = (s16)flags;
    if ((narrowed & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (s8)flags;
    if ((textures != NULL) && (model != NULL))
    {
        if (narrowed & (~4))
            tp->disp = CaptureGinjaModelDisplayZXY;
        else
            tp->disp = CaptureGinjaModelDisplayY;
    }
    resources->ginjaModel = model;
    resources->textures = textures;
    tp->exec = CaptureGinjaModelExec;
    tp->dest = CaptureGinjaModelDestroy;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}

// Copy the supported vertex stream with the same packed color on every vertex.
s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum)
{
    s32 count;
    u32 header;
    s32 end;
    ++source;
    header = *source++;
    count = (s32)(header >> 16);
    *destination++ = ((u32)(count * 4 + 1) << 16) | 0x23;
    *destination++ = header;
    while (count != 0) {
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        source += 3;
        *destination++ = color;
        --count;
    }
    end = *source;
    *destination = end;
    do {
    } while (end != 0xFF);
    return 0;
}

void TrailMidpoint(const Point *a, const Point *b, Point *result)
{
    result->x = (*(const f32 *)&contactHalf) * (a->x + b->x);
    result->y = (*(const f32 *)&contactHalf) * (a->y + b->y);
    result->z = (*(const f32 *)&contactHalf) * (a->z + b->z);
}
// Copy the vertex positions and multiply each packed color channel by its matching factor.
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum)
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
        factor = (s32) multiplier ;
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
// Rotate the multiplier into vertex color order and scale each of the four channels.
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum)
{
    s32 remaining = count;
    multiplier = (multiplier << 8) | (multiplier >> 24);
    /* The sole original caller supplies the command record's u16 count. */
    while (remaining--) {
        u32 channel;
        u32 color = *source++;
        u32 factor = multiplier;
        u32 result;
        channel = (u8)color;
        channel *= (u8)factor;
        result = channel >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    return 0;
}
// Draw with a tinted copy of the vertex stream and restore the model's original stream.
void DrawChunkModelColorMultiply(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = CAPTURE_SCRATCH;
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        model->vlist = ( s32  *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = ( s32  *)original;
    } else
        njCnkDrawDirectModel(model);
}
// Draw with a temporary tinted color array and restore the original array pointer.
void DrawGinjaModelWithVertexColor(LateModel *model, u32 color)
/** Tints a captured model for one draw and restores the original vertex colors for other users. */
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
            CaptureMultiplyColors(scratch, original, count, color, 0xFFFF);
            late_DrawModel(model);
            record->base_ptr = original;
        }
        ++record;
    }
}
// Draw with a recolored copy of the vertex stream, then restore the original.
void DrawChunkWithReplacedColors(Model *model, u32 color)
/** Draws a temporary color replacement while preserving the shared model's original vertices. */
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = ( s32  *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = ( s32  *)original;
}


f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window)
{
    s32 frame = (s32)((u32)sa2GameState.stageFrameCount % (u32)period);
    f32 value;
    if (frame < window) value = (*(const f32 *)&contactOne) - (f32)frame / (f32)window;
    else if (frame > threshold) {
        s32 delta = (s32)((u32)frame - (u32)threshold);
        if (delta < window) value = (f32)delta / (f32)window;
        else value = (*(const f32 *)&contactOne);
    } else value = (*(const f32 *)&contactZero);
    if (value < (*(const f32 *)&contactZero)) value = (*(const f32 *)&contactZero);
    if (value > (*(const f32 *)&contactOne)) value = (*(const f32 *)&contactOne);
    return value;
}

void BreakableHitChildInit(task *tp)
{
    tp->exec = BreakableHitChildExecute;
    tp->dest = DestroyCatalogHitChild;
    CCL_Init(tp, &mission_2p_scene_collision_shapes_01, 1, 2);
    tp->twp->cwp->flag &= ~0x40;
    EnemyAllocWork(tp);
}

task *CatalogCreateChildEffect(task *parent, s32 slot, NJS_POINT3 *position)
{
    task *child = CreateChildTask(2, BreakableHitChildInit, parent);
    if (child != NULL) {
        child->twp->pos = *position;
        child->twp->btimer = (u8)slot;
        child->twp->mode = 1;
        return child;
    }
    return child;
}

void DestroyCatalogHitChild(task *tp)
{
    EnemyReleaseGroup( tp );
}


const f32 childFlashRange = 30.0f;
// Record the hit in the parent's slot bits, flash at the hit position and remove the child.
void BreakableHitChildExecute(task *tp)
{
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    task *parent = tp->ptp;
    taskwk *work;
    taskwk *parentWork = parent->twp;
    work = tp->twp;
    if (work->flag & 4) {
        if (work->mode != 0) {
            parentWork->smode |= 1 << (work->btimer * 2);
            if (tp->mwp != NULL) {
                if (((EnemyWork *)tp->mwp)->playerIndex != 0)
                    parentWork->smode |= 1 << (work->btimer * 2 + 1);
                else parentWork->smode &= ~(1 << (work->btimer * 2 + 1));
            }
        } else parentWork->smode |= 1 << work->btimer;
        velocity.x = (*(const f32 *)&contactZero);
        velocity.y = (*(const f32 *)&contactZero);
        velocity.z = (*(const f32 *)&contactZero);
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, 6.0f);
        FlashTaskCreateWithCount(position.x, position.y, position.z, (*(const f32 *)&captureRegistryStep), 3, (*(const f32 *)&childFlashRange));
        if (tp->ocp != NULL) DeadOut(tp);
        else FreeTask(tp);
    } else {
        task *grandparent = parent->ptp;
        if ((grandparent == NULL || grandparent->exec != DestroyTask) && work->smode == 0)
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

f32 TrailEvaluateSquare(f32 value)
{
    return  value  *  value ;
}


f32 TrailEvaluateSine(f32 value)
{
    return njSin((Angle)((*(const f32 *)&angleUnitsPerDegree) * (90.0f * value)));
}

f32 TrailEvaluateLinear(f32 value)
{
    return value;
}

f32 (*TrailSelectEvaluator(s32 flags))(f32)
{
    switch (flags & 6) {
    case 2:
        return  TrailEvaluateSquare ;
    case 4:
        return TrailEvaluateSine;
    default:
        return TrailEvaluateLinear;
    }
}

// Draw a colored strip through the trail points, then update the ring buffer.
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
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
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = CAPTURE_VERTEX_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->color;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment)
    {
        f32 amount;
        f32 length;
        f32 width;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = ((f32)segment) / ((f32)denominator)) < (*(const f32 *)&contactZero))
            amount = (*(const f32 *)&contactZero);
        if (amount > (*(const f32 *)&contactOne))
            amount = (*(const f32 *)&contactOne);
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, (*(const f32 *)&contactOne) - amount);
        next = (segment + trail->head) % capacity;
        previous = ((segment + trail->head) - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = (-previousPoint->x) + nextPoint->x;
            side.vector.z = (*(const f32 *)&contactZero);
        }
        length = njScalor(&side.vector);
        if (length > (*(const f32 *)&contactOne))
        {
            width = (style->startWidth + (amount * (style->endWidth - style->startWidth))) / length;
            {
                f32 *component = side.coordinates;
                *(component++) *= width;
                *(component++) *= width;
                *component *= width;
            }
            if (vertexCount == 0)
            {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *(destination++) = (*(point++)) - (*(displacement++));
                    *(destination++) = (*(point++)) - (*(displacement++));
                    *destination = (*point) - (*displacement);
                }
                output[0].col = style->startColor;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *(destination++) = (*(point++)) + (*(displacement++));
                    *(destination++) = (*(point++)) + (*(displacement++));
                    *destination = (*point) + (*displacement);
                }
                output[1].col = style->startColor;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *(destination++) = (*(point++)) - (*(displacement++));
                *(destination++) = (*(point++)) - (*(displacement++));
                *destination = (*point) - (*displacement);
            }
            output[0].col = color;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *(destination++) = (*(point++)) + (*(displacement++));
                *(destination++) = (*(point++)) + (*(displacement++));
                *destination = (*point) + (*displacement);
            }
            output[1].col = color;
            output += 2;
            vertexCount += 2;
        }
    }

    if (vertexCount >= 3)
    {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        gjDrawColoredStrip(vertices->colorApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17)
    {
        u32 frame = (u32)trail->lastFrame;
        // DEV: original bug - the untextured trail treats an INT32_MIN frame delta as a sample count.
        s32 elapsed = (s32)(((u32)sa2GameState.stageFrameCount) - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - ((u32)elapsed));
        if (((s32)elapsed) >= 5)
            elapsed = 4;
        if ((((s32)elapsed) == 0) && (sa2GameState.timeStopMask != 0))
        {
            trail->count = 0;
            trail->head = 0;
        }
        while ((elapsed--) != 0)
        {
            if ((!((s32)(style->flags & 8))) || (((s32)frame) & 1))
            {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity)
                {
                    ++trail->count;
                }
                else
                {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }

        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Draw the textured trail strip, then update its ring buffer of positions.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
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
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = CAPTURE_VERTEX_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->texture;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment)
    {
        f32 amount;
        f32 length;
        f32 width;
        f32 inverse;
        f32 textureU;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = ((f32)segment) / ((f32)denominator)) < (*(const f32 *)&contactZero))
            amount = (*(const f32 *)&contactZero);
        if (amount > (*(const f32 *)&contactOne))
            amount = (*(const f32 *)&contactOne);
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, inverse = (*(const f32 *)&contactOne) - amount);
        textureU = (*(const f32 *)&contactHalf) + ((*(const f32 *)&contactHalf) * inverse);
        next = (segment + trail->head) % capacity;
        previous = ((segment + trail->head) - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = (-previousPoint->x) + nextPoint->x;
            side.vector.z = (*(const f32 *)&contactZero);
        }
        length = njScalor(&side.vector);
        if (length > (*(const f32 *)&contactOne))
        {
            width = (style->startWidth + (amount * (style->endWidth - style->startWidth))) / length;
            {
                f32 *component = side.coordinates;
                *(component++) *= width;
                *(component++) *= width;
                *component *= width;
            }
            if (vertexCount == 0)
            {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *(destination++) = (*(point++)) - (*(displacement++));
                    *(destination++) = (*(point++)) - (*(displacement++));
                    *destination = (*point) - (*displacement);
                }
                output[0].col = style->startColor;
                output[0].u = textureU;
                output[0].v = (*(const f32 *)&contactZero);
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *(destination++) = (*(point++)) + (*(displacement++));
                    *(destination++) = (*(point++)) + (*(displacement++));
                    *destination = (*point) + (*displacement);
                }
                output[1].col = style->startColor;
                output[1].u = textureU;
                output[1].v = (*(const f32 *)&contactOne);
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *(destination++) = (*(point++)) - (*(displacement++));
                *(destination++) = (*(point++)) - (*(displacement++));
                *destination = (*point) - (*displacement);
            }
            output[0].col = color;
            output[0].u = textureU;
            output[0].v = (*(const f32 *)&contactZero);
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *(destination++) = (*(point++)) + (*(displacement++));
                *(destination++) = (*(point++)) + (*(displacement++));
                *destination = (*point) + (*displacement);
            }
            output[1].col = color;
            output[1].u = textureU;
            output[1].v = (*(const f32 *)&contactOne);
            output += 2;
            vertexCount += 2;
        }
    }

    if (vertexCount >= 3)
    {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njSetTextureNum(style->textureNumber);
        njDrawTexture3DEx(vertices->textureApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17)
    {
        u32 frame = (u32)trail->lastFrame;
        // DEV: original bug - the textured trail treats an INT32_MIN frame delta as a sample count.
        s32 elapsed = (s32)(((u32)sa2GameState.stageFrameCount) - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - ((u32)elapsed));
        if (((s32)elapsed) >= 5)
            elapsed = 4;
        if ((((s32)elapsed) == 0) && (sa2GameState.timeStopMask != 0))
        {
            trail->count = 0;
            trail->head = 0;
        }
        while ((elapsed--) != 0)
        {
            if ((!((s32)(style->flags & 8))) || (((s32)frame) & 1))
            {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity)
                {
                    ++trail->count;
                }
                else
                {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }

        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}

void AL_TrailDraw(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position)

/** Draws a stage ribbon as a textured or colored trail and resets it when its settings are released. */
{
    RibbonConfig *config = (RibbonConfig *)configValue;
    RibbonWork *work = (RibbonWork *)instance;
    if (config == NULL)
    {
        if (work != NULL)
            work->count = 0;
        return;
    }
    if (((s32)config->flags) & 1)
    {
        TrailRenderTexture(config, work, position);
        return;
    }
    TrailRenderColor(config, work, position);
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

// Test the point against the depth limit after applying the current matrix.
int CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit)
{
     NJS_POINT3  transformed;
    njCalcPoint( NULL ,  point , &transformed);
    if (transformed.z >  limit )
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


s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint)
{
    f32 inverseDepth;
    f32 verticalScale;
    f32 verticalCenter;
    f32 horizontalCenter;
    f32 horizontalScale;
    NJS_POINT3 transformed;
    njCalcPoint(NULL, point, &transformed);
    if (transformed.z >= (*(const f32 *)&contactZero)) return 0;
    verticalScale = _nj_screen_.dist * _nj_screen_.ay;
    verticalCenter = _nj_screen_.cy;
    inverseDepth = (*(const f32 *)&contactOne) / -transformed.z;
    horizontalCenter = _nj_screen_.cx;
    horizontalScale = _nj_screen_.dist * _nj_screen_.ax;
    screenPoint->x = horizontalCenter + horizontalScale * (transformed.x * inverseDepth);
    screenPoint->y = verticalCenter + verticalScale * (transformed.y * inverseDepth);
    screenPoint->z = inverseDepth;
    return 1;
}

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset)
{
    CaptureState *state = (CaptureState *)stateValue;
    Angle *angleX = (Angle *)((uintptr_t)angleXValue);
    Angle *angleY = (Angle *)((uintptr_t)angleYValue);
    CaptureBegin(state, extent, (*(const f32 *)&contactOne), offset, position, (Angle *)angleX, (Angle *)angleY);
}
// Set up a square shadow capture using the target position and camera angles.
void CaptureBegin(CaptureState *view, float width, float scale, float offset, const CapturePoint *position, Angle *pitch, Angle *yaw)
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
        GXSetViewport((*(const f32 *)&contactZero), (*(const f32 *)&contactZero), (float)side, (float)side, (*(const f32 *)&contactZero), (*(const f32 *)&contactOne));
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
    displacement.x = (*(const f32 *)&contactZero);
    displacement.y = 10000.0f;
    displacement.z = (*(const f32 *)&contactZero);
    if (yaw)
        njRotateY(0, *yaw);
    if (pitch)
        njRotateX(0, *pitch);
    if (pitch || yaw)
    {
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
    C_MTXFrustum(projection, width, near_side, near_side, width, 500.0f, 10000.0f);
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = (*(const f32 *)&contactHalf) + (0.05000000074505806f * offset);
        float tex_scale = (*(const f32 *)&contactHalf) * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width, 500.0f, tex_scale, tex_scale, tex_offset, tex_offset);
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
    // DEV: original bug - a failed capture buffer allocation still initializes the texture.
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, GX_LINEAR, GX_LINEAR,
                    *(const f32 *volatile)&contactZero,
                    *(const f32 *)&captureMaxLod,
                    *(const f32 *volatile)&contactZero,
                    GX_FALSE, GX_FALSE, GX_ANISO_1);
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
    njScale(NULL, 0.20000000298023224f, (*(const f32 *)&contactOne), 0.20000000298023224f);
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}
