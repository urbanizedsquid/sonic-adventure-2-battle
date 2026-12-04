/** Draw chunk polygon strips and substitute animated vertex lists when walking shape motions. */

#include <MAIN/ninja_chunk_motion_local.h>
#include <Dolphin/GX/GXFifo.h>
#include <Dolphin/gx.h>
#include <samt/ninja/njmatrix.h>
#include <ninja/ninja_primitive_emit_local.h>

void gjDrawChunkColorStrips(const s16 *stream, ChunkVertex *vertices, u32 count)
{
    s32 extra = (count >> 14) & 3;
    s32 n;
    ChunkVertex *v;
    u32 strips = count & 0x3fff;
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    do {
        n = *stream++;
        if (n < 0)
            n = -n;
        GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, n);
        do {
            v = vertices + *stream++;
            gjEmitChunkColorStripPosition(v->position.x, v->position.y, v->position.z);
            gjEmitChunkColorStripColor(v->attributes[0]);
            stream += extra;
        } while (--n);
        gjEndChunkColorStrip();
    } while (--strips);
}

void gjEndChunkColorStrip(void)
{
}

void gjEmitChunkColorStripColor(u32 color)
{
    GXWGFifo.u32 = color;
}


void gjEmitChunkColorStripPosition(f32 x, f32 y, f32 z)
{
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

void gjDrawChunkTextureStrips(const s16 *indices, ChunkVertex *vertices, u32 flags,
                              s32 highPrecision)
{
    u32 extraWords = (flags >> 14) & 3;
    int count;
    s16 u;
    s16 v;
    const ChunkVertex *vertex;
    u32 strips = flags & 0x3fff;
    GXSetVtxAttrFmt(0, 13, 1, 3, highPrecision ? 12 : 8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxDesc(13, 1);
    do {
        count = *indices++;
        if (count < 0)
            count = -count;
        GXBegin(0x98, 0, (u16)count);
        do {
            vertex = &vertices[*indices++];
            u = *indices++;
            v = *indices++;
            gjEmitChunkTextureStripPosition(vertex->position.x, vertex->position.y,
                                            vertex->position.z);
            gjEmitChunkTextureStripColor(vertex->attributes[0]);
            gjEmitChunkTextureStripUV(u, v);
            indices += extraWords;
        } while (--count != 0);
        gjEndChunkTextureStrip();
    } while (--strips != 0);
}

void gjEndChunkTextureStrip(void)
{
}

void gjEmitChunkTextureStripUV(u16 u, u16 v)
{
    GXWGFifo.u16 = u;
    GXWGFifo.u16 = v;
}

void gjEmitChunkTextureStripColor(u32 value)
{
    GXWGFifo.u32 = value;
}


void gjEmitChunkTextureStripPosition(f32 x, f32 y, f32 z)
{
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

/** Use the first stream's vertex indices and consume UVs from each layer in lockstep. */
void gjDrawChunkMultiTextureStrips(const s16 **streams, ChunkVertex *vertices, u32 count,
                                   s32 *format, s32 last_texture)
{
    s32 remaining;
    u32 channelLimit = (u32)last_texture;
    u32 strips = count & 0x3FFF;
    s32 i;
    for (i = 0; i <= channelLimit; ++i)
        GXSetVtxAttrFmt(GX_VTXFMT0, (GXAttr)(GX_VA_TEX0 + i), GX_TEX_ST, GX_S16,
                        format[i] ? 12 : 8);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    for (i = 0; i <= channelLimit; ++i)
        GXSetVtxDesc((GXAttr)(GX_VA_TEX0 + i), GX_DIRECT);
    do {
        remaining = *streams[0]++;
        {
            /* Secondary streams carry their own strip header. */
            const s16 **nextStream = streams + 1;
            u32 channels = channelLimit;
            for (; channels >= 1; --channels) {
                ++*nextStream;
                ++nextStream;
            }
        }
        if (remaining < 0)
            remaining = -remaining;
        GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, (u16)remaining);
        do {
            const ChunkVertex *vertex = &vertices[*streams[0]++];
            gjEmitChunkTextureStripPosition(vertex->position.x, vertex->position.y,
                                            vertex->position.z);
            gjEmitChunkTextureStripColor(vertex->attributes[0]);
            for (i = 0; i <= channelLimit; ++i) {
                s16 u;
                s16 v;
                /* Stream zero already supplied the vertex index above. */
                if (i)
                    ++streams[i];
                u = *streams[i]++;
                v = *streams[i]++;
                gjEmitChunkTextureStripUV(u, v);
            }
        } while (--remaining != 0);
        gjEndChunkTextureStrip();
    } while (--strips != 0);
}

#include <ninja/ninja_motion_draw_local.h>

void njDrawChunkMotionCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, Float frame,
                               Sint32 (*draw)(NJS_CNK_MODEL *))
{
    NinjaStartObjectMotion(motion, frame);
    ninjaObjectMotionState->draw_func_p = draw;
    njTraverseChunkMotion(object);
}

void njTraverseChunkMotion(NJS_CNK_OBJECT *object)
{
    do {
        njPushMatrixEx();
        njMotionTransformEx(object);
        if (ninjaMotionObjectCallback)
            ninjaMotionObjectCallback(object);
        if (object->model && !(object->evalflags & 8))
            ninjaObjectMotionState->draw_func_p(object->model);
        if (object->child)
             njTraverseChunkMotion (object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}


void njStartChunkShapeMotionLink(NJS_MOTION_LINK *shape, Float rate)
{
    SelectChunkShapeMotionSlot(1);
    SetCurrentChunkShapeMotion(shape->motion[1], shape->frame[1]);
    SelectChunkShapeMotionSlot(0);
    SetCurrentChunkShapeMotion(shape->motion[0], shape->frame[0]);
    chunkShapeMotionBlendRate = rate;
}

void njAdvanceChunkShapeMotionLink(void)
{
    SelectChunkShapeMotionSlot(1);
    AdvanceShapeKeyLayout();
    SelectChunkShapeMotionSlot(0);
    AdvanceShapeKeyLayout();
}

void njEvaluateChunkShapeMotionLink(NJS_CNK_MODEL *model, Sint32 **vertices)
{
    BlendChunkModelShape(model, vertices);
    njAdvanceChunkShapeMotionLink();
}

void njDrawChunkMotionDirect(NJS_CNK_OBJECT *object, NJS_MOTION *motion, Float frame)
{
    gjBeginChunkModelDraw();
    /* Existing renderer accepts const model data; the callback slot uses
     * a mutable pointer with the same GameCube argument/return ABI. */
    njDrawChunkObjectMotion(object, motion, frame,
                            (Sint32(*)(NJS_CNK_MODEL *))gjDrawChunkModelLists);
    gjEndChunkModelDraw();
}

void njDrawChunkShapeMotionLinkCallback(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion,
                                        NJS_MOTION_LINK *shape, Float frame,
                                        Sint32 (*draw)(NJS_CNK_MODEL *))
{
    NJS_CUR_OBJMOTION_INFO *info = ninjaObjectMotionState;
    NinjaStartLinkedMotion(motion, frame);
    info->draw_func_p = draw;
    if (!shape)
        njTraverseChunkMotionLink(object);
    else {
        njStartChunkShapeMotionLink(shape, frame);
        njTraverseChunkShapeMotionLink(object);
    }
}

/** Substitute blended shape vertices for each draw and keep both shape tracks aligned across hidden nodes. */
void njTraverseChunkShapeMotionLink(NJS_CNK_OBJECT *object)
{
    NJS_CUR_OBJMOTION_INFO *info = ninjaObjectMotionState;
    NJS_CNK_MODEL *model;
    Sint32 *saved;
    Sint32 *vertices;
    do {
        njPushMatrixEx();
        njMotionLinkTransformEx(object);
        if (!(object->evalflags & 128)) {
            if ((model = object->model) && !(object->evalflags & 8)) {
                njEvaluateChunkShapeMotionLink(model, &vertices);
                saved = model->vlist;
                model->vlist = vertices;
                info->draw_func_p(model);
                model->vlist = saved;
            } else
                njAdvanceChunkShapeMotionLink();
        } else if (object->model && !(object->evalflags & 8))
            info->draw_func_p(object->model);
        if (object->child)
            njTraverseChunkShapeMotionLink(object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}

void njDrawChunkShapeMotionCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape,
                                    Float frame, Sint32 (*draw)(NJS_CNK_MODEL *))
{
    NJS_CUR_OBJMOTION_INFO *info = ninjaObjectMotionState;
    NinjaStartObjectMotion(motion, frame);
    info->draw_func_p = draw;
    if (!shape)
        njTraverseChunkMotion(object);
    else {
        SelectChunkShapeMotionSlot(0);
        SetCurrentChunkShapeMotion(shape, frame);
        njTraverseChunkShapeMotion(object);
    }
}

void njDrawChunkShapeMotionObjectCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion,
                                          NJS_MOTION *shape, Float frame,
                                          Sint32 (*draw)(NJS_CNK_MODEL *))
{
    NJS_CUR_OBJMOTION_INFO *info = ninjaObjectMotionState;
    NinjaStartObjectMotion(motion, frame);
    info->draw_func_p = draw;
    if (!shape)
        njTraverseChunkMotion(object);
    else {
        SelectChunkShapeMotionSlot(0);
        SetCurrentChunkShapeMotion(shape, frame);
        njTraverseChunkShapeMotionCallback(object);
    }
}

/** Borrow the sampled vertex list only for the model draw, then restore the original list. */
void njTraverseChunkShapeMotion(NJS_CNK_OBJECT *object)
{
    NJS_CUR_OBJMOTION_INFO *info = ninjaObjectMotionState;
    NJS_CNK_MODEL *model;
    Sint32 *saved;
    Sint32 *vertices;
    do {
        njPushMatrixEx();
        njMotionTransformEx(object);
        if (!(object->evalflags & 128)) {
            if ((model = object->model) && !(object->evalflags & 8)) {
                EvaluateChunkShapeAndAdvance(model, &vertices);
                saved = model->vlist;
                model->vlist = vertices;
                info->draw_func_p(model);
                model->vlist = saved;
            } else
                AdvanceShapeKeyLayout();
        } else if (object->model && !(object->evalflags & 8))
            info->draw_func_p(object->model);
        if (object->child)
            njTraverseChunkShapeMotion(object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}

void njTraverseChunkShapeMotionCallback(NJS_CNK_OBJECT *object)
{
    NJS_CUR_OBJMOTION_INFO *info = ninjaObjectMotionState;
    NJS_CNK_MODEL *model;
    Sint32 *saved;
    Sint32 *vertices;
    do {
        njPushMatrixEx();
        njMotionTransformEx(object);
        if (ninjaMotionObjectCallback)
            ninjaMotionObjectCallback(object);
        if (!(object->evalflags & 128)) {
            if ((model = object->model) && !(object->evalflags & 8)) {
                EvaluateChunkShapeAndAdvance(model, &vertices);
                saved = model->vlist;
                model->vlist = vertices;
                info->draw_func_p(model);
                model->vlist = saved;
            } else
                AdvanceShapeKeyLayout();
        } else if (object->model && !(object->evalflags & 8))
            info->draw_func_p(object->model);
        /* Child draws inherit the transform and use the callback-free walker. */
        if (object->child)
            njTraverseChunkShapeMotion(object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}

/** Return the source list for an unkeyed shape or the shared scratch list for a sampled shape. */
void njGetChunkShapeMotionVertices(NJS_CNK_MODEL *model, s32 **out)
{
    NJS_MKEY_P *vertex_keys;
    NJS_MKEY_P *normal_keys;
    /* Native leaves a count indeterminate when its keys are NULL; the callee
     * reads that count only under the corresponding non-NULL key guard. */
    u32 vertex_count;
    u32 normal_count;
    u32 *count;
    if (!model->vlist) {
        *out = NULL;
        return;
    }
    if (ninjaCurrentChunkShapeMotion->type & 0x10) {
        vertex_keys =
            ninjaCurrentChunkShapeMotion->key[*(count = &ninjaCurrentChunkShapeMotion->cnt)];
        if (vertex_keys)
            vertex_count = ninjaCurrentChunkShapeMotion->nbkeys[*count];
        ++*count;
    } else
        vertex_keys = NULL;
    if (ninjaCurrentChunkShapeMotion->type & 0x20) {
        normal_keys =
            ninjaCurrentChunkShapeMotion->key[*(count = &ninjaCurrentChunkShapeMotion->cnt)];
        if (normal_keys)
            normal_count = ninjaCurrentChunkShapeMotion->nbkeys[*count];
        ++*count;
    } else
        normal_keys = NULL;
    if (vertex_keys || normal_keys)
        njInterpolateChunkShapeVertices(vertex_keys, vertex_count, normal_keys, normal_count,
                                        ninjaCurrentChunkShapeMotion->frame, model->vlist, out);
    else
        *out = model->vlist;
}

void njInterpolateChunkShapeVertices(NJS_MKEY_P *positionKeys, u32 positionKeyCount,
                                     NJS_MKEY_P *normalKeys, u32 normalKeyCount, f32 frame,
                                     s32 *source, s32 **output)
{
    f32 positionFraction;
    const void *positionFirstKey;
    const void *positionNextKey;
    f32 normalFraction;
    const void *normalFirstKey;
    const void *normalNextKey;
    f32 positionFirstWeight;
    f32 normalFirstWeight;
    u8 *vertex;
    ShapeChunkHeader *chunk;
    u8 *destination;
    u32 chunkWords;
    s32 color;
    s32 flags;
    s32 header;
    u32 vertexCount;
    s32 hasPosition;
    s32 hasNormal;
    s32 hasColor;
    s32 hasFlags;
    s32 vertexIndex;
    NJS_VECTOR *positionFirst;
    NJS_VECTOR *normalFirst;
    NJS_VECTOR *positionNext;
    NJS_VECTOR *normalNext;

    if (positionKeys != NULL) {
        njGetMotionKeyPair(positionKeys, 8, positionKeyCount, frame, &positionFirstKey,
                           &positionNextKey, &positionFraction);
        positionFirstWeight = 1.0f - positionFraction;
        positionFirst = (NJS_VECTOR *)((NJS_MKEY_P *)positionFirstKey)->key;
        positionNext = (NJS_VECTOR *)((NJS_MKEY_P *)positionNextKey)->key;
    }
    if (normalKeys != NULL) {
        njGetMotionKeyPair(normalKeys, 8, normalKeyCount, frame, &normalFirstKey, &normalNextKey,
                           &normalFraction);
        normalFirstWeight = 1.0f - normalFraction;
        normalFirst = (NJS_VECTOR *)((NJS_MKEY_P *)normalFirstKey)->key;
        normalNext = (NJS_VECTOR *)((NJS_MKEY_P *)normalNextKey)->key;
    }
    chunk = (ShapeChunkHeader *)source;
    destination = (u8 *)chunkShapeVertexBuffer;
    *output = chunkShapeVertexBuffer;
    for (;;) {
        header = (s32)chunk->typeAndSize;
        if ((u8)header == 0xFF) {
            ((ShapeChunkHeader *)destination)->typeAndSize = (u32)header;
            break;
        }
        chunkWords = (u32)header >> 16;
        vertexCount = (u32)chunk->indexAndCount >> 0x10U;
        /* Unknown kinds retain the header and skip their declared input size. */
        switch ((u8)header) {
        case NJD_CV:
            hasPosition = 1;
            hasNormal = 0;
            hasColor = 0;
            hasFlags = 0;
            break;
        case NJD_CV_D8:
            hasPosition = 1;
            hasNormal = 0;
            hasColor = 1;
            hasFlags = 0;
            break;
        case NJD_CV_UF:
            hasPosition = 1;
            hasNormal = 0;
            hasColor = 0;
            hasFlags = 1;
            break;
        case NJD_CV_VN:
            hasPosition = 1;
            hasNormal = 1;
            hasColor = 0;
            hasFlags = 0;
            break;
        case NJD_CV_VN_D8:
            hasPosition = 1;
            hasNormal = 1;
            hasColor = 1;
            hasFlags = 0;
            break;
        case NJD_CV_VN_UF:
            hasPosition = 1;
            hasNormal = 1;
            hasColor = 0;
            hasFlags = 1;
            break;
        case NJD_CV_VN_NF:
            hasPosition = 1;
            hasNormal = 1;
            hasColor = 0;
            hasFlags = 1;
            break;
        default:
            hasPosition = 0;
            hasNormal = 0;
            hasColor = 0;
            hasFlags = 0;
            break;
        }
        (*(s32 *)destination) = header;
        ((ShapeChunkHeader *)destination)->indexAndCount = (u32)chunk->indexAndCount;
        vertex = (u8 *)(chunk + 1);
        destination += 8;
        for (vertexIndex = 0; vertexIndex < (s32)vertexCount; ++vertexIndex) {
            if (hasPosition != 0) {
                if (positionKeys != NULL) {
                    ((NJS_VECTOR *)destination)->x = (positionFirst->x * positionFirstWeight) +
                                                     (positionNext->x * positionFraction);
                    ((NJS_VECTOR *)destination)->y =
                        (f32)((positionFirst->y * positionFirstWeight) +
                              (positionNext->y * positionFraction));
                    ((NJS_VECTOR *)destination)->z =
                        (f32)((positionFirst->z * positionFirstWeight) +
                              (positionNext->z * positionFraction));
                    ++positionFirst;
                    ++positionNext;
                } else {
                    ((NJS_VECTOR *)destination)->x = ((NJS_VECTOR *)vertex)->x;
                    ((NJS_VECTOR *)destination)->y = (f32)((NJS_VECTOR *)vertex)->y;
                    ((NJS_VECTOR *)destination)->z = (f32)((NJS_VECTOR *)vertex)->z;
                }
                destination += 0xC;
                vertex += 0xC;
            }
            if (hasNormal != 0) {
                if (normalKeys != NULL) {
                    ((NJS_VECTOR *)destination)->x =
                        (normalFirst->x * normalFirstWeight) + (normalNext->x * normalFraction);
                    ((NJS_VECTOR *)destination)->y = (f32)((normalFirst->y * normalFirstWeight) +
                                                           (normalNext->y * normalFraction));
                    ((NJS_VECTOR *)destination)->z = (f32)((normalFirst->z * normalFirstWeight) +
                                                           (normalNext->z * normalFraction));
                    ++normalFirst;
                    ++normalNext;
                } else {
                    ((NJS_VECTOR *)destination)->x = ((NJS_VECTOR *)vertex)->x;
                    ((NJS_VECTOR *)destination)->y = (f32)((NJS_VECTOR *)vertex)->y;
                    ((NJS_VECTOR *)destination)->z = (f32)((NJS_VECTOR *)vertex)->z;
                }
                destination += 0xC;
                vertex += 0xC;
            }
            if (hasColor != 0) {
                color = (*(s32 *)vertex);
                vertex += 4;
                (*(s32 *)destination) = color;
                destination += 4;
            }
            if (hasFlags != 0) {
                flags = (*(s32 *)vertex);
                vertex += 4;
                (*(s32 *)destination) = flags;
                destination += 4;
            }
        }
        chunk = (ShapeChunkHeader *)((u8 *)chunk + (chunkWords + 1) * 4);
    }
}

f32 chunkShapeMotionBlendRate ATTRIBUTE_ALIGN(8);
