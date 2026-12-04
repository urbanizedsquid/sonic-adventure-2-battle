/*
 * Dolphin exposes Gekko control registers and ordering instructions as small
 * assembly accessors. __OSPSInit reads and writes HID2 to enable paired
 * singles, and the alarm code writes the decrementer through PPCMtdec.
 */
#include "Dolphin/PPCArch.h"

u32 PPCMfmsr(void)
{
    register u32 result;
    PPC_MOVE_FROM_MSR(result);
    return result;
}

void PPCMtmsr(register u32 value)
{
    PPC_MOVE_TO_MSR(value);
}

void PPCOrMsr(void)
{
    TRAP_UNIMPLEMENTED;
}

void PPCAndMsr(void)
{
    TRAP_UNIMPLEMENTED;
}

void PPCAndCMsr(void)
{
    TRAP_UNIMPLEMENTED;
}

u32 PPCMfhid0(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_HID0, result);
    return result;
}

void PPCMthid0(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_HID0, value);
}

u32 PPCMfhid1(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_HID1, result);
    return result;
}

u32 PPCMfl2cr(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_L2CR, result);
    return result;
}

void PPCMtl2cr(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_L2CR, value);
}

void PPCMtdec(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_DEC, value);
}

u32 PPCMfdec(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_DEC, result);
    return result;
}

void PPCSync(void)
{
#ifdef __MWERKS__
	// Enter the system-call vector to execute its ordered hardware synchronization sequence.
	asm { sc }
#endif
}

void PPCEieio(void)
{
#ifdef __MWERKS__
	// Order I/O with interrupts masked while the HID0 address-broadcast bit is temporarily enabled.
	asm {
		mfmsr   r5
		rlwinm  r6, r5, 0, 17, 15 // ~MSR_EE
		mtmsr   r6
		mfspr   r3, SPR_HID0
		ori     r4, r3, HID0_ABE
		mtspr   SPR_HID0, r4
		isync
		eieio
		isync

		mtspr   SPR_HID0, r3
		mtmsr   r5
		isync
	}
#endif
}

void PPCHalt(void)
{
    __mwerks_sync();
    for (;;) {
#ifdef __MWERKS__
		// Keep the halted processor in a fixed instruction loop after synchronization.
		asm {
			nop
			li   r3, 0
			nop
		}
#endif
    }
}

u32 PPCMfmmcr0(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_MMCR0, result);
    return result;
}

void PPCMtmmcr0(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_MMCR0, value);
}

u32 PPCMfmmcr1(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_MMCR1, result);
    return result;
}

void PPCMtmmcr1(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_MMCR1, value);
}

u32 PPCMfpmc1(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_PMC1, result);
    return result;
}

void PPCMtpmc1(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_PMC1, value);
}

u32 PPCMfpmc2(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_PMC2, result);
    return result;
}

void PPCMtpmc2(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_PMC2, value);
}

u32 PPCMfpmc3(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_PMC3, result);
    return result;
}

void PPCMtpmc3(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_PMC3, value);
}

u32 PPCMfpmc4(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_PMC4, result);
    return result;
}

void PPCMtpmc4(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_PMC4, value);
}

u32 PPCMfsia(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_SIA, result);
    return result;
}

void PPCMtsia(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_SIA, value);
}

u32 PPCMfhid2(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_HID2, result);
    return result;
}

void PPCMthid2(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_HID2, value);
}

u32 PPCMfwpar(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_WPAR, result);
    return result;
}

void PPCMtwpar(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_WPAR, value);
}

u32 PPCMfdmaU(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_DMA_U, result);
    return result;
}

u32 PPCMfdmaL(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_DMA_L, result);
    return result;
}

void PPCMtdmaU(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_DMA_U, value);
}

void PPCMtdmaL(register u32 value)
{
    PPC_MOVE_TO_SPR(SPR_DMA_L, value);
}

u32 PPCMfpvr(void)
{
    register u32 result;
    PPC_MOVE_FROM_SPR(SPR_PVR, result);
    return result;
}
