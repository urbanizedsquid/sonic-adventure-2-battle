#ifndef MAIN_NINJA_MATRIX_LOCAL_H
#define MAIN_NINJA_MATRIX_LOCAL_H
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <Dolphin/mtx.h>
#include <Dolphin/GX/GXTransform.h>
#include <stl/stddef.h>
#include <string.h>

typedef char matrix_vector_size_assert[sizeof(NJS_VECTOR) == 12 ? 1 : -1];
typedef char matrix_size_assert[sizeof(NJS_MATRIX) == 48 ? 1 : -1];
typedef char matrix_translation_assert[offsetof(NJS_MATRIX, m[0][3]) == 12 ? 1 : -1];
typedef char matrix_quaternion_size_assert[sizeof(NJS_QUATERNION) == 16 ? 1 : -1];
typedef char matrix_quaternion_im_assert[offsetof(NJS_QUATERNION, im) == 4 ? 1 : -1];
typedef char matrix_plane_size_assert[sizeof(NJS_PLANE) == 24 ? 1 : -1];
typedef char matrix_plane_normal_assert[offsetof(NJS_PLANE, vx) == 12 ? 1 : -1];
typedef char matrix_angles_size_assert[sizeof(NJS_ANGLE3) == 12 ? 1 : -1];
typedef char matrix_sdk_quaternion_assert[offsetof(Quaternion, w) == 12 ? 1 : -1];

extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern NJS_MATRIX *_nj_base_matrix;
extern NJS_MATRIX *ninjaMatrixStackLimit;
extern f32 NinjaIdentityMatrixConstants[2];
extern f32 NinjaTranslateMatrixConstants[2];

#define NinjaIdentityMatrixOne (NinjaIdentityMatrixConstants[1])
#define NinjaTranslateMatrixOne (NinjaTranslateMatrixConstants[1])

typedef struct NinjaHomogeneousCoordinate {
    f32 w;
} NinjaHomogeneousCoordinate;

size_assert(NinjaHomogeneousCoordinate, 4);
extern NinjaHomogeneousCoordinate ninja_homogeneous_coordinate;
extern const f32 nj_unit_trans_portion_float_zero;
extern const f32 nj_blend_quaternion_float_one;
extern const f32 nj_blend_quaternion_float_zero;
extern const f32 nj_mirror_float_zero;
extern const f32 nj_mirror_float_one;
extern const f32 nj_mirror_float_minus_one;
void njMemCopy(void *destination, const void *source, u32 bytes);
f32 sqrtf(f32 value);
f32 acosf(f32 value);
void PSMTXMultVec(const Mtx matrix, const Vec *source, Vec *destination);
void PSMTXMultVecArray(const Mtx matrix, const Vec *source, Vec *destination, u32 count);
void PSMTXMultVecSR(const Mtx matrix, const Vec *source, Vec *destination);
void __nj_unit_matrix(Mtx matrix);
void __internal_njTranslate(Mtx matrix, Float x, Float y, Float z);
void njBlendQuaternion(const NJS_QUATERNION *first, const NJS_QUATERNION *second, Float blend, NJS_QUATERNION *output);
void njMirror(NJS_MATRIX *matrix, const NJS_PLANE *plane);
void njMakeQuaternionXYZ(const NJS_ANGLE3 *angles, NJS_QUATERNION *output);
void njMakeQuaternionZYX(const NJS_ANGLE3 *angles, NJS_QUATERNION *output);
void gjCalcCurrentMatrixPoint(const NJS_VECTOR *input, NJS_VECTOR *output);
void njCalcVectorEx(const NJS_VECTOR *input, NJS_VECTOR *output);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
#endif
