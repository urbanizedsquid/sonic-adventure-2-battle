#ifndef COMMON_CREDITS_H
#define COMMON_CREDITS_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} ScreenPosition;
typedef struct {int value;} EventMode;
typedef EventMode EndingMode;
typedef struct CreditState {
    f32 y;
    int image;
    f32 fade;
    int finish_ticks;
} CreditState;
typedef struct CreditRow {
    int kind;
    NJS_ARGB color;
    const char *text;
} CreditRow;
typedef struct ImageCue {
    int frame;
    int image;
} ImageCue;
size_assert(ScreenPosition,12);
size_assert(EventMode,4);
size_assert(CreditState,16);
size_assert(CreditRow,24);
static_assert(offsetof(CreditRow,color)==4 && offsetof(CreditRow,text)==20);
size_assert(ImageCue,8);
size_assert(NJS_TEXANIM,20);
size_assert(NJS_SPRITE,32);
void gjDrawScreenBillboard(const NJS_SPRITE *,s32,f32,u32);

#define DEFINE_DRAW_CREDIT_FRAME() \
void DrawCreditFrame(int frame, ScreenPosition *position, int attributes) { \
    NJS_SPRITE sprite; \
    sprite.tlist = &CreditStaffRollTextures; sprite.tanim = CreditSpriteFrames; \
    sprite.sx = 1.0f; sprite.sy = 1.0f; \
    sprite.p.x = position->x; sprite.p.y = position->y; sprite.ang = 0; \
    gjDrawScreenBillboard(&sprite, frame, position->z, attributes); \
}

#endif
