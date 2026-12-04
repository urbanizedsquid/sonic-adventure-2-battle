/** Sample object and camera tracks, including wrapped Ninja angles and spline vector keys. */

#include <MAIN/ninja_motion_local.h>
// Sample the camera channels and convert the animated target position to a view direction.
void njGetCameraMotion(const NJS_CAMERA *camera, const NJS_MOTION *motion,
                       NJS_CMOTION_DATA *destination, f32 frame)
{
    Float *position = destination->pos;
    Float *vector = destination->vect;
    Angle *roll = destination->roll;
    Angle *angle = destination->ang;
    u32 channels;
    NinjaSelectMotionInfoSlot(0);
    njStartMotionEx(motion, frame);
    channels = currentNinjaMotionInfo->type;
    if (channels & 1) {
        if (!njGetMotionFloat3(position)) {
            position[0] = camera->px;
            position[1] = camera->py;
            position[2] = camera->pz;
        }
    } else {
        position[0] = camera->px;
        position[1] = camera->py;
        position[2] = camera->pz;
    }
    if (channels & 2) ++currentNinjaMotionInfo->cnt;
    if (channels & 4) ++currentNinjaMotionInfo->cnt;
    if (channels & 0x40) {
        if (njGetMotionFloat3(vector)) {
            vector[0] = vector[0] - position[0];
            vector[1] = vector[1] - position[1];
            vector[2] = vector[2] - position[2];
        } else {
            vector[0] = camera->vx;
            vector[1] = camera->vy;
            vector[2] = camera->vz;
        }
    } else if (channels & 8) {
        if (!njGetMotionFloat3(vector)) {
            vector[0] = camera->vx;
            vector[1] = camera->vy;
            vector[2] = camera->vz;
        }
    } else {
        vector[0] = camera->vx;
        vector[1] = camera->vy;
        vector[2] = camera->vz;
    }
    if (channels & 0x10) ++currentNinjaMotionInfo->cnt;
    if (channels & 0x20) ++currentNinjaMotionInfo->cnt;
    /* Original leaves the destination roll untouched when channel 0x80 is absent. */
    if ((channels & 0x80) && !njGetMotionAngle(roll)) *roll = camera->roll;
    if (channels & 0x100) {
        if (!njGetMotionAngle(angle)) *angle = camera->ang;
    } else *angle = camera->ang;
}
// Apply the sampled camera pose with the roll angle reversed.
void njCameraMotion(const NJS_CAMERA *camera, const NJS_MOTION *motion, f32 frame)
{
    NJS_CMOTION_DATA destination;
    NJS_CAMERA sampled;
    destination.pos = &sampled.px;
    destination.vect = &sampled.vx;
    destination.roll = &sampled.roll;
    destination.ang = &sampled.ang;
    njGetCameraMotion(camera, motion, &destination, frame);
    ninjaMotionCamera = *camera;
    /* Preserve the original uninitialized-roll case; unused clip fields are not read. */
    sampled.roll = (Angle)((u32)sampled.roll * -1U);
    njSetCamera(&sampled);
}
// Sample the three-component channel if it has keys, then advance to the next channel.
int njGetMotionFloat3(Float *destination)
{
    NJS_CUR_MOTION_INFO *info = currentNinjaMotionInfo;
    u32 *count;
    const NJS_MKEY_F *keys = info->key[*(count = &info->cnt)];
    if (keys) {
        info->int_f3_func_p(keys, info->nbkeys[*count], info->frame, destination);
        ++currentNinjaMotionInfo->cnt;
        return 1;
    }
    ++*count;
    return 0;
}
// Sample the angle if keys are present and consume the channel either way.
int njGetMotionAngle(Angle *destination)
{
    NJS_CUR_MOTION_INFO *info = currentNinjaMotionInfo;
    u32 *count;
    const NJS_MKEY_A1 *keys = info->key[*(count = &info->cnt)];
    if (keys) {
        info->int_a1_func_p(keys, info->nbkeys[*count], info->frame, destination);
        ++currentNinjaMotionInfo->cnt;
        return 1;
    }
    ++*count;
    return 0;
}
// Sample the three rotation angles if keyed and advance the channel index.
int njGetMotionAngle3(Angle *destination)
{
    NJS_CUR_MOTION_INFO *info = currentNinjaMotionInfo;
    u32 *count;
    const NJS_MKEY_A *keys = info->key[*(count = &info->cnt)];
    if (keys) {
        info->int_a3_func_p(keys, info->nbkeys[*count], info->frame, destination);
        ++currentNinjaMotionInfo->cnt;
        return 1;
    }
    ++*count;
    return 0;
}
// Blend the quaternion keys when present and advance past this channel.
int njGetMotionQuaternion(NJS_QUATERNION *destination)
{
    NJS_CUR_MOTION_INFO *info = currentNinjaMotionInfo;
    u32 *count;
    const NJS_MKEY_QUAT *keys = info->key[*(count = &info->cnt)];
    if (keys) {
        njInterpolateQuaternionKey(keys, info->nbkeys[*count], info->frame, destination);
        ++currentNinjaMotionInfo->cnt;
        return 1;
    }
    ++*count;
    return 0;
}
// Blend the two quaternion keys that bracket the requested frame.
void njInterpolateQuaternionKey(const NJS_MKEY_QUAT *keys, u32 count, f32 frame, NJS_QUATERNION *destination)
{
    f32 ratio;
    const void *first;
    const void *second;
    njGetMotionKeyPair(keys, sizeof(NJS_MKEY_QUAT), count, frame, &first, &second, &ratio);
    njBlendQuaternion(((const NJS_MKEY_QUAT *)first)->key, ((const NJS_MKEY_QUAT *)second)->key, ratio, destination);
}
// Linearly interpolate all three components between adjacent keys.
void njInterpolateFloat3Key(const NJS_MKEY_F *keys, u32 count, f32 frame, f32 *destination)
{
    f32 ratio;
    const void *first;
    const void *second;
    njGetMotionKeyPair(keys, sizeof(NJS_MKEY_F), count, frame, &first, &second, &ratio);
    destination[0] = ((const NJS_MKEY_F *)first)->key[0] + ratio * (((const NJS_MKEY_F *)second)->key[0] - ((const NJS_MKEY_F *)first)->key[0]);
    destination[1] = ((const NJS_MKEY_F *)first)->key[1] + ratio * (((const NJS_MKEY_F *)second)->key[1] - ((const NJS_MKEY_F *)first)->key[1]);
    destination[2] = ((const NJS_MKEY_F *)first)->key[2] + ratio * (((const NJS_MKEY_F *)second)->key[2] - ((const NJS_MKEY_F *)first)->key[2]);
}
// Linearly interpolate X and Y and clear the third component.
void njInterpolateFloat2Key(const NJS_MKEY_F *keys, u32 count, f32 frame, f32 *destination)
{
    f32 ratio;
    const void *first;
    const void *second;
    njGetMotionKeyPair(keys, sizeof(NJS_MKEY_F), count, frame, &first, &second, &ratio);
    destination[0] = ((const NJS_MKEY_F *)first)->key[0] + ratio * (((const NJS_MKEY_F *)second)->key[0] - ((const NJS_MKEY_F *)first)->key[0]);
    destination[1] = ((const NJS_MKEY_F *)first)->key[1] + ratio * (((const NJS_MKEY_F *)second)->key[1] - ((const NJS_MKEY_F *)first)->key[1]);
    destination[2] = 0.0f;
}
// Interpolate the signed 16-bit angular displacement between keys.
void njInterpolateAngleKey(const NJS_MKEY_A1 *keys, u32 count, f32 frame, s32 *destination)
{
    f32 fraction;
    const void *first;
    const void *next;
    s32 value;

    njGetMotionKeyPair(keys, 8U, count, frame, &first, &next, &fraction);
    value = ((const NJS_MKEY_A1 *)first)->key;
    *destination = (s32)((f32)value + (fraction * (f32)(s16)((u32)((const NJS_MKEY_A1 *)next)->key - (u32)value)));
}
// Interpolate each axis using its signed 16-bit angular displacement.
void njInterpolateAngle3Key(const NJS_MKEY_A *keys, u32 count, f32 frame, s32 *destination)
{
    f32 fraction;
    const void *first;
    const void *next;
    s32 x;
    s32 y;
    s32 z;

    njGetMotionKeyPair(keys, 0x10U, count, frame, &first, &next, &fraction);
    x = ((const NJS_MKEY_A *)first)->key[0];
    destination[0] = (s32)((f32)x + (fraction * (f32)(s16)((u32)((const NJS_MKEY_A *)next)->key[0] - (u32)x)));
    y = ((const NJS_MKEY_A *)first)->key[1];
    destination[1] = (s32)((f32)y + (fraction * (f32)(s16)((u32)((const NJS_MKEY_A *)next)->key[1] - (u32)y)));
    z = ((const NJS_MKEY_A *)first)->key[2];
    destination[2] = (s32)((f32)z + (fraction * (f32)(s16)((u32)((const NJS_MKEY_A *)next)->key[2] - (u32)z)));
}

#include <MAIN/ninja_motion_local.h>
// Evaluate the three components from four spline keys, wrapping the indices at the ends.
void njSplineFloat3Key(const NJS_MKEY_F *keys, u32 count, f32 frame, f32 *destination)
{
    /* Original copies two 1.0f initializer words before replacing the second. */
    f32 denominator[2] = {1.0f, 1.0f};
    const NJS_MKEY_F *previous;
    const NJS_MKEY_F *current;
    const NJS_MKEY_F *next;
    const NJS_MKEY_F *following;
    f32 previousWeight;
    f32 currentWeight;
    f32 twiceSquared;
    f32 t;
    f32 nextWeight;
    f32 tSquared;
    f32 followingWeight;
    f32 tCubed;
    u32 index;
    u32 firstFrame;
    u32 frameDelta;

    index = njFindMotionKey(keys, 0x10U, count, (u32)frame);
    frameDelta = count - 1;
    previous = &keys[(index + frameDelta) % count];
    current = &keys[index];
    next = &keys[(index + 1) % count];
    following = &keys[(index + 2) % count];
    firstFrame = current->keyframe;
    frameDelta = next->keyframe - firstFrame;
    denominator[1] = (f32)frameDelta;
    t = (frame - (f32)firstFrame) / denominator[(s32)frameDelta > 0];
    tSquared = t * t;
    tCubed = tSquared * t;
    previousWeight = 0.5f * ((-tCubed + (twiceSquared = 2.0f * tSquared)) - t);
    currentWeight = 1.0f + ((1.5f * tCubed) - (2.5f * tSquared));
    nextWeight = (0.5f * t) + (((-1.5f) * tCubed) + twiceSquared);
    followingWeight = 0.5f * (tCubed - tSquared);
    destination[0] = (followingWeight * following->key[0]) + ((nextWeight * next->key[0]) + ((previousWeight * previous->key[0]) + (currentWeight * current->key[0])));
    destination[1] = (f32)((followingWeight * following->key[1]) + ((nextWeight * next->key[1]) + ((previousWeight * previous->key[1]) + (currentWeight * current->key[1]))));
    destination[2] = (f32)((followingWeight * following->key[2]) + ((nextWeight * next->key[2]) + ((previousWeight * previous->key[2]) + (currentWeight * current->key[2]))));
}

NJS_CAMERA ninjaMotionCamera;
