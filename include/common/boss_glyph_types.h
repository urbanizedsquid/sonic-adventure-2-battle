#ifndef BOSS_GLYPH_TYPES_H
#define BOSS_GLYPH_TYPES_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

typedef struct GlyphStep {
    s8 glyph;
    u8 delay;
} GlyphStep;

typedef struct {
    u8 glyph;
    f32 advance;
} GlyphMetric;

size_assert(GlyphStep, 2);
size_assert(GlyphMetric, 8);
static_assert(offsetof(GlyphMetric, advance) == 4);
static_assert(offsetof(taskwk, glyphs.sequence) == 0x08);
static_assert(offsetof(taskwk, glyphs.cursor) == 0x0C);
static_assert(offsetof(taskwk, glyphs.textures) == 0x10);

#endif
