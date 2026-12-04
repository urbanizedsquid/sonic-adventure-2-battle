/** Queue transformed Ginja models for GX while traversing static and animated object trees. */

#include <MAIN/ninja_ginja_draw_local.h>

void gjBeginModelBatch(DrawModel callback)
{
    model_batch.models = ginja_model_refs.models;
    model_batch.count = 0;
    model_batch.draw = callback;
}

/** Keep each model's GX matrix slot and texture matrix together until the ten-model batch fills. */
void gjQueueModelMatrix(const GJS_MODEL *model, const Mtx matrix)
{
    Mtx normal;
    Mtx translation;
    Mtx scale;
    GXLoadPosMtxImm(matrix, model_batch.count * 3);
    GXLoadNrmMtxImm(matrix, model_batch.count * 3);
    PSMTXScale(scale, -0.5f, -0.5f, 0.0f);
    PSMTXTrans(translation, 0.5f, 0.5f, 1.0f);
    PSMTXInverse(matrix, normal);
    PSMTXTranspose(normal, normal);
    PSMTXConcat(scale, normal, normal);
    PSMTXConcat(translation, normal, ginjaBatchTextureMatrices[model_batch.count]);
    model_batch.models[model_batch.count] = model;
    if (++model_batch.count == 10) {
        gjDrawModelBatch(10);
        model_batch.count = 0;
    }
}

void gjFlushModelBatch(void)
{
    if (model_batch.count)
        gjDrawModelBatch(model_batch.count);
}

void gjDrawModelBatch(u32 count)
{
    u32 i;
    for (i = 0; i < count; ++i) {
        GXSetCurrentMtx(i * 3);
        GXLoadTexMtxImm(ginjaBatchTextureMatrices[i], 42, 0);
        model_batch.draw(model_batch.models[i]);
    }
    ninjaControl3DFlags &= ~0x100000;
    GXSetCurrentMtx(0);
}

void gjRestoreMatrixRotation(const NJS_MATRIX *matrix)
{
    NJS_MATRIX *destination = _nj_current_matrix_ptr_;
    destination->m[0][0] =  matrix ->m[0][0];
    destination->m[0][1] =  matrix ->m[0][1];
    destination->m[0][2] =  matrix ->m[0][2];
    destination->m[1][0] =  matrix ->m[1][0];
    destination->m[1][1] =  matrix ->m[1][1];
    destination->m[1][2] =  matrix ->m[1][2];
    destination->m[2][0] =  matrix ->m[2][0];
    destination->m[2][1] =  matrix ->m[2][1];
    destination->m[2][2] =  matrix ->m[2][2];
}


/** Walk the static hierarchy while honoring per-node transform, visibility and child traversal flags. */
void gjTraverseObjectDraw(const GJS_OBJECT *node, int (*draw)(const GJS_MODEL *))
{
    struct {
        u32 evalFlags;
        NJS_MATRIX *savedMatrix;
    } traversal;
    size_assert(traversal, 8)

        traversal.savedMatrix = &ginjaSavedTraversalMatrix;
    do {
        traversal.evalFlags = node->evalflags;
        if (traversal.evalFlags & 0x800)
            njGetMatrix(traversal.savedMatrix);
        if ((traversal.evalFlags & 7) == 7) {
            if (!(traversal.evalFlags & 8))
                draw(node->model);
            if (!(traversal.evalFlags & 16))
                gjTraverseObjectDraw(node->child, draw);
        } else {
            njPushMatrixEx();
            if (!(traversal.evalFlags & 1))
                njTranslateEx(&node->pos);
            if (!(traversal.evalFlags & 2)) {
                if (traversal.evalFlags & 0x1000)
                    gjRestoreMatrixRotation(traversal.savedMatrix);
                else if (traversal.evalFlags & 0x400)
                    njQuaternionEx2(node->re_quat, (const float *)node->ang);
                else
                    njRotateEx((const NJS_ANGLE3 *)node->ang, traversal.evalFlags & 0x20);
            }
            if (!(traversal.evalFlags & 4))
                gjScaleCurrentMatrix((const NJS_VECTOR *)node->scl);
            if (!(traversal.evalFlags & 8))
                draw(node->model);
            if (!(traversal.evalFlags & 16))
                gjTraverseObjectDraw(node->child, draw);
            njPopMatrixEx();
        }
        node = node->sibling;
    } while (node);
}

void gjDrawModelMotionLink(const GJS_OBJECT *object, const NJS_MOTION_LINK *motion, Float frame)
{
    NinjaStartLinkedMotion((NJS_MOTION_LINK *)motion, frame);
    ninjaObjectMotionState->draw_func_p = (Sint32(*)(NJS_CNK_MODEL *))gjDrawModelMeshSets;
    gjBeginModelDraw();
    gjBeginModelBatch(gjDrawModelMeshSets);
    gjTraverseModelMotionLink(object);
    gjEndModelDraw();
    gjFlushModelBatch();
}

/** Sample both animations at each node and queue visible models under the blended transform. */
void gjTraverseModelMotionLink(const GJS_OBJECT *object)
{
    do {
        njPushMatrixEx();
        njMotionLinkTransformEx((NJS_CNK_OBJECT *)object);
        if (ginjaMotionObjectCallback)
            ginjaMotionObjectCallback(object);
        if (object->model && !(object->evalflags & 8))
            gjQueueModelMatrix(object->model, _nj_current_matrix_ptr_->m);
        if (object->child)
            gjTraverseModelMotionLink(object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}

void gjSetMotionObjectCallback(void (*callback)(const GJS_OBJECT *))
{
    ginjaMotionObjectCallback = callback;
}

void gjDrawModelMotion(const GJS_OBJECT *object, const NJS_MOTION *motion, Float frame)
{
    NinjaStartObjectMotion((NJS_MOTION *)motion, frame);
    ninjaObjectMotionState->draw_func_p = (Sint32(*)(NJS_CNK_MODEL *))gjDrawModelMeshSets;
    gjBeginModelDraw();
    gjBeginModelBatch(gjDrawModelMeshSets);
    gjTraverseModelMotion(object);
    gjEndModelDraw();
    gjFlushModelBatch();
}

void gjTraverseModelMotion(const GJS_OBJECT *object)
{
    do {
        njPushMatrixEx();
        njMotionTransformEx((NJS_CNK_OBJECT *)object);
        if (ginjaMotionObjectCallback)
            ginjaMotionObjectCallback(object);
        if (object->model && !(object->evalflags & 8))
            gjQueueModelMatrix(object->model, _nj_current_matrix_ptr_->m);
        if (object->child)
            gjTraverseModelMotion(object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}

/** Use the object pose for missing tracks and return which Euler order or quaternion the caller should apply. */
int gjGetMotionTransform(const GJS_OBJECT *object, NJS_POINT3 *position, Angle *angles,
                         NJS_POINT3 *scale, NJS_QUATERNION *quaternion)
{
    s32 rotation_mode;
    if (!(object->evalflags & 0x40)) {
        if (!currentNinjaMotionInfo->get_pos_func_p(&position->x)) {
            position->x = object->pos.x;
            position->y = object->pos.y;
            position->z = object->pos.z;
        }
        if (currentNinjaMotionInfo->get_ang_func_p) {
            if (currentNinjaMotionInfo->get_ang_func_p(angles)) {
                rotation_mode = (object->evalflags & 0x20) ? 1 : 0;
            } else {
                angles[0] = object->ang[0];
                angles[1] = object->ang[1];
                angles[2] = object->ang[2];
                rotation_mode = (object->evalflags & 0x20) ? 1 : 0;
            }
        } else if (currentNinjaMotionInfo->get_qua_func_p(quaternion)) {
            rotation_mode = 2;
        } else {
            angles[0] = object->ang[0];
            angles[1] = object->ang[1];
            angles[2] = object->ang[2];
            rotation_mode = (object->evalflags & 0x20) ? 1 : 0;
        }
        if (!currentNinjaMotionInfo->get_scl_func_p(&scale->x)) {
            scale->x = object->scl[0];
            scale->y = object->scl[1];
            scale->z = object->scl[2];
        }
        njSetNextMotionNodeEx();
    } else {
        position->x = object->pos.x;
        position->y = object->pos.y;
        position->z = object->pos.z;
        scale->x = object->scl[0];
        scale->y = object->scl[1];
        scale->z = object->scl[2];
        angles[0] = object->ang[0];
        angles[1] = object->ang[1];
        angles[2] = object->ang[2];
        rotation_mode = (object->evalflags & 0x20) ? 1 : 0;
    }
    return rotation_mode;
}

/* The saved traversal matrix starts on an eight-byte boundary. */
NJS_MATRIX ginjaSavedTraversalMatrix __attribute__((aligned(8)));
Mtx ginjaBatchTextureMatrices[10];
GinjaModelRefs ginja_model_refs;
ModelBatch model_batch;

void (*ginjaMotionObjectCallback)(const GJS_OBJECT *);
