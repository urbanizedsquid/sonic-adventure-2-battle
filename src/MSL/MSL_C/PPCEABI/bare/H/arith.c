#include "PowerPC_EABI_Support/MSL_C/MSL_Common/arith.h"

s32 abs(s32 __x)
{
	if (0 <= __x) {
		return __x;
	}
	return -__x;
}

s32 labs(s32 __x)
{
	TRAP_UNIMPLEMENTED;
}

void llabs(void)
{
	TRAP_UNIMPLEMENTED;
}

div_t div(s32 __numer, s32 __denom)
{
	TRAP_UNIMPLEMENTED;
}

void ldiv(void)
{
	TRAP_UNIMPLEMENTED;
}

void lldiv(void)
{
	TRAP_UNIMPLEMENTED;
}

void __add(void)
{
	TRAP_UNIMPLEMENTED;
}

void __ladd(void)
{
	TRAP_UNIMPLEMENTED;
}

void __lladd(void)
{
	TRAP_UNIMPLEMENTED;
}

void __mul(void)
{
	TRAP_UNIMPLEMENTED;
}

void __lmul(void)
{
	TRAP_UNIMPLEMENTED;
}

void __llmul(void)
{
	TRAP_UNIMPLEMENTED;
}

void __div(void)
{
	TRAP_UNIMPLEMENTED;
}

void __ldiv(void)
{
	TRAP_UNIMPLEMENTED;
}

void __lldiv(void)
{
	TRAP_UNIMPLEMENTED;
}

void __mod(void)
{
	TRAP_UNIMPLEMENTED;
}

void __lmod(void)
{
	TRAP_UNIMPLEMENTED;
}

void __llmod(void)
{
	TRAP_UNIMPLEMENTED;
}
