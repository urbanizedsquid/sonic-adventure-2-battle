#include <MAIN/cri_video_convert_local.h>

extern YuvComponentLookupTables yuv_component_lookup_tables;
extern const f32 videoConversionChannelMaximum;

/* Gekko paired-single operations combine YUV lookup values in pairs. GQR4 quantizes the output stores to bytes. */
asm void CriConvertYuvToRgb(Planes *planes, Output *output)
{
    nofralloc

    stwu        r1, -0x50(r1)
    lis         r5, yuv_component_lookup_tables@ha
    addi        r5, r5, yuv_component_lookup_tables@l
    stfd        fp31, 0x48(r1)
    stmw        r18, 0x10(r1)
    lfs         fp31, videoConversionChannelMaximum
    li          r0, 0x4
    oris        r0, r0, 0x4
    mtspr       916, r0 // GQR4
    lwz         r0, 0xc(r4)
    lwz         r6, 0x0(r4)
    li          r8, 0x0
    srawi       r28, r0, 2
    lwz         r0, 0x8(r4)
    addze       r28, r28
    srawi       r27, r0, 2
    lwz         r0, 0x10(r3)
    lwz         r4, 0xc(r3)
    addi        r7, r6, 0x20
    lwz         r26, 0x4(r3)
    srwi        r10, r0, 1
    lwz         r25, 0x8(r3)
    lwz         r9, 0x0(r3)
    srwi        r3, r4, 2
    addze       r27, r27
    li          r29, 0x0
    mulli       r21, r3, 0xc
    slwi        r4, r3, 2
    slwi        r3, r3, 3
    slwi        r0, r10, 1
    slwi        r22, r10, 2
    b           criYuvCheckRowLimit

criYuvStartRow:
    cmpwi       r28, 0x0
    mtctr       r28
    addi        r10, r26, 0x0
    addi        r11, r25, 0x0
    add         r23, r0, r11
    add         r24, r0, r10
    ble         criYuvAdvanceRow

criYuvConvertPixelPairs:
    lwz         r12, 0x0(r9)
    lhz         r31, 0x0(r10)
    lhz         r30, 0x0(r11)
    dcbz        r6, r8
    dcbz        r7, r8
    rlwinm      r18, r12, 10, 22, 29
    lfsx        fp0, r5, r18
    rlwinm      r18, r31, 26, 22, 29
    add         r18, r5, r18
    lfs         fp6, 0x800(r18)
    rlwinm      r19, r30, 26, 22, 29
    lfs         fp11, 0x400(r18)
    rlwinm      r18, r12, 18, 22, 29
    add         r19, r5, r19
    lfsx        fp3, r5, r18
    rlwinm      r18, r12, 26, 22, 29
    lfsx        fp4, r5, r18
    rlwinm      r12, r12, 2, 22, 29
    rlwinm      r18, r30, 2, 22, 29
    lfs         fp8, 0x1000(r19)
    lfs         fp10, 0xc00(r19)
    add         r19, r5, r18
    rlwinm      r18, r31, 2, 22, 29
    lfs         fp9, 0x1000(r19)
    add         r18, r5, r18
    lfs         fp12, 0xc00(r19)
    lfs         fp7, 0x800(r18)
    lfs         fp13, 0x400(r18)
    lfsx        fp5, r5, r12
    ps_merge11  fp1, fp0, fp3
    ps_add      fp10, fp10, fp11
    ps_merge11  fp2, fp4, fp5
    ps_add      fp12, fp12, fp13
    ps_add      fp0, fp1, fp8
    ps_add      fp3, fp2, fp9
    ps_add      fp4, fp1, fp10
    ps_add      fp5, fp2, fp12
    ps_add      fp6, fp1, fp6
    ps_add      fp7, fp2, fp7
    ps_merge10  fp8, fp31, fp0
    ps_merge10  fp9, fp31, fp3
    ps_merge11  fp0, fp31, fp0
    ps_merge11  fp3, fp31, fp3
    ps_merge00  fp10, fp4, fp6
    ps_merge00  fp11, fp5, fp7
    ps_merge11  fp4, fp4, fp6
    ps_merge11  fp5, fp5, fp7
    psq_st      fp8, 0x0(r6), 0, 4
    psq_st      fp0, 0x2(r6), 0, 4
    psq_st      fp9, 0x4(r6), 0, 4
    psq_st      fp3, 0x6(r6), 0, 4
    psq_st      fp10, 0x0(r7), 0, 4
    psq_st      fp4, 0x2(r7), 0, 4
    psq_st      fp11, 0x4(r7), 0, 4
    psq_st      fp5, 0x6(r7), 0, 4
    lwzx        r12, r9, r4
    rlwinm      r18, r31, 26, 22, 29
    add         r18, r5, r18
    rlwinm      r19, r12, 10, 22, 29
    lfs         fp6, 0x800(r18)
    lfsx        fp0, r5, r19
    rlwinm      r19, r30, 26, 22, 29
    add         r20, r5, r19
    lfs         fp11, 0x400(r18)
    rlwinm      r18, r12, 26, 22, 29
    rlwinm      r19, r12, 18, 22, 29
    lfsx        fp4, r5, r18
    rlwinm      r12, r12, 2, 22, 29
    lfsx        fp3, r5, r19
    rlwinm      r18, r30, 2, 22, 29
    lfs         fp8, 0x1000(r20)
    add         r19, r5, r18
    lfs         fp10, 0xc00(r20)
    rlwinm      r18, r31, 2, 22, 29
    lfs         fp9, 0x1000(r19)
    add         r18, r5, r18
    lfs         fp12, 0xc00(r19)
    lfs         fp7, 0x800(r18)
    lfs         fp13, 0x400(r18)
    lfsx        fp5, r5, r12
    ps_merge11  fp1, fp0, fp3
    ps_add      fp10, fp10, fp11
    ps_merge11  fp2, fp4, fp5
    ps_add      fp12, fp12, fp13
    ps_add      fp0, fp1, fp8
    ps_add      fp3, fp2, fp9
    ps_add      fp4, fp1, fp10
    ps_add      fp5, fp2, fp12
    ps_add      fp6, fp1, fp6
    ps_add      fp7, fp2, fp7
    ps_merge10  fp8, fp31, fp0
    ps_merge10  fp9, fp31, fp3
    ps_merge11  fp0, fp31, fp0
    ps_merge11  fp3, fp31, fp3
    ps_merge00  fp10, fp4, fp6
    ps_merge00  fp11, fp5, fp7
    ps_merge11  fp4, fp4, fp6
    ps_merge11  fp5, fp5, fp7
    psq_st      fp8, 0x8(r6), 0, 4
    psq_st      fp0, 0xa(r6), 0, 4
    psq_st      fp9, 0xc(r6), 0, 4
    psq_st      fp3, 0xe(r6), 0, 4
    psq_st      fp10, 0x8(r7), 0, 4
    psq_st      fp4, 0xa(r7), 0, 4
    psq_st      fp11, 0xc(r7), 0, 4
    psq_st      fp5, 0xe(r7), 0, 4
    add         r9, r9, r3
    lwz         r12, 0x0(r9)
    lhz         r31, 0x0(r24)
    rlwinm      r18, r12, 10, 22, 29
    lhz         r30, 0x0(r23)
    lfsx        fp0, r5, r18
    rlwinm      r18, r31, 26, 22, 29
    add         r18, r5, r18
    lfs         fp6, 0x800(r18)
    rlwinm      r19, r30, 26, 22, 29
    lfs         fp11, 0x400(r18)
    rlwinm      r18, r12, 18, 22, 29
    add         r19, r5, r19
    lfsx        fp3, r5, r18
    rlwinm      r18, r12, 26, 22, 29
    lfsx        fp4, r5, r18
    rlwinm      r12, r12, 2, 22, 29
    rlwinm      r18, r30, 2, 22, 29
    lfs         fp8, 0x1000(r19)
    lfs         fp10, 0xc00(r19)
    add         r19, r5, r18
    rlwinm      r18, r31, 2, 22, 29
    lfs         fp9, 0x1000(r19)
    add         r18, r5, r18
    lfs         fp12, 0xc00(r19)
    lfs         fp7, 0x800(r18)
    lfs         fp13, 0x400(r18)
    lfsx        fp5, r5, r12
    ps_merge11  fp1, fp0, fp3
    ps_add      fp10, fp10, fp11
    ps_merge11  fp2, fp4, fp5
    ps_add      fp12, fp12, fp13
    ps_add      fp0, fp1, fp8
    ps_add      fp3, fp2, fp9
    ps_add      fp4, fp1, fp10
    ps_add      fp5, fp2, fp12
    ps_add      fp6, fp1, fp6
    ps_add      fp7, fp2, fp7
    ps_merge10  fp8, fp31, fp0
    ps_merge10  fp9, fp31, fp3
    ps_merge11  fp0, fp31, fp0
    ps_merge11  fp3, fp31, fp3
    ps_merge00  fp10, fp4, fp6
    ps_merge00  fp11, fp5, fp7
    ps_merge11  fp4, fp4, fp6
    ps_merge11  fp5, fp5, fp7
    psq_st      fp8, 0x10(r6), 0, 4
    psq_st      fp0, 0x12(r6), 0, 4
    psq_st      fp9, 0x14(r6), 0, 4
    psq_st      fp3, 0x16(r6), 0, 4
    psq_st      fp10, 0x10(r7), 0, 4
    psq_st      fp4, 0x12(r7), 0, 4
    psq_st      fp11, 0x14(r7), 0, 4
    psq_st      fp5, 0x16(r7), 0, 4
    lwzx        r12, r9, r4
    rlwinm      r19, r31, 26, 22, 29
    add         r20, r5, r19
    rlwinm      r18, r12, 10, 22, 29
    lfs         fp6, 0x800(r20)
    lfs         fp11, 0x400(r20)
    rlwinm      r20, r12, 26, 22, 29
    rlwinm      r19, r12, 18, 22, 29
    lfsx        fp0, r5, r18
    rlwinm      r18, r30, 26, 22, 29
    add         r18, r5, r18
    lfsx        fp4, r5, r20
    rlwinm      r20, r30, 2, 22, 29
    lfs         fp8, 0x1000(r18)
    add         r20, r5, r20
    lfs         fp10, 0xc00(r18)
    rlwinm      r30, r31, 2, 22, 29
    lfsx        fp3, r5, r19
    add         r30, r5, r30
    lfs         fp9, 0x1000(r20)
    rlwinm      r12, r12, 2, 22, 29
    lfs         fp12, 0xc00(r20)
    lfs         fp7, 0x800(r30)
    lfs         fp13, 0x400(r30)
    lfsx        fp5, r5, r12
    ps_merge11  fp1, fp0, fp3
    ps_add      fp10, fp10, fp11
    ps_merge11  fp2, fp4, fp5
    ps_add      fp12, fp12, fp13
    ps_add      fp0, fp1, fp8
    ps_add      fp3, fp2, fp9
    ps_add      fp4, fp1, fp10
    ps_add      fp5, fp2, fp12
    ps_add      fp6, fp1, fp6
    ps_add      fp7, fp2, fp7
    ps_merge10  fp8, fp31, fp0
    ps_merge10  fp9, fp31, fp3
    ps_merge11  fp0, fp31, fp0
    ps_merge11  fp3, fp31, fp3
    ps_merge00  fp10, fp4, fp6
    ps_merge00  fp11, fp5, fp7
    ps_merge11  fp4, fp4, fp6
    ps_merge11  fp5, fp5, fp7
    psq_st      fp8, 0x18(r6), 0, 4
    psq_st      fp0, 0x1a(r6), 0, 4
    psq_st      fp9, 0x1c(r6), 0, 4
    psq_st      fp3, 0x1e(r6), 0, 4
    psq_st      fp10, 0x18(r7), 0, 4
    psq_st      fp4, 0x1a(r7), 0, 4
    psq_st      fp11, 0x1c(r7), 0, 4
    psq_st      fp5, 0x1e(r7), 0, 4
    addi        r9, r9, 0x4
    subf        r9, r3, r9
    addi        r6, r6, 0x40
    addi        r7, r7, 0x40
    addi        r10, r10, 0x2
    addi        r24, r24, 0x2
    addi        r11, r11, 0x2
    addi        r23, r23, 0x2
    bdnz        criYuvConvertPixelPairs

criYuvAdvanceRow:
    add         r9, r9, r21
    add         r26, r26, r22
    add         r25, r25, r22
    addi        r29, r29, 0x1

criYuvCheckRowLimit:
    cmpw        r29, r27
    blt         criYuvStartRow
    lmw         r18, 0x10(r1)
    lfd         fp31, 0x48(r1)
    addi        r1, r1, 0x50
    blr
}
