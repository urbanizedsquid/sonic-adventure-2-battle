#ifndef BOSS_FINALHAZARD_SQRTF_H
#define BOSS_FINALHAZARD_SQRTF_H

extern double __frsqrte(double);

float sqrtf(float x)
{
    /* The SDK sqrtf rounds through single-precision memory before returning. */
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (0.5) * guess * ((3.0) - guess * guess * x);
        guess = (0.5) * guess * ((3.0) - guess * guess * x);
        guess = (0.5) * guess * ((3.0) - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

#endif
