#include "jaudio/stackchecker.h"

void Jac_StackInit(void* stack, s32 size)
{
	for (u32 i = 1; i < size; i++) {
		((u32*)stack)[2 * i + 1] = 0x12345678;
		((u32*)stack)[2 * i]     = 0xfadebabe;
	}
}

void Jac_StackCheck(void)
{
	TRAP_UNIMPLEMENTED;
}

void Jac_CheckInit(void)
{
	TRAP_UNIMPLEMENTED;
}

void Jac_CheckIn(void)
{
	TRAP_UNIMPLEMENTED;
}

void Jac_CheckOut(void)
{
	TRAP_UNIMPLEMENTED;
}

void Jac_CheckPrint(void)
{
	TRAP_UNIMPLEMENTED;
}
