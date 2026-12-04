#include "assets/main/cri_ahx_phase_kernels.inc"

#include "MAIN/cri_ahx_synthesis_local.h"
#include "cri/cri_ahx_stream_local.h"

#include <samt/core.h>

const f32 ahxSubbandTransformZeros[2] = {
ASSET_ahxSubbandTransformZeros
};

/* Each matrix row takes the same 32 input samples in order. */
void AHX_TransformSubbands(const float *vector, const float *matrix, float *output)
{
    const float *fixedVector = vector;
    int remaining = 64;
    do {
        float sum = ahxSubbandTransformZeros[0];
        vector = fixedVector;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        sum += *vector++ * *matrix++;
        *output++ = sum;
    } while (--remaining);
}

/* 64 rows of 32 subband coefficients. */
AHXMatrixStorage ahx_matrix_storage = {
ASSET_ahx_matrix_storage
};

/* Pairs of taps start 128 samples apart. The second tap is 96 samples into
 * the pair. Taps beyond the current phase wrap through the 1024-sample history. */
#define AHX_TAP_OFFSET(phase, tap) \
    (((tap) / 2) * 128 + ((tap) % 2) * 96 - ((tap) > (phase) ? 1024 : 0))

/* Unroll the 16 taps at the wrap point for this phase. The strict tests
 * preserve the retail signed conversion at the clipping limits. */
#define AHX_APPLY_WINDOW(phase, values, weights, output) \
    do { \
        int remaining = 32; \
        float sum; \
        const float lower = ahxSynthesisOutputLowerLimit[0]; \
        const float upper = ahxSynthesisOutputUpperLimit; \
        \
        do { \
            const float *input = (values)++; \
            sum = ahxWindowAccumulatorInitialValue; \
        \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 0)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 1)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 2)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 3)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 4)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 5)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 6)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 7)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 8)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 9)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 10)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 11)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 12)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 13)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 14)]; \
            sum += *(weights)++ * input[AHX_TAP_OFFSET(phase, 15)]; \
        \
            if (sum > upper) { \
                *(output)++ = 32767; \
            } else if (sum < lower) { \
                *(output)++ = -32768; \
            } else { \
                *(output)++ = (short)((int)sum >> 16); \
            } \
        } while (--remaining != 0); \
    } while (0)

void AHX_ApplySynthesisWindowPhase15(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(0, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase14(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(1, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase13(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(2, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase12(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(3, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase11(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(4, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase10(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(5, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase9(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(6, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase8(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(7, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase7(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(8, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase6(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(9, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase5(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(10, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase4(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(11, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase3(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(12, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase2(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(13, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase1(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(14, values, weights, output);
}

void AHX_ApplySynthesisWindowPhase0(float *values, float *weights, short *output)
{
    AHX_APPLY_WINDOW(15, values, weights, output);
}

const f32 ahxWindowAccumulatorInitialValue =
ASSET_ahxWindowAccumulatorInitialValue
;
const f32 ahxSynthesisOutputUpperLimit =
ASSET_ahxSynthesisOutputUpperLimit
;

const f32 ahxSynthesisOutputLowerLimit[2] = {
ASSET_ahxSynthesisOutputLowerLimit
};

const f32 ahxSynthesisWindowScale =
ASSET_ahxSynthesisWindowScale
;
