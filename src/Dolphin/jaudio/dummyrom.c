#include "jaudio/dummyrom.h"
#include "Dolphin/ar.h"
#include "Dolphin/os.h"
#include "jaudio/audiocommon.h"
#include "jaudio/memory.h"

ALHeap aram_hp;
u8* JAC_ARAM_DMA_BUFFER_TOP;

static u32 AUDIO_ARAM_TOP;
static u32 CARD_SECURITY_BUFFER;
static u32 SELECTED_ARAM_SIZE;

void GetNeosRomTop()
{
	TRAP_UNIMPLEMENTED;
}

void mesg_finishcall(u32)
{
	TRAP_UNIMPLEMENTED;
}

void ARAMStartDMAmesg(u32, u32, u32, u32, s32, OSMesgQueue_s*)
{
	TRAP_UNIMPLEMENTED;
}

void ARAMStartDMA(u32, u32, u32, u32, s32, u32*, void (*)())
{
	TRAP_UNIMPLEMENTED;
}

void Jac_SetAudioARAMSize(u32 size)
{
	SELECTED_ARAM_SIZE = size;
}

void ARAlloc2(u32)
{
	TRAP_UNIMPLEMENTED;
}

void* ARAllocFull(u32* outSize)
{
	u32 freeSize = aram_hp.length - (aram_hp.current - aram_hp.base);

	void* alloc = Nas_HeapAlloc(&aram_hp, freeSize - 32);
	*outSize    = freeSize - 32;
	return alloc;
}

void Jac_InitARAM(u32 loadAudiorom)
{
	volatile u32 audiorom_size;
	u32 aram_size;

	if (SELECTED_ARAM_SIZE) {
		aram_size = SELECTED_ARAM_SIZE;
	} else {
		aram_size = AUDIO_ARAM_SIZE;
	}

	AUDIO_ARAM_TOP = ARGetBaseAddress();
	audiorom_size  = 0;

	CARD_SECURITY_BUFFER = 0x40;
	audiorom_size += AUDIO_ARAM_TOP;
	JAC_ARAM_DMA_BUFFER_TOP = (u8*)audiorom_size;
	audiorom_size += AUDIO_ARAM_HEAP_SIZE;
	Nas_HeapInit(&aram_hp, (u8*)audiorom_size, aram_size - audiorom_size);

	/* Probably leftovers from some debug print statement */
	(void)audiorom_size;
	STACK_PAD_VAR(6);
}
