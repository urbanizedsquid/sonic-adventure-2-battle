#ifndef SA2B_COMMON_CONTACT_CAPTURE_RENDER_H
#define SA2B_COMMON_CONTACT_CAPTURE_RENDER_H

#define DEFINE_CAPTURE_STREAM_REPLACE_COLOR() \
s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum) \
{ \
    s32 count; \
    u32 header; \
    s32 end; \
    ++source; \
    header = *source++; \
    count = (s32)(header >> 16); \
    *destination++ = ((u32)(count * 4 + 1) << 16) | 0x23; \
    *destination++ = header; \
    while (count != 0) { \
        *destination++ = *source++; \
        *destination++ = *source++; \
        *destination++ = *source++; \
        source += 3; \
        *destination++ = color; \
        --count; \
    } \
    end = *source; \
    *destination = end; \
    do { } while (end != 0xFF); \
    return 0; \
}

#define DEFINE_CAPTURE_STREAM_MULTIPLY_COLOR() \
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum) \
{ \
    s32 count, end; \
    u32 header; \
    *destination++ = *source++; \
    header = *source++; \
    *destination++ = header; \
    count = (s32)(header >> 16); \
    while (count--) { \
        s32 color, factor, channel; \
        u32 result; \
        *destination++ = *source++; \
        *destination++ = *source++; \
        *destination++ = *source++; \
        color = (s32)*source++; \
        factor = (s32)multiplier; \
        result = ((u8)factor * (u8)color) >> 8; \
        color >>= 8; factor >>= 8; \
        channel = (u8)color; \
        channel *= (u8)factor; \
        result |= ((u32)channel & 0xFF00u); \
        color >>= 8; factor >>= 8; \
        channel = (u8)color; \
        channel *= (u8)factor; \
        result |= ((u32)channel & 0xFF00u) << 8; \
        color >>= 8; factor >>= 8; \
        channel = (u8)color; \
        channel *= (u8)factor; \
        result |= ((u32)channel & 0xFF00u) << 16; \
        *destination++ = result; \
    } \
    end = *source; \
    *destination = end; \
    do { } while (end != 0xFF); \
    return 0; \
}

#define DEFINE_DRAW_CHUNK_MODEL_COLOR_MULTIPLY() \
void DrawChunkModelColorMultiply(Model *model, u32 color) \
{ \
    u32 *scratch; \
    u32 *original = (u32 *)model->vlist; \
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) { \
        scratch = CAPTURE_SCRATCH; \
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF); \
        model->vlist = (s32 *)scratch; \
        njCnkDrawDirectModel(model); \
        model->vlist = (s32 *)original; \
    } else njCnkDrawDirectModel(model); \
}

#define DEFINE_TRAIL_RESERVE_POINTS() \
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count) \
{ \
    RibbonWork *work = (RibbonWork *)syCalloc(1, 20); \
    if (work != NULL) { \
        Point *points = (Point *)syCalloc((u32)count, 12); \
        if (points != NULL) { \
            work->points = points; \
            work->capacity = count; \
        } else { \
            syFree(work); \
            work = NULL; \
        } \
    } \
    return (AL_TRAIL_BUFFER *)work; \
}

#define DEFINE_DRAW_STAGE_TRAIL_RIBBON() \
void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position) \
{ \
    RibbonConfig *config = (RibbonConfig *)configValue; \
    RibbonWork *work = (RibbonWork *)instance; \
    if (config == NULL) { if (work != NULL) work->count = 0; return; } \
    if ((s32)config->flags & 1) { TrailRenderTexture(config, work, position); return; } \
    TrailRenderColor(config, work, position); \
}

#define DEFINE_BEGIN_STAGE_OBJECT_SHADOW_CAPTURE() \
void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset) \
{ \
    CaptureState *state = (CaptureState *)stateValue; \
    Angle *angleX = (Angle *)(uintptr_t)angleXValue; \
    Angle *angleY = (Angle *)(uintptr_t)angleYValue; \
    CaptureBegin(state, extent, (1.0f), offset, position, (Angle *)angleX, (Angle *)angleY); \
}

#define DEFINE_CAPTURE_BEGIN() \
void CaptureBegin(CaptureState *view, float width, float scale, float offset, \
                  const CapturePoint *position, Angle *pitch, Angle *yaw) \
{ \
    CaptureCamera camera; \
    CaptureProjection projection; \
    NJS_VECTOR displacement; \
    Vec target, up; \
    CaptureMatrix light; \
    float near_side; \
    static const Vec cameraUp = {0.0f, 0.0f, 1.0f}; \
    GXInvalidateTexAll(); \
    { \
        u32 side = view->resolution; \
        GXSetViewport((0.0f), (0.0f), (float)side, \
                      (float)side, (0.0f), (1.0f)); \
    } \
    { \
        u32 side = view->resolution; \
        GXSetScissor(0, 0, side, side); \
    } \
    njDisableFog(); \
    gjSetFog(); \
    njPushMatrixEx(); \
    gjSetCurrentMatrixIdentity(); \
    camera.ninja = camera_system_work[0].njcam; \
    displacement.x = (0.0f); \
    displacement.y = (10000.0f); \
    displacement.z = (0.0f); \
    if (yaw) \
        njRotateY(0, *yaw); \
    if (pitch) \
        njRotateX(0, *pitch); \
    if (pitch || yaw) { \
        njCalcVector(0, &displacement, &displacement); \
        gjSetCurrentMatrixIdentity(); \
    } \
    { \
        float dx, dy, dz; \
        camera.fields.eye.x = position->x + (dx = displacement.x); \
        camera.fields.eye.y = position->y + (dy = displacement.y); \
        camera.fields.eye.z = position->z + (dz = displacement.z); \
        camera.fields.direction.x = -dx; \
        camera.fields.direction.y = -dy; \
        camera.fields.direction.z = -dz; \
    } \
    camera.fields.roll = 0; \
    up = cameraUp; \
    target.x = camera.fields.eye.x + camera.fields.direction.x; \
    target.y = camera.fields.eye.y + camera.fields.direction.y; \
    target.z = camera.fields.eye.z + camera.fields.direction.z; \
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target); \
    near_side = -width; \
    C_MTXFrustum(projection, width, near_side, near_side, width, \
                 (500.0f), (10000.0f)); \
    GXSetProjection(projection, GX_PERSPECTIVE); \
    { \
        float tex_offset = (0.5f) + (0.05000000074505806f) * offset; \
        float tex_scale = (0.5f) * scale; \
        C_MTXLightFrustum(light, near_side, width, near_side, width, \
                         (500.0f), tex_scale, tex_scale, \
                          tex_offset, tex_offset); \
    } \
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m); \
}

#define DEFINE_DRAW_CHUNK_WITH_REPLACED_COLORS() \
void DrawChunkWithReplacedColors(Model *model, u32 color) \
{ \
    u32 *scratch; \
    u32 *original = (u32 *)model->vlist; \
    scratch = CAPTURE_SCRATCH; \
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF); \
    model->vlist = (s32 *)scratch; \
    njCnkDrawDirectModel(model); \
    model->vlist = (s32 *)original; \
}

#define DEFINE_REMOVE_OLDEST_TRAIL_POINT() \
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance) \
{ \
    TrailBuffer *trail = (TrailBuffer *)instance; \
    if (trail->count >= 1) { \
        trail->head = (trail->head + 1) % trail->capacity; \
        --trail->count; \
        return 1; \
    } \
    return 0; \
}

#define DEFINE_GET_PLAYER_HOLDING_TASK() \
s32 GetPlayerHoldingTask(task *tp) \
{ \
    PlayerCapturePrefix **player = playerpwp; \
    s32 i; \
    for (i = 0; i < 2; ++i, ++player) \
        if (*player && (*player)->htp == tp) \
            return i; \
    return -1; \
}

#define DEFINE_CHECK_TRANSFORMED_POINT_DEPTH() \
s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth) \
{ \
    Vector transformed; \
    njCalcPoint(0, point, &transformed); \
    *depth = -transformed.z; \
    if (transformed.z > limit) return 0; \
    return 1; \
}

#define DEFINE_TRAIL_EVALUATE_SQUARE() \
f32 TrailEvaluateSquare(f32 value) { return value * value; } \
 \
f32 TrailEvaluateSine(f32 value) { return njSin((Angle)(182.04444885253906f * (CaptureQuarterTurn * value))); } \
 \
f32 TrailEvaluateLinear(f32 value) { return value; } \
 \
f32 (*TrailSelectEvaluator(s32 flags))(f32) \
{ \
    switch (flags & 6) { \
    case 2: return TrailEvaluateSquare; \
    case 4: return TrailEvaluateSine; \
    default: return TrailEvaluateLinear; \
    } \
}

#define DEFINE_TRAIL_MIDPOINT() \
void TrailMidpoint(const Point *a, const Point *b, Point *result) \
{ \
    result->x = CaptureHalf * (a->x + b->x); \
    result->y = CaptureHalf * (a->y + b->y); \
    result->z = CaptureHalf * (a->z + b->z); \
}

#define DEFINE_TRAIL_FREE() \
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance) \
{ \
    if (instance != NULL) { \
        syFree(((RibbonWork *)instance)->points); \
        syFree(instance); \
    } \
}

#define DEFINE_FREE_SHADOW_CAPTURE() \
void AL_FreeShadowCapture(void *stateValue) \
{ \
    CaptureState *state = (CaptureState *)stateValue; \
    if (state->buffer != NULL) { syFree(state->buffer); state->buffer = NULL; } \
}

#define DEFINE_TRAIL_RENDER_COLOR() \
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position) \
{ \
    s32 count, segment, denominator; \
    /* Original renderer uses this shared runtime vertex scratch address. */ \
    TRAIL_VERTEX_SCRATCH *vertices; \
    TRAIL_COLOR_VERTEX *output; \
    s32 vertexCount; \
    s32 capacity; \
    AL_TRAIL_EVALUATOR evaluate; \
    TRAIL_VECTOR_COORDINATES current; \
    TRAIL_VECTOR_COORDINATES side; \
    TRAIL_VECTOR_COORDINATES midpoint; \
    evaluate = TrailSelectEvaluator(style->flags); \
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60; \
    count = trail->count; \
    capacity = trail->capacity; \
    njCalcPoint(NULL, position, &current.vector); \
    vertexCount = 0; \
    output = vertices->color; \
    segment = count - 1; \
    denominator = segment; \
    for (; segment >= 1; --segment) { \
        f32 amount; \
        f32 length, width; \
        u32 color; \
        s32 next, previous; \
        if ((amount = (f32)segment / (f32)denominator) < TrailZero) \
            amount = TrailZero; \
        if (amount > TrailOne) \
            amount = TrailOne; \
        amount = evaluate(amount); \
        color = InterpolatePackedColors(style->startColor, style->endColor, TrailOne - amount); \
        next = (segment + trail->head) % capacity; \
        previous = (segment + trail->head - 1) % capacity; \
        { \
            const NJS_POINT3 *previousPoint = &trail->points[previous]; \
            const NJS_POINT3 *nextPoint = &trail->points[next]; \
            side.vector.x = previousPoint->y - nextPoint->y; \
            side.vector.y = -previousPoint->x + nextPoint->x; \
            side.vector.z = TrailZero; \
        } \
        length = njScalor(&side.vector); \
        if (length > TrailOne) { \
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length; \
            { \
                f32 *component = side.coordinates; \
                *component++ *= width; \
                *component++ *= width; \
                *component *= width; \
            } \
            if (vertexCount == 0) { \
                { \
                    f32 *destination = output[0].coordinates; \
                    const f32 *point = current.coordinates; \
                    const f32 *displacement = side.coordinates; \
                    *destination++ = *point++ - *displacement++; \
                    *destination++ = *point++ - *displacement++; \
                    *destination = *point - *displacement; \
                } \
                output[0].col = style->startColor; \
                { \
                    f32 *destination = output[1].coordinates; \
                    const f32 *point = current.coordinates; \
                    const f32 *displacement = side.coordinates; \
                    *destination++ = *point++ + *displacement++; \
                    *destination++ = *point++ + *displacement++; \
                    *destination = *point + *displacement; \
                } \
                output[1].col = style->startColor; \
                output += 2; \
                vertexCount += 2; \
            } \
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector); \
            { \
                f32 *destination = output[0].coordinates; \
                const f32 *point = midpoint.coordinates; \
                const f32 *displacement = side.coordinates; \
                *destination++ = *point++ - *displacement++; \
                *destination++ = *point++ - *displacement++; \
                *destination = *point - *displacement; \
            } \
            output[0].col = color; \
            { \
                f32 *destination = output[1].coordinates; \
                const f32 *point = midpoint.coordinates; \
                const f32 *displacement = side.coordinates; \
                *destination++ = *point++ + *displacement++; \
                *destination++ = *point++ + *displacement++; \
                *destination = *point + *displacement; \
            } \
            output[1].col = color; \
            output += 2; \
            vertexCount += 2; \
        } \
    } \
    if (vertexCount >= 3) { \
        njPushMatrixEx(); \
        njUnitMatrix(NULL); \
        gjDrawColoredStrip(vertices->colorApi, vertexCount, 1); \
        njPopMatrixEx(); \
    } \
    if (GetStageSubprogramStep() != 17) { \
        /* The original trail lifecycle uses a signed, clamped frame delta. The \
         * decrement loop requires the modular frame delta not to equal 0x80000000. \
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old \
         * stamp, so this is an original caller precondition, not a global bound proof. \
         * Subtraction and negation explicitly retain the target's wrapping behavior. */ \
        u32 frame = (u32)trail->lastFrame; \
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame); \
        if (elapsed < 0) \
            elapsed = (s32)(0U - (u32)elapsed); \
        if ((s32)elapsed >= 5) \
            elapsed = 4; \
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) { \
            trail->count = 0; \
            trail->head = 0; \
        } \
        while (elapsed-- != 0) { \
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) { \
                trail->points[(trail->head + trail->count) % capacity] = current.vector; \
                if (trail->count < capacity) { \
                    ++trail->count; \
                } else { \
                    trail->head = (trail->head + 1) % capacity; \
                } \
            } \
            ++frame; \
        } \
        trail->lastFrame = sa2GameState.stageFrameCount; \
    } \
}

#define DEFINE_TRAIL_RENDER_TEXTURE() \
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position) \
{ \
    s32 count, segment, denominator; \
    /* Original renderer uses this shared runtime vertex scratch address. */ \
    TRAIL_VERTEX_SCRATCH *vertices; \
    TRAIL_TEXTURE_VERTEX *output; \
    s32 vertexCount; \
    s32 capacity; \
    AL_TRAIL_EVALUATOR evaluate; \
    TRAIL_VECTOR_COORDINATES current; \
    TRAIL_VECTOR_COORDINATES side; \
    TRAIL_VECTOR_COORDINATES midpoint; \
    evaluate = TrailSelectEvaluator(style->flags); \
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60; \
    count = trail->count; \
    capacity = trail->capacity; \
    njCalcPoint(NULL, position, &current.vector); \
    vertexCount = 0; \
    output = vertices->texture; \
    segment = count - 1; \
    denominator = segment; \
    for (; segment >= 1; --segment) { \
        f32 amount; \
        f32 length, width, inverse, textureU; \
        u32 color; \
        s32 next, previous; \
        if ((amount = (f32)segment / (f32)denominator) < TrailZero) \
            amount = TrailZero; \
        if (amount > TrailOne) \
            amount = TrailOne; \
        amount = evaluate(amount); \
        color = InterpolatePackedColors(style->startColor, style->endColor, inverse = TrailOne - amount); \
        textureU = TrailHalf + TrailHalf * inverse; \
        next = (segment + trail->head) % capacity; \
        previous = (segment + trail->head - 1) % capacity; \
        { \
            const NJS_POINT3 *previousPoint = &trail->points[previous]; \
            const NJS_POINT3 *nextPoint = &trail->points[next]; \
            side.vector.x = previousPoint->y - nextPoint->y; \
            side.vector.y = -previousPoint->x + nextPoint->x; \
            side.vector.z = TrailZero; \
        } \
        length = njScalor(&side.vector); \
        if (length > TrailOne) { \
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length; \
            { \
                f32 *component = side.coordinates; \
                *component++ *= width; \
                *component++ *= width; \
                *component *= width; \
            } \
            if (vertexCount == 0) { \
                { \
                    f32 *destination = output[0].coordinates; \
                    const f32 *point = current.coordinates; \
                    const f32 *displacement = side.coordinates; \
                    *destination++ = *point++ - *displacement++; \
                    *destination++ = *point++ - *displacement++; \
                    *destination = *point - *displacement; \
                } \
                output[0].col = style->startColor; \
                output[0].u = textureU; \
                output[0].v = TrailZero; \
                { \
                    f32 *destination = output[1].coordinates; \
                    const f32 *point = current.coordinates; \
                    const f32 *displacement = side.coordinates; \
                    *destination++ = *point++ + *displacement++; \
                    *destination++ = *point++ + *displacement++; \
                    *destination = *point + *displacement; \
                } \
                output[1].col = style->startColor; \
                output[1].u = textureU; \
                output[1].v = TrailOne; \
                output += 2; \
                vertexCount += 2; \
            } \
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector); \
            { \
                f32 *destination = output[0].coordinates; \
                const f32 *point = midpoint.coordinates; \
                const f32 *displacement = side.coordinates; \
                *destination++ = *point++ - *displacement++; \
                *destination++ = *point++ - *displacement++; \
                *destination = *point - *displacement; \
            } \
            output[0].col = color; \
            output[0].u = textureU; \
            output[0].v = TrailZero; \
            { \
                f32 *destination = output[1].coordinates; \
                const f32 *point = midpoint.coordinates; \
                const f32 *displacement = side.coordinates; \
                *destination++ = *point++ + *displacement++; \
                *destination++ = *point++ + *displacement++; \
                *destination = *point + *displacement; \
            } \
            output[1].col = color; \
            output[1].u = textureU; \
            output[1].v = TrailOne; \
            output += 2; \
            vertexCount += 2; \
        } \
    } \
    if (vertexCount >= 3) { \
        njPushMatrixEx(); \
        njUnitMatrix(NULL); \
        njSetTextureNum(style->textureNumber); \
        njDrawTexture3DEx(vertices->textureApi, vertexCount, 1); \
        njPopMatrixEx(); \
    } \
    if (GetStageSubprogramStep() != 17) { \
        /* The original trail lifecycle uses a signed, clamped frame delta. The \
         * decrement loop requires the modular frame delta not to equal 0x80000000. \
         * Ordinary per-frame updates satisfy this; distance-culling may retain an old \
         * stamp, so this is an original caller precondition, not a global bound proof. \
         * Subtraction and negation explicitly retain the target's wrapping behavior. */ \
        u32 frame = (u32)trail->lastFrame; \
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame); \
        if (elapsed < 0) \
            elapsed = (s32)(0U - (u32)elapsed); \
        if ((s32)elapsed >= 5) \
            elapsed = 4; \
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) { \
            trail->count = 0; \
            trail->head = 0; \
        } \
        while (elapsed-- != 0) { \
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) { \
                trail->points[(trail->head + trail->count) % capacity] = current.vector; \
                if (trail->count < capacity) { \
                    ++trail->count; \
                } else { \
                    trail->head = (trail->head + 1) % capacity; \
                } \
            } \
            ++frame; \
        } \
        trail->lastFrame = sa2GameState.stageFrameCount; \
    } \
}

#define DEFINE_CAPTURE_MULTIPLY_COLORS() \
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum) \
{ \
    s32 remaining = count; \
    multiplier = (multiplier << 8) | (multiplier >> 24); \
    /* The sole original caller supplies the command record's u16 count. */ \
    while (remaining--) { \
        u32 channel; \
        u32 color = *source++; \
        u32 factor = multiplier; \
        u32 result; \
        channel = (u8)color; \
        channel *= (u8)factor; \
        result = channel >> 8; \
        color >>= 8; factor >>= 8; \
        channel = (u8)color; \
        channel *= (u8)factor; \
        result |= (channel & 0xFF00u); \
        color >>= 8; factor >>= 8; \
        channel = (u8)color; \
        channel *= (u8)factor; \
        result |= (channel & 0xFF00u) << 8; \
        color >>= 8; factor >>= 8; \
        channel = (u8)color; \
        channel *= (u8)factor; \
        result |= (channel & 0xFF00u) << 16; \
        *destination++ = result; \
    } \
    return 0; \
}

#define DEFINE_ADVANCE_STACKED_OBJECTS_ABOVE_POINT() \
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position) \
{ \
    NJS_POINT3 point; \
    s32 i; \
    f32 dx, dz, distance; \
    if (wood_container_block_state.entries == NULL) \
        return 0; \
    point.x = position->x; \
    point.y = CaptureQueryHeight + position->y; \
    point.z = position->z; \
    for (i = 0; i < 256; ++i) { \
        if (wood_container_block_state.entries[i] != NULL) { \
            task *tp = wood_container_block_state.entries[i]; \
            taskwk *work = tp->twp; \
            if (work->pos.y > point.y) { \
                dx = work->pos.x - point.x; \
                dz = work->pos.z - point.z; \
                distance = dx * dx + dz * dz; \
                if (distance < CaptureQueryRadiusSquared) { \
                    work->scl.y += CaptureRegistryStep; \
                    if (tp->ocp != NULL) \
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1); \
                } \
            } \
        } \
    } \
    return 0; \
}

#define DEFINE_CAPTURE_PERIODIC_SCALAR() \
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window) \
{ \
    s32 frame = (s32)((u32)sa2GameState.stageFrameCount % (u32)period); \
    f32 value; \
    if (frame < window) value = CaptureOne - (f32)frame / (f32)window; \
    else if (frame > threshold) { \
        s32 delta = (s32)((u32)frame - (u32)threshold); \
        if (delta < window) value = (f32)delta / (f32)window; \
        else value = CaptureOne; \
    } else value = CaptureZero; \
    if (value < CaptureZero) value = CaptureZero; \
    if (value > CaptureOne) value = CaptureOne; \
    return value; \
}

#define DEFINE_REGISTER_STACKED_OBJECT() \
s32 RegisterStackedObject(task *tp) \
{ \
    s32 i; \
    if (!captureContactRegistryInitialized) { \
        for (i = 0; i < 256; ++i) \
            wood_container_block_state.entries[i] = NULL; \
        captureContactRegistryInitialized = 1; \
    } \
    for (i = 0; i < 256; ++i) { \
        if (wood_container_block_state.entries[i] == NULL) { \
            wood_container_block_state.entries[i] = tp; \
            if (tp->ocp != NULL) { \
                f32 state = (f32)(s8)GetSetObjectUserFlag(tp); \
                taskwk *work = tp->twp; \
                work->pos.y -= CaptureRegistryStep * state; \
            } \
            return 1; \
        } \
    } \
    return 0; \
}

#define DEFINE_DRAW_GINJA_MODEL_WITH_VERTEX_COLOR() \
void DrawGinjaModelWithVertexColor(LateModel *model, u32 color) \
{ \
    /* GJS_ARRAY is the complete SDK 16-byte array descriptor. */ \
    GJS_ARRAY *record = model->arrays; \
    while (record->id != 0xFF) { \
        u8 type = record->id; \
        u8 command; \
        if (type == 3 && (command = (u8)record->attrflags) == 0xA8) { \
            u32 count = record->count; \
            u32 *original = record->base_ptr; \
            u32 *scratch = CAPTURE_SCRATCH; \
            record->base_ptr = scratch; \
            CaptureMultiplyColors(scratch, original, count, color, 0xFFFF); \
            late_DrawModel(model); \
            record->base_ptr = original; \
        } \
        ++record; \
    } \
}

#define DEFINE_CAPTURE_PROJECT_POINT() \
s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint) \
{ \
    f32 inverseDepth, verticalScale, verticalCenter, horizontalCenter, horizontalScale; \
    NJS_POINT3 transformed; \
    njCalcPoint(NULL, point, &transformed); \
    if (transformed.z >= 0.0f) return 0; \
    verticalScale = _nj_screen_.dist * _nj_screen_.ay; \
    verticalCenter = _nj_screen_.cy; \
    inverseDepth = 1.0f / -transformed.z; \
    horizontalCenter = _nj_screen_.cx; \
    horizontalScale = _nj_screen_.dist * _nj_screen_.ax; \
    screenPoint->x = horizontalCenter + horizontalScale * (transformed.x * inverseDepth); \
    screenPoint->y = verticalCenter + verticalScale * (transformed.y * inverseDepth); \
    screenPoint->z = inverseDepth; \
    return 1; \
}

#define DEFINE_CAPTURE_MODEL_EXEC() \
void CaptureModelExec(task *tp) \
{ \
    taskwk *work = tp->twp; \
    task *parent = tp->ptp; \
    if ((parent == NULL || parent->exec != DestroyTask) && \
        (!(work->mode & 4) || !CheckRangeOut(tp)) && \
       work->wtimer == 0 && work->cwp != NULL) CCL_Entry(tp); \
}

#define DEFINE_CREATE_OBJECT_COLLISION_CHILD_TASK() \
task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model, CollisionInfo *info, s32 count, s32 flags) \
{ \
    task *child = CreateChildTask(2, CaptureModelExec, parent); \
    flags &= ~4; \
    if (child != NULL) { \
        CaptureModelInitialize(child, textures, model, info, count, flags); \
        return child; \
    } \
    return NULL; \
}

#define DEFINE_UNREGISTER_STACKED_OBJECT() \
void UnregisterStackedObject(task *tp) \
{ \
    s32 i, emptyCount; \
    if (wood_container_block_state.entries != NULL) { \
        emptyCount = 0; \
        for (i = 0; i < 256; ++i) { \
            if (wood_container_block_state.entries[i] == tp) \
                wood_container_block_state.entries[i] = NULL; \
            if (wood_container_block_state.entries[i] == NULL) \
                ++emptyCount; \
        } \
    } \
}

#define DEFINE_AL_DRAW_CAPTURED_SHADOW() \
void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue) \
{ \
    CaptureState *state = (CaptureState *)stateValue; \
    QueueShadowTexture(flags, point, radius, &state->texture, state->buffer, &state->matrix); \
}

#define DEFINE_DRAW_RING_SHADOW() \
void DrawRingShadow(void) \
{ \
    njSetTexture(&RingGinjaTextureList); \
    njPushMatrixEx(); njScale(NULL, (0.20000000298023224f), (1.0f), (0.20000000298023224f)); \
    gjDrawModel(&RingGinjaModel); \
    njPopMatrixEx(); \
}

#endif
