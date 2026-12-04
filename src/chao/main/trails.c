#include "assets/ChaoMain/trails.inc"

/* Chao trail evaluation, rendering and lifetime management. */
#include <include/chao/shared/al_trail.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>


extern const f32 trails_float_zero;
extern const f32 trails_float_one;
extern const f32 trails_float_half;
extern const f32 chao_shadow_capture_texture_max_lod;
extern const f32 chao_trail_sine_degrees_to_angle_units;
extern const f32 chao_trail_sine_ease_arc_degrees;
s32 GetStageSubprogramStep(void);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count, s32 mode);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices, s32 count, s32 mode);


typedef char TrailCoordinateSize[sizeof(TRAIL_VECTOR_COORDINATES) == 12 ? 1 : -1];



/* Typed view of the original shared scratch RAM at 0x80FFFE60. Original
 * callers request at most 15 trail points; the updater saturates count at
 * capacity. Each point contributes at most two vertices, so the largest
 * texture view covers 30 vertices / 720 bytes. No scratch storage is allocated
 * here. Both coordinate and drawing API views are declared array members. */

typedef char TrailScratchSize[sizeof(TRAIL_VERTEX_SCRATCH) == 720 ? 1 : -1];
typedef char TrailScratchAlignment[(0x80FFFE60U % 4U) == 0 ? 1 : -1];
typedef char TrailColorSize[sizeof(TRAIL_COLOR_VERTEX) == sizeof(NJS_POLYGON_VTX) ? 1 : -1];
typedef char TrailColorOffset[offsetof(TRAIL_COLOR_VERTEX, col) == offsetof(NJS_POLYGON_VTX, col) ? 1 : -1];
typedef char TrailTextureSize[sizeof(TRAIL_TEXTURE_VERTEX) == sizeof(NJS_TEXTURE_VTX) ? 1 : -1];
typedef char TrailTextureOffsets[(offsetof(TRAIL_TEXTURE_VERTEX, col) == offsetof(NJS_TEXTURE_VTX, col) && offsetof(TRAIL_TEXTURE_VERTEX, u) == offsetof(NJS_TEXTURE_VTX, u) && offsetof(TRAIL_TEXTURE_VERTEX, v) == offsetof(NJS_TEXTURE_VTX, v)) ? 1 : -1];



void AL_TrailMidpoint(const NJS_POINT3 *a, const NJS_POINT3 *b, NJS_POINT3 *midpoint);
AL_TRAIL_BUFFER *AL_TrailReservePoints(const AL_TRAIL_STYLE *style, s32 capacity);
f32 AL_TrailEvaluateSquared(f32 value);
f32 AL_TrailEvaluateSine(f32 value);
f32 AL_TrailEvaluateLinear(f32 value);
AL_TRAIL_EVALUATOR AL_TrailSelectEvaluator(s32 flags);
void AL_TrailDrawColored(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailDrawTextured(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailDraw(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailFree(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail);

void AL_TrailFree(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail)
{
    if (trail != NULL) {
        syFree(trail->points);
        syFree(trail);
    }
}

void AL_TrailDraw(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    if (style == NULL) {
        if (trail != NULL) trail->count = 0;
        return;
    }
    if ((s32)(style->flags & 1)) AL_TrailDrawTextured(style, trail, position);
    else AL_TrailDrawColored(style, trail, position);
}

void AL_TrailDrawTextured(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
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
    evaluate = AL_TrailSelectEvaluator(style->flags);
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
        if ((amount = (f32)segment / (f32)denominator) < trails_float_zero)
            amount = trails_float_zero;
        if (amount > trails_float_one)
            amount = trails_float_one;
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, inverse = trails_float_one - amount);
        textureU = trails_float_half + trails_float_half * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = trails_float_zero;
        }
        length = njScalor(&side.vector);
        if (length > trails_float_one) {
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
                output[0].v = trails_float_zero;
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
                output[1].v = trails_float_one;
                output += 2;
                vertexCount += 2;
            }
            AL_TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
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
            output[0].v = trails_float_zero;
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
            output[1].v = trails_float_one;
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

void AL_TrailDrawColored(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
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
    evaluate = AL_TrailSelectEvaluator(style->flags);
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
        if ((amount = (f32)segment / (f32)denominator) < trails_float_zero)
            amount = trails_float_zero;
        if (amount > trails_float_one)
            amount = trails_float_one;
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, trails_float_one - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = trails_float_zero;
        }
        length = njScalor(&side.vector);
        if (length > trails_float_one) {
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
            AL_TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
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

AL_TRAIL_EVALUATOR AL_TrailSelectEvaluator(s32 flags)
{
    switch (flags & 6) {
    case 2: return AL_TrailEvaluateSquared;
    case 4: return AL_TrailEvaluateSine;
    case 3:
    default: return AL_TrailEvaluateLinear;
    }
}

f32 AL_TrailEvaluateLinear(f32 value)
{
    return value;
}

f32 AL_TrailEvaluateSine(f32 value)
{
    return njSin( (s32)(chao_trail_sine_degrees_to_angle_units * (chao_trail_sine_ease_arc_degrees * value)));
}

f32 AL_TrailEvaluateSquared(f32 value)
{
    return  value  *  value ;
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

void AL_TrailMidpoint(const NJS_POINT3 *a, const NJS_POINT3 *b, NJS_POINT3 *midpoint)
{
    midpoint->x = trails_float_half * (a->x + b->x);
    midpoint->y = trails_float_half * (a->y + b->y);
    midpoint->z = trails_float_half * (a->z + b->z);
}

const f32 trails_float_zero =
ASSET_trails_float_zero
;
const f32 trails_float_one =
ASSET_trails_float_one
;
const f32 trails_float_half =
ASSET_trails_float_half
;
const f32 chao_shadow_capture_texture_max_lod =
ASSET_lbl_60_rodata_9B7C
;
const f32 chao_trail_sine_degrees_to_angle_units =
ASSET_lbl_60_rodata_9B80
;
