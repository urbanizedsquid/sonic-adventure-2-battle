#ifndef OBJECT_GROBO_FOLLOWER_MATH_H
#define OBJECT_GROBO_FOLLOWER_MATH_H

#include <sa2b_types.h>

extern const f64 flyingDogInvSqrtEstimateWeight;
extern const f64 flyingDogInvSqrtNewtonBias;
extern double __frsqrte(double);

inline float sqrtf(float x)
{
    /* The SDK sqrtf rounds through single-precision memory before returning. */
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (flyingDogInvSqrtEstimateWeight) * guess * ((flyingDogInvSqrtNewtonBias) - guess * guess * x);
        guess = (flyingDogInvSqrtEstimateWeight) * guess * ((flyingDogInvSqrtNewtonBias) - guess * guess * x);
        guess = (flyingDogInvSqrtEstimateWeight) * guess * ((flyingDogInvSqrtNewtonBias) - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

#endif
