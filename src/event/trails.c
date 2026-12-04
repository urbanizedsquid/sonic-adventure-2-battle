
/* Trail evaluation, allocation, drawing, and disposal. */
#include <common/contact_capture_types.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

extern const f32 event_trail_render_zero;
extern const f32 event_trail_render_one;
extern const f32 event_trail_render_half;
extern const f32 event_trail_angle_units_per_degree;
extern const f32 EventTrailRightAngle;
s32 GetStageSubprogramStep(void);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count, s32 mode);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 mode);

void TrailMidpoint(const NJS_POINT3 *a, const NJS_POINT3 *b, NJS_POINT3 *midpoint)
{
    midpoint->x = event_trail_render_half * (a->x + b->x);
    midpoint->y = event_trail_render_half * (a->y + b->y);
    midpoint->z = event_trail_render_half * (a->z + b->z);
}

AL_TRAIL_BUFFER *AL_TrailReservePoints(const AL_TRAIL_STYLE *style, s32 capacity)
{
    AL_TRAIL_BUFFER *trail = syCalloc(1, sizeof(AL_TRAIL_BUFFER));
    if (trail != NULL) {
        NJS_POINT3 *points = syCalloc(capacity, sizeof(NJS_POINT3));
        if (points != NULL) {
            trail->points = points;
            trail->capacity = capacity;
        } else {
            syFree(trail);
            trail = NULL;
        }
    }
    return trail;
}

f32 TrailEvaluateSquare(f32 value)
{
    return  value  *  value ;
}


f32 TrailEvaluateSine(f32 value)
{
    return njSin((s32)(event_trail_angle_units_per_degree * (EventTrailRightAngle * value)));
}

f32 TrailEvaluateLinear(f32 value)
{
    return value;
}

AL_TRAIL_EVALUATOR TrailSelectEvaluator(s32 flags)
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
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_COLOR_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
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
        if ((amount = (f32)segment / (f32)denominator) < event_trail_render_zero)
            amount = event_trail_render_zero;
        if (amount > event_trail_render_one)
            amount = event_trail_render_one;
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, event_trail_render_one - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = event_trail_render_zero;
        }
        length = njScalor(&side.vector);
        if (length > event_trail_render_one) {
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
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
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
        }
        while (elapsed-- != 0) {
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
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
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
    evaluate = TrailSelectEvaluator(style->flags);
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
        if ((amount = (f32)segment / (f32)denominator) < event_trail_render_zero)
            amount = event_trail_render_zero;
        if (amount > event_trail_render_one)
            amount = event_trail_render_one;
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, inverse = event_trail_render_one - amount);
        textureU = event_trail_render_half + event_trail_render_half * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = event_trail_render_zero;
        }
        length = njScalor(&side.vector);
        if (length > event_trail_render_one) {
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
                output[0].v = event_trail_render_zero;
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
                output[1].v = event_trail_render_one;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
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
            output[0].v = event_trail_render_zero;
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
            output[1].v = event_trail_render_one;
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
        }
        while (elapsed-- != 0) {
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

void AL_TrailDraw(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    if (style == NULL) {
        if (trail != NULL) trail->count = 0;
        return;
    }
    if ((s32)(style->flags & 1)) TrailRenderTexture(style, trail, position);
    else TrailRenderColor(style, trail, position);
}

void AL_TrailFree(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail)
{
    if (trail != NULL) {
        syFree(trail->points);
        syFree(trail);
    }
}

const f32 EventTrailRightAngle = 90.0f;
