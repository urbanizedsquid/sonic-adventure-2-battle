#ifndef MAIN_NUMBER_DRAW_H
#define MAIN_NUMBER_DRAW_H
#include <sa2b_types.h>
#include <stddef.h>
#include <MAIN/number_draw_api.h>

/* Numeric display descriptor shared by player, stage and animal HUDs. */
struct NumberDraw {
    u8 flags;
    u8 format;
    int maximum;
    u32 number;
    NJS_POINT3 position;
    f32 scale;
    u32 color;
};
size_assert(NumberDraw, 0x20);
static_assert(offsetof(NumberDraw, maximum) == 4);
static_assert(offsetof(NumberDraw, number) == 8);
static_assert(offsetof(NumberDraw, position) == 0xC);
static_assert(offsetof(NumberDraw, scale) == 0x18);
static_assert(offsetof(NumberDraw, color) == 0x1C);
#endif
