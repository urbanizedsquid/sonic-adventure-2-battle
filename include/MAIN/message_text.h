#ifndef MAIN_MESSAGE_TEXT_H
#define MAIN_MESSAGE_TEXT_H
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>

/* Existing 84-byte window embedded in the 132-byte message work. */
typedef struct {
    unsigned char mode;
    unsigned short x;
    unsigned short y;
    unsigned short positionAlignment;
    float scaleX;
    float scaleY;
    float shadowOffset;
    unsigned short textWidth;
    unsigned short textHeight;
    unsigned short rasterWidth;
    unsigned short rasterHeight;
    unsigned short cursorX;
    unsigned short cursorY;
    short font;
    short spacing;
    unsigned short fontFlags;
    unsigned short backgroundX;
    unsigned short backgroundY;
    unsigned short backgroundHeight;
    unsigned int color;
    unsigned int shadowColor;
    unsigned int backgroundColor;
    void *pixels;
    unsigned int textureId;
    NJS_TEXLIST textures;
    NJS_TEXNAME texture;
} MENU_TEXT;
size_assert(MENU_TEXT, 0x54);
static_assert(OFFSET_OF(MENU_TEXT, pixels) == 0x38);
static_assert(OFFSET_OF(MENU_TEXT, textures) == 0x40);
static_assert(OFFSET_OF(MENU_TEXT, texture) == 0x48);
#endif
