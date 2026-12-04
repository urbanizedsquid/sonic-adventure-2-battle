#ifndef MAIN_NINJA_MOTION_LOCAL_H
#define MAIN_NINJA_MOTION_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <stl/stddef.h>

/* Both views are consumed by the existing angle/quaternion helper interfaces. */
typedef union MotionAngles {
    NJS_ANGLE3 value;
    Angle elements[3];
} MotionAngles;
typedef union MotionQuaternion {
    NJS_QUATERNION value;
    f32 elements[4];
} MotionQuaternion;

typedef char motion_motion_assert[(sizeof(NJS_MOTION) == 0xc) ? 1 : -1];
typedef char motion_link_assert[(sizeof(NJS_MOTION_LINK) == 0x10) ? 1 : -1];
typedef char motion_camera_assert[(sizeof(NJS_CAMERA) == 0x28) ? 1 : -1];
typedef char motion_camera_outputs_assert[(sizeof(NJS_CMOTION_DATA) == 0x10) ? 1 : -1];
typedef char motion_float_key_assert[(sizeof(NJS_MKEY_F) == 0x10) ? 1 : -1];
typedef char motion_angle_key_assert[(sizeof(NJS_MKEY_A) == 0x10) ? 1 : -1];
typedef char motion_roll_key_assert[(sizeof(NJS_MKEY_A1) == 0x8) ? 1 : -1];
typedef char motion_quaternion_key_assert[(sizeof(NJS_MKEY_QUAT) == 0x14) ? 1 : -1];
typedef char motion_current_motion_assert[(sizeof(NJS_CUR_MOTION_INFO) == 0x40) ? 1 : -1];
typedef char motion_current_object_assert[(sizeof(NJS_CUR_OBJMOTION_INFO) == 0x10) ? 1 : -1];
typedef char motion_object_assert[(sizeof(NJS_CNK_OBJECT) == 0x38) ? 1 : -1];
typedef char motion_angles_assert[(sizeof(MotionAngles) == 0xc) ? 1 : -1];
typedef char motion_quaternion_assert[(sizeof(MotionQuaternion) == 0x10) ? 1 : -1];
typedef char motion_count_assert[(offsetof(NJS_CUR_MOTION_INFO, cnt) == 0x1c) ? 1 : -1];
typedef char motion_type_assert[(offsetof(NJS_CUR_MOTION_INFO, type) == 0x20) ? 1 : -1];
typedef char motion_float_interpolator_assert[(offsetof(NJS_CUR_MOTION_INFO, int_f3_func_p) == 0x24) ? 1 : -1];
typedef char motion_angle_interpolator_assert[(offsetof(NJS_CUR_MOTION_INFO, int_a3_func_p) == 0x28) ? 1 : -1];
typedef char motion_roll_interpolator_assert[(offsetof(NJS_CUR_MOTION_INFO, int_a1_func_p) == 0x2c) ? 1 : -1];
typedef char motion_position_reader_assert[(offsetof(NJS_CUR_MOTION_INFO, get_pos_func_p) == 0x30) ? 1 : -1];
typedef char motion_angle_reader_assert[(offsetof(NJS_CUR_MOTION_INFO, get_ang_func_p) == 0x34) ? 1 : -1];
typedef char motion_scale_reader_assert[(offsetof(NJS_CUR_MOTION_INFO, get_scl_func_p) == 0x38) ? 1 : -1];
typedef char motion_quaternion_reader_assert[(offsetof(NJS_CUR_MOTION_INFO, get_qua_func_p) == 0x3c) ? 1 : -1];
typedef char motion_object_angles_assert[(offsetof(NJS_CNK_OBJECT, ang) == 0x14) ? 1 : -1];
typedef char motion_object_scale_assert[(offsetof(NJS_CNK_OBJECT, scl) == 0x20) ? 1 : -1];
typedef char motion_object_child_assert[(offsetof(NJS_CNK_OBJECT, child) == 0x2c) ? 1 : -1];
typedef char motion_object_sibling_assert[(offsetof(NJS_CNK_OBJECT, sibling) == 0x30) ? 1 : -1];
typedef char motion_object_quaternion_real_assert[(offsetof(NJS_CNK_OBJECT, re_quat) == 0x34) ? 1 : -1];

extern NJS_CUR_MOTION_INFO *currentNinjaMotionInfo;
extern NJS_CUR_MOTION_INFO ninjaMotionInfoSlots[2];
extern NJS_CUR_OBJMOTION_INFO *ninjaObjectMotionState;
extern NJS_CAMERA ninjaMotionCamera;
extern const NJS_MOTION ninjaEmptyMotion;
extern Float ninjaMotionBlendRate;
extern void (*ninjaMotionObjectCallback)(NJS_CNK_OBJECT *);
extern NJF_MOTION_INT_F3_FUNC *ninja_motion_float3_interpolators[3];
extern NJF_MOTION_INT_A3_FUNC *ninja_motion_angle3_interpolators[3];
extern NJF_MOTION_INT_A1_FUNC *ninja_motion_angle_interpolators[3];
extern const f32 nj_interpolate_float_2_key_float_zero;
extern const f32 splineInitialIntervalNumerator;
extern const f32 splineInitialIntervalDenominator;
extern const f32 nj_spline_float_3_key_float_half;
extern const f32 nj_spline_float_3_key_float_two;
extern const f32 nj_spline_float_3_key_float_one;
extern const f32 nj_get_motion_link_node_data_float_one;

void njBlendQuaternion(const f32 *, const f32 *, f32, NJS_QUATERNION *);
void njMakeQuaternionXYZ(const Angle *, NJS_QUATERNION *);
void njMakeQuaternionZYX(const Angle *, NJS_QUATERNION *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);

void njGetCameraMotion(const NJS_CAMERA *camera, const NJS_MOTION *motion,
                   NJS_CMOTION_DATA *destination, f32 frame);
void njCameraMotion(const NJS_CAMERA *camera, const NJS_MOTION *motion, f32 frame);
int njGetMotionFloat3(Float *destination);
int njGetMotionAngle(Angle *destination);
int njGetMotionAngle3(Angle *destination);
int njGetMotionQuaternion(NJS_QUATERNION *destination);
void njInterpolateQuaternionKey(const NJS_MKEY_QUAT *keys, u32 count, f32 frame, NJS_QUATERNION *destination);
void njInterpolateFloat3Key(const NJS_MKEY_F *keys, u32 count, f32 frame, f32 *destination);
void njInterpolateFloat2Key(const NJS_MKEY_F *keys, u32 count, f32 frame, f32 *destination);
void njInterpolateAngleKey(const NJS_MKEY_A1 *keys, u32 count, f32 frame, s32 *destination);
void njInterpolateAngle3Key(const NJS_MKEY_A *keys, u32 count, f32 frame, s32 *destination);
void njSplineFloat3Key(const NJS_MKEY_F *keys, u32 count, f32 frame, f32 *destination);
void NinjaStartLinkedMotion(NJS_MOTION_LINK *link, Float rate);
int njGetMotionLinkNodeData(const NJS_CNK_OBJECT *object, Float (*position)[3], Angle (*angles)[3],
                Float (*scale)[3], NJS_QUATERNION *rotation);
void njMotionLinkTransformEx(const NJS_CNK_OBJECT *object);
void DrawBlendedChunkMotion(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *link, Float rate,
                 Sint32 (*draw)(NJS_CNK_MODEL *));
void njTraverseChunkMotionLink(NJS_CNK_OBJECT *object);
void InitializeMotionKeyLayout(u32 count);
void njSetNextMotionNodeEx(void);
void njStartMotionEx(const NJS_MOTION *motion, Float frame);
void NinjaSelectMotionInfoSlot(s32 index);
u32 njFindMotionKey(const void *keys, u32 stride, u32 count, u32 frame);
void njGetMotionKeyPair(const void *keys,u32 stride,u32 count,float frame,const void **first,const void **next,float *fraction);
void njCnkSetMotionCallback(void (*callback)(NJS_CNK_OBJECT *));
void NinjaStartObjectMotion(NJS_MOTION *motion, Float frame);
void njStartMotionObjEx(const NJS_MOTION *motion, Float frame);
void njMotionTransformEx(const NJS_CNK_OBJECT *object);
int NinjaReadMotionNodeTransforms(const NJS_CNK_OBJECT *object, NJS_VECTOR *position, Angle *angle, NJS_VECTOR *scale, NJS_QUATERNION *quaternion);
int njGetMotionVectorMissing(Float *destination);
int njGetMotionAngleMissing(Angle *destination);
/* GQR1/paired-single color conversions remain unrecovered without assembly. */
void njConvertArgbFloatToRgba8(const f32 *argb, u8 *rgba);
void njConvertRgba8ToArgbFloat(const u8 *rgba, f32 *argb);
#endif
