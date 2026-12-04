#ifndef STG03_CLIFF_PROFILE_H
#define STG03_CLIFF_PROFILE_H

#include <sa2b_types.h>

typedef struct {
    f32 start;
    f32 end;
    f32 speed;
    s32 delay;
} CliffProfile;
size_assert(CliffProfile, 0x10);

#endif
