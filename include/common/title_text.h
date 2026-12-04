#ifndef COMMON_TITLE_TEXT_H
#define COMMON_TITLE_TEXT_H

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

typedef struct Glyph {
    unsigned texture;
    short width;
    short height;
    unsigned short delay;
    short textureWidth;
    short textureHeight;
} Glyph;

typedef struct TextData {
    Glyph *glyphs;
    short count;
    short spacing;
    short delay;
    Glyph *digits;
    short digitCount;
    unsigned short flags;
    unsigned short lifetime;
    NJS_TEXLIST *textureList;
    float x;
    float y;
    float scale;
    unsigned color;
} TextData;

size_assert(Glyph, 0x10);
size_assert(TextData, 0x2C);

#endif
