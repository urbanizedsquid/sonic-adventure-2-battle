#ifndef STG43_EGG_JUMP_H
#define STG43_EGG_JUMP_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

typedef union {
    NJS_POINT3 point;
    f32 component[3];
} EggJumpPoint;

size_assert(EggJumpPoint, sizeof(NJS_POINT3));

#endif
