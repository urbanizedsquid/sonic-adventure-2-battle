#include "MAIN/cri_time_math_local.h"
// Fill backward from the end of the range in groups of sixteen words.
void memsetd(void *destination, u32 value, u32 words)
{
    u32 *cursor = (u32 *)destination + words;
    u32 remainder = (words & 15) + 1;
    u32 groups;

    while (--remainder != 0) {
        *--cursor = value;
    }
    groups = (words >> 4) + 1;
    while (--groups != 0) {
        cursor[-1] = value;
        cursor[-2] = value;
        cursor[-3] = value;
        cursor[-4] = value;
        cursor[-5] = value;
        cursor[-6] = value;
        cursor[-7] = value;
        cursor[-8] = value;
        cursor[-9] = value;
        cursor[-10] = value;
        cursor[-11] = value;
        cursor[-12] = value;
        cursor[-13] = value;
        cursor[-14] = value;
        cursor[-15] = value;
        cursor[-16] = value;
        cursor -= 16;
    }
}
