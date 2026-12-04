#ifndef COMMON_TRAIL_BUFFER_TYPES_H
#define COMMON_TRAIL_BUFFER_TYPES_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

typedef struct AL_TRAIL_STYLE {
    s32 flags;
    f32 endWidth;
    f32 startWidth;
    u32 startColor;
    u32 endColor;
    NJS_TEXLIST *textureListAddress;
    u32 textureNumber;
} AL_TRAIL_STYLE;

typedef struct AL_TRAIL_BUFFER {
    NJS_POINT3 *points;
    s32 capacity;
    s32 head;
    s32 count;
    s32 lastFrame;
} AL_TRAIL_BUFFER;

size_assert(AL_TRAIL_STYLE, 0x1C);
size_assert(AL_TRAIL_BUFFER, 0x14);
#endif
