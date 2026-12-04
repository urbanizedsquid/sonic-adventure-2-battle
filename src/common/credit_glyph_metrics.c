#include <event/credit_glyphs.h>

extern NJS_TEXANIM CreditSpriteFrames[];
// Use each sprite frame's width as its glyph advance.
static inline void SetGlyphWidths(CreditGlyphMetric *glyph, int remaining)
{
    for (; remaining--; ++glyph)
        glyph->advance = CreditSpriteFrames[glyph->glyph].sx;
}

void InitializeEndingCreditGlyphWidths(void)
{
    SetGlyphWidths(CreditFontGlyphs, CREDIT_GLYPH_COUNT);
}
