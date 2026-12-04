#include "assets/ChaoMain/ch_random.inc"

#include "sa2b_types.h"

size_assert(u32, 4);

#pragma defer_codegen off
u32 alRandomSeed =
ASSET_alRandomSeed
;
/* Preserve the original polynomial, double division and unsigned conversion.
 * Its masked hash is odd, so the conversion returns zero for every seed.
 * The original label's four trailing zero bytes remain separately original-owned; their historical purpose is unproven. */
u32 chRandomU32(void)
{
    alRandomSeed = (alRandomSeed << 13) ^ alRandomSeed;
    alRandomSeed = (u32)(1.0 - ((alRandomSeed * (alRandomSeed * alRandomSeed * 15731 + 789221) + 1376312589) & 0x7fffffff) / 1073741824.0);
    return alRandomSeed;
}

void chSetRandomSeed(u32 seed)
{
    alRandomSeed = seed;
}
