#ifndef MAIN_NINJA_MOTION_DRAW_LOCAL_H
#define MAIN_NINJA_MOTION_DRAW_LOCAL_H
#include <MAIN/ninja_motion_local.h>

/* Vertex chunks carry two packed words before their variable-format records. */
typedef struct ShapeChunkHeader {
    u32 typeAndSize;
    u32 indexAndCount;
} ShapeChunkHeader;

typedef char shape_header_assert[(sizeof(ShapeChunkHeader) == 8) ? 1 : -1];
typedef char shape_header_count_assert[(offsetof(ShapeChunkHeader, indexAndCount) == 4) ? 1 : -1];
typedef char shape_vector_assert[(sizeof(NJS_VECTOR) == 12) ? 1 : -1];
typedef char shape_key_assert[(sizeof(NJS_MKEY_P) == 8) ? 1 : -1];
typedef char shape_model_assert[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char shape_cursor_assert[(sizeof(NJS_CUR_SHAPE_INFO) == 36) ? 1 : -1];
typedef char shape_count_assert[(offsetof(NJS_CUR_SHAPE_INFO, cnt) == 28) ? 1 : -1];
typedef char shape_type_assert[(offsetof(NJS_CUR_SHAPE_INFO, type) == 32) ? 1 : -1];
typedef char shape_data_assert[(offsetof(NJS_CUR_SHAPE_INFO, mdata) == 0) ? 1 : -1];
typedef char shape_key_array_assert[(offsetof(NJS_CUR_SHAPE_INFO, key) == 12) ? 1 : -1];
typedef char shape_key_count_array_assert[(offsetof(NJS_CUR_SHAPE_INFO, nbkeys) == 16) ? 1 : -1];
typedef char shape_frame_assert[(offsetof(NJS_CUR_SHAPE_INFO, frame) == 20) ? 1 : -1];
typedef char shape_rows_assert[(sizeof(NJS_CUR_SHAPE_INFO[2]) == 72) ? 1 : -1];

extern NJS_CUR_SHAPE_INFO *ninjaCurrentChunkShapeMotion;
extern NJS_CUR_SHAPE_INFO ninjaChunkShapeMotionSlots[2];
extern Sint32 *chunkShapeVertexBuffer;
extern Float chunkShapeMotionBlendRate;
extern const f32 ninjaShapeBlendTotalWeight;
void gjBeginChunkModelDraw(void);
void gjEndChunkModelDraw(void);
s32 gjDrawChunkModelLists(const NJS_CNK_MODEL *model);

void njDrawChunkMotionCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, Float frame,
    Sint32
    (*draw)(NJS_CNK_MODEL *));
void njTraverseChunkMotion(NJS_CNK_OBJECT *object);
void njStartChunkShapeMotionLink(NJS_MOTION_LINK *shape, Float rate);
void njAdvanceChunkShapeMotionLink(void);
void njEvaluateChunkShapeMotionLink(NJS_CNK_MODEL *model, Sint32 **vertices);
void njDrawChunkMotionDirect(NJS_CNK_OBJECT *object, NJS_MOTION *motion, Float frame);
void njDrawChunkShapeMotionLinkCallback(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, NJS_MOTION_LINK *shape,
    Float
    frame, Sint32 (*draw)(NJS_CNK_MODEL *));
void njTraverseChunkShapeMotionLink(NJS_CNK_OBJECT *object);
void njDrawChunkShapeMotionCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, Float frame,
    Sint32 (*draw)(NJS_CNK_MODEL *));
void njDrawChunkShapeMotionObjectCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, Float frame,
    Sint32 (*draw)(NJS_CNK_MODEL *));
void njTraverseChunkShapeMotion(NJS_CNK_OBJECT *object);
void njTraverseChunkShapeMotionCallback(NJS_CNK_OBJECT *object);
void njGetChunkShapeMotionVertices(NJS_CNK_MODEL *model, s32 **out);
void njInterpolateChunkShapeVertices(NJS_MKEY_P *positionKeys, u32 positionKeyCount, NJS_MKEY_P *normalKeys,
    u32
    normalKeyCount, f32 frame, s32 *source, s32 **output);
void BlendChunkModelShape(NJS_CNK_MODEL *model, s32 **output);
void BlendChunkShapeVertices(NJS_MKEY_P *positionKeys0, u32 positionKeyCount0, NJS_MKEY_P *normalKeys0,
    u32
    normalKeyCount0, f32 frame0, NJS_MKEY_P *positionKeys1, u32 positionKeyCount1,
    NJS_MKEY_P
    *normalKeys1, u32 normalKeyCount1, f32 frame1, f32 blend, s32 *source,
    s32 **output);
void InitializeShapeKeyLayout(Sint32 factors);
void AdvanceShapeKeyLayout(void);
void SetCurrentChunkShapeMotion(NJS_MOTION *shape, Float frame);
void SelectChunkShapeMotionSlot(Sint32 index);
void SetChunkShapeVertexBuffer(Sint32 *vertices);
void EvaluateChunkShapeAndAdvance(NJS_CNK_MODEL *model, Sint32 **vertices);
void njDrawChunkObjectMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, Float frame,
    Sint32
    (*draw)(NJS_CNK_MODEL *));
void TraverseChunkObjectMotionTree(NJS_CNK_OBJECT *object);
#endif
