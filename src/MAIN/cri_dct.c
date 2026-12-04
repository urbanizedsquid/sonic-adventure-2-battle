#include "assets/main/cri_dct.inc"

#include <samt/core.h>

#include <MAIN/cri_dct_local.h>
#include <Dolphin/OS/OSFastCast.h>
#include <string.h>
f64 cos(f64);
extern f32 mpegPairedDctCoefficients[12];
extern const f32 cri_dct_float_half;

void MpegConvertDctScanOrder(const s8 *input, s8 *output) {
    int index;
    for (index = 0; index < 64; ++index) {
        int value = input[index];
        int row = value / 8;
        int result;
        value %= 8;
        if (row % 2 == 0) {
            value *= 2;
        } else {
            value *= 2;
            --row;
            ++value;
        }
        result = value + row * 8;
        if (result < 0 || result >= 256) {
            for (;;) {
            }
        }
        output[index] = (s8)result;
    }
}

#pragma push
/* The inverse DCT transforms only the coded blocks. Gekko paired-single butterflies process two coefficients at a time, and GQR7 converts the final stores to signed 16-bit samples. */
asm void MPVCDEC_TransformNintraBlocks(s8 *work)
{
    nofralloc

    stwu        r1, -0x30(r1)
    lis         r4, mpegPairedDctCoefficients@ha
    addi        r4, r4, mpegPairedDctCoefficients@l
    stfd        fp31, 0x28(r1)
    stfd        fp30, 0x20(r1)
    stfd        fp29, 0x18(r1)
    lwz         r12, 0x28(r3)
    lwz         r9, 0x48(r3)
    psq_lu      fp29, 0x0(r4), 0, 0
    psq_lu      fp30, 0x8(r4), 0, 0
    psq_lu      fp31, 0x8(r4), 0, 0
    psq_lu      fp13, 0x8(r4), 0, 0
    psq_lu      fp12, 0x8(r4), 0, 0
    psq_lu      fp11, 0x8(r4), 0, 0
    lwz         r11, 0x2c(r3)
    lwz         r10, 0x30(r3)
    li          r4, 0x6
    lfd         fp2, cri_dct_double_zero
    mtctr       r4
    lfs         fp1, cri_dct_float_half

dctNintraBlockLoop:
    cmpwi       r12, 0x0
    bge         dctNintraAdvanceBlock
    lbz         r4, 0x0(r3)
    extsb.      r4, r4
    bne         dctNintraPrepareAcTransform
    lfs         fp0, 0x0(r11)
    lwz         r5, 0x0(r10)
    fcmpo       cr0, fp0, fp2
    bge         dctNintraRoundPositiveDc
    fsubs       fp0, fp0, fp1
    fctiwz      fp0, fp0
    stfd        fp0, 0x10(r1)
    lwz         r4, 0x14(r1)
    extsh       r4, r4
    b           dctNintraFillDcBlock

dctNintraRoundPositiveDc:
    fadds       fp0, fp1, fp0
    fctiwz      fp0, fp0
    stfd        fp0, 0x10(r1)
    lwz         r4, 0x14(r1)
    extsh       r4, r4

dctNintraFillDcBlock:
    addi        r8, r5, 0x80
    slwi        r5, r4, 16
    clrlwi      r4, r4, 16
    or          r4, r5, r4
    stw         r4, -0x4(r8)
    stw         r4, -0x8(r8)
    stw         r4, -0xc(r8)
    stw         r4, -0x10(r8)
    stw         r4, -0x14(r8)
    stw         r4, -0x18(r8)
    stw         r4, -0x1c(r8)
    stw         r4, -0x20(r8)
    stw         r4, -0x24(r8)
    stw         r4, -0x28(r8)
    stw         r4, -0x2c(r8)
    stw         r4, -0x30(r8)
    stw         r4, -0x34(r8)
    stw         r4, -0x38(r8)
    stw         r4, -0x3c(r8)
    stw         r4, -0x40(r8)
    stw         r4, -0x44(r8)
    stw         r4, -0x48(r8)
    stw         r4, -0x4c(r8)
    stw         r4, -0x50(r8)
    stw         r4, -0x54(r8)
    stw         r4, -0x58(r8)
    stw         r4, -0x5c(r8)
    stw         r4, -0x60(r8)
    stw         r4, -0x64(r8)
    stw         r4, -0x68(r8)
    stw         r4, -0x6c(r8)
    stw         r4, -0x70(r8)
    stw         r4, -0x74(r8)
    stw         r4, -0x78(r8)
    stw         r4, -0x7c(r8)
    stw         r4, -0x80(r8)
    b           dctNintraAdvanceBlock

dctNintraPrepareAcTransform:
    lwz         r4, 0x0(r10)
    subi        r7, r11, 0x8
    subi        r6, r9, 0x8
    li          r5, 0x4

dctNintraTransformRows:
    psq_lu      fp10, 0x8(r7), 0, 0
    psq_lu      fp9, 0x8(r7), 0, 0
    psq_lu      fp8, 0x8(r7), 0, 0
    psq_lu      fp7, 0x8(r7), 0, 0
    psq_lu      fp6, 0x8(r7), 0, 0
    psq_lu      fp5, 0x8(r7), 0, 0
    psq_lu      fp4, 0x8(r7), 0, 0
    ps_sub      fp0, fp8, fp4
    ps_add      fp4, fp8, fp4
    ps_mul      fp0, fp0, fp29
    ps_sub      fp8, fp10, fp6
    ps_sub      fp0, fp0, fp4
    ps_add      fp6, fp10, fp6
    ps_sub      fp10, fp6, fp4
    ps_add      fp4, fp6, fp4
    ps_sub      fp6, fp8, fp0
    ps_add      fp0, fp8, fp0
    ps_sub      fp8, fp5, fp7
    psq_lu      fp3, 0x8(r7), 0, 0
    ps_add      fp7, fp5, fp7
    ps_sub      fp5, fp9, fp3
    ps_add      fp3, fp9, fp3
    ps_sub      fp9, fp3, fp7
    ps_add      fp7, fp3, fp7
    ps_sub      fp3, fp8, fp5
    ps_mul      fp3, fp3, fp13
    ps_mul      fp5, fp5, fp31
    ps_sub      fp5, fp5, fp3
    ps_mul      fp8, fp8, fp30
    ps_sub      fp5, fp5, fp7
    ps_sub      fp8, fp8, fp3
    ps_mul      fp9, fp9, fp29
    ps_sub      fp3, fp4, fp7
    ps_sub      fp9, fp9, fp5
    ps_add      fp7, fp4, fp7
    ps_sub      fp4, fp0, fp5
    ps_sub      fp8, fp8, fp9
    ps_add      fp5, fp0, fp5
    ps_sub      fp0, fp10, fp8
    ps_add      fp8, fp10, fp8
    ps_sub      fp10, fp6, fp9
    ps_add      fp9, fp6, fp9
    ps_merge00  fp6, fp7, fp5
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge00  fp6, fp9, fp8
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge00  fp6, fp0, fp10
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge00  fp6, fp4, fp3
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp7, fp5
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp9, fp8
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp0, fp10
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp4, fp3
    subic.      r5, r5, 0x1
    psq_stu     fp6, 0x8(r6), 0, 0
    bgt         dctNintraTransformRows
    li          r5, 0x4
    addi        r6, r4, 0x0
    addi        r7, r9, 0x0

dctNintraTransformColumns:
    psq_lu      fp10, 0x0(r7), 0, 0
    psq_lu      fp5, 0x20(r7), 0, 0
    psq_lu      fp4, 0x20(r7), 0, 0
    psq_lu      fp7, 0x20(r7), 0, 0
    psq_lu      fp0, 0x20(r7), 0, 0
    psq_lu      fp8, 0x20(r7), 0, 0
    psq_lu      fp3, 0x20(r7), 0, 0
    ps_sub      fp6, fp4, fp3
    ps_add      fp3, fp4, fp3
    ps_mul      fp6, fp6, fp29
    ps_sub      fp4, fp10, fp0
    ps_sub      fp6, fp6, fp3
    ps_add      fp0, fp10, fp0
    ps_sub      fp10, fp0, fp3
    ps_add      fp3, fp0, fp3
    ps_sub      fp0, fp4, fp6
    ps_add      fp6, fp4, fp6
    ps_sub      fp4, fp8, fp7
    psq_lu      fp9, 0x20(r7), 0, 0
    ps_add      fp7, fp8, fp7
    ps_sub      fp8, fp5, fp9
    ps_add      fp9, fp5, fp9
    ps_sub      fp5, fp9, fp7
    ps_add      fp7, fp9, fp7
    ps_sub      fp9, fp4, fp8
    ps_mul      fp9, fp9, fp13
    ps_mul      fp8, fp8, fp31
    ps_sub      fp8, fp8, fp9
    ps_mul      fp4, fp4, fp30
    ps_sub      fp8, fp8, fp7
    ps_sub      fp4, fp4, fp9
    ps_mul      fp5, fp5, fp29
    ps_sub      fp9, fp3, fp7
    ps_sub      fp5, fp5, fp8
    ps_add      fp7, fp3, fp7
    ps_sub      fp3, fp6, fp8
    ps_sub      fp4, fp4, fp5
    ps_add      fp8, fp6, fp8
    ps_sub      fp6, fp10, fp4
    ps_add      fp4, fp10, fp4
    ps_sub      fp10, fp0, fp5
    ps_add      fp5, fp0, fp5
    ps_sel      fp0, fp7, fp12, fp11
    ps_add      fp7, fp7, fp0
    ps_sel      fp0, fp8, fp12, fp11
    ps_add      fp8, fp8, fp0
    ps_sel      fp0, fp5, fp12, fp11
    ps_add      fp5, fp5, fp0
    psq_stu     fp7, 0x0(r6), 0, 7
    ps_sel      fp0, fp4, fp12, fp11
    ps_add      fp4, fp4, fp0
    psq_stu     fp8, 0x10(r6), 0, 7
    ps_sel      fp0, fp6, fp12, fp11
    psq_stu     fp5, 0x10(r6), 0, 7
    ps_add      fp6, fp6, fp0
    psq_stu     fp4, 0x10(r6), 0, 7
    ps_sel      fp0, fp10, fp12, fp11
    ps_add      fp10, fp10, fp0
    ps_sel      fp0, fp3, fp12, fp11
    psq_stu     fp6, 0x10(r6), 0, 7
    ps_add      fp3, fp3, fp0
    psq_stu     fp10, 0x10(r6), 0, 7
    ps_sel      fp0, fp9, fp12, fp11
    psq_stu     fp3, 0x10(r6), 0, 7
    ps_add      fp9, fp9, fp0
    subic.      r5, r5, 0x1
    psq_stu     fp9, 0x10(r6), 0, 7
    ble         dctNintraAdvanceBlock
    subi        r7, r7, 0xd8
    subi        r6, r6, 0x6c
    b           dctNintraTransformColumns

dctNintraAdvanceBlock:
    slwi        r12, r12, 1
    addi        r11, r11, 0x100
    addi        r10, r10, 0x4
    addi        r3, r3, 0x1
    bdnz        dctNintraBlockLoop
    lfd         fp31, 0x28(r1)
    lfd         fp30, 0x20(r1)
    lfd         fp29, 0x18(r1)
    addi        r1, r1, 0x30
    blr
}

/* Gekko paired-single butterflies transform all six intra blocks. GQR7 converts the results to signed 16-bit samples, and the DC-only path fills a block from one value. */
asm void MPVCDEC_TransformIntraBlocks(s8 *work)
{
    nofralloc

    stwu        r1, -0x30(r1)
    lis         r4, mpegPairedDctCoefficients@ha
    addi        r4, r4, mpegPairedDctCoefficients@l
    stfd        fp31, 0x28(r1)
    li          r12, -0x1
    stfd        fp30, 0x20(r1)
    stfd        fp29, 0x18(r1)
    lwz         r9, 0x48(r3)
    psq_lu      fp29, 0x0(r4), 0, 0
    psq_lu      fp30, 0x8(r4), 0, 0
    psq_lu      fp31, 0x8(r4), 0, 0
    psq_lu      fp13, 0x8(r4), 0, 0
    psq_lu      fp12, 0x8(r4), 0, 0
    psq_lu      fp11, 0x8(r4), 0, 0
    lwz         r11, 0x2c(r3)
    lwz         r10, 0x30(r3)
    li          r4, 0x6
    lfd         fp2, cri_dct_double_zero
    mtctr       r4
    lfs         fp1, cri_dct_float_half

dctIntraBlockLoop:
    cmpwi       r12, 0x0
    bge         dctIntraAdvanceBlock
    lbz         r4, 0x0(r3)
    extsb.      r4, r4
    bne         dctIntraPrepareAcTransform
    lfs         fp0, 0x0(r11)
    lwz         r5, 0x0(r10)
    fcmpo       cr0, fp0, fp2
    bge         dctIntraRoundPositiveDc
    fsubs       fp0, fp0, fp1
    fctiwz      fp0, fp0
    stfd        fp0, 0x10(r1)
    lwz         r4, 0x14(r1)
    extsh       r4, r4
    b           dctIntraFillDcBlock

dctIntraRoundPositiveDc:
    fadds       fp0, fp1, fp0
    fctiwz      fp0, fp0
    stfd        fp0, 0x10(r1)
    lwz         r4, 0x14(r1)
    extsh       r4, r4

dctIntraFillDcBlock:
    addi        r8, r5, 0x80
    slwi        r5, r4, 16
    clrlwi      r4, r4, 16
    or          r4, r5, r4
    stw         r4, -0x4(r8)
    stw         r4, -0x8(r8)
    stw         r4, -0xc(r8)
    stw         r4, -0x10(r8)
    stw         r4, -0x14(r8)
    stw         r4, -0x18(r8)
    stw         r4, -0x1c(r8)
    stw         r4, -0x20(r8)
    stw         r4, -0x24(r8)
    stw         r4, -0x28(r8)
    stw         r4, -0x2c(r8)
    stw         r4, -0x30(r8)
    stw         r4, -0x34(r8)
    stw         r4, -0x38(r8)
    stw         r4, -0x3c(r8)
    stw         r4, -0x40(r8)
    stw         r4, -0x44(r8)
    stw         r4, -0x48(r8)
    stw         r4, -0x4c(r8)
    stw         r4, -0x50(r8)
    stw         r4, -0x54(r8)
    stw         r4, -0x58(r8)
    stw         r4, -0x5c(r8)
    stw         r4, -0x60(r8)
    stw         r4, -0x64(r8)
    stw         r4, -0x68(r8)
    stw         r4, -0x6c(r8)
    stw         r4, -0x70(r8)
    stw         r4, -0x74(r8)
    stw         r4, -0x78(r8)
    stw         r4, -0x7c(r8)
    stw         r4, -0x80(r8)
    b           dctIntraAdvanceBlock

dctIntraPrepareAcTransform:
    lwz         r4, 0x0(r10)
    subi        r7, r11, 0x8
    subi        r6, r9, 0x8
    li          r5, 0x4

dctIntraTransformRows:
    psq_lu      fp10, 0x8(r7), 0, 0
    psq_lu      fp9, 0x8(r7), 0, 0
    psq_lu      fp8, 0x8(r7), 0, 0
    psq_lu      fp7, 0x8(r7), 0, 0
    psq_lu      fp6, 0x8(r7), 0, 0
    psq_lu      fp5, 0x8(r7), 0, 0
    psq_lu      fp4, 0x8(r7), 0, 0
    ps_sub      fp0, fp8, fp4
    ps_add      fp4, fp8, fp4
    ps_mul      fp0, fp0, fp29
    ps_sub      fp8, fp10, fp6
    ps_sub      fp0, fp0, fp4
    ps_add      fp6, fp10, fp6
    ps_sub      fp10, fp6, fp4
    ps_add      fp4, fp6, fp4
    ps_sub      fp6, fp8, fp0
    ps_add      fp0, fp8, fp0
    ps_sub      fp8, fp5, fp7
    psq_lu      fp3, 0x8(r7), 0, 0
    ps_add      fp7, fp5, fp7
    ps_sub      fp5, fp9, fp3
    ps_add      fp3, fp9, fp3
    ps_sub      fp9, fp3, fp7
    ps_add      fp7, fp3, fp7
    ps_sub      fp3, fp8, fp5
    ps_mul      fp3, fp3, fp13
    ps_mul      fp5, fp5, fp31
    ps_sub      fp5, fp5, fp3
    ps_mul      fp8, fp8, fp30
    ps_sub      fp5, fp5, fp7
    ps_sub      fp8, fp8, fp3
    ps_mul      fp9, fp9, fp29
    ps_sub      fp3, fp4, fp7
    ps_sub      fp9, fp9, fp5
    ps_add      fp7, fp4, fp7
    ps_sub      fp4, fp0, fp5
    ps_sub      fp8, fp8, fp9
    ps_add      fp5, fp0, fp5
    ps_sub      fp0, fp10, fp8
    ps_add      fp8, fp10, fp8
    ps_sub      fp10, fp6, fp9
    ps_add      fp9, fp6, fp9
    ps_merge00  fp6, fp7, fp5
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge00  fp6, fp9, fp8
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge00  fp6, fp0, fp10
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge00  fp6, fp4, fp3
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp7, fp5
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp9, fp8
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp0, fp10
    psq_stu     fp6, 0x8(r6), 0, 0
    ps_merge11  fp6, fp4, fp3
    subic.      r5, r5, 0x1
    psq_stu     fp6, 0x8(r6), 0, 0
    bgt         dctIntraTransformRows
    li          r5, 0x4
    addi        r6, r4, 0x0
    addi        r7, r9, 0x0

dctIntraTransformColumns:
    psq_lu      fp10, 0x0(r7), 0, 0
    psq_lu      fp5, 0x20(r7), 0, 0
    psq_lu      fp4, 0x20(r7), 0, 0
    psq_lu      fp7, 0x20(r7), 0, 0
    psq_lu      fp0, 0x20(r7), 0, 0
    psq_lu      fp8, 0x20(r7), 0, 0
    psq_lu      fp3, 0x20(r7), 0, 0
    ps_sub      fp6, fp4, fp3
    ps_add      fp3, fp4, fp3
    ps_mul      fp6, fp6, fp29
    ps_sub      fp4, fp10, fp0
    ps_sub      fp6, fp6, fp3
    ps_add      fp0, fp10, fp0
    ps_sub      fp10, fp0, fp3
    ps_add      fp3, fp0, fp3
    ps_sub      fp0, fp4, fp6
    ps_add      fp6, fp4, fp6
    ps_sub      fp4, fp8, fp7
    psq_lu      fp9, 0x20(r7), 0, 0
    ps_add      fp7, fp8, fp7
    ps_sub      fp8, fp5, fp9
    ps_add      fp9, fp5, fp9
    ps_sub      fp5, fp9, fp7
    ps_add      fp7, fp9, fp7
    ps_sub      fp9, fp4, fp8
    ps_mul      fp9, fp9, fp13
    ps_mul      fp8, fp8, fp31
    ps_sub      fp8, fp8, fp9
    ps_mul      fp4, fp4, fp30
    ps_sub      fp8, fp8, fp7
    ps_sub      fp4, fp4, fp9
    ps_mul      fp5, fp5, fp29
    ps_sub      fp9, fp3, fp7
    ps_sub      fp5, fp5, fp8
    ps_add      fp7, fp3, fp7
    ps_sub      fp3, fp6, fp8
    ps_sub      fp4, fp4, fp5
    ps_add      fp8, fp6, fp8
    ps_sub      fp6, fp10, fp4
    ps_add      fp4, fp10, fp4
    ps_sub      fp10, fp0, fp5
    ps_add      fp5, fp0, fp5
    ps_sel      fp0, fp7, fp12, fp11
    ps_add      fp7, fp7, fp0
    ps_sel      fp0, fp8, fp12, fp11
    ps_add      fp8, fp8, fp0
    ps_sel      fp0, fp5, fp12, fp11
    ps_add      fp5, fp5, fp0
    psq_stu     fp7, 0x0(r6), 0, 7
    ps_sel      fp0, fp4, fp12, fp11
    ps_add      fp4, fp4, fp0
    psq_stu     fp8, 0x10(r6), 0, 7
    ps_sel      fp0, fp6, fp12, fp11
    psq_stu     fp5, 0x10(r6), 0, 7
    ps_add      fp6, fp6, fp0
    psq_stu     fp4, 0x10(r6), 0, 7
    ps_sel      fp0, fp10, fp12, fp11
    ps_add      fp10, fp10, fp0
    ps_sel      fp0, fp3, fp12, fp11
    psq_stu     fp6, 0x10(r6), 0, 7
    ps_add      fp3, fp3, fp0
    psq_stu     fp10, 0x10(r6), 0, 7
    ps_sel      fp0, fp9, fp12, fp11
    psq_stu     fp3, 0x10(r6), 0, 7
    ps_add      fp9, fp9, fp0
    subic.      r5, r5, 0x1
    psq_stu     fp9, 0x10(r6), 0, 7
    ble         dctIntraAdvanceBlock
    subi        r7, r7, 0xd8
    subi        r6, r6, 0x6c
    b           dctIntraTransformColumns

dctIntraAdvanceBlock:
    slwi        r12, r12, 1
    addi        r11, r11, 0x100
    addi        r10, r10, 0x4
    addi        r3, r3, 0x1
    bdnz        dctIntraBlockLoop
    lfd         fp31, 0x28(r1)
    lfd         fp30, 0x20(r1)
    lfd         fp29, 0x18(r1)
    addi        r1, r1, 0x30
    blr
}
#pragma pop

/* GQR7 requires a hardware register write to select unscaled signed 16-bit data. */
void MpegDctInitializeQuantization(void)
{
    register u32 quantization;

    quantization = OS_GQR_S16;
    quantization |= (u32)OS_GQR_S16 << 16;
    PPC_MOVE_TO_SPR(SPR_GQR7, quantization);
}

static inline void StoreSparseCoefficient(int basisIndex, int ordinal, const f64 *coefficients)
{
    struct {
        int column;
        int row;
    } position;
    int index;

    position.row = basisIndex / 8;
    position.column = basisIndex % 8;
    if (position.row % 2 == 0) {
        position.column *= 2;
    } else {
        --position.row;
        position.column = position.column * 2 + 1;
    }
    index = position.column + position.row * 8;
    if (index < 0 || index >= 256) {
        for (;;) {
        }
    }
    dct_lookup.basis[index][ordinal] = (f32)coefficients[ordinal];
}

void MpegInitSparseDctBasis(void) {
    f64 input[64];
    f64 output[64];
    int basis_index;
    int i;
    f64 zero;
    f64 amplitude;

    memset(dct_lookup.basis, 0, sizeof(dct_lookup.basis));
    DctInitCosineBasis();
    amplitude = mpeg_init_sparse_dct_basis_double_one;
    zero = cri_dct_double_zero;
    for (basis_index = 0; basis_index < 64; ++basis_index) {

        for (i = 0; i < 64; i++) {
            if (i == basis_index) {
                input[i] = amplitude / dct_lookup.scale[i];
            } else {
                input[i] = zero;
            }
        }
        DctInverseTransform8x8(input, output);

        {
            for (i = 0; i < 64; ++i) {
                StoreSparseCoefficient(basis_index, i, output);
            }
        }
    }
}

void MpegClearDctWork(void *work) {
    memset(work, 0, 0x54);
}

void MpegStoreInterleavedDctScale(f32 *destination) {
    struct {
        int column;
        int row;
    } position;
    int index;
    int i;

    for (i = 0; i < 64; ++i) {
        position.row = i / 8;
        position.column = i % 8;
        if (position.row % 2 == 0) {
            position.column *= 2;
        } else {
            --position.row;
            position.column = position.column * 2 + 1;
        }
        index = position.column + position.row * 8;
        if (index < 0 || index >= 256) {
            for (;;) {
            }
        }
        destination[index] = (f32)dct_lookup.scale[i];
    }
}

const f64 mpeg_init_dct_tables_basis[8] = {
    0.3535533905932738,
    0.4903926402016152,
    0.46193976625564337,
    0.4157348061512726,
    0.3535533905932738,
    0.2777851165098011,
    0.1913417161825449,
    0.09754516100806414
};

static inline void initScaleTable(f64 *scale, const f64 *basis)
{
    u32 row;
    int column;

    for (row = 0; row < 8; ++row) {
        for (column = 0; column < 8; ++column) {
            scale[row * 8 + column] = basis[row] * basis[column];
        }
    }
}

void MpegInitDctTables(void) {
    f64 *scale = dct_lookup.scale;

    mpeg_dct_version = DctGetVersion();
    initScaleTable(scale, mpeg_init_dct_tables_basis);
    MpegInitSparseDctBasis();
}

const f64 cri_dct_double_zero =
ASSET_cri_dct_double_zero
;


const f32 cri_dct_float_half =
ASSET_cri_dct_float_half
;
const f64 mpeg_init_sparse_dct_basis_double_one =
ASSET_mpeg_init_sparse_dct_basis_double_one
;

f32 mpegPairedDctCoefficients[12] = {
ASSET_mpegPairedDctCoefficients
};

const char *mpeg_dct_version;

DctLookup dct_lookup;
