#ifndef COMMON_CREDIT_GLYPHS_H
#define COMMON_CREDIT_GLYPHS_H

#include <common/credits.h>

typedef struct CreditGlyphMetric {
    s8 character;
    int glyph;
    f32 advance;
} CreditGlyphMetric;

enum {
    CREDIT_SECOND_FONT_FIRST_GLYPH = 57,
    CREDIT_GLYPH_COUNT = 109
};

size_assert(CreditGlyphMetric, 12);
static_assert(offsetof(CreditGlyphMetric, advance) == 8);

#endif
