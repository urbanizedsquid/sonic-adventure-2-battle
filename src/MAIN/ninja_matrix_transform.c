#include "assets/main/ninja_matrix_transform.inc"

/* The chunk renderer transforms each vertex position and normal and pushes,
 * rotates, scales and translates the matrix for an object. Paired matrix
 * operations reduce arithmetic and transfers. Collision code also normalizes
 * contact directions with the scalar reciprocal-square-root estimate.
 * Billy Hatcher has the same scalar njUnitVector instruction sequence. */
#include <MAIN/ninja_matrix_local.h>

NinjaHomogeneousCoordinate ninja_homogeneous_coordinate = {
ASSET_ninja_homogeneous_coordinate
};

void njMultiMatrix(NJS_MATRIX *destination, const NJS_MATRIX *source)
{
    MtxPtr target = destination == 0 ? _nj_current_matrix_ptr_->m : destination->m;
    const f32(*operand)[4] = source == 0 ? _nj_current_matrix_ptr_->m : source->m;
    PSMTXConcat(target, operand, target);
}

/* Use the retail reciprocal-square-root estimate to normalize the vector in place. Its reciprocal gives the returned length estimate. */
asm Float njUnitVector(NJS_VECTOR *vector)
{
    nofralloc

    lfs         fp2, 0x0(r3)
    lfs         fp3, 0x4(r3)
    fmuls       fp0, fp2, fp2
    lfs         fp4, 0x8(r3)
    fmadds      fp0, fp3, fp3, fp0
    fmadds      fp1, fp4, fp4, fp0
    frsqrte     fp0, fp1
    fmuls       fp2, fp0, fp2
    stfs        fp2, 0x0(r3)
    fmuls       fp3, fp0, fp3
    stfs        fp3, 0x4(r3)
    fmuls       fp4, fp0, fp4
    stfs        fp4, 0x8(r3)
    fres        fp1, fp0
    blr
}

Bool njPushMatrix(const NJS_MATRIX *matrix)
{
    NJS_MATRIX *current = _nj_current_matrix_ptr_;
    u32 nextAddress = (u32)current + sizeof(NJS_MATRIX);
    NJS_MATRIX *next = (NJS_MATRIX *)nextAddress;
    if (nextAddress > (u32)ninjaMatrixStackLimit)
        return 0;
    njMemCopy(next, matrix == 0 ? current : matrix, sizeof(NJS_MATRIX));
    _nj_current_matrix_ptr_ = next;
    return 1;
}
// Move down the matrix stack only when the resulting pointer stays at or above its base.
Bool njPopMatrix(Uint32 count)
{
    u32 nextAddress = (u32)_nj_current_matrix_ptr_ - count * sizeof(NJS_MATRIX);
    if (nextAddress < (u32)_nj_base_matrix)
        return 0;
    _nj_current_matrix_ptr_ = (NJS_MATRIX *)nextAddress;
    return 1;
}

/* Use paired products with a homogeneous coordinate of one so the current matrix's translation contributes to the point. */
asm void gjCalcCurrentMatrixPoint(const NJS_VECTOR *input, NJS_VECTOR *output)
{
    nofralloc

    lis         r5, _nj_current_matrix_ptr_@ha
    psq_l       fp6, 0x0(r3), 0, 0
    psq_l       fp7, 0x8(r3), 1, 0
    addi        r5, r5, _nj_current_matrix_ptr_@l
    lwz         r5, 0x0(r5)
    psq_l       fp0, 0x0(r5), 0, 0
    psq_l       fp1, 0x8(r5), 0, 0
    ps_mul      fp8, fp0, fp6
    psq_l       fp2, 0x10(r5), 0, 0
    ps_madd     fp8, fp1, fp7, fp8
    psq_l       fp3, 0x18(r5), 0, 0
    ps_sum0     fp8, fp8, fp8, fp8
    psq_l       fp4, 0x20(r5), 0, 0
    ps_mul      fp9, fp2, fp6
    psq_l       fp5, 0x28(r5), 0, 0
    ps_madd     fp9, fp3, fp7, fp9
    psq_st      fp8, 0x0(r4), 1, 0
    ps_sum0     fp9, fp9, fp9, fp9
    ps_mul      fp10, fp4, fp6
    psq_st      fp9, 0x4(r4), 1, 0
    ps_madd     fp10, fp5, fp7, fp10
    ps_sum0     fp10, fp10, fp10, fp10
    psq_st      fp10, 0x8(r4), 1, 0
    blr
}

void njQuaternionEx(const NJS_QUATERNION *quaternion)
{
    Mtx rotation;
    Quaternion converted;
    MtxPtr current;
    converted.w = quaternion->re;
    converted.x = quaternion->im[0];
    converted.y = quaternion->im[1];
    converted.z = quaternion->im[2];
    PSMTXQuat(rotation, &converted);
    current = _nj_current_matrix_ptr_->m;
    PSMTXConcat(current, rotation, current);
}
// Convert the quaternion to a rotation matrix and concatenate it onto the current matrix.
void njQuaternionEx2(Float real, const Float imaginary[3])
{
    Mtx rotation;
    Quaternion converted;
    MtxPtr current;
    converted.w = real;
    converted.x = imaginary[0];
    converted.y = imaginary[1];
    converted.z = imaginary[2];
    PSMTXQuat(rotation, &converted);
    current = _nj_current_matrix_ptr_->m;
    PSMTXConcat(current, rotation, current);
}

/* Use paired products with a homogeneous coordinate of zero so the current matrix changes the direction without translating it. */
asm void njCalcVectorEx(const NJS_VECTOR *input, NJS_VECTOR *output)
{
    nofralloc

    lis         r5, _nj_current_matrix_ptr_@ha
    psq_l       fp6, 0x0(r3), 0, 0
    psq_l       fp7, 0x8(r3), 1, 0
    addi        r5, r5, _nj_current_matrix_ptr_@l
    lwz         r5, 0x0(r5)
    lfs         fp8, ninja_homogeneous_coordinate
    ps_merge00  fp7, fp7, fp8
    psq_l       fp0, 0x0(r5), 0, 0
    psq_l       fp1, 0x8(r5), 0, 0
    ps_mul      fp8, fp0, fp6
    psq_l       fp2, 0x10(r5), 0, 0
    ps_madd     fp8, fp1, fp7, fp8
    psq_l       fp3, 0x18(r5), 0, 0
    ps_sum0     fp8, fp8, fp8, fp8
    psq_l       fp4, 0x20(r5), 0, 0
    ps_mul      fp9, fp2, fp6
    psq_l       fp5, 0x28(r5), 0, 0
    ps_madd     fp9, fp3, fp7, fp9
    psq_st      fp8, 0x0(r4), 1, 0
    ps_sum0     fp9, fp9, fp9, fp9
    ps_mul      fp10, fp4, fp6
    psq_st      fp9, 0x4(r4), 1, 0
    ps_madd     fp10, fp5, fp7, fp10
    ps_sum0     fp10, fp10, fp10, fp10
    psq_st      fp10, 0x8(r4), 1, 0
    blr
}

/* Use the sine and cosine table and paired-single arithmetic to update the current basis in the requested axis order. */
asm void njRotateEx(const NJS_ANGLE3 *angles, Sint32 order)
{
    nofralloc

    lis         r6, njSinCosTbl@ha
    addi        r6, r6, njSinCosTbl@l
    lis         r5, _nj_current_matrix_ptr_@ha
    addi        r5, r5, _nj_current_matrix_ptr_@l
    lwz         r5, 0x0(r5)
    psq_l       fp0, 0x0(r5), 0, 0
    psq_l       fp1, 0x8(r5), 1, 0
    psq_l       fp2, 0x10(r5), 0, 0
    psq_l       fp3, 0x18(r5), 1, 0
    psq_l       fp4, 0x20(r5), 0, 0
    psq_l       fp5, 0x28(r5), 1, 0
    cmpwi       r4, 0x0
    bne         rotate_y

rotate_z:
    lwz         r7, 0x8(r3)
    rlwinm      r7, r7, 3, 13, 28
    cmpwi       cr1, r7, 0x0
    beq         cr1, after_z
    add         r7, r6, r7
    lfs         fp10, 0x0(r7)
    lfs         fp11, 0x4(r7)
    ps_merge00  fp9, fp10, fp11
    fneg        fp10, fp10
    ps_merge00  fp8, fp11, fp10
    ps_muls0    fp10, fp8, fp0
    ps_madds1   fp0, fp9, fp0, fp10
    ps_muls0    fp11, fp8, fp2
    ps_madds1   fp2, fp9, fp2, fp11
    ps_muls0    fp12, fp8, fp4
    ps_madds1   fp4, fp9, fp4, fp12

after_z:
    bne         store_basis

rotate_y:
    lwz         r7, 0x4(r3)
    rlwinm      r7, r7, 3, 13, 28
    cmpwi       cr1, r7, 0x0
    beq         cr1, rotate_x
    add         r7, r6, r7
    lfs         fp10, 0x0(r7)
    lfs         fp11, 0x4(r7)
    ps_merge00  fp8, fp10, fp11
    fneg        fp10, fp10
    ps_merge00  fp9, fp11, fp10
    ps_muls0    fp10, fp8, fp0
    ps_madds0   fp1, fp9, fp1, fp10
    ps_merge11  fp0, fp1, fp0
    ps_muls0    fp11, fp8, fp2
    ps_madds0   fp3, fp9, fp3, fp11
    ps_merge11  fp2, fp3, fp2
    ps_muls0    fp12, fp8, fp4
    ps_madds0   fp5, fp9, fp5, fp12
    ps_merge11  fp4, fp5, fp4

rotate_x:
    lwz         r7, 0x0(r3)
    rlwinm      r7, r7, 3, 13, 28
    cmpwi       cr1, r7, 0x0
    beq         cr1, after_x
    add         r7, r6, r7
    lfs         fp10, 0x0(r7)
    lfs         fp11, 0x4(r7)
    ps_merge00  fp9, fp11, fp10
    fneg        fp10, fp10
    ps_merge00  fp8, fp10, fp11
    ps_muls1    fp10, fp8, fp0
    ps_madds0   fp1, fp9, fp1, fp10
    ps_merge01  fp0, fp0, fp1
    ps_muls1    fp11, fp8, fp2
    ps_madds0   fp3, fp9, fp3, fp11
    ps_merge01  fp2, fp2, fp3
    ps_muls1    fp12, fp8, fp4
    ps_madds0   fp5, fp9, fp5, fp12
    ps_merge01  fp4, fp4, fp5

after_x:
    bne         rotate_z

store_basis:
    psq_st      fp0, 0x0(r5), 0, 0
    psq_st      fp1, 0x8(r5), 1, 0
    psq_st      fp2, 0x10(r5), 0, 0
    psq_st      fp3, 0x18(r5), 1, 0
    psq_st      fp4, 0x20(r5), 0, 0
    psq_st      fp5, 0x28(r5), 1, 0
    blr
}

/* Advance the matrix stack and copy all 48 bytes with paired loads and stores that update the pointers. */
asm Bool njPushMatrixEx(void)
{
    nofralloc

    lis         r4, _nj_current_matrix_ptr_@ha
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r3, 0x0(r4)
    addi        r5, r3, 0x30
    psq_l       fp0, 0x0(r3), 0, 0
    psq_lu      fp1, 0x8(r3), 0, 0
    stw         r5, 0x0(r4)
    psq_lu      fp2, 0x8(r3), 0, 0
    psq_st      fp0, 0x0(r5), 0, 0
    psq_lu      fp3, 0x8(r3), 0, 0
    psq_stu     fp1, 0x8(r5), 0, 0
    psq_lu      fp4, 0x8(r3), 0, 0
    psq_stu     fp2, 0x8(r5), 0, 0
    psq_lu      fp5, 0x8(r3), 0, 0
    psq_stu     fp3, 0x8(r5), 0, 0
    psq_stu     fp4, 0x8(r5), 0, 0
    li          r3, 0x1
    psq_stu     fp5, 0x8(r5), 0, 0
    blr
}

Bool njPopMatrixEx(void)
{
    u32 nextAddress = (u32)_nj_current_matrix_ptr_ - sizeof(NJS_MATRIX);
    if (nextAddress < (u32)_nj_base_matrix)
        return 0;
    _nj_current_matrix_ptr_ = (NJS_MATRIX *)nextAddress;
    return 1;
}

/* Use paired-single multiplication to scale the X and Y basis columns together. Scale the Z column separately. */
asm void gjScaleCurrentMatrix(const NJS_VECTOR *scale)
{
    nofralloc

    psq_l       fp0, 0x0(r3), 0, 0
    lis         r4, _nj_current_matrix_ptr_@ha
    psq_l       fp1, 0x8(r3), 1, 0
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r5, 0x0(r4)
    psq_l       fp2, 0x0(r5), 0, 0
    ps_mul      fp4, fp0, fp2
    psq_l       fp3, 0x8(r5), 1, 0
    fmul        fp5, fp1, fp3
    psq_l       fp6, 0x10(r5), 0, 0
    psq_l       fp7, 0x18(r5), 1, 0
    psq_st      fp4, 0x0(r5), 0, 0
    ps_mul      fp8, fp0, fp6
    psq_st      fp5, 0x8(r5), 1, 0
    fmul        fp9, fp1, fp7
    psq_l       fp2, 0x20(r5), 0, 0
    psq_l       fp3, 0x28(r5), 1, 0
    psq_st      fp8, 0x10(r5), 0, 0
    psq_st      fp9, 0x18(r5), 1, 0
    ps_mul      fp4, fp0, fp2
    fmul        fp5, fp1, fp3
    psq_st      fp4, 0x20(r5), 0, 0
    psq_st      fp5, 0x28(r5), 1, 0
    blr
}

/* Use paired dot products to add a vector to the current matrix's translation column. */
asm void njTranslateEx(const NJS_VECTOR *vector)
{
    nofralloc

    lis         r4, _nj_current_matrix_ptr_@ha
    psq_l       fp6, 0x0(r3), 0, 0
    psq_l       fp7, 0x8(r3), 1, 0
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r5, 0x0(r4)
    psq_l       fp0, 0x0(r5), 0, 0
    psq_l       fp1, 0x8(r5), 0, 0
    psq_l       fp2, 0x10(r5), 0, 0
    ps_mul      fp8, fp0, fp6
    psq_l       fp3, 0x18(r5), 0, 0
    ps_mul      fp10, fp2, fp6
    psq_l       fp4, 0x20(r5), 0, 0
    psq_l       fp5, 0x28(r5), 0, 0
    ps_mul      fp12, fp4, fp6
    ps_madd     fp8, fp1, fp7, fp8
    ps_madd     fp10, fp3, fp7, fp10
    ps_madd     fp12, fp5, fp7, fp12
    ps_sum0     fp9, fp8, fp8, fp8
    ps_sum0     fp11, fp10, fp10, fp10
    ps_sum0     fp13, fp12, fp12, fp12
    psq_st      fp9, 0xc(r5), 1, 0
    psq_st      fp11, 0x1c(r5), 1, 0
    psq_st      fp13, 0x2c(r5), 1, 0
    blr
}
