#include "MAIN/cri_time_math_local.h"
// Copy the leading words, then handle sixteen words per outer iteration.
void memcpyd(void *destination, const void *source, u32 words)
{
    u32 *output = destination;
    const u32 *input = source;
    u32 remainder = (words & 15) + 1;
    u32 groups;

    while (--remainder != 0) {
        *output++ = *input++;
    }
    groups = (words >> 4) + 1;
    while (--groups != 0) {
        s32 block;
        for (block = 0; block < 4; ++block) {
            /* Read the group before writing in case the ranges overlap. */
            u32 a = *input++;
            u32 b = *input++;
            u32 c = *input++;
            u32 d = *input++;

            output[0] = a;
            output[1] = b;
            output[2] = c;
            output[3] = d;
            output += 4;
        }
    }
}
