/*
 * The startup path in __start.c calls __init_hardware to enable floating
 * point, paired singles and caches. Its ROM-copy routine calls __flush_cache
 * so copied instructions are visible before execution. Both paths require
 * direct processor-state or cache instructions.
 */
#include "Dolphin/PPCArch.h"
#include "Dolphin/os.h"
#include "types.h"

BEGIN_SCOPE_EXTERN_C

typedef void (*voidfunctionptr)(void); // pointer to function returning void
DECL_SECT(".ctors") extern voidfunctionptr _ctors[];
DECL_SECT(".dtors") extern voidfunctionptr _dtors[];

static void __init_cpp();

DECL_SECT(".init")
/** Enable floating-point instructions and initialize paired-single and cache hardware during EABI startup. */
ASM void __init_hardware() {
#ifdef __MWERKS__ // clang-format off
	nofralloc
	mfmsr  r0
	ori    r0, r0, MSR_FP
	mtmsr  r0
	mflr   r31
	bl     __OSPSInit
	bl     __OSCacheInit
	mtlr   r31
	blr
#endif // clang-format on
}

/** Make copied startup code visible to instruction fetch with cache instructions and barriers. */
DECL_SECT(".init") ASM void __flush_cache(void* addr, int size)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	lis     r5,     0xFFFFFFF1@h
	ori     r5, r5, 0xFFFFFFF1@l
	and     r5, r5, r3
	subf    r3, r5, r3
	add     r4, r4, r3
flushNextAddress:
	dcbst   0, r5
	sync
	icbi    0, r5
	addic   r5, r5, 8
	addic.  r4, r4, -8
	bge     flushNextAddress
	isync
	blr
#endif // clang-format on
}

void __init_user(void)
{
	__init_cpp();
}

static void __init_cpp(void)
{
	// call static initializers
	for (voidfunctionptr* constructor = _ctors; *constructor; constructor++) {
		(*constructor)();
	}
}

static void __fini_cpp(void)
{
	// call static finalizers
	for (voidfunctionptr* destructor = _dtors; *destructor; destructor++) {
		(*destructor)();
	}
}

void _ExitProcess(void)
{
	PPCHalt();
}

END_SCOPE_EXTERN_C
