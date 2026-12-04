#include "include/MAIN/chunk_texture_animation.h"



void AnimateChunkTextureIds(NJS_CNK_MODEL *model, ChunkMaterialAnimationGC *animation, u32 tick)
{
    u32 pingPong;
    s16 *polygons;
    const s16 *cursor;
    u32 flags;
    s32 remaining;
    cursor = (const s16 *)animation->textureKeys;
    flags = animation->flags;
    remaining = *cursor++;
    polygons = model->plist;
    pingPong = flags & 1;
    for (; remaining > 0; --remaining) {
        s16 offset = cursor[0];
        s16 texture = cursor[1];
        cursor += 2;
        if (pingPong) {
            s16 span = *cursor++;
            u32 cycle = (u32)span * 2;
            /* Only the remainder is narrowed; the reflected result stays 32-bit. */
            s32 phase = (s16)(tick % cycle);
            if (phase >= span) phase = cycle - phase - 1;
            texture += phase;
        } else {
            s16 span = *cursor++;
            texture += tick % (u32)span;
        }
        polygons[offset] = texture;
    }
}

void AnimateChunkColorKeys(NJS_CNK_MODEL *model, ChunkMaterialAnimationGC *animation, s32 frame) {

}

void OffsetChunkUVKeys(NJS_CNK_MODEL *model, ChunkMaterialAnimationGC *animation, s16 u, s16 v)
{
    /* The UV key stream starts with the strip and frame counts. */
    const s16 *cursor = (const s16 *)animation->uvKeys;
    s32 stripsLeft = *cursor++;
    s32 frameCount = *cursor++;
    /* The original cache predicate always evaluates to zero. */
    if (!animation->flags & 8) {
        if (u == animation->cachedU && v == animation->cachedV && model == animation->cachedModel) {
            return;
        }
        animation->cachedU = u;
        animation->cachedV = v;
        animation->cachedModel = model;
    }

    for (; stripsLeft > 0; --stripsLeft) {
        const ChunkUVStrip *strip = (const ChunkUVStrip *)cursor;
        const s32 vertexCount = strip->vertexCount;
        const s16 polygonOffset = strip->polygonOffset;
        const ChunkAnimationUV *sample;
        const ChunkAnimationUV *end;
        ChunkPolygonUV *destination;
        s32 halfwordsPerFrame;

        cursor += 2;
        sample = (const ChunkAnimationUV *)cursor;
        destination = (ChunkPolygonUV *)&model->plist[polygonOffset + 1];
        halfwordsPerFrame = 2 * vertexCount;
        end = (const ChunkAnimationUV *)(cursor + halfwordsPerFrame);
        cursor += halfwordsPerFrame * frameCount;
        goto next_vertex;
    draw_vertex:
        destination->u = sample->u + u;
        destination->v = sample->v + v;
        ++sample;
        ++destination;
    next_vertex:
        if (end > sample) goto draw_vertex;
    }
}

/* Original uses scheduled loops, multiple-register saves and fused UV blends. */
u32 InterpolateTimedChunkUVKeys(NJS_CNK_MODEL *sourceModel, ChunkMaterialAnimationGC *animation, f32 time)
{
    s32 frameCount;
    const s16 *cursor;
    u32 frame;
    NJS_CNK_MODEL *model;
    s32 remaining;
    f32 currentWeight;
    f32 nextWeight;
    f32 mapped;
    const f32 *duration = animation->frameTimes;
    s32 interval;
    f32 fraction;

    model = sourceModel;
    cursor = (const s16 *)animation->uvKeys;
    remaining = cursor[0];
    frameCount = cursor[1];
    cursor += 2;
    if (time < 0.0f) time = 0.0f;
    if (time > (f32)(frameCount - 1)) time = (f32)(frameCount - 1);
    mapped = 0.0f;
    for (interval = 0; interval < frameCount - 1; interval++) {
        f32 length = *duration++;
        mapped += length;
        if (mapped > time) {
            time = mapped - time;
            fraction = 1.0f - time / length;
            mapped = fraction + (f32)interval;
            break;
        }
    }
    frame = (u32)mapped;
    if ((u32)mapped >= (u32)(frameCount - 1)) {
        nextWeight = 1.0f;
        frame = frameCount - 2;
        currentWeight = 0.0f;
    } else {
        fraction = nextWeight = mapped - (f32)frame;
        currentWeight = 1.0f - fraction;
    }
    for (; remaining > 0; --remaining) {
        ChunkPolygonUV *destination =
            (ChunkPolygonUV *)&model->plist[*cursor++ + 1];
        s32 vertexCount = *cursor++;
        const ChunkAnimationUV *current;
        const ChunkAnimationUV *end;
        const ChunkAnimationUV *next;
        s32 frameWords;

        frameWords = 2 * vertexCount;
        current = (const ChunkAnimationUV *)(cursor + frame * frameWords);
        next = current + vertexCount;
        end = next;
        cursor += frameWords * frameCount;
        while (end > current) {
            destination->u = (s16)__fmadds((f32)current->u, currentWeight,
                                          (f32)next->u * nextWeight);
            destination->v = (s16)__fmadds((f32)current->v, currentWeight,
                                          (f32)next->v * nextWeight);
            ++current;
            ++next;
            ++destination;
        }
    }
    return frame;
}

/* Original uses scheduled loops, multiple-register saves and fused UV blends. */
u32 InterpolateChunkUVKeys(NJS_CNK_MODEL *sourceModel, ChunkMaterialAnimationGC *animation, f32 time)
{
    const s16 *cursor = (const s16 *)animation->uvKeys;
    s32 stripsLeft = *cursor++;
    s32 frameCount = *cursor++;
    u32 frame;
    f32 mapped = time;
    f32 currentWeight;
    f32 nextWeight;

    if (time < 0.0f) {
        mapped = 0.0f;
    }
    if (mapped > (f32)(frameCount - 1)) {
        mapped = (f32)(frameCount - 1);
    }
    frame = (u32)mapped;
    if ((u32)mapped >= (u32)(frameCount - 1)) {
        frame = frameCount - 2;
    }
    nextWeight = mapped - (f32)frame;
    currentWeight = 1.0f - nextWeight;

    for (; stripsLeft > 0; --stripsLeft) {
        ChunkPolygonUV *destination =
            (ChunkPolygonUV *)&sourceModel->plist[*cursor++ + 1];
        s32 vertexCount = *cursor++;
        const ChunkAnimationUV *current;
        const ChunkAnimationUV *end;
        const ChunkAnimationUV *next;
        s32 halfwordsPerFrame;

        halfwordsPerFrame = 2 * vertexCount;

        current = (const ChunkAnimationUV *)(cursor + frame * halfwordsPerFrame);
        next = current + vertexCount;
        end = next;
        cursor += halfwordsPerFrame * frameCount;
        goto next_vertex;
    blend_vertex:
        destination->u = (s16)__fmadds((f32)current->u, currentWeight,
                                      (f32)next->u * nextWeight);
        destination->v = (s16)__fmadds((f32)current->v, currentWeight,
                                      (f32)next->v * nextWeight);
        ++current;
        ++next;
        ++destination;
    next_vertex:
        if (end > current) goto blend_vertex;
    }
    return frame;
}


#pragma push
#pragma dont_inline off
#pragma inline_depth(2)

static inline f32 ChunkKeyCountFloat(u32 keyCount)
{
    return (f32)keyCount;
}

void AnimateChunkMaterial(NJS_CNK_MODEL *model, ChunkMaterialAnimationGC *animation, u32 ticks)
{
    const ChunkAnimationKeys *colors;
    const ChunkAnimationKeys *uv;
    s16 count;
    u32 frameCount;
    u32 keyTick;
    s32 frame;
    u32 period;
    u32 flags;
    f32 value;
    f32 maximum;
    f32 periodFloat;

    frame = -1;
    keyTick = ticks / animation->ticksPerFrame;
    period = animation->period;
    flags = animation->flags;
    periodFloat = (f32)period;

    if (animation->textureKeys != NULL)
        AnimateChunkTextureIds(model, animation, keyTick);
    colors = animation->colorKeys;
    if (colors != NULL || animation->uvKeys != NULL) {
        uv = animation->uvKeys;
        if (uv != NULL)
            count = uv->frameCount;
        else
            count = colors->frameCount;
        frameCount = (u32)(s32)count;
        if (!(flags & 2)) {
            if (flags & 1) {
                value = (f32)(keyTick % (period * 2)) / periodFloat;
                if (value > 1.0f) value = 2.0f - value;
            } else {
                value = (f32)(keyTick % period) / periodFloat;
            }
            if (flags & 4) {
                maximum = ChunkKeyCountFloat(frameCount);
                value *= ChunkKeyCountFloat(frameCount);
                frame = (s32)value;
                if ((u32)(s32)value >= frameCount) frame = frameCount - 1;
                if (uv != NULL) {
                    if (animation->frameTimes != NULL) InterpolateTimedChunkUVKeys(model, animation, (f32)frame);
                    else InterpolateChunkUVKeys(model, animation, (f32)frame);
                }
            } else {
                u32 last = frameCount - 1;
                maximum = (f32)last;
                value *= (f32)last;
                if (uv != NULL) {
                    if (animation->frameTimes != NULL) frame = InterpolateTimedChunkUVKeys(model, animation, value);
                    else frame = InterpolateChunkUVKeys(model, animation, value);
                }
            }
            if (animation->colorKeys != NULL) {
                if (frame < 0) {
                    frame = (s32)value;
                    if ((f32)(s32)value > maximum) frame = (s32)maximum;
                }
                AnimateChunkColorKeys(model, animation, frame);
            }
        } else {
            u32 scroll = keyTick & 0x1FF;
            s16 u = (s16)(scroll * (period >> 16));
            s16 v = (s16)(scroll * (u16)period);

            if (uv != NULL)
                OffsetChunkUVKeys(model, animation, u, v);
        }
    }
}

#pragma pop
