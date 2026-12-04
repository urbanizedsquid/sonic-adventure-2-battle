#ifndef SA2B_CHAO_AL_PARAMETER_DISPLAY_H
#define SA2B_CHAO_AL_PARAMETER_DISPLAY_H
#include <sa2b_types.h>
typedef union {
    u32 value;
    struct {
        u8 red;
        u8 green;
        u8 blue;
        u8 alpha;
    } rgba;
} AL_PARAMETER_COLOR;
void AL_DrawParameterCompareBar(s32 first, s32 second, s32 alignX, s32 alignY,
                 f32 x, f32 y, f32 width, f32 height, f32 alpha);
void AL_DrawParameterString(const u8 *text, f32 x, f32 y, f32 width, f32 height,
                 s32 alignX, s32 alignY, AL_PARAMETER_COLOR color, s32 unlimited);
#endif
