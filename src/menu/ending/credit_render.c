#include <common/credits.h>
#include <common/credit_glyphs.h>
#include <types.h>
#include <stddef.h>

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

typedef struct {
    int frame;
    float x;
} GlyphPosition;

/* These are the strides and member offsets used by the Original renderer. */
typedef char GlyphPositionSize[sizeof(GlyphPosition) == 8 ? 1 : -1];
typedef char GlyphPositionFrame[offsetof(GlyphPosition, frame) == 0 ? 1 : -1];
typedef char GlyphPositionX[offsetof(GlyphPosition, x) == 4 ? 1 : -1];


extern CreditGlyphMetric CreditFontGlyphs[109];

int FindCreditGlyph(int group, s8 character)
{
    int start;
    int end;
    int i;

    if (group != 2) {
        start = 0;
        end = CREDIT_SECOND_FONT_FIRST_GLYPH;
    } else {
        start = CREDIT_SECOND_FONT_FIRST_GLYPH;
        end = CREDIT_GLYPH_COUNT;
    }

    for (i = start; i < end; ++i) {
        if (character == CreditFontGlyphs[i].character) {
            return i;
        }
    }

    return -1;
}

void SaveConstantAttr(void);
void LoadConstantAttr(void);
void gjSetMaterialColor(const NJS_ARGB *);

void DrawCreditSpriteRow(int, float);
void DrawCreditTextRow(int, const NJS_ARGB *, const char *, float);

void DrawCreditFrame(int, ScreenPosition *, int);
void DrawCreditPicture(int, ScreenPosition *, int);

void DrawCreditSpriteRow(int frame, float y) {
    ScreenPosition position;
    if (y < -280.0f || y > 760.0f) return;
    position.x = 440.0f;
    position.y = y;
    position.z = -1.0f;
    DrawCreditFrame(frame + 106, &position, 32);
}

void DrawCreditTextRow(int group, const NJS_ARGB *color, const char *text, float y)
{
    GlyphPosition glyphs[128];
    ScreenPosition position;
    float width;
    int count;
    int i;
    int index;
    if (y < -50.0f || y > 550.0f) return;
    SaveConstantAttr();
    gjSetMaterialColor(color);
    width = 0.0f;
    count = 0;
    while (text[count]) {
        index = FindCreditGlyph(group, text[count]);
        if (index >= 0) {
            glyphs[count].frame = CreditFontGlyphs[index].glyph;
            glyphs[count].x = width;
            width += 2.0f + CreditFontGlyphs[index].advance;
        } else {
            glyphs[count].frame = -1;
            glyphs[count].x = width;
            width += 12.0f;
        }
        count++;
        if (count >= 128) break;
    }
    width *= -0.5f;
    for (i = 0; i < count; i++) {
        if (glyphs[i].frame >= 0) {
            position.x = width + (440.0f + glyphs[i].x);
            position.y = y;
            position.z = -1.0f;
            DrawCreditFrame(glyphs[i].frame, &position, 34);
        }
    }
    LoadConstantAttr();
}

extern NJS_TEXLIST CreditStaffRollTextures;
extern NJS_TEXLIST CreditHeroPictureTextures;
extern NJS_TEXLIST CreditDarkPictureTextures;
extern NJS_TEXANIM CreditSpriteFrames[];
extern NJS_TEXANIM CreditPictureFrame[];
extern EndingMode creditRollMode;

DEFINE_DRAW_CREDIT_FRAME()
void DrawCreditPicture(int texture, ScreenPosition *position, int attributes) {
    NJS_SPRITE sprite;
    if (creditRollMode.value == 1) sprite.tlist = &CreditHeroPictureTextures;
    else sprite.tlist = &CreditDarkPictureTextures;
    sprite.tanim = CreditPictureFrame;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    CreditPictureFrame[0].texid = (short)texture;
    gjDrawScreenBillboard(&sprite, 0, position->z, attributes);
}
