#include "MAIN/cri_mpeg_pixel_kernels_local.h"

/* MPEG prediction selects a kernel for each reference phase: four luma and
 * two chroma blocks in fn_80147B94. The horizontal half-pel path averages
 * eight pixels per row with packed-word operations. The integer-pel path
 * copies eight rows with loads selected for the source alignment. */

/* CodeWarrior memory/cache intrinsics, also used by maintained block kernels. */
void __dcbt(void *, int);
unsigned int __mwerks_lwbrx(void *, int);


/* Native kernels schedule loads/arithmetic around fixed-trip row loops. */
#pragma push
#pragma scheduling on
#pragma peephole on
/* Native BB04 saves r19..r31 with STMW/LMW. */
#pragma push
#pragma use_lmw_stmw on
/* Eight horizontal half-pixel positions share nine columns from two rows. */
void MpegPredictHalfPixelXY8x8(VideoMotionWork *work)
{
    s32 row;
    s32 stride;
    int prefetch_offset;
    u32 *destination;
    const u8 *top;
    const u8 *bottom;
    u8 top0;
    u8 bottom0;
    u8 top1;
    u8 bottom1;
    u8 top2;
    u8 bottom2;
    u32 sum0;
    u32 sum1;
    u32 sum2;
    u32 sum3;
    u32 sum4;
    u32 sum5;
    u32 sum6;
    u32 sum7;

    stride = work->source_stride;
    prefetch_offset = (int)stride;
    top = work->source0;
    bottom = work->source1;
    destination = (u32 *)work->block;

    for (row = 0; row < 8; ++row) {
        top0 = top[0];
        bottom0 = bottom[0];
        __dcbt((void *)bottom, prefetch_offset);
        top1 = top[1];
        bottom1 = bottom[1];
        sum0 = top0 + top1 + bottom0 + bottom1 + 2;
        top2 = top[2];
        bottom2 = bottom[2];
        sum1 = top1 + top2 + bottom1 + bottom2 + 2;
        top0 = top[3];
        bottom0 = bottom[3];
        sum2 = top2 + top0 + bottom2 + bottom0 + 2;
        top1 = top[4];
        bottom1 = bottom[4];
        sum3 = top0 + top1 + bottom0 + bottom1 + 2;
        top2 = top[5];
        bottom2 = bottom[5];
        sum4 = top1 + top2 + bottom1 + bottom2 + 2;
        top0 = top[6];
        bottom0 = bottom[6];
        sum5 = top2 + top0 + bottom2 + bottom0 + 2;
        top1 = top[7];
        bottom1 = bottom[7];
        sum6 = top0 + top1 + bottom0 + bottom1 + 2;
        top2 = top[8];
        bottom2 = bottom[8];
        sum7 = top1 + top2 + bottom1 + bottom2 + 2;
        destination[0] = ((sum0 << 22) & 0xFF000000) |
                         ((sum1 << 14) & 0x00FF0000) |
                         ((sum2 << 6) & 0x0000FF00) |
                         ((sum3 >> 2) & 0x000000FF);
        destination[1] = ((sum4 << 22) & 0xFF000000) |
                         ((sum5 << 14) & 0x00FF0000) |
                         ((sum6 << 6) & 0x0000FF00) |
                         ((sum7 >> 2) & 0x000000FF);
        top += stride;
        bottom += stride;
        destination += 2;
    }
}

#pragma pop

#pragma push
asm void MpegPredictHorizontalHalfPel8x8(VideoMotionWork *work)
{
    // Preserve the original PowerPC schedule for averaging packed horizontal half-pel samples. Each alignment path prefetches and processes two rows per iteration.
    nofralloc
    stwu r1, -0x18(r1)
    lis r6, 0xfeff
    lis r5, 0x101
    stw r31, 0x14(r1)
    subi r12, r6, 0x102
    addi r31, r5, 0x101
    lwz r9, 0x14(r3)
    lwz r8, 0x8(r3)
    clrlwi r4, r9, 30
    lwz r7, 0x10(r3)
    cmpwi r4, 0x2
    beq two_byte_offset
    bge check_three_byte_offset
    cmpwi r4, 0x0
    beq aligned_source
    bge one_byte_offset
    b finish_block
check_three_byte_offset:
    cmpwi r4, 0x4
    bge finish_block
    b three_byte_offset
aligned_source:
    li r3, 0x4
    mtctr r3
aligned_row_pair:
    dcbt r9, r7
    lwz r4, 0x0(r9)
    lwz r6, 0x4(r9)
    lbz r10, 0x8(r9)
    slwi r5, r4, 8
    rlwimi r5, r6, 8, 24, 31
    rlwimi r10, r6, 8, 0, 23
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x0(r8)
    add r9, r9, r7
    stw r6, 0x4(r8)
    dcbt r9, r7
    lwz r4, 0x0(r9)
    lwz r6, 0x4(r9)
    lbz r10, 0x8(r9)
    slwi r5, r4, 8
    rlwimi r5, r6, 8, 24, 31
    rlwimi r10, r6, 8, 0, 23
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x8(r8)
    add r9, r9, r7
    stw r6, 0xc(r8)
    addi r8, r8, 0x10
    bdnz aligned_row_pair
    b finish_block
one_byte_offset:
    li r3, 0x4
    mtctr r3
    subi r9, r9, 0x1
one_byte_row_pair:
    dcbt r9, r7
    lwz r6, 0x4(r9)
    lwz r5, 0x0(r9)
    lhz r10, 0x8(r9)
    srwi r4, r6, 24
    rlwimi r4, r5, 8, 0, 23
    rlwimi r5, r6, 0, 0, 15
    rlwimi r10, r6, 16, 0, 15
    slwi r6, r6, 8
    rotlwi r5, r5, 16
    rlwimi r6, r10, 24, 24, 31
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x0(r8)
    add r9, r9, r7
    stw r6, 0x4(r8)
    dcbt r9, r7
    lwz r6, 0x4(r9)
    lwz r5, 0x0(r9)
    lhz r10, 0x8(r9)
    srwi r4, r6, 24
    rlwimi r4, r5, 8, 0, 23
    rlwimi r5, r6, 0, 0, 15
    rlwimi r10, r6, 16, 0, 15
    slwi r6, r6, 8
    rotlwi r5, r5, 16
    rlwimi r6, r10, 24, 24, 31
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x8(r8)
    add r9, r9, r7
    stw r6, 0xc(r8)
    addi r8, r8, 0x10
    bdnz one_byte_row_pair
    b finish_block
two_byte_offset:
    li r3, 0x4
    mtctr r3
    subi r9, r9, 0x2
two_byte_row_pair:
    dcbt r9, r7
    lwz r4, 0x0(r9)
    lwz r6, 0x4(r9)
    lwz r3, 0x8(r9)
    slwi r5, r4, 24
    slwi r4, r4, 16
    rlwimi r5, r6, 24, 8, 31
    rlwimi r4, r6, 16, 16, 31
    slwi r10, r6, 24
    slwi r6, r6, 16
    rlwimi r10, r3, 24, 8, 31
    rlwimi r6, r3, 16, 16, 31
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x0(r8)
    add r9, r9, r7
    stw r6, 0x4(r8)
    dcbt r9, r7
    lwz r4, 0x0(r9)
    lwz r6, 0x4(r9)
    lwz r3, 0x8(r9)
    slwi r5, r4, 24
    slwi r4, r4, 16
    rlwimi r5, r6, 24, 8, 31
    rlwimi r4, r6, 16, 16, 31
    slwi r10, r6, 24
    slwi r6, r6, 16
    rlwimi r10, r3, 24, 8, 31
    rlwimi r6, r3, 16, 16, 31
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x8(r8)
    add r9, r9, r7
    stw r6, 0xc(r8)
    addi r8, r8, 0x10
    bdnz two_byte_row_pair
    b finish_block
three_byte_offset:
    li r3, 0x4
    mtctr r3
    subi r9, r9, 0x3
three_byte_row_pair:
    dcbt r9, r7
    lwz r5, 0x4(r9)
    lwbrx r4, 0, r9
    lwz r10, 0x8(r9)
    slwi r6, r5, 24
    rlwimi r4, r5, 24, 8, 31
    rlwimi r6, r10, 24, 8, 31
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x0(r8)
    add r9, r9, r7
    stw r6, 0x4(r8)
    dcbt r9, r7
    lwz r5, 0x4(r9)
    lwbrx r4, 0, r9
    lwz r10, 0x8(r9)
    slwi r6, r5, 24
    rlwimi r4, r5, 24, 8, 31
    rlwimi r6, r10, 24, 8, 31
    xor r3, r4, r5
    xor r11, r6, r10
    and r4, r4, r5
    and r6, r6, r10
    and r5, r3, r12
    and r10, r11, r12
    and r3, r3, r31
    and r11, r11, r31
    srwi r5, r5, 1
    srwi r10, r10, 1
    add r4, r4, r3
    add r6, r6, r11
    add r4, r4, r5
    add r6, r6, r10
    stw r4, 0x8(r8)
    add r9, r9, r7
    stw r6, 0xc(r8)
    addi r8, r8, 0x10
    bdnz three_byte_row_pair
finish_block:
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    blr
}
#pragma pop

#define PIXEL_BYTE_MEAN(upper, lower, different, high, low) \
    (((upper) & (lower)) + (((different) & (high)) >> 1) + ((different) & (low)))

void MpegPredictVerticalHalfPel8x8(VideoMotionWork *block)
{
    s32 row;
    u32 *destination;
    const u8 *upper;
    const u8 *lower;
    s32 stride;

    u32 different0 = 0;
    u32 different1 = 0;
    u32 upper0;
    u32 lower0;
    u32 upper1;
    u32 lower1;
    u32 upper_tail;
    u32 lower_tail;
    const u32 high_bits = 0xFEFEFEFE;
    const u32 low_bits = 0x01010101;

    upper = block->source0;
    lower = block->source1;
    destination = (u32 *)block->block;
    stride = block->source_stride;
    switch ((u32)upper & 3) {
    case 0:
        for (row = 0; row < 8; row++) {
            upper0 = *(const u32 *)upper;
            lower0 = *(const u32 *)lower;
            upper1 = *(const u32 *)(upper + 4);
            lower1 = *(const u32 *)(lower + 4);
            different0 = upper0 ^ lower0;
            different1 = upper1 ^ lower1;
            destination[0] = PIXEL_BYTE_MEAN(upper0, lower0, different0, high_bits, low_bits);
            destination[1] = PIXEL_BYTE_MEAN(upper1, lower1, different1, high_bits, low_bits);
            upper += stride;
            lower += stride;
            destination += 2;
        }
        break;
    case 1:
        upper -= 1;
        lower -= 1;
        for (row = 0; row < 8; row++) {
            upper1 = *(const u32 *)(upper + 4);
            lower1 = *(const u32 *)(lower + 4);
            upper0 = *(const u32 *)upper;
            upper_tail = upper[8];
            upper += stride;
            lower0 = *(const u32 *)lower;
            lower_tail = lower[8];
            lower += stride;
            upper0 = (upper0 << 8) | (upper1 >> 24);
            lower0 = (lower0 << 8) | (lower1 >> 24);
            upper_tail = (upper1 << 8) | upper_tail;
            lower_tail = (lower1 << 8) | lower_tail;
            different0 = upper0 ^ lower0;
            different1 = upper_tail ^ lower_tail;
            destination[0] = PIXEL_BYTE_MEAN(upper0, lower0, different0, high_bits, low_bits);
            destination[1] = PIXEL_BYTE_MEAN(upper_tail, lower_tail, different1, high_bits, low_bits);
            destination += 2;
        }
        break;
    case 2:
        upper -= 2;
        lower -= 2;
        for (row = 0; row < 8; row++) {
            upper1 = *(const u32 *)(upper + 4);
            lower1 = *(const u32 *)(lower + 4);
            upper0 = *(const u32 *)upper;
            upper_tail = *(const u16 *)(upper + 8);
            upper += stride;
            lower0 = *(const u32 *)lower;
            lower_tail = *(const u16 *)(lower + 8);
            lower += stride;
            upper0 = (upper0 << 16) | (upper1 >> 16);
            lower0 = (lower0 << 16) | (lower1 >> 16);
            upper_tail = (upper1 << 16) | upper_tail;
            lower_tail = (lower1 << 16) | lower_tail;
            different0 = upper0 ^ lower0;
            different1 = upper_tail ^ lower_tail;
            destination[0] = PIXEL_BYTE_MEAN(upper0, lower0, different0, high_bits, low_bits);
            destination[1] = PIXEL_BYTE_MEAN(upper_tail, lower_tail, different1, high_bits, low_bits);
            destination += 2;
        }
        break;
    case 3:
        upper -= 3;
        lower -= 3;
        for (row = 0; row < 8; row++) {
            upper1 = *(const u32 *)(upper + 4);
            lower1 = *(const u32 *)(lower + 4);
            upper0 = *(const u32 *)upper;
            upper_tail = *(const u32 *)(upper + 8);
            upper += stride;
            lower0 = *(const u32 *)lower;
            lower_tail = *(const u32 *)(lower + 8);
            lower += stride;
            upper0 = (upper0 << 24) | (upper1 >> 8);
            lower0 = (lower0 << 24) | (lower1 >> 8);
            upper_tail = (upper1 << 24) | (upper_tail >> 8);
            lower_tail = (lower1 << 24) | (lower_tail >> 8);
            different0 = upper0 ^ lower0;
            different1 = upper_tail ^ lower_tail;
            destination[0] = PIXEL_BYTE_MEAN(upper0, lower0, different0, high_bits, low_bits);
            destination[1] = PIXEL_BYTE_MEAN(upper_tail, lower_tail, different1, high_bits, low_bits);
            destination += 2;
        }
        break;
    }
}

#undef PIXEL_BYTE_MEAN

#pragma pop

#pragma push
#pragma opt_lifetimes off
#pragma ppc_unroll_factor_limit 1
// DEV: Preserve the original CRI indexed-update copy arms and cache prefetch order.
void MpegCopyPredictionBlock8x8(register VideoMotionWork *block)
{
    register const u8 *source;
    register u32 pairScratch;
    register u32 output;
    register s32 pitch;
    register u32 *line;
    register const u16 *left;
    register u32 middle;
    register u32 nextLeft;
    register u32 nextMiddle;
    register u32 nextRight;

    source = block->source0;
    __dcbt((void *)source, 0);
    switch ((u32)source & 7) {
    case 0:
        /* The eight-byte-aligned path uses floating-point loads and stores to copy eight bytes per row. The indexed loads advance by the source stride. */
        asm {
            lwz pitch, 0x10(block)
            lwz pairScratch, 0x8(block)
            lfd f0, 0x0(source)
            lfdux f1, source, pitch
            lfdux f2, source, pitch
            lfdux f3, source, pitch
            lfdux f4, source, pitch
            lfdux f5, source, pitch
            lfdux f6, source, pitch
            lfdux f7, source, pitch
            stfd f0, 0x0(pairScratch)
            stfd f1, 0x8(pairScratch)
            stfd f2, 0x10(pairScratch)
            stfd f3, 0x18(pairScratch)
            stfd f4, 0x20(pairScratch)
            stfd f5, 0x28(pairScratch)
            stfd f6, 0x30(pairScratch)
            stfd f7, 0x38(pairScratch)
        }
        return;
    case 4:
        /* The word-aligned path copies two words per row. Indexed word loads advance to the next strided row. */
        asm {
            lwz output, 0x8(block)
            lwz pitch, 0x10(block)
            lwz pairScratch, 0x0(source)
            lwz line, 0x4(source)
            lwzux left, source, pitch
            lwz middle, 0x4(source)
            stw pairScratch, 0x0(output)
            stw line, 0x4(output)
            lwzux pairScratch, source, pitch
            lwz line, 0x4(source)
            stw left, 0x8(output)
            stw middle, 0xc(output)
            lwzux left, source, pitch
            lwz middle, 0x4(source)
            stw pairScratch, 0x10(output)
            stw line, 0x14(output)
            lwzux pairScratch, source, pitch
            lwz line, 0x4(source)
            stw left, 0x18(output)
            stw middle, 0x1c(output)
            lwzux left, source, pitch
            lwz middle, 0x4(source)
            stw pairScratch, 0x20(output)
            stw line, 0x24(output)
            lwzux pairScratch, source, pitch
            lwz line, 0x4(source)
            stw left, 0x28(output)
            stw middle, 0x2c(output)
            lwzux left, source, pitch
            lwz middle, 0x4(source)
            stw pairScratch, 0x30(output)
            stw line, 0x34(output)
            stw left, 0x38(output)
            stw middle, 0x3c(output)
        }
        return;
    case 2:
    case 6:
    {
        s32 count;
        u32 tailA;
        output = (u32)block->source_stride;
        line = (u32 *)block->block;
        left = (const u16 *)source;
        pitch = (s32)(output & ~1U);
        for (count = 0; count < 2; ++count) {
            middle = *(const u32 *)(left + 1);
            output = left[0];
            tailA = left[3];
            pairScratch = __rlwinm(middle, 16, 0, 15);
            output <<= 16;
            output = __rlwimi(output, middle, 16, 16, 31);
            line[0] = output;
            tailA = pairScratch | tailA;
            left = (const u16 *)((const u8 *)left + pitch);
            line[1] = tailA;
            middle = *(const u32 *)(left + 1);
            output = left[0];
            tailA = left[3];
            pairScratch = __rlwinm(middle, 16, 0, 15);
            output <<= 16;
            output = __rlwimi(output, middle, 16, 16, 31);
            line[2] = output;
            tailA = pairScratch | tailA;
            left = (const u16 *)((const u8 *)left + pitch);
            line[3] = tailA;
            middle = *(const u32 *)(left + 1);
            output = left[0];
            tailA = left[3];
            pairScratch = __rlwinm(middle, 16, 0, 15);
            output <<= 16;
            output = __rlwimi(output, middle, 16, 16, 31);
            line[4] = output;
            tailA = pairScratch | tailA;
            left = (const u16 *)((const u8 *)left + pitch);
            line[5] = tailA;
            middle = *(const u32 *)(left + 1);
            output = left[0];
            tailA = left[3];
            pairScratch = __rlwinm(middle, 16, 0, 15);
            output <<= 16;
            output = __rlwimi(output, middle, 16, 16, 31);
            line[6] = output;
            tailA = pairScratch | tailA;
            left = (const u16 *)((const u8 *)left + pitch);
            line[7] = tailA;
            line += 8;
        }
        return;
    }

    case 1:
    case 5:
        /* The input starts one byte past a word boundary. Use indexed loads and rotate-and-insert instructions to assemble each output row from aligned reads. */
        asm {
            lwz pitch, 0x10(block)
            addi line, source, -1
            lwz output, 0x8(block)
            slwi pairScratch, pitch, 1
            dcbt line, pitch
            lwz left, 0x0(line)
            lwz middle, 0x4(line)
            lbz source, 0x8(line)
            dcbt line, pairScratch
            slwi left, left, 8
            lwzux nextLeft, line, pitch
            rlwimi left, middle, 8, 24, 31
            lwz nextMiddle, 0x4(line)
            rlwimi source, middle, 8, 0, 23
            lbz nextRight, 0x8(line)
            stw left, 0x0(output)
            stw source, 0x4(output)
            dcbt line, pairScratch
            slwi nextLeft, nextLeft, 8
            lwzux left, line, pitch
            rlwimi nextLeft, nextMiddle, 8, 24, 31
            lwz middle, 0x4(line)
            rlwimi nextRight, nextMiddle, 8, 0, 23
            lbz source, 0x8(line)
            stw nextLeft, 0x8(output)
            stw nextRight, 0xc(output)
            dcbt line, pairScratch
            slwi left, left, 8
            lwzux nextLeft, line, pitch
            rlwimi left, middle, 8, 24, 31
            lwz nextMiddle, 0x4(line)
            rlwimi source, middle, 8, 0, 23
            lbz nextRight, 0x8(line)
            stw left, 0x10(output)
            stw source, 0x14(output)
            dcbt line, pairScratch
            slwi nextLeft, nextLeft, 8
            lwzux left, line, pitch
            rlwimi nextLeft, nextMiddle, 8, 24, 31
            lwz middle, 0x4(line)
            rlwimi nextRight, nextMiddle, 8, 0, 23
            lbz source, 0x8(line)
            stw nextLeft, 0x18(output)
            stw nextRight, 0x1c(output)
            dcbt line, pairScratch
            slwi left, left, 8
            lwzux nextLeft, line, pitch
            rlwimi left, middle, 8, 24, 31
            lwz nextMiddle, 0x4(line)
            rlwimi source, middle, 8, 0, 23
            lbz nextRight, 0x8(line)
            stw left, 0x20(output)
            stw source, 0x24(output)
            dcbt line, pairScratch
            slwi nextLeft, nextLeft, 8
            lwzux left, line, pitch
            rlwimi nextLeft, nextMiddle, 8, 24, 31
            lwz middle, 0x4(line)
            rlwimi nextRight, nextMiddle, 8, 0, 23
            lbz source, 0x8(line)
            stw nextLeft, 0x28(output)
            stw nextRight, 0x2c(output)
            slwi left, left, 8
            lwzux nextLeft, line, pitch
            rlwimi left, middle, 8, 24, 31
            lwz nextMiddle, 0x4(line)
            rlwimi source, middle, 8, 0, 23
            lbz nextRight, 0x8(line)
            slwi nextLeft, nextLeft, 8
            stw left, 0x30(output)
            rlwimi nextLeft, nextMiddle, 8, 24, 31
            stw source, 0x34(output)
            rlwimi nextRight, nextMiddle, 8, 0, 23
            stw nextLeft, 0x38(output)
            stw nextRight, 0x3c(output)
        }
        return;
    case 3:
    case 7:
        /* The input starts three bytes past a word boundary. Use indexed loads and rotate-and-insert instructions to assemble each output row from aligned reads. */
        asm {
            lwz pitch, 0x10(block)
            addi line, source, -3
            lwz output, 0x8(block)
            slwi pairScratch, pitch, 1
            dcbt line, pitch
            lwz left, 0x0(line)
            lwz middle, 0x4(line)
            lwz source, 0x8(line)
            dcbt line, pairScratch
            slwi left, left, 24
            lwzux nextLeft, line, pitch
            srwi source, source, 8
            lwz nextMiddle, 0x4(line)
            rlwimi left, middle, 24, 8, 31
            lwz nextRight, 0x8(line)
            rlwimi source, middle, 24, 0, 7
            stw left, 0x0(output)
            stw source, 0x4(output)
            dcbt line, pairScratch
            slwi nextLeft, nextLeft, 24
            lwzux left, line, pitch
            srwi nextRight, nextRight, 8
            lwz middle, 0x4(line)
            rlwimi nextLeft, nextMiddle, 24, 8, 31
            lwz source, 0x8(line)
            rlwimi nextRight, nextMiddle, 24, 0, 7
            stw nextLeft, 0x8(output)
            stw nextRight, 0xc(output)
            dcbt line, pairScratch
            slwi left, left, 24
            lwzux nextLeft, line, pitch
            srwi source, source, 8
            lwz nextMiddle, 0x4(line)
            rlwimi left, middle, 24, 8, 31
            lwz nextRight, 0x8(line)
            rlwimi source, middle, 24, 0, 7
            stw left, 0x10(output)
            stw source, 0x14(output)
            dcbt line, pitch
            slwi nextLeft, nextLeft, 24
            lwzux left, line, pitch
            srwi nextRight, nextRight, 8
            lwz middle, 0x4(line)
            rlwimi nextLeft, nextMiddle, 24, 8, 31
            lwz source, 0x8(line)
            rlwimi nextRight, nextMiddle, 24, 0, 7
            stw nextLeft, 0x18(output)
            stw nextRight, 0x1c(output)
            dcbt line, pairScratch
            slwi left, left, 24
            lwzux nextLeft, line, pitch
            srwi source, source, 8
            lwz nextMiddle, 0x4(line)
            rlwimi left, middle, 24, 8, 31
            lwz nextRight, 0x8(line)
            rlwimi source, middle, 24, 0, 7
            stw left, 0x20(output)
            stw source, 0x24(output)
            dcbt line, pairScratch
            slwi nextLeft, nextLeft, 24
            lwzux left, line, pitch
            srwi nextRight, nextRight, 8
            lwz middle, 0x4(line)
            rlwimi nextLeft, nextMiddle, 24, 8, 31
            lwz source, 0x8(line)
            rlwimi nextRight, nextMiddle, 24, 0, 7
            stw nextLeft, 0x28(output)
            stw nextRight, 0x2c(output)
            slwi left, left, 24
            lwzux nextLeft, line, pitch
            srwi source, source, 8
            lwz nextMiddle, 0x4(line)
            rlwimi left, middle, 24, 8, 31
            lwz nextRight, 0x8(line)
            rlwimi source, middle, 24, 0, 7
            slwi nextLeft, nextLeft, 24
            stw left, 0x30(output)
            srwi nextRight, nextRight, 8
            stw source, 0x34(output)
            rlwimi nextLeft, nextMiddle, 24, 8, 31
            rlwimi nextRight, nextMiddle, 24, 0, 7
            stw nextLeft, 0x38(output)
            stw nextRight, 0x3c(output)
        }
        return;
    }
}
#pragma pop

void MpegInitPixelWorkspaceHook(MpegPixelWork *work)
{
    (void)work;
}
