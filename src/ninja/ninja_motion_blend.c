#include <MAIN/ninja_motion_local.h>
// Start both motions at their own frames and store the blend weight.
void NinjaStartLinkedMotion(NJS_MOTION_LINK *link, Float rate)
{
    NinjaSelectMotionInfoSlot(1);
    njStartMotionObjEx(link->motion[1], link->frame[1]);
    NinjaSelectMotionInfoSlot(0);
    njStartMotionObjEx(link->motion[0], link->frame[0]);
    ninjaMotionBlendRate = rate;
}
// Blend position and scale from both motions and return the rotation as a quaternion.
int njGetMotionLinkNodeData(const NJS_CNK_OBJECT *object, Float (*position)[3], Angle (*angles)[3],
                            Float (*scale)[3], NJS_QUATERNION *rotation)
{
    NJS_VECTOR position0;
    NJS_VECTOR scale0;
    Angle angles0[3];
    MotionQuaternion rotation0;
    NJS_VECTOR position1;
    NJS_VECTOR scale1;
    Angle angles1[3];
    MotionQuaternion rotation1;
    f32 firstWeight;
    f32 secondWeight;
    int type1;
    int type0;
    secondWeight = ninjaMotionBlendRate;
    firstWeight = 1.0f - ninjaMotionBlendRate;
    NinjaSelectMotionInfoSlot(1);
    type1 = NinjaReadMotionNodeTransforms(object, &position1, angles1, &scale1, &rotation1.value);
    NinjaSelectMotionInfoSlot(0);
    type0 = NinjaReadMotionNodeTransforms(object, &position0, angles0, &scale0, &rotation0.value);
    if (type0 != 2) {
        if (type0 == 0) njMakeQuaternionXYZ(angles0, &rotation0.value);
        else njMakeQuaternionZYX(angles0, &rotation0.value);
    }
    if (type1 != 2) {
        if (type1 == 0) njMakeQuaternionXYZ(angles1, &rotation1.value);
        else njMakeQuaternionZYX(angles1, &rotation1.value);
    }
    (*position)[0] = position0.x * firstWeight + position1.x * secondWeight;
    (*position)[1] = position0.y * firstWeight + position1.y * secondWeight;
    (*position)[2] = position0.z * firstWeight + position1.z * secondWeight;
    (*scale)[0] = scale0.x * firstWeight + scale1.x * secondWeight;
    (*scale)[1] = scale0.y * firstWeight + scale1.y * secondWeight;
    (*scale)[2] = scale0.z * firstWeight + scale1.z * secondWeight;
    njBlendQuaternion(rotation0.elements, rotation1.elements, secondWeight, rotation);
    return 2;
}
// Apply the blended node translation, rotation and scale to the current matrix.
void njMotionLinkTransformEx(const NJS_CNK_OBJECT *object)
{
    union {
        NJS_VECTOR value;
        Float elements[3];
    } position, scale;
    MotionAngles angles;
    NJS_QUATERNION rotation;
    int type = njGetMotionLinkNodeData(object, &position.elements, &angles.elements, &scale.elements, &rotation);
    njTranslateEx(&position.value);
    switch (type) {
    case 0: njRotateEx(&angles.value, 0);
    break;
    case 1: njRotateEx(&angles.value, 1);
    break;
    default: njQuaternionEx(&rotation);
    break;
    }
    gjScaleCurrentMatrix(&scale.value);
}
// Traverse both motions with the supplied chunk drawing callback.
void DrawBlendedChunkMotion(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *link, Float rate,
                            Sint32 (*draw)(NJS_CNK_MODEL *))
{
    NinjaStartLinkedMotion(link, rate);
    ninjaObjectMotionState->draw_func_p = draw;
    njTraverseChunkMotionLink(object);
}

Float ninjaMotionBlendRate;
