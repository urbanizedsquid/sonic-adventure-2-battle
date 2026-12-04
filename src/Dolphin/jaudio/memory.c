/** JAudio storage helpers include the bump allocator used for the sound heap and audio RAM. */

#include "jaudio/memory.h"
#include <stddef.h>

void __CalcRelf(f32)
{
	TRAP_UNIMPLEMENTED;
}

void MakeReleaseTable()
{
	TRAP_UNIMPLEMENTED;
}

void Nas_ResetIDtable()
{
	TRAP_UNIMPLEMENTED;
}

void Nas_ForceStopChannel(s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_ForceReleaseChannel(s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_ForceStopSeq(s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_CacheOff(u8*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_2ndHeapAlloc_CL(ALHeap*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_2ndHeapAlloc(ALHeap*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_NcHeapAlloc(ALHeap*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_NcHeapAlloc_CL(ALHeap*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_HeapAlloc_CL(ALHeap*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_TmpAlloc(ALHeap*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_HeapFree(ALHeap*)
{
	TRAP_UNIMPLEMENTED;
}

/** Reserve space from an audio arena in 32-byte increments. Return null if it cannot fit. */
void* Nas_HeapAlloc(ALHeap* heap, s32 size)
{
	STACK_PAD_VAR(4);
	s32* REF_size;

	REF_size        = &size;
	u32 roundedSize = ALIGN_NEXT(size, 32);
	if (!heap->base) {
		return NULL;
	}

	u8* prev = heap->current;
	if (prev + roundedSize <= heap->base + heap->length) {
		heap->current = prev + roundedSize;
	} else {
		return NULL;
	}

	heap->count++;
	heap->last = prev;
	return prev;
}

/** Reset the audio arena to the first 32-byte aligned address in the supplied buffer. */
void Nas_HeapInit(ALHeap* heap, u8* basePtr, s32 heapSize)
{
	STACK_PAD_VAR(2);
	ALHeap** REF_heap;

	int length;

	REF_heap    = &heap;
	heap->count = 0;
	if (!basePtr) {
		heap->length  = 0;
		heap->current = NULL;
		heap->last    = NULL;
	} else {
		length        = heapSize - ((u32)basePtr & 0x1F);
		heap->base    = (u8*)ALIGN_NEXT((u32)basePtr, 32);
		heap->current = heap->base;
		heap->length  = length;
		heap->last    = NULL;
	}
}

void Nas_SzStayClear(SZStay_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzAutoClear(SZAuto_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzCustomClear(SZCustom_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzStayDelete(s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzHeapReset(u32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzHeapDivide(AudioHeapstrc_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzDataDivide(DataHeapstrc_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzStayDivide(StayHeapstrc_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzAutoDivide(AutoHeapstrc_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzHeapAlloc(s32, s32, s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SzCacheCheck(s32, s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void __Nas_SzCacheCheck_Inner(s32, s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_InitFilterCoef(f32, f32, u16*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_ClearFilter(s16*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SetLPFilter(s16*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SetHPFilter(s16*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SetBPFilter(s16*, s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void __DownDelay(delay_*)
{
	TRAP_UNIMPLEMENTED;
}

void __Nas_DelayDown()
{
	TRAP_UNIMPLEMENTED;
}

void __Nas_DacClear()
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SpecChange()
{
	TRAP_UNIMPLEMENTED;
}

void __Nas_MemoryReconfig()
{
	TRAP_UNIMPLEMENTED;
}

void EmemOnCheck(s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void EmemAlloc(s32, s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_Alloc_Single(s32, s32, u8*, char, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_Init_Single(s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void __Nas_Alloc_Single_Auto_Inner(s32)
{
	TRAP_UNIMPLEMENTED;
}

void __SearchBank(SwMember_*, s32)
{
	TRAP_UNIMPLEMENTED;
}

void __KillSwMember(SwMember_*)
{
	TRAP_UNIMPLEMENTED;
}

void __RomAddrSet(SwMember_*, smzwavetable_*)
{
	TRAP_UNIMPLEMENTED;
}

void __Nas_Alloc_Single_Stay_Inner(s32)
{
	TRAP_UNIMPLEMENTED;
}

void __Do_EmemKill(SwMember_*, s32, s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Emem_KillSwMember()
{
	TRAP_UNIMPLEMENTED;
}

void __RestoreAddr(Wavelookuptable_*, smzwavetable_*)
{
	TRAP_UNIMPLEMENTED;
}

void DirtyWave(s32)
{
	TRAP_UNIMPLEMENTED;
}

void EntryWave(s32)
{
	TRAP_UNIMPLEMENTED;
}

void __ExchangeWave(s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Dirty_AllWave()
{
	TRAP_UNIMPLEMENTED;
}

void __Nas_GetCompressBuffer(delay_*)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SetDelayLineParam(s32, s32, s32, s32)
{
	TRAP_UNIMPLEMENTED;
}

void Nas_SetDelayLine(s32, fxconfig_*, s32)
{
	TRAP_UNIMPLEMENTED;
}
