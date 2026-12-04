#ifndef OBJECT_CAPTURE_TRAIL_RENDERING_H
#define OBJECT_CAPTURE_TRAIL_RENDERING_H

/* Instantiate the color and textured renderers in the original trail owner. */
#define DEFINE_CAPTURE_TRAIL_RENDERING(SELECT_EVALUATOR, VERTEX_BUFFER) \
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
        evaluate = SELECT_EVALUATOR(style->flags); \
        vertices = (VERTEX_BUFFER); \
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
    } \
    /* Draw the textured trail strip, then update its ring buffer of positions. */ \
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
        evaluate = SELECT_EVALUATOR(style->flags); \
        vertices = (VERTEX_BUFFER); \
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

#endif
