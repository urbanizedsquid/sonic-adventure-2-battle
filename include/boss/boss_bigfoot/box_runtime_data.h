#ifndef BIGFOOT_BOX_RUNTIME_DATA_H
#define BIGFOOT_BOX_RUNTIME_DATA_H

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef struct BigfootBoxDescriptor
{
    const char *name;
    f32 cullRadius;
    NJS_TEXLIST *textures;
    GJS_OBJECT *object;
    NJS_TEXLIST *alternateTextures;
    GJS_OBJECT *alternateObject;
    s32 modelMode;
    CCL_INFO *collision;
    s32 collisionCount;
    f32 halfWidth;
    f32 height;
    f32 halfDepth;
    NJS_VECTOR contactHalfSize;
    f32 upperOffset;
    f32 lowerOffset;
    s32 flags;
    GJS_OBJECT *effectObject;
    GJS_MODEL *clippedModel;
} BigfootBoxDescriptor;

size_assert(BigfootBoxDescriptor, 0x50);
extern BigfootBoxDescriptor big_foot_box_runtime_data_bigfoot_box_descriptor_records[16];
extern NJS_VECTOR big_foot_box_runtime_data_vectors_1;
extern NJS_VECTOR big_foot_box_runtime_data_vectors_2;
extern NJS_VECTOR big_foot_box_runtime_data_vectors_3;
extern NJS_POINT3 big_foot_box_runtime_data_points_1[2];
extern NJS_POINT3 big_foot_box_runtime_data_points_2[2];
extern char big_foot_object_car_crash_exec_text[19];
extern f32 bigFootBoxAngularSpeedSpreadX;
extern f32 bigFootBoxAngularSpeedSpreadY;
extern f32 bigFootBoxAngularSpeedSpreadZ;
extern f32 bigFootBoxReflectionBillboardSize;
extern f32 bigFootBoxGravityMagnitude;
extern f32 bigFootBoxInvertedAngleSteeringDivisor;
extern f32 bigFootBoxInvertedSpinSteeringDivisor;
extern f32 bigFootBoxGroundedAngleSteeringDivisor;
extern f32 bigFootBoxGroundedSpinSteeringDivisor;
extern f32 bigFootBoxContactSpinDamping;
extern f32 bigFootBoxInvertedSpinDamping;
extern f32 bigFootBoxGroundedSpinDamping;

#endif
