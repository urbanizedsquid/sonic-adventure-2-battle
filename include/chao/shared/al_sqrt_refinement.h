#ifndef CHAO_AL_SQRT_REFINEMENT_H
#define CHAO_AL_SQRT_REFINEMENT_H

#include <sa2b_types.h>

/* Refine the reciprocal square root with one Newton step. */
#define AL_SQRT_REFINE(value, estimate, half, three) \
    ((half) * (estimate) * __fnmsub((f64)(value), (estimate) * (estimate), (three)))

#endif
