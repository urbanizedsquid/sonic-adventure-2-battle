#include "PowerPC_EABI_Support/MSL_C/MSL_Common/critical_regions.h"
#include <stddef.h>

void __destroy_global_chain(void);
void _ExitProcess(void);

typedef void (*voidfunctionptr)(void); // pointer to function returning void
DECL_SECT(".dtors") extern voidfunctionptr _dtors[];

int __aborting = 0;

static void (*atexit_funcs[64])(void);
static int atexit_curr_func = 0;

static void (*__atexit_funcs[64])(void);
static int __atexit_curr_func = 0;

void (*__stdio_exit)(void) = 0;
void (*__console_exit)(void) = 0;

void abort(void)
{
    TRAP_UNIMPLEMENTED;
}

void atexit(void)
{
    TRAP_UNIMPLEMENTED;
}

void __atexit(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Run the registered exit handlers, close the console, and terminate the process.
 */
void exit(int status)
{
    int i;
    voidfunctionptr *dtor;

    if (!__aborting) {
        while (atexit_curr_func > 0)
            atexit_funcs[--atexit_curr_func]();

        __destroy_global_chain();

        dtor = _dtors;
        while (*dtor != NULL) {
            (*dtor)();
            dtor++;
        }

        if (__stdio_exit != NULL) {
            __stdio_exit();
            __stdio_exit = NULL;
        }
    }

    while (__atexit_curr_func > 0)
        __atexit_funcs[--__atexit_curr_func]();

    __kill_critical_regions();

    if (__console_exit != NULL) {
        __console_exit();
        __console_exit = NULL;
    }

    _ExitProcess();
}

void __exit(void)
{
    TRAP_UNIMPLEMENTED;
}
