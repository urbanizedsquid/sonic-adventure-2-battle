/* SDK square root with the module's shared zero threshold. */
extern double __frsqrte(double);
extern const float golemBossZero;
// Refine the reciprocal square root three times before rounding the product to float.
float sqrtf(float x)
{
    static const double half = 0.5;
    static const double three = 3.0;
    volatile float rounded;

    if (x > golemBossZero) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}
