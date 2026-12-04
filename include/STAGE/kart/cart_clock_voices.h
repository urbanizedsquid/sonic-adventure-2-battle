#ifndef CARTD_CART_CLOCK_VOICES_H
#define CARTD_CART_CLOCK_VOICES_H

#include <sa2b_types.h>

typedef struct CartClockVoices {
    s32 pickup;
    s32 followUp;
} CartClockVoices;

size_assert(CartClockVoices, 8);

extern CartClockVoices cart_rectangle_collision_cart_clock_voices[6];
extern char cart_rectangle_collision_cartgateserifu_name[15];

#endif
