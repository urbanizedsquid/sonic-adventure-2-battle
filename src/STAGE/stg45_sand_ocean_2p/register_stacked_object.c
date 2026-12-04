#include "assets/stg45D/register_stacked_object.inc"

#include <common/contact_capture_types.h>
#include <samt/ninja/gjdraw.h>
f32 sqrtf(f32);
#undef _nj_screen_
#undef _nj_current_matrix_ptr_
extern NJS_SCREEN _nj_screen_;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern CameraSystemWork camera_system_work[];
extern s32 aquatic_mine_wood_container_registry_signed_words;
extern WoodTaskRegistry wood_container_block_state;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
extern u32 GetSetObjectUserFlag(task *);
extern void SetConditionFlag(task *, s8);
extern s32 CheckRangeOut(task *);
extern s32 njCnkDrawDirectModel(Model *);
extern void late_DrawModel(LateModel *);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern s32 GetStageSubprogramStep(void);
extern void gjDrawColoredStrip(const NJS_POLYGON_VTX *, s32, s32);
extern void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);
extern void gjSetFog(void);
extern void gjSetCurrentMatrixIdentity(void);
extern void QueueShadowTexture(u32, const NJS_POINT3 *, f32, GXTexObj *, void *, NJS_MATRIX *);

s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
s32 AdvanceStackedObjectsAbovePoint(NJS_POINT3 *position);
void StageModelObjectDest(task *tp);
void CaptureModelExec(task *tp);
void CaptureModelDisplayZXY(task *tp);
void CaptureModelDisplayY(task *tp);
s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags);
task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags);
s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum);
void GetPointMidpoint(const Point *a, const Point *b, Point *result);
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum);
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum);
void DrawChunkModelColorMultiply(Model *model, u32 color);
void DrawModelWithMultipliedColors(LateModel *model, u32 color);
void DrawSolidColorChunkModel(Model *model, u32 color);
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window);
RibbonWork *AL_TrailReservePoints(void *unused, s32 count);
f32 TrailCurveQuadratic(f32 value);
f32 TrailCurveSine(f32 value);
f32 TrailCurveLinear(f32 value);
AL_TRAIL_EVALUATOR GetTrailCurve(s32 flags);
void DrawColoredTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void DrawTexturedTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailDraw(const RibbonConfig *config, RibbonWork *work, const Point *position);
void AL_TrailFree(void *unused, RibbonWork *work);
s32 IsPointWithinViewDepth(Point *point, f32 threshold);
s32 CaptureProjectPoint(Point *point, Point *output);
void BeginStageObjectShadowCapture(CaptureState *state, Point *position, s32 *angleX, s32 *angleY, f32 extent, f32 offset);
void BeginShadowCaptureEx(CaptureState *view, float width, float scale, float offset,
                          CapturePoint *position, Angle *pitch, Angle *yaw);
void AL_EndShadowCapture(CaptureState *state);
void AL_InitShadowCapture(CaptureState *state, u32 resolution);
void AL_FreeShadowCapture(CaptureState *state);
void AL_DrawCapturedShadow(s32 flags, const NJS_POINT3 *point, f32 radius, CaptureState *state);
void DrawRingShadow(void);

/* Read the original stored literals through their addresses. */
#define READ_CAPTURE_FLOAT(value) (*(const f32 *)&(value))

const f32 SandOcean2pSceneFloatConstant_01 =
ASSET_SandOcean2pSceneFloatConstant_01
;
const f32 SandOcean2pSceneFloatConstant_02 =
ASSET_SandOcean2pSceneFloatConstant_02
;
const f32 SandOcean2pSceneFloatConstant_03 =
ASSET_SandOcean2pSceneFloatConstant_03
;
const f32 SandOcean2pSceneFloatConstant_04 =
ASSET_SandOcean2pSceneFloatConstant_04
;
const f32 SandOcean2pSceneFloatConstant_05 =
ASSET_SandOcean2pSceneFloatConstant_05
;
extern const f32 SandOcean2pSceneFloatConstant_06;
// Claim the first free stack slot and adjust the height from the saved placement flag.
s32 RegisterStackedObject(task *tp)
{
    s32 i;
    if (!aquatic_mine_wood_container_registry_signed_words) {
        for (i = 0; i < 256; ++i)
            wood_container_block_state.entries[i] = NULL;
        aquatic_mine_wood_container_registry_signed_words = 1;
    }
    for (i = 0; i < 256; ++i) {
        if (wood_container_block_state.entries[i] == NULL) {
            wood_container_block_state.entries[i] = tp;
            if (tp->ocp != NULL) {
                f32 state = (f32)(s8)GetSetObjectUserFlag(tp);
                taskwk *work = tp->twp;
                work->pos.y -= READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_06) * state;
            }
            return 1;
        }
    }
    return 0;
}

const double SandOcean2pSceneDoubleConstant_01 =
ASSET_SandOcean2pSceneDoubleConstant_01
;
const double SandOcean2pSceneDoubleConstant_02 =
ASSET_SandOcean2pSceneDoubleConstant_02
;
const f32 SandOcean2pSceneFloatConstant_06 =
ASSET_SandOcean2pSceneFloatConstant_06
;

/* The original clears matching slots and counts empty slots in r7.
 * The count is never consumed; its initialization and increments are preserved. */
void UnregisterStackedObject(task *tp)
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

/** Starts objects above a broken support falling and records the drop for each placed object. */
s32 AdvanceStackedObjectsAbovePoint(NJS_POINT3 *position)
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
    for (i = 0; i < 256; ++i) {
        if (wood_container_block_state.entries[i] != NULL) {
            task *tp = wood_container_block_state.entries[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y) {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = dx * dx + dz * dz;
                if (distance < 64.0f) {
                    work->scl.y += READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_06);
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }
    return 0;
}

void StageModelObjectDest(task *tp)
{
    /* These are borrowed texture/model pointers, not motion/force allocations. */
    tp->fwp = NULL;
    tp->mwp = NULL;
}
// Register collision if the timer and range checks pass and the parent is absent or active.
void CaptureModelExec(task *tp)
/** Keeps the captured model's hitbox live while its parent and range checks allow it. */
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if (((((parent == NULL) || (parent->exec != DestroyTask)) && ((!(work->mode & 4)) || (!CheckRangeOut(tp)))) && (work->wtimer == 0)) && (work->cwp != NULL))
        CCL_Entry(tp);
}
// Draw the placed model with yaw or full Z-X-Y rotation according to its flags.
void CaptureModelDisplayZXY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((TextureList *)tp->fwp);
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
        njCnkDrawDirectModel((Model *)tp->mwp);
        OffControl3D(0x2400);
    }
    else
        njCnkDrawDirectModel((Model *)tp->mwp);
    njPopMatrixEx();
}
// Draw the placed model with its texture list and yaw.
void CaptureModelDisplayY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture((TextureList *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel((Model *)tp->mwp);
    njPopMatrixEx();
}
// Attach the model and textures, select the draw callback and set up optional collision.
s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags)
{
    s16 narrowed;
    taskwk *work;
    work = tp->twp;
    narrowed = (s16)flags;
    if ((narrowed & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (s8)flags;
    if (textures != NULL && model != NULL) {
        if (narrowed & ~4)
            tp->disp = CaptureModelDisplayZXY;
        else
            tp->disp = CaptureModelDisplayY;
    }
    tp->mwp = (motionwk *)model;
    tp->fwp = (forcewk *)textures;
    tp->exec = CaptureModelExec;
    tp->dest = StageModelObjectDest;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}
// Create the collision child with the range-check flag cleared.
task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags)
/** Gives the placed model a child task that owns its collision and captured geometry. */
{
    task *child = CreateChildTask(2, CaptureModelExec, parent);
    flags &= ~4;
    if (child != NULL)
    {
        CaptureModelInitialize(child, textures, model, info, count, flags);
        return child;
    }
    return NULL;
}

// Copy the vertex positions into a colored chunk using the same color for every vertex.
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


void GetPointMidpoint(const Point *a, const Point *b, Point *result)
{
    result->x = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_03) * (a->x + b->x);
    result->y = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_03) * (a->y + b->y);
    result->z = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_03) * (a->z + b->z);
}
// Keep the vertex positions and multiply each packed color channel by its matching factor.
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
        factor = (s32)multiplier;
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
// Rotate the multiplier into vertex color order and scale the four channels separately.
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum)
/* The sole original caller supplies the command record's u16 count. */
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

void DrawChunkModelColorMultiply(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = CAPTURE_SCRATCH;
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        model->vlist = ( Sint32  *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = ( Sint32  *)original;
    } else
        njCnkDrawDirectModel(model);
}
// Draw with a temporarily tinted color array and restore the original array pointer.
void DrawModelWithMultipliedColors(LateModel *model, u32 color)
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

void DrawSolidColorChunkModel(Model *model, u32 color)
/** Draws a temporary color replacement while preserving the shared model's original vertices. */
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = ( Sint32  *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = ( Sint32  *)original;
}


f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window)
{
    s32 frame = (s32)(sa2GameState.stageFrameCount % (u32)period);
    f32 value;
    if (frame < window) value = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02) - (f32)frame / (f32)window;
    else if (frame > threshold) {
        s32 delta = (s32)((u32)frame - (u32)threshold);
        if (delta < window) value = (f32)delta / (f32)window;
        else value = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02);
    } else value = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
    if (value < READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01)) value = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
    if (value > READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02)) value = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02);
    return value;
}

RibbonWork *AL_TrailReservePoints(void *unused, s32 count)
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

f32 TrailCurveQuadratic(f32 value)
{
    return  value  *  value ;
}


f32 TrailCurveSine(f32 value)
{
    return njSin((Angle)(READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_05) * (90.0f * value)));
}

f32 TrailCurveLinear(f32 value)
{
    return value;
}

AL_TRAIL_EVALUATOR GetTrailCurve(s32 flags)
{
    switch (flags & 6)
    {
    case 2:
        return TrailCurveQuadratic;

    case 4:
        return TrailCurveSine;

    default:
        return TrailCurveLinear;

    }

}

// Draw a colored strip through the trail points, then update the ring buffer.
void DrawColoredTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_COLOR_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = GetTrailCurve(style->flags);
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
        if ((amount = (f32)segment / (f32)denominator) < READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01))
            amount = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
        if (amount > READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02))
            amount = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02);
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02) - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
        }
        length = njScalor(&side.vector);
        if (length > READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02)) {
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
            GetPointMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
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
        /* The original trail lifecycle uses a signed, clamped frame delta. The
         * decrement loop requires the modular frame delta not to equal 0x80000000.
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old
         * stamp, so this is an original caller precondition, not a global bound proof.
         * Subtraction and negation explicitly retain the target's wrapping behavior. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        } while (elapsed-- != 0) {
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
void DrawTexturedTrail(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_TEXTURE_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = GetTrailCurve(style->flags);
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
        if ((amount = (f32)segment / (f32)denominator) < READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01))
            amount = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
        if (amount > READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02))
            amount = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02);
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, inverse = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02) - amount);
        textureU = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_03) + READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_03) * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
        }
        length = njScalor(&side.vector);
        if (length > READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02)) {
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
                output[0].v = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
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
                output[1].v = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02);
                output += 2;
                vertexCount += 2;
            }
            GetPointMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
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
            output[0].v = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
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
            output[1].v = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02);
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
        /* The original trail lifecycle uses a signed, clamped frame delta. The
         * decrement loop requires the modular frame delta not to equal 0x80000000.
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old
         * stamp, so this is an original caller precondition, not a global bound proof.
         * Subtraction and negation explicitly retain the target's wrapping behavior. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        } while (elapsed-- != 0) {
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

void AL_TrailDraw(const RibbonConfig *config, RibbonWork *work, const Point *position)

/** Draws a stage ribbon as a textured or colored trail and resets it when its settings are released. */
{
    if (config == NULL)
    {
        if (work != NULL)
            work->count = 0;
        return;
    }
    if (((s32)config->flags) & 1)
    {
        DrawTexturedTrail(config, work, position);
        return;
    }
    DrawColoredTrail(config, work, position);
}


void AL_TrailFree(void *unused, RibbonWork *work)
{
    if (work != NULL)
    {
        syFree(work->points);
        syFree(work);
    }
}

s32 IsPointWithinViewDepth(Point *point, f32 threshold)
/* LT, EQ and unordered follow the original ble. */
{
     Point  transformed;
    njCalcPoint( NULL ,  point , &transformed);
    if (transformed.z >  threshold )
        return 0;
    return 1;
}


s32 CaptureProjectPoint(Point *point, Point *output)
{
    f32 reciprocal;
    f32 yScale;
    f32 cy;
    f32 cx;
    f32 xScale;
    Point transformed;
    njCalcPoint(NULL, point, &transformed);
    if (transformed.z >= READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01)) return 0;
    /* Ordered GT/EQ; unordered projects. */
    yScale = _nj_screen_.dist * _nj_screen_.ay;
    cy = _nj_screen_.cy;
    reciprocal = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02) / -transformed.z;
    cx = _nj_screen_.cx;
    xScale = _nj_screen_.dist * _nj_screen_.ax;
    output->x = cx + xScale * (transformed.x * reciprocal);
    output->y = cy + yScale * (transformed.y * reciprocal);
    output->z = reciprocal;
    return 1;
}

void BeginStageObjectShadowCapture(CaptureState *state, Point *position, s32 *angleX, s32 *angleY, f32 extent, f32 offset)
{
    BeginShadowCaptureEx(state, extent, READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02), offset, position, angleX, angleY);
}

void BeginShadowCaptureEx(CaptureState *view, float width, float scale, float offset,
                          CapturePoint *position, Angle *pitch, Angle *yaw)
{
    CaptureCamera camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target;
    Vec up;
    CaptureMatrix light;
    float near_side;

    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport(READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01), READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01), (float)side,
            (float)side, READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01), READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02));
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
    displacement.x = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
    displacement.y = 10000.0f;
    displacement.z = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01);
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
    {
        static const Vec cameraUp = {
            0.0f, 0.0f, 1.0f
        };
        up = cameraUp;
    }
    target.x = camera.fields.eye.x + camera.fields.direction.x;
    target.y = camera.fields.eye.y + camera.fields.direction.y;
    target.z = camera.fields.eye.z + camera.fields.direction.z;
    /* Fixed12B read-only SDK bridge: the defining C_MTXLookAt reads only
     * the camera's px/py/pz floats and neither retains nor forwards this input. */
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width,
        500.0f, 10000.0f);
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_03) + 0.05000000074505806f * offset;
        float tex_scale = READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_03) * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width,
            500.0f, tex_scale, tex_scale,
                          tex_offset, tex_offset);
    }
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m);
}

void AL_EndShadowCapture(CaptureState *state)
{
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

void AL_InitShadowCapture(CaptureState *state, u32 resolution)
{
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    /* The original prepares the filter arguments before its single zero load. */
    GXInitTexObjLOD(&state->texture, GX_LINEAR, GX_LINEAR,
                   *(const f32 *volatile)&SandOcean2pSceneFloatConstant_01,
                    READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_04),
                   READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01),
                    GX_FALSE, GX_FALSE, GX_ANISO_1);
}

void AL_FreeShadowCapture(CaptureState *state)
{
    if (state->buffer != NULL)
    {
        syFree(state->buffer);
        state->buffer = NULL;
    }
}

void AL_DrawCapturedShadow(s32 flags, const NJS_POINT3 *point, f32 radius, CaptureState *state)
{
    QueueShadowTexture(flags, point, radius, &state->texture, state->buffer, &state->matrix);
}

void DrawRingShadow(void)
{
    njSetTexture(&RingGinjaTextureList);
    njPushMatrixEx();
    njScale(NULL, 0.20000000298023224f, READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_02), 0.20000000298023224f);
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}

__declspec(weak) f32 sqrtf(f32 value)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile f32 rounded;
    if (value > READ_CAPTURE_FLOAT(SandOcean2pSceneFloatConstant_01)) {
        f64 estimate = __frsqrte((f64)value);
        estimate = *(const double *)&SandOcean2pSceneDoubleConstant_01 * estimate * (*(const double *)&SandOcean2pSceneDoubleConstant_02 - estimate * estimate * value);
        estimate = *(const double *)&SandOcean2pSceneDoubleConstant_01 * estimate * (*(const double *)&SandOcean2pSceneDoubleConstant_02 - estimate * estimate * value);
        estimate = *(const double *)&SandOcean2pSceneDoubleConstant_01 * estimate * (*(const double *)&SandOcean2pSceneDoubleConstant_02 - estimate * estimate * value);
        rounded = (f32)(value * estimate);
        return rounded;
    }
    return value;
}
