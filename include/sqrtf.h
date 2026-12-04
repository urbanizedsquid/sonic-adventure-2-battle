#ifndef SA2B_SQRTF_H
#define SA2B_SQRTF_H

#include <sqrtf_refinement.h>

extern double __frsqrte(double);

/* Some RELs supply their SDK coefficients from the boss controller. */
#ifndef SDK_SQRTF_HALF
#define SDK_SQRTF_HALF 0.5
#define SDK_SQRTF_THREE 3.0
#endif

#ifndef SDK_SQRTF_LINKAGE
#define SDK_SQRTF_LINKAGE inline
#endif

SDK_SQRTF_LINKAGE float sqrtf(float x)
SDK_SQRTF_REFINEMENT(SDK_SQRTF_HALF, SDK_SQRTF_THREE)

#undef SDK_SQRTF_LINKAGE
#undef SDK_SQRTF_HALF
#undef SDK_SQRTF_THREE

#endif
