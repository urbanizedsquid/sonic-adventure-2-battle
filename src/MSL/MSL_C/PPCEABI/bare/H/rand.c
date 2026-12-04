#include "assets/main/rand.inc"

#include "PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h"

u32 next =
ASSET_next
;

/**
 * Advance the linear congruential generator and return bits 16 through 30.
 */
int rand(void)
{
    next = next * 1103515245 + 12345;
    return (next >> 16) & 0x7fff;
}

void srand(u32 seed)
{
    next = seed;
}
