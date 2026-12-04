#include "Dolphin/OS/OSArena.h"

static void *__OSArenaHi = (void *)0x00000000;
static void *__OSArenaLo = (void *)0xffffffff;

#define ROUND(n, a) (((u32)(n) + (a)-1) & ~((a)-1))
#define TRUNC(n, a) (((u32)(n)) & ~((a)-1))
/**
 * The upper bound starts at address zero until the arena is configured.
 */
void *OSGetArenaHi(void)
{
    return __OSArenaHi;
}

/**
 * The lower bound starts at 0xFFFFFFFF until the arena is configured.
 */
void *OSGetArenaLo(void)
{
    return __OSArenaLo;
}

/**
 * High-end allocations move this boundary down to an aligned address.
 */
void OSSetArenaHi(void *arena_hi)
{
    __OSArenaHi = arena_hi;
    return;
}

/**
 * Low-end allocations round this boundary up after reserving space.
 */
void OSSetArenaLo(void *arena_lo)
{
    __OSArenaLo = arena_lo;
    return;
}

// Align the allocation and advance the lower boundary to the next aligned address.
void *OSAllocFromArenaLo(u32 size, u32 align) {
    void *ptr;
    u8 *arenaLo;

    ptr = OSGetArenaLo();
    arenaLo = ptr = (void *)ROUND(ptr, align);
    arenaLo += size;
    arenaLo = (u8 *)ROUND(arenaLo, align);
    OSSetArenaLo(arenaLo);
    return ptr;
}
// Align the upper boundary down and reserve space below it.
void *OSAllocFromArenaHi(u32 size, u32 align) {
    void *ptr;
    u8 *arenaHi;

    arenaHi = OSGetArenaHi();
    arenaHi = (u8 *)TRUNC(arenaHi, align);
    arenaHi -= size;
    arenaHi = ptr = (void *)TRUNC(arenaHi, align);
    OSSetArenaHi(arenaHi);
    return ptr;
}
