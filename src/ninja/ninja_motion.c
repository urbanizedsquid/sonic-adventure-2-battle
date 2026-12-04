/** Track the current animation node and sample its local transform during the object walk. */

#include <MAIN/ninja_motion_local.h>

NJS_CUR_MOTION_INFO *currentNinjaMotionInfo;
void (*ninjaMotionObjectCallback)(NJS_CNK_OBJECT *);
// Draw visible models under their linked motion transforms, visiting children before siblings.
void njTraverseChunkMotionLink(NJS_CNK_OBJECT *object)
{
    do {
        njPushMatrixEx();
        njMotionLinkTransformEx(object);
        if (ninjaMotionObjectCallback) ninjaMotionObjectCallback(object);
        if (object->model && !(object->evalflags & NJD_EVAL_HIDE))
            ninjaObjectMotionState->draw_func_p(object->model);
        if (object->child) njTraverseChunkMotionLink(object->child);
        njPopMatrixEx();
        object = object->sibling;
    } while (object);
}
// Locate the channel key pointers and counts in the first motion node.
void InitializeMotionKeyLayout(u32 count)
{
    u32 offset = count * sizeof(void *);
    void *data;
    currentNinjaMotionInfo->mdata_nbkeys_ofs = offset;
    currentNinjaMotionInfo->mdata_size = offset + offset;
    currentNinjaMotionInfo->key = data = currentNinjaMotionInfo->mdata;
    /* Motion data may be null for the default empty motion. */
    currentNinjaMotionInfo->nbkeys = (u32 *)((u32)data + (u32)currentNinjaMotionInfo->mdata_nbkeys_ofs);
    currentNinjaMotionInfo->cnt = 0;
}
// Advance to the next node's key pointers and counts and restart its channel index.
void njSetNextMotionNodeEx(void)
{
    NJS_CUR_MOTION_INFO *info = currentNinjaMotionInfo;
    void *data = info->mdata;
    data = (void *)((u32)data + (u32)info->mdata_size);
    info->mdata = data;
    currentNinjaMotionInfo->key = data;
    currentNinjaMotionInfo->nbkeys = (u32 *)((u32)data + (u32)currentNinjaMotionInfo->mdata_nbkeys_ofs);
    currentNinjaMotionInfo->cnt = 0;
}
// Set the frame, key layout and interpolation functions for the selected motion slot.
void njStartMotionEx(const NJS_MOTION *motion, Float frame)
{
    s32 interpolation;
    if (motion == 0) motion = &ninjaEmptyMotion;
    interpolation = (motion->inp_fn & 0xC0) >> 6;
    currentNinjaMotionInfo->mdata = motion->mdata;
    currentNinjaMotionInfo->nbframes = motion->nbFrame;
    currentNinjaMotionInfo->type = motion->type;
    currentNinjaMotionInfo->frame = frame;
    currentNinjaMotionInfo->cnt = 0;
    InitializeMotionKeyLayout(motion->inp_fn & ~0xC0);
    currentNinjaMotionInfo->int_f3_func_p = ninja_motion_float3_interpolators[interpolation];
    currentNinjaMotionInfo->int_a3_func_p = ninja_motion_angle3_interpolators[interpolation];
    currentNinjaMotionInfo->int_a1_func_p = ninja_motion_angle_interpolators[0];
}

void NinjaSelectMotionInfoSlot(s32 index)
{
    currentNinjaMotionInfo = &ninjaMotionInfoSlots[index];
}

NJF_MOTION_INT_F3_FUNC njInterpolateFloat3Key;
NJF_MOTION_INT_F3_FUNC njSplineFloat3Key;
NJF_MOTION_INT_F3_FUNC njInterpolateFloat2Key;
NJF_MOTION_INT_A3_FUNC njInterpolateAngle3Key;

NJF_MOTION_INT_F3_FUNC *ninja_motion_float3_interpolators[3] = {
    njInterpolateFloat3Key, njSplineFloat3Key, njInterpolateFloat2Key,
};

NJF_MOTION_INT_A3_FUNC *ninja_motion_angle3_interpolators[3] = {
    njInterpolateAngle3Key, njInterpolateAngle3Key, njInterpolateAngle3Key,
};

NJF_MOTION_INT_A1_FUNC *ninja_motion_angle_interpolators[3] = {
    njInterpolateAngleKey, njInterpolateAngleKey, njInterpolateAngleKey,
};

const NJS_MOTION ninjaEmptyMotion = {
#include "assets/main/ninjaEmptyMotion.inc"
    ninjaEmptyMotion_fields_0(0)
};

NJS_CUR_OBJMOTION_INFO ninjaObjectMotionInfoStorage;
NJS_CUR_MOTION_INFO ninjaMotionInfoSlots[2];

NJS_CUR_OBJMOTION_INFO *ninjaObjectMotionState = &ninjaObjectMotionInfoStorage;

#include <MAIN/ninja_motion_local.h>
// Bisect the strided key array to find the lower key index for a frame.
u32 njFindMotionKey(const void *keys, u32 stride, u32 count, u32 frame)
{
    u32 low = 0;
    while (count - low > 1) {
        u32 middle;
        u32 keyIndex = (low + count) >> 1;
        u32 keyFrame;
        middle = keyIndex;
        keyFrame = *(const u32 *)((const u8 *)keys + keyIndex * stride);
        if (frame >= keyFrame) low = middle;
        else count = middle;
    }
    return low;
}
// Pair the lower key with its successor, wrapping the last key to the first.
void njGetMotionKeyPair(const void *keys, u32 stride, u32 count, float frame, const void **first, const void **next, float *fraction)
{
    u32 index = njFindMotionKey(keys, stride, count, (u32)frame);
    const u32 *a = (const u32 *)((const u8 *)keys + index * stride);
    const u32 *b;
    s32 delta;
    if (index < count - 1) b = (const u32 *)((const u8 *)keys + (index + 1) * stride);
    else b = keys;
    *first = a;
    *next = b;
    delta = (s32)(*b - *a);
    if (delta > 0) *fraction = (frame - (float)*a) / (float)delta;
    else *fraction = frame - (float)*a; // Across the wrap, use the frame offset without dividing.
}

#include <MAIN/ninja_motion_local.h>

void njCnkSetMotionCallback(void (*callback)(NJS_CNK_OBJECT *))
{
    ninjaMotionObjectCallback = callback;
}
// Start object motion in slot zero at the supplied frame.
void NinjaStartObjectMotion(NJS_MOTION *motion, Float frame)
{
    NinjaSelectMotionInfoSlot(0);
    njStartMotionObjEx(motion, frame);
}
// Select position, rotation and scale readers from the motion flags.
void njStartMotionObjEx(const NJS_MOTION *motion, Float frame)
{
    u32 type;
    NJS_CUR_MOTION_INFO *info;
    njStartMotionEx(motion, frame);
    type = (info = currentNinjaMotionInfo)->type;
    if (type & NJD_MFLAG_POS_0) info->get_pos_func_p = njGetMotionFloat3;
    else info->get_pos_func_p = njGetMotionVectorMissing;
    if (type & NJD_MFLAG_ANG_1) {
        currentNinjaMotionInfo->get_ang_func_p = njGetMotionAngle3;
        currentNinjaMotionInfo->get_qua_func_p = 0;
    } else if (type & NJD_MFLAG_QUAT_1) {
        currentNinjaMotionInfo->get_ang_func_p = 0;
        currentNinjaMotionInfo->get_qua_func_p = njGetMotionQuaternion;
    } else {
        currentNinjaMotionInfo->get_ang_func_p = njGetMotionAngleMissing;
        currentNinjaMotionInfo->get_qua_func_p = 0;
    }
    if (type & NJD_MFLAG_SCL_2) currentNinjaMotionInfo->get_scl_func_p = njGetMotionFloat3;
    else currentNinjaMotionInfo->get_scl_func_p = njGetMotionVectorMissing;
}
// Apply the node transform in its stored Euler order or as a quaternion.
void njMotionTransformEx(const NJS_CNK_OBJECT *object)
{
    NJS_VECTOR position;
    NJS_VECTOR scale;
    MotionAngles angles;
    NJS_QUATERNION rotation;
    int type = NinjaReadMotionNodeTransforms(object, &position, angles.elements, &scale, &rotation);
    njTranslateEx(&position);
    switch (type) {
    case 0: njRotateEx(&angles.value, 0);
    break;
    case 1: njRotateEx(&angles.value, 1);
    break;
    default: njQuaternionEx(&rotation);
    break;
    }
    gjScaleCurrentMatrix(&scale);
}
/** Read keyed channels with object defaults and leave the key cursor in place for nodes excluded from motion. */
int NinjaReadMotionNodeTransforms(const NJS_CNK_OBJECT *object, NJS_VECTOR *position, Angle *angle, NJS_VECTOR *scale, NJS_QUATERNION *quaternion) {
    int mode;
    if (!(object->evalflags & 0x40)) {
        if (!currentNinjaMotionInfo->get_pos_func_p(&position->x)) {
            position->x = object->pos.x;
            position->y = object->pos.y;
            position->z = object->pos.z;
        }
        if (currentNinjaMotionInfo->get_ang_func_p) {
            if (currentNinjaMotionInfo->get_ang_func_p(angle))
                mode = (object->evalflags & 32) ? 1 : 0;
            else if (object->evalflags & 0x400) {
                /* The angle words hold float imaginary components in this mode. */
                quaternion->re = object->re_quat;
                quaternion->im[0] = *(const f32 *)&object->ang.x;
                quaternion->im[1] = *(const f32 *)&object->ang.y;
                quaternion->im[2] = *(const f32 *)&object->ang.z;
                mode = 2;
            } else {
                angle[0] = object->ang.x;
                angle[1] = object->ang.y;
                angle[2] = object->ang.z;
                mode = (object->evalflags & 32) ? 1 : 0;
            }
        } else if (currentNinjaMotionInfo->get_qua_func_p(quaternion))
            mode = 2;
        else if (object->evalflags & 0x400) {
            quaternion->re = object->re_quat;
            quaternion->im[0] = *(const f32 *)&object->ang.x;
            quaternion->im[1] = *(const f32 *)&object->ang.y;
            quaternion->im[2] = *(const f32 *)&object->ang.z;
            mode = 2;
        } else {
            angle[0] = object->ang.x;
            angle[1] = object->ang.y;
            angle[2] = object->ang.z;
            mode = (object->evalflags & 32) ? 1 : 0;
        }
        if (!currentNinjaMotionInfo->get_scl_func_p(&scale->x)) {
            scale->x = object->scl.x;
            scale->y = object->scl.y;
            scale->z = object->scl.z;
        }
        njSetNextMotionNodeEx();
    } else {
        position->x = object->pos.x;
        position->y = object->pos.y;
        position->z = object->pos.z;
        scale->x = object->scl.x;
        scale->y = object->scl.y;
        scale->z = object->scl.z;
        if (object->evalflags & 0x400) {
            quaternion->re = object->re_quat;
            quaternion->im[0] = *(const f32 *)&object->ang.x;
            quaternion->im[1] = *(const f32 *)&object->ang.y;
            quaternion->im[2] = *(const f32 *)&object->ang.z;
            mode = 2;
        } else {
            angle[0] = object->ang.x;
            angle[1] = object->ang.y;
            angle[2] = object->ang.z;
            mode = (object->evalflags & 32) ? 1 : 0;
        }
    }
    return mode;
}

int njGetMotionVectorMissing(Float *destination)
{
    return 0;
}


int njGetMotionAngleMissing(Angle *destination)
{
    return 0;
}
