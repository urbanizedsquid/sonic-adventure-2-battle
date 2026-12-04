/** Blend shape-key positions and normals into a scratch chunk list without modifying the model's source vertices. */

#include "assets/main/ninja_shape_blend.inc"

#include <ninja/ninja_motion_draw_local.h>


/** Sample the two shape slots at their own frames and reuse the model's vertex list when neither has keys. */
void BlendChunkModelShape(NJS_CNK_MODEL *model, s32 **output)
{
    s32 **outputAddress;
    s32 *source;
    f32 frame1;
    f32 frame0;
    u32 *count;
    u32 positionKeyCount0;
    u32 normalKeyCount0;
    NJS_MKEY_P *positionKeys1;
    NJS_MKEY_P *normalKeys1;
    u32 positionKeyCount1;
    u32 normalKeyCount1;
    NJS_MKEY_P *positionKeys0;
    NJS_MKEY_P *normalKeys0;

    if ((s32 *)model->vlist == NULL) {
        *output = NULL;
        return;
    }
    SelectChunkShapeMotionSlot(1);
    if ((u32)(ninjaCurrentChunkShapeMotion->type & 0x10) != 0) {
        positionKeys1 = ninjaCurrentChunkShapeMotion->key[*(count = &ninjaCurrentChunkShapeMotion->cnt)];
        if (positionKeys1 != NULL) {
            positionKeyCount1 = ninjaCurrentChunkShapeMotion->nbkeys[*count];
        }
        ++*count;
    } else {
        positionKeys1 = NULL;
    }
    if ((u32)(ninjaCurrentChunkShapeMotion->type & 0x20) != 0) {
        normalKeys1 = ninjaCurrentChunkShapeMotion->key[*(count = &ninjaCurrentChunkShapeMotion->cnt)];
        if (normalKeys1 != NULL) {
            normalKeyCount1 = ninjaCurrentChunkShapeMotion->nbkeys[*count];
        }
        ++*count;
    } else {
        normalKeys1 = NULL;
    }
    frame1 = ninjaCurrentChunkShapeMotion->frame;
    SelectChunkShapeMotionSlot(0);
    if ((u32)(ninjaCurrentChunkShapeMotion->type & 0x10) != 0) {
        positionKeys0 = ninjaCurrentChunkShapeMotion->key[*(count = &ninjaCurrentChunkShapeMotion->cnt)];
        if (positionKeys0 != NULL) {
            positionKeyCount0 = ninjaCurrentChunkShapeMotion->nbkeys[*count];
        }
        ++*count;
    } else {
        positionKeys0 = NULL;
    }
    if ((u32)(ninjaCurrentChunkShapeMotion->type & 0x20) != 0) {
        normalKeys0 = ninjaCurrentChunkShapeMotion->key[*(count = &ninjaCurrentChunkShapeMotion->cnt)];
        if (normalKeys0 != NULL) {
            normalKeyCount0 = ninjaCurrentChunkShapeMotion->nbkeys[*count];
        }
        ++*count;
    } else {
        normalKeys0 = NULL;
    }
    frame0 = ninjaCurrentChunkShapeMotion->frame;
    if ((positionKeys0 != NULL) || (normalKeys0 != NULL) || (positionKeys1 != NULL) || (normalKeys1 != NULL)) {
        source = model->vlist;
        outputAddress = output;
        BlendChunkShapeVertices((NJS_MKEY_P *)positionKeys0, positionKeyCount0, (NJS_MKEY_P *)normalKeys0, normalKeyCount0, frame0, (NJS_MKEY_P *)positionKeys1, positionKeyCount1, (NJS_MKEY_P *)normalKeys1, normalKeyCount1, frame1, chunkShapeMotionBlendRate, source, outputAddress);
        return;
    }
    *output = model->vlist;
}

/** Keep each chunk's vertex layout intact while blending keyed positions and normals. */
void BlendChunkShapeVertices(NJS_MKEY_P *positionKeys0, u32 positionKeyCount0, NJS_MKEY_P *normalKeys0,
    u32
    normalKeyCount0, f32 frame0, NJS_MKEY_P *positionKeys1, u32 positionKeyCount1,
                             NJS_MKEY_P
    *normalKeys1, u32 normalKeyCount1, f32 frame1, f32 blend, s32 *source,
    s32 **output)
{
    f32 positionFraction0;
    const void *positionFirstKey0;
    const void *positionNextKey0;
    f32 normalFraction0;
    const void *normalFirstKey0;
    const void *normalNextKey0;
    f32 positionFraction1;
    const void *positionFirstKey1;
    const void *positionNextKey1;
    f32 normalFraction1;
    const void *normalFirstKey1;
    const void *normalNextKey1;
    f32 firstBlendWeight;
    f32 positionFirstWeight0;
    f32 normalFirstWeight0;
    f32 positionFirstWeight1;
    f32 normalFirstWeight1;
    f32 positionZ1;
    f32 normalZ1;
    f32 positionX0;
    f32 normalX0;
    f32 positionY0;
    f32 normalY0;
    f32 positionZ0;
    f32 normalZ0;
    f32 positionX1;
    f32 normalX1;
    f32 positionY1;
    f32 normalY1;
    ShapeChunkHeader *chunk;
    u8 *vertex;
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
    NJS_VECTOR *positionFirst0;
    NJS_VECTOR *normalFirst0;
    NJS_VECTOR *positionNext0;
    NJS_VECTOR *normalNext0;
    NJS_VECTOR *positionFirst1;
    NJS_VECTOR *normalFirst1;
    NJS_VECTOR *positionNext1;
    NJS_VECTOR *normalNext1;

    firstBlendWeight = ninjaShapeBlendTotalWeight - blend;
    if (positionKeys0 != NULL) {
        njGetMotionKeyPair(positionKeys0, 8, positionKeyCount0, frame0, &positionFirstKey0, &positionNextKey0, &positionFraction0);
        positionFirstWeight0 = ninjaShapeBlendTotalWeight - positionFraction0;
        positionFirst0 = (NJS_VECTOR *)((NJS_MKEY_P *)positionFirstKey0)->key;
        positionNext0 = (NJS_VECTOR *)((NJS_MKEY_P *)positionNextKey0)->key;
    }
    if (normalKeys0 != NULL) {
        njGetMotionKeyPair(normalKeys0, 8, normalKeyCount0, frame0, &normalFirstKey0, &normalNextKey0, &normalFraction0);
        normalFirstWeight0 = ninjaShapeBlendTotalWeight - normalFraction0;
        normalFirst0 = (NJS_VECTOR *)((NJS_MKEY_P *)normalFirstKey0)->key;
        normalNext0 = (NJS_VECTOR *)((NJS_MKEY_P *)normalNextKey0)->key;
    }
    if (positionKeys1 != NULL) {
        njGetMotionKeyPair(positionKeys1, 8, positionKeyCount1, frame1, &positionFirstKey1, &positionNextKey1, &positionFraction1);
        positionFirstWeight1 = ninjaShapeBlendTotalWeight - positionFraction1;
        positionFirst1 = (NJS_VECTOR *)((NJS_MKEY_P *)positionFirstKey1)->key;
        positionNext1 = (NJS_VECTOR *)((NJS_MKEY_P *)positionNextKey1)->key;
    }
    if (normalKeys1 != NULL) {
        njGetMotionKeyPair(normalKeys1, 8, normalKeyCount1, frame1, &normalFirstKey1, &normalNextKey1, &normalFraction1);
        normalFirstWeight1 = ninjaShapeBlendTotalWeight - normalFraction1;
        normalFirst1 = (NJS_VECTOR *)((NJS_MKEY_P *)normalFirstKey1)->key;
        normalNext1 = (NJS_VECTOR *)((NJS_MKEY_P *)normalNextKey1)->key;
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
                if (positionKeys0 != NULL) {
                    positionX0 = (positionFirst0->x * positionFirstWeight0) + (positionNext0->x * positionFraction0);
                    positionY0 = (positionFirst0->y * positionFirstWeight0) + (positionNext0->y * positionFraction0);
                    positionZ0 = (positionFirst0->z * positionFirstWeight0) + (positionNext0->z * positionFraction0);
                    ++positionFirst0;
                    ++positionNext0;
                } else {
                    positionX0 = ((NJS_VECTOR *)vertex)->x;
                    positionY0 = ((NJS_VECTOR *)vertex)->y;
                    positionZ0 = ((NJS_VECTOR *)vertex)->z;
                }
                if (positionKeys1 != NULL) {
                    positionX1 = (positionFirst1->x * positionFirstWeight1) + (positionNext1->x * positionFraction1);
                    positionY1 = (positionFirst1->y * positionFirstWeight1) + (positionNext1->y * positionFraction1);
                    positionZ1 = (positionFirst1->z * positionFirstWeight1) + (positionNext1->z * positionFraction1);
                    ++positionFirst1;
                    ++positionNext1;
                } else {
                    positionX1 = ((NJS_VECTOR *)vertex)->x;
                    positionY1 = ((NJS_VECTOR *)vertex)->y;
                    positionZ1 = ((NJS_VECTOR *)vertex)->z;
                }
                ((NJS_VECTOR *)destination)->x = (positionX0 * firstBlendWeight) + (positionX1 * blend);
                ((NJS_VECTOR *)destination)->y = (f32)((positionY0 * firstBlendWeight) + (positionY1 * blend));
                ((NJS_VECTOR *)destination)->z = (f32)((positionZ0 * firstBlendWeight) + (positionZ1 * blend));
                destination += 0xC;
                vertex += 0xC;
            }
            if (hasNormal != 0) {
                if (normalKeys0 != NULL) {
                    normalX0 = (normalFirst0->x * normalFirstWeight0) + (normalNext0->x * normalFraction0);
                    normalY0 = (normalFirst0->y * normalFirstWeight0) + (normalNext0->y * normalFraction0);
                    normalZ0 = (normalFirst0->z * normalFirstWeight0) + (normalNext0->z * normalFraction0);
                    ++normalFirst0;
                    ++normalNext0;
                } else {
                    normalX0 = ((NJS_VECTOR *)vertex)->x;
                    normalY0 = ((NJS_VECTOR *)vertex)->y;
                    normalZ0 = ((NJS_VECTOR *)vertex)->z;
                }
                if (normalKeys1 != NULL) {
                    normalX1 = (normalFirst1->x * normalFirstWeight1) + (normalNext1->x * normalFraction1);
                    normalY1 = (normalFirst1->y * normalFirstWeight1) + (normalNext1->y * normalFraction1);
                    normalZ1 = (normalFirst1->z * normalFirstWeight1) + (normalNext1->z * normalFraction1);
                    ++normalFirst1;
                    ++normalNext1;
                } else {
                    normalX1 = ((NJS_VECTOR *)vertex)->x;
                    normalY1 = ((NJS_VECTOR *)vertex)->y;
                    normalZ1 = ((NJS_VECTOR *)vertex)->z;
                }
                ((NJS_VECTOR *)destination)->x = (normalX0 * firstBlendWeight) + (normalX1 * blend);
                ((NJS_VECTOR *)destination)->y = (f32)((normalY0 * firstBlendWeight) + (normalY1 * blend));
                ((NJS_VECTOR *)destination)->z = (f32)((normalZ0 * firstBlendWeight) + (normalZ1 * blend));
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

void InitializeShapeKeyLayout(Sint32 factors)
{
    void *data;
    factors *= 4;
    ninjaCurrentChunkShapeMotion->mdata_nbkeys_ofs = factors;
    ninjaCurrentChunkShapeMotion->mdata_size = factors + factors;
    data = ninjaCurrentChunkShapeMotion->mdata;
    ninjaCurrentChunkShapeMotion->key = (void **)data;
    ninjaCurrentChunkShapeMotion->nbkeys = (Uint32 *)((char *)data + ninjaCurrentChunkShapeMotion->mdata_nbkeys_ofs);
    ninjaCurrentChunkShapeMotion->cnt = 0;
}

/** Advance to the next object's shape-key row and restart at its first channel. */
void AdvanceShapeKeyLayout(void)
{
    char *data = ninjaCurrentChunkShapeMotion->mdata;
    data += ninjaCurrentChunkShapeMotion->mdata_size;
    ninjaCurrentChunkShapeMotion->mdata = data;
    ninjaCurrentChunkShapeMotion->key = (void **)data;
    ninjaCurrentChunkShapeMotion->nbkeys = (Uint32 *)((char *)data + ninjaCurrentChunkShapeMotion->mdata_nbkeys_ofs);
    ninjaCurrentChunkShapeMotion->cnt = 0;
}

void SetCurrentChunkShapeMotion(NJS_MOTION *shape, Float frame)
{
    ninjaCurrentChunkShapeMotion->mdata = shape->mdata;
    ninjaCurrentChunkShapeMotion->nbframes = shape->nbFrame;
    ninjaCurrentChunkShapeMotion->frame = frame;
    ninjaCurrentChunkShapeMotion->cnt = 0;
    ninjaCurrentChunkShapeMotion->type = shape->type;
    InitializeShapeKeyLayout(shape->inp_fn & ~0xC0);
}

void SelectChunkShapeMotionSlot(Sint32 index)
{
    ninjaCurrentChunkShapeMotion = &ninjaChunkShapeMotionSlots[index];
}

void SetChunkShapeVertexBuffer(Sint32 *vertices)
{
    chunkShapeVertexBuffer = vertices;
}

void EvaluateChunkShapeAndAdvance(NJS_CNK_MODEL *model, Sint32 **vertices)
{
    njGetChunkShapeMotionVertices(model, vertices);
    AdvanceShapeKeyLayout();
}

void njDrawChunkObjectMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, Float frame,
                             Sint32
    (*draw)(NJS_CNK_MODEL *))
{
    NinjaStartObjectMotion(motion, frame);
    ninjaObjectMotionState->draw_func_p = draw;
    TraverseChunkObjectMotionTree(object);
}

void TraverseChunkObjectMotionTree(NJS_CNK_OBJECT *object)
{
    do {
        njPushMatrixEx();
        njMotionTransformEx(object);
        if (ninjaMotionObjectCallback)
            ninjaMotionObjectCallback(object);
        if (object->model && !(object->evalflags & 8))
            ninjaObjectMotionState->draw_func_p(object->model);
        if (object->child)
             TraverseChunkObjectMotionTree (object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}


NJS_CUR_SHAPE_INFO ninjaChunkShapeMotionSlots[2];
NJS_CUR_SHAPE_INFO *ninjaCurrentChunkShapeMotion;

const f32 ninjaShapeBlendTotalWeight =
ASSET_ninjaShapeBlendTotalWeight
;
