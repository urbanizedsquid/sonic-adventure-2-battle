#ifndef MAIN_CRI_AHX_SYNTHESIS_LOCAL_H
#define MAIN_CRI_AHX_SYNTHESIS_LOCAL_H

#include <types.h>

/* Original-owned single-precision initial values and Q16.16 clipping limits.
 * The limits are +2^31 and -2^31; both comparisons are strict. */
extern const f32 ahxSubbandTransformZeros[2];
extern const f32 ahxWindowAccumulatorInitialValue;
extern const f32 ahxSynthesisOutputUpperLimit;
extern const f32 ahxSynthesisOutputLowerLimit[2];

typedef void (*AHXSynthesisKernel)(f32 *values, f32 *weights, s16 *output);
/* Original table order runs from fn_8012A1A8 back to fn_80128F60. */
extern AHXSynthesisKernel ahxSynthesisPhaseKernels[16];

/* Input vector has 32 floats; matrix has 64 consecutive 32-float rows.
 * The output receives 64 floats. No non-aliasing promise is made. */
void AHX_TransformSubbands(const f32 *vector, const f32 *matrix, f32 *output);

/* Each kernel writes 32 shorts and reads one phase of a 1024-float history bank. */
void AHX_ApplySynthesisWindowPhase15(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase14(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase13(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase12(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase11(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase10(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase9(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase8(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase7(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase6(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase5(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase4(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase3(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase2(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase1(f32 *values, f32 *weights, s16 *output);
void AHX_ApplySynthesisWindowPhase0(f32 *values, f32 *weights, s16 *output);

typedef char ahx_float_size[sizeof(f32) == 4 ? 1 : -1];
typedef char ahx_output_size[sizeof(s16) == 2 ? 1 : -1];
typedef char ahx_dispatch_size[sizeof(ahxSynthesisPhaseKernels) == 0x40 ? 1 : -1];
typedef char ahx_zero_extent[sizeof(ahxSubbandTransformZeros) == 8 ? 1 : -1];
typedef char ahx_lower_extent[sizeof(ahxSynthesisOutputLowerLimit) == 8 ? 1 : -1];
#endif
