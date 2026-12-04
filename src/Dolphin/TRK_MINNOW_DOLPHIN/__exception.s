/*
 * __TRK_copy_vectors installs selected 0x100-byte slots from this table.
 * Each exception enters with live registers and no stack. Pass its saved PC
 * and MSR to TRKInterruptHandler, then use rfi to enter translated code.
 */
.include "macros.inc"
.section .init, "ax"

# The offset from gTRKInterruptVectorTable is the hardware vector address.
# .org fills the unused tail of each slot and any intervening reserved slots.
.macro vector_at offset
    .org gTRKInterruptVectorTable + \offset, 0
.endm

# TRKInterruptHandler expects SRR0 in r2, the vector in r3 and SRR1 in r4.
# Preserve the target's r2-r4 in SPRG1-SPRG3 before using them.
.macro enter_trk vector
    mtsprg  1, r2
    mtsprg  2, r3
    mtsprg  3, r4
    mfsrr0  r2
    mfsrr1  r4
    mfmsr   r3
    ori     r3, r3, 0x30       # MSR_IR | MSR_DR
    mtsrr1  r3
    lis     r3, TRKInterruptHandler@h
    ori     r3, r3, TRKInterruptHandler@l
    mtsrr0  r3
    li      r3, \vector
    rfi
.endm

.macro trk_vector offset
    vector_at \offset
    enter_trk \offset
.endm

# A 603 TLB miss may enter with temporary GPRs selected (MSR[TGPR]).
# Save CR across the test, switch register banks if needed, then enter TRK.
.macro tlb_miss_vector offset
    vector_at \offset
    mtsprg  1, r2
    mfcr    r2
    mtsprg  2, r2
    mfmsr   r2
    andis.  r2, r2, 2
    beq     .Lrestore_miss_cr\@
    mfmsr   r2
    xoris   r2, r2, 2
    sync
    mtmsr   r2
    sync
    mtsprg  1, r2
.Lrestore_miss_cr\@:
    mfsprg  r2, 2
    mtcrf   0xff, r2
    mfsprg  r2, 1
    enter_trk \offset
.endm

.global gTRKInterruptVectorTable
gTRKInterruptVectorTable:
    .asciz "Metrowerks Target Resident Kernel for PowerPC"
    .balign 4

    vector_at 0x100             # System reset
    b       __TRK_reset

    vector_at 0x200             # Machine check
    mtsprg  1, r2
    mfsrr0  r2
    icbi    0, r2
    mfdar   r2
    dcbi    0, r2
    mfsprg  r2, 1
    enter_trk 0x200

    trk_vector 0x300            # Data storage
    trk_vector 0x400            # Instruction storage
    trk_vector 0x500            # External interrupt
    trk_vector 0x600            # Alignment
    trk_vector 0x700            # Program
    trk_vector 0x800            # Floating-point unavailable
    trk_vector 0x900            # Decrementer
    trk_vector 0xc00            # System call
    trk_vector 0xd00            # Trace
    trk_vector 0xe00            # Floating-point assist

    # Performance monitor shares this slot with the 0xf20 vector.
    vector_at 0xf00
    b       .Lperformance_monitor
    trk_vector 0xf20
.Lperformance_monitor:
    enter_trk 0xf00

    tlb_miss_vector 0x1000      # Instruction TLB miss
    tlb_miss_vector 0x1100      # Data load TLB miss
    tlb_miss_vector 0x1200      # Data store TLB miss
    trk_vector 0x1300           # Instruction address breakpoint
    trk_vector 0x1400           # System management
    trk_vector 0x1600
    trk_vector 0x1700           # Thermal management
    trk_vector 0x1c00
    trk_vector 0x1d00
    trk_vector 0x1e00
    trk_vector 0x1f00

.global gTRKInterruptVectorTableEnd
gTRKInterruptVectorTableEnd:
