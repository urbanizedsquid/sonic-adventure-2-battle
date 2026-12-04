#ifndef OBJECT_OTHERPRINT_SPRITE_H
#define OBJECT_OTHERPRINT_SPRITE_H

#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

typedef struct OtherPrintSprite {
    NJS_TEXLIST *textures;
    NJS_TEXANIM *frames;
    s32 frame;
    NJS_POINT3 position;
    f32 scaleX;
    f32 scaleY;
    Angle angle;
    u32 attributes;
} OtherPrintSprite;
size_assert(OtherPrintSprite, 0x28);

static_assert(offsetof(OtherPrintSprite, frame) == 8);
void DrawSplashSprite(OtherPrintSprite *descriptor);

#endif
