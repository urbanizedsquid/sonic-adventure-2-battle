#ifndef COMMON_BOSS_TITLE_GLYPHS_H
#define COMMON_BOSS_TITLE_GLYPHS_H

#define DEFINE_COPY_BOSS_TITLE_GLYPHS() \
void CopyBossTitleGlyphs(Glyph *source, Glyph *dest, short count, short delay) { \
    short i; \
    unsigned previous; \
    for (i = 0; i < count; source++, dest++, i++) { \
        if (!source || !dest) return; \
        *dest = *source; \
        if (dest->texture == 1) dest->texture = previous + 1; \
        else if (dest->texture == 2) dest->texture = previous; \
        if (delay > 0) dest->delay = delay; \
        previous = dest->texture; \
    } \
}

#define DEFINE_GET_BOSS_TITLE_TEXT_WIDTH() \
float GetBossTitleTextWidth(Glyph *g, float spacing, float scale, short count) { \
    short i; \
    float width = 0.0f; \
    for (i = 0; i < count; i++) { \
        width += g->width * scale; \
        width += spacing * scale; \
        g++; \
    } \
    return width; \
}

#endif
