/* DBInit installs the physical address of __DBExceptionDestination in the
 * low-memory exception hook. The entry enables instruction and data address
 * translation before branching to the C context reporter. */
#include "Dolphin/db.h"

#include "Dolphin/PPCArch.h"
#include "Dolphin/os.h"

DBInterface *__DBInterface = NULL;
BOOL DBVerbose = FALSE;

void DBInit(void)
{
    __DBInterface = (void *)IsDebuggerPresent;
    *(u32 *)ExceptionHookDestination = OSCachedToPhysical(__DBExceptionDestination);
    DBVerbose = TRUE;
}

void DBIsDebuggerPresent(void)
{
    TRAP_UNIMPLEMENTED;
}

void __DBExceptionDestinationAux(void)
{
    OSContext *ctx = OSPhysicalToCached(*(u32 *)OS_CURRENTCONTEXT_PADDR);
	STACK_PAD_VAR(2);
    OSReport("DBExceptionDestination\n");
    OSDumpContext(ctx);
    PPCHalt();
}

/** Turn on address translation before entering the C debugger exception handler. */
ASM void __DBExceptionDestination(void)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	mfmsr  r3
	ori    r3, r3, MSR_IR | MSR_DR
	mtmsr  r3
	b      __DBExceptionDestinationAux
#endif // clang-format on
}

int __DBIsExceptionMarked(u8 a)
{
    return __DBInterface->exceptionMask & (1 << a);
}

void __DBMarkException(void)
{
    TRAP_UNIMPLEMENTED;
}

void __DBSetPresent(void)
{
    TRAP_UNIMPLEMENTED;
}

void DBPrintf(const char *, ...)
{
}
