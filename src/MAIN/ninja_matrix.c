/* Collision and control3d use these vector leaves for contact corrections,
 * dot products, cross products and lengths. The add uses paired lanes; the
 * scalar products use fused operations and the length paths use reciprocal
 * estimates.
 * Billy Hatcher has the same scalar Ninja dot, cross and length instruction sequences. */
#include <MAIN/ninja_matrix_local.h>

/* Gekko paired-single arithmetic adds X and Y together before storing the result in the destination vector. */
asm void njAddVector(NJS_VECTOR *destination, const NJS_VECTOR *source)
{
    nofralloc

    psq_l       fp0, 0x0(r3), 0, 0
    psq_l       fp2, 0x0(r4), 0, 0
    psq_l       fp1, 0x8(r3), 1, 0
    ps_add      fp0, fp2, fp0
    psq_l       fp3, 0x8(r4), 1, 0
    ps_add      fp1, fp3, fp1
    psq_st      fp0, 0x0(r3), 0, 0
    psq_st      fp1, 0x8(r3), 1, 0
    blr
}

void njCalcPoint(const NJS_MATRIX *matrix, const NJS_POINT3 *source, NJS_POINT3 *destination)
{
    PSMTXMultVec(matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m,
                (const Vec *)source, (Vec *)destination);
}

void njCalcPoints(const NJS_MATRIX *matrix, const NJS_POINT3 *source, NJS_POINT3 *destination, Int count)
{
    PSMTXMultVecArray(matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m,
                     (const Vec *)source, (Vec *)destination, count);
}

void njGetMatrix(NJS_MATRIX *destination)
{
    PSMTXCopy(_nj_current_matrix_ptr_->m, destination == 0 ? _nj_current_matrix_ptr_->m : destination->m);
}
// Read the translation column of the supplied matrix or the current matrix.
void njGetTranslation(const NJS_MATRIX *matrix, NJS_POINT3 *point)
{
    const f32(*source)[4] = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    point->x = source[0][3];
    point->y = source[1][3];
    point->z = source[2][3];
}

/* Preserve the retail dot product's order of one multiply and two fused multiply-adds. */
asm Float njInnerProduct(const NJS_VECTOR *left, const NJS_VECTOR *right)
{
    nofralloc

    lfs         fp0, 0x0(r3)
    lfs         fp3, 0x0(r4)
    fmuls       fp0, fp3, fp0
    lfs         fp1, 0x4(r3)
    lfs         fp4, 0x4(r4)
    fmadds      fp0, fp1, fp4, fp0
    lfs         fp2, 0x8(r3)
    lfs         fp5, 0x8(r4)
    fmadds      fp1, fp2, fp5, fp0
    blr
}

Bool njInvertMatrix(NJS_MATRIX *matrix)
{
    MtxPtr current = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    return PSMTXInverse(current, current);
}

/* Preserve the fused cross-product calculation and return its estimated length with frsqrte and fres. */
asm Float njOuterProduct(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *output)
{
    nofralloc

    lfs         fp8, 0x4(r4)
    lfs         fp6, 0x8(r3)
    fmuls       fp0, fp8, fp6
    lfs         fp5, 0x4(r3)
    lfs         fp9, 0x8(r4)
    fmsubs      fp0, fp9, fp5, fp0
    lfs         fp4, 0x0(r3)
    fmuls       fp1, fp9, fp4
    lfs         fp7, 0x0(r4)
    fmsubs      fp1, fp7, fp6, fp1
    stfs        fp0, 0x0(r5)
    fmuls       fp2, fp7, fp5
    stfs        fp1, 0x4(r5)
    fmsubs      fp2, fp8, fp4, fp2
    fmuls       fp10, fp0, fp0
    stfs        fp2, 0x8(r5)
    fmadd       fp10, fp1, fp1, fp10
    fmadd       fp10, fp2, fp2, fp10
    frsqrte     fp1, fp10
    fres        fp1, fp1
    blr
}

void njRotateXYZ(NJS_MATRIX *matrix, Angle x, Angle y, Angle z)
{
    if (z) njRotateZ(matrix, z);
    if (y) njRotateY(matrix, y);
    if (x) njRotateX(matrix, x);
}

void njRotateZXY(NJS_MATRIX *matrix, Angle x, Angle y, Angle z)
{
    if (y) njRotateY(matrix, y);
    if (x) njRotateX(matrix, x);
    if (z) njRotateZ(matrix, z);
}

void njScale(NJS_MATRIX *matrix, Float x, Float y, Float z)
{
    Mtx scale;
    MtxPtr current = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    PSMTXScale(scale, x, y, z);
    PSMTXConcat(current, scale, current);
}

void njScaleV(NJS_MATRIX *matrix, const NJS_VECTOR *scale)
{
    njScale(matrix, scale->x, scale->y, scale->z);
}

/* Compute the vector length with the original fused sum of squares and the frsqrte and fres estimates. */
asm Float njScalor(const NJS_VECTOR *vector)
{
    nofralloc

    lfs         fp0, 0x0(r3)
    lfs         fp1, 0x4(r3)
    fmuls       fp0, fp0, fp0
    lfs         fp2, 0x8(r3)
    fmadds      fp0, fp1, fp1, fp0
    fmadds      fp1, fp2, fp2, fp0
    frsqrte     fp1, fp1
    fres        fp1, fp1
    blr
}

#include <MAIN/ninja_matrix_local.h>
// Append an axis rotation to the supplied matrix or the current matrix.
void njRotate(NJS_MATRIX *matrix, const NJS_VECTOR *axis, Angle angle)
{
    Mtx rotation;
    MtxPtr current = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    /* Existing Ninja and Dolphin vector tags remain distinct at this input
     * boundary; the actual callee reads the three axis coordinates. */
    PSMTXRotAxisRad(rotation, (const Vec *)axis, (f32)NJM_ANG_RAD((f64)angle));
    PSMTXConcat(current, rotation, current);
}

#include "assets/main/ninja_matrix_core_trans.inc"

/* njUnitMatrix resets the current or supplied transform, including before
 * collision setup in c_colli.c. Paired stores fill the 3-by-4 identity from
 * a single loaded constant. */
#include <samt/core.h>

#include <MAIN/ninja_matrix_local.h>
// Subtract all twelve entries in place, using the current matrix for either null argument.
void njSubMatrix(NJS_MATRIX *destination, const NJS_MATRIX *source)
{
    Float *target;
    const Float *operand;
    Int row;
    Int column;
    source = source == 0 ? _nj_current_matrix_ptr_ : source;
    destination = destination == 0 ? _nj_current_matrix_ptr_ : destination;
    target = destination->f;
    operand = source->f;
    for (row = 0; row < 3; ++row) {
        for (column = 0; column < 4; ++column)
            target[column] -= operand[column];
        operand += 4;
        target += 4;
    }
}

void njTranslateV(NJS_MATRIX *matrix, const NJS_VECTOR *translation)
{
    njTranslate(matrix, translation->x, translation->y, translation->z);
}

/* Use paired-single merges and stores to fill the identity matrix from one loaded constant. */
asm void __nj_unit_matrix(Mtx matrix)
{
    nofralloc

    lfs         fp1, NinjaIdentityMatrixOne
    ps_sub      fp0, fp1, fp1
    ps_merge01  fp1, fp1, fp0
    psq_st      fp0, 0x8(r3), 0, 0
    stfs        fp0, 0x10(r3)
    stfs        fp0, 0x1c(r3)
    psq_st      fp0, 0x20(r3), 0, 0
    psq_st      fp1, 0x0(r3), 0, 0
    psq_st      fp1, 0x14(r3), 0, 0
    psq_st      fp1, 0x28(r3), 0, 0
    blr
}

void njUnitMatrix(NJS_MATRIX *matrix)
{
    __nj_unit_matrix(matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m);
}

f32 NinjaIdentityMatrixConstants[2] = {
ASSET_NinjaIdentityMatrixConstants
};

#include <MAIN/ninja_matrix_local.h>
// Clear the translation column of the supplied matrix or the current matrix.
void njUnitTransPortion(NJS_MATRIX *matrix)
{
    MtxPtr target = matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m;
    target[0][3] = 0.0f;
    target[1][3] = 0.0f;
    target[2][3] = 0.0f;
}

#include <MAIN/ninja_matrix_local.h>
// Compute the squared vector length with two fused multiply-adds.
Float njScalor2(const NJS_VECTOR *vector)
{
    Float x = vector->x;
    Float y = vector->y;
    Float squared = x * x;
    Float z = vector->z;
    squared = __fmadds(y, y, squared);
    return __fmadds(z, z, squared);
}
// Project a point using the current GX projection and viewport.
void njProjectScreen(const NJS_MATRIX *matrix, const NJS_POINT3 *source, NJS_POINT2 *destination)
{
    f32 projection[7];
    f32 viewport[6];
    NJS_POINT3 projected;

    GXGetProjectionv(projection);
    GXGetViewportv(viewport);
    GXProject(source->x, source->y, source->z,
              matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m,
              projection, viewport, &projected.x, &projected.y, &projected.z);
    destination->x = projected.x;
    destination->y = projected.y;
}
// Apply the matrix rotation and scale to a direction vector.
void njCalcVector(const NJS_MATRIX *matrix, const NJS_VECTOR *source, NJS_VECTOR *destination)
{
    PSMTXMultVecSR(matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m,
                  (const Vec *)source, (Vec *)destination);
}
