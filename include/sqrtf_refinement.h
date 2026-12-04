#ifndef SA2B_SQRTF_REFINEMENT_H
#define SA2B_SQRTF_REFINEMENT_H

#define SDK_SQRTF_REFINEMENT(half, three) \
{ \
    /* The SDK sqrtf rounds through single-precision memory before returning. */ \
    volatile float rounded; \
 \
    if (x > 0.0f) { \
        double guess = __frsqrte((double)x); \
        guess = (half) * guess * ((three) - guess * guess * x); \
        guess = (half) * guess * ((three) - guess * guess * x); \
        guess = (half) * guess * ((three) - guess * guess * x); \
        rounded = (float)(x * guess); \
        return rounded; \
    } \
    return x; \
}

#endif
