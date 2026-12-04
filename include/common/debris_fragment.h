#ifndef COMMON_DEBRIS_FRAGMENT_H
#define COMMON_DEBRIS_FRAGMENT_H
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>

typedef union DebrisFragmentVector {
    NJS_VECTOR v;
    f32 component[3];
} DebrisFragmentVector;
typedef struct DebrisFragmentWork {
    DebrisFragmentVector position;
    DebrisFragmentVector velocity;
    NJS_ANGLE3 angle;
    NJS_VECTOR angularVelocity;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *chunk;
    GJS_MODEL *ginja;
    f32 floorHeight;
    s32 lifetime;
    s32 flags;
    f32 opacity;
    struct DebrisFragmentWork *next;
} DebrisFragmentWork;

size_assert(DebrisFragmentWork, 0x50);
#endif
