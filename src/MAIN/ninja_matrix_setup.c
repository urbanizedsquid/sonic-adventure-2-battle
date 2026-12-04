#include "assets/main/ninja_matrix_setup.inc"

/* Collision tests use njSubVector to form offsets. njTranslate sends its
 * three scalar offsets to the paired matrix kernel. Paired arithmetic
 * processes two vector or matrix components per instruction. */
#include <samt/core.h>

#include <MAIN/ninja_matrix_local.h>

void njSetMatrix(NJS_MATRIX *destination, const NJS_MATRIX *source)
{
    PSMTXCopy(source == 0 ? _nj_current_matrix_ptr_->m : source->m,
              destination == 0 ? _nj_current_matrix_ptr_->m : destination->m);
}

/* Gekko paired-single arithmetic subtracts X and Y together before storing the result in the destination vector. */
asm void njSubVector(NJS_VECTOR *destination, const NJS_VECTOR *source)
{
    nofralloc

    psq_l       fp0, 0x0(r3), 0, 0
    psq_l       fp2, 0x0(r4), 0, 0
    psq_l       fp1, 0x8(r3), 1, 0
    ps_sub      fp0, fp0, fp2
    psq_l       fp3, 0x8(r4), 1, 0
    ps_sub      fp1, fp1, fp3
    psq_st      fp0, 0x0(r3), 0, 0
    psq_st      fp1, 0x8(r3), 1, 0
    blr
}

void njMakeQuaternionXYZ(const Angle3 *angle, NJS_QUATERNION *output)
{
    f32 sx;
    f32 cx;
    f32 sy;
    f32 cy;
    f32 sz;
    f32 cz;
    sx = njSin(angle->x >> 1);
    cx = njCos(angle->x >> 1);
    sy = njSin(angle->y >> 1);
    cy = njCos(angle->y >> 1);
    sz = njSin(angle->z >> 1);
    cz = njCos(angle->z >> 1);
    output->re = cz * (cx * cy) + sz * (sx * sy);
    output->im[0] = sz * (-cx * sy) + cz * (sx * cy);
    output->im[1] = sx * (cy * sz) + cx * (sy * cz);
    output->im[2] = sy * (-cz * sx) + cy * (sz * cx);
}

void njMakeQuaternionZYX(const Angle3 *angle, NJS_QUATERNION *output)
{
    f32 sx;
    f32 cx;
    f32 sy;
    f32 cy;
    f32 sz;
    f32 cz;
    sx = njSin(angle->x >> 1);
    cx = njCos(angle->x >> 1);
    sy = njSin(angle->y >> 1);
    cy = njCos(angle->y >> 1);
    sz = njSin(angle->z >> 1);
    cz = njCos(angle->z >> 1);
    output->re = cz * (cx * cy) + sz * (sx * sy);
    output->im[0] = sz * (cx * sy) + cz * (sx * cy);
    output->im[1] = sx * (-cy * sz) + cx * (sy * cz);
    output->im[2] = sy * (-cz * sx) + cy * (sz * cx);
}

void njTranslate(NJS_MATRIX *matrix, Float x, Float y, Float z)
{
    __internal_njTranslate(matrix == 0 ? _nj_current_matrix_ptr_->m : matrix->m, x, y, z);
}

/* Use paired multiply-adds to apply the X, Y and Z offsets to the translation column of the supplied matrix. */
asm void __internal_njTranslate(Mtx matrix, Float x, Float y, Float z)
{
    nofralloc

    lfs         fp0, NinjaTranslateMatrixOne
    ps_merge00  fp6, fp1, fp2
    ps_merge00  fp7, fp3, fp0
    psq_l       fp0, 0x0(r3), 0, 0
    psq_l       fp1, 0x8(r3), 0, 0
    psq_l       fp2, 0x10(r3), 0, 0
    ps_mul      fp8, fp0, fp6
    psq_l       fp3, 0x18(r3), 0, 0
    ps_mul      fp10, fp2, fp6
    psq_l       fp4, 0x20(r3), 0, 0
    psq_l       fp5, 0x28(r3), 0, 0
    ps_mul      fp12, fp4, fp6
    ps_madd     fp8, fp1, fp7, fp8
    ps_madd     fp10, fp3, fp7, fp10
    ps_madd     fp12, fp5, fp7, fp12
    ps_sum0     fp9, fp8, fp8, fp8
    ps_sum0     fp11, fp10, fp10, fp10
    ps_sum0     fp13, fp12, fp12, fp12
    psq_st      fp9, 0xc(r3), 1, 0
    psq_st      fp11, 0x1c(r3), 1, 0
    psq_st      fp13, 0x2c(r3), 1, 0
    blr
}

f32 NinjaTranslateMatrixConstants[2] = {
ASSET_NinjaTranslateMatrixConstants
};
