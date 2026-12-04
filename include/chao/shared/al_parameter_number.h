#ifndef SA2B_CHAO_AL_PARAMETER_NUMBER_H
#define SA2B_CHAO_AL_PARAMETER_NUMBER_H
#include <include/chao/shared/al_parameter_display.h>
void AL_DrawParameterName(const u8 *text, f32 x, f32 y, f32 width, f32 height,
                 s32 alignX, s32 alignY, AL_PARAMETER_COLOR color);
void AL_DrawParameterNumber(u32 value, f32 x, f32 y, s32 alignX, s32 alignY, f32 alpha);
void AL_DrawParameterBar(u32 value, f32 x, f32 y, f32 width, f32 height,
                 s32 alignX, s32 alignY, f32 alpha);

/* Retain the alignment-first source calls while using the native draw signatures. */
#define AL_DrawParameterNumber(value, alignX, alignY, x, y, alpha) \
    (AL_DrawParameterNumber)((value), (x), (y), (alignX), (alignY), (alpha))
#define AL_DrawParameterBar(value, alignX, alignY, x, y, width, height, alpha) \
    (AL_DrawParameterBar)((value), (x), (y), (width), (height), (alignX), (alignY), (alpha))
#endif
