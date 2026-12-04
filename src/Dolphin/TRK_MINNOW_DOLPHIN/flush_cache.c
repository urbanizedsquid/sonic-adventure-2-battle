/* TRK_copy_vector installs executable code, and TRKTargetAccessMemory can
 * write target instructions. Write back data and invalidate instructions
 * in the same range before either caller executes the new contents. */
#include "PowerPC_EABI_Support/MetroTRK/trk.h"

/** Synchronize the data and instruction caches after the debugger writes target memory. */
ASM void TRK_flush_cache(register void* address, register int length)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc

	lis     r5,     0xFFFFFFF1 @h
	ori     r5, r5, 0xFFFFFFF1 @l
	and     r5, r5, address
	subf    r3, r5, address
	add     r4, length, r3

flushNextAddress:
	dcbst   0, r5
	dcbf    0, r5
	sync
	icbi    0, r5
	addic   r5, r5, 8
	addic.  r4, r4, -8
	bge     flushNextAddress

	isync
	blr
#endif // clang-format on
}
