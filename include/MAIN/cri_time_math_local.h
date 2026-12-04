#ifndef MAIN_CRI_TIME_MATH_LOCAL_H
#define MAIN_CRI_TIME_MATH_LOCAL_H
#include <types.h>
#include <stl/stddef.h>
#include "Dolphin/OS/OSTime.h"

/* Original GQR save/restore accesses only2..7 of this eight-word caller record. */
typedef struct VideoQuantizationContext { u32 gqr[8]; } VideoQuantizationContext;
typedef char time_quantization_size_assert[sizeof(VideoQuantizationContext) == 0x20 ? 1 : -1];
typedef char time_quantization_gqr2_assert[offsetof(VideoQuantizationContext, gqr[2]) == 8 ? 1 : -1];
typedef char time_quantization_gqr7_assert[offsetof(VideoQuantizationContext, gqr[7]) == 0x1C ? 1 : -1];
extern const f64 criMulDivRoundingOffset;
f64 floor(f64);

s32 UTY_CmpTime(s32 first, s32 second, s32 third, s32 fourth);
void memcpyd(void *destination, const void *source, u32 words);
void memsetd(void *destination, u32 value, u32 words);
s32 muldiv(s32 multiplicand, s32 multiplier, s32 divisor);
s32 CriMulDivRound(s32 multiplicand, s32 multiplier, s32 divisor);
u64 CriGetTimebaseFrequency(void);
u64 CriGetTimebaseTicks(void);
void SofdecInitStreamTimeHook(void);
void CriRestoreVideoQuantization(VideoQuantizationContext *context);
void CriSaveVideoQuantization(VideoQuantizationContext *context);

#endif
