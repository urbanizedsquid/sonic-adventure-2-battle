#include "assets/eventD/credit_glyphs.inc"

#include <event/credit_glyphs.h>

int FindCreditGlyph(int font, s8 character)
{
    int first;
    int end;
    int i;

    if (font != 2) {
        first = 0;
        end = CREDIT_SECOND_FONT_FIRST_GLYPH;
    } else {
        first = CREDIT_SECOND_FONT_FIRST_GLYPH;
        end = CREDIT_GLYPH_COUNT;
    }

    for (i = first; i < end; ++i) {
        if (character == CreditFontGlyphs[i].character)
            return i;
    }
    return -1;
}

#include "sa2b_types.h"
#include <stddef.h>
extern const f32 EventCreditGlyphsFloatConstant_01;
extern const f32 EventCreditGlyphsFloatConstant_02;
extern const f32 EventCreditGlyphsFloatConstant_03;
extern const f32 EventCreditGlyphsFloatConstant_04;
extern void DrawCreditFrame(int, ScreenPosition *, int);
void DrawCreditSpriteRow(int frame, float y) {
    ScreenPosition position;
    if (y < EventCreditGlyphsFloatConstant_01 || y > EventCreditGlyphsFloatConstant_02) return;
    position.x = EventCreditGlyphsFloatConstant_03;
    position.y = y;
    position.z = EventCreditGlyphsFloatConstant_04;
    DrawCreditFrame(frame + 106, &position, 32);
}

size_assert(ScreenPosition, 0xC);

static_assert(offsetof(ScreenPosition, x) == 0);
static_assert(offsetof(ScreenPosition, y) == 4);
static_assert(offsetof(ScreenPosition, z) == 8);

#include <event/credit_glyphs.h>

typedef struct CreditGlyphPlacement {
    int glyph;
    f32 offset;
} CreditGlyphPlacement;

size_assert(CreditGlyphPlacement, 8);
extern const f32 EventCreditGlyphsFloatConstant_03;
extern const f32 EventCreditGlyphsFloatConstant_04;

extern const f32 EventCreditLineFloatConstant_01;
extern const f32 EventCreditLineFloatConstant_02;
extern const f32 EventCreditLineFloatConstant_03;
extern const f32 EventCreditLineFloatConstant_04;
extern const f32 EventCreditLineFloatConstant_05;
extern const f32 EventCreditLineFloatConstant_06;

void SaveConstantAttr(void);
void LoadConstantAttr(void);
void gjSetMaterialColor(const NJS_ARGB *color);
void DrawCreditFrame(int glyph, ScreenPosition *position, int attributes);

void DrawCreditTextRow(int font, const NJS_ARGB *color, const s8 *text, f32 y)
{
    CreditGlyphPlacement glyphs[128];
    ScreenPosition position;
    f32 width;
    int count;
    int i;
    int index;

    if (y < EventCreditLineFloatConstant_01 || y > EventCreditLineFloatConstant_02) {
        return;
    }

    SaveConstantAttr();
    gjSetMaterialColor(color);
    width = EventCreditLineFloatConstant_03;
    count = 0;
    while (text[count]) {
        index = FindCreditGlyph(font, text[count]);
        if (index >= 0) {
            glyphs[count].glyph = CreditFontGlyphs[index].glyph;
            glyphs[count].offset = width;
            width += EventCreditLineFloatConstant_04 + CreditFontGlyphs[index].advance;
        } else {
            glyphs[count].glyph = -1;
            glyphs[count].offset = width;
            width += EventCreditLineFloatConstant_05;
        }
        ++count;
        if (count >= (int)ARYLEN(glyphs)) {
            break;
        }
    }

    width *= EventCreditLineFloatConstant_06;
    for (i = 0; i < count; ++i) {
        if (glyphs[i].glyph >= 0) {
            position.x = width + (EventCreditGlyphsFloatConstant_03 + glyphs[i].offset);
            position.y = y;
            position.z = EventCreditGlyphsFloatConstant_04;
            DrawCreditFrame(glyphs[i].glyph, &position, 0x22);
        }
    }
    LoadConstantAttr();
}

const f32 EventCreditGlyphsFloatConstant_01 =
ASSET_EventCreditGlyphsFloatConstant_01
;
const f32 EventCreditGlyphsFloatConstant_02 =
ASSET_EventCreditGlyphsFloatConstant_02
;
const f32 EventCreditGlyphsFloatConstant_03 =
ASSET_EventCreditGlyphsFloatConstant_03
;
const f32 EventCreditGlyphsFloatConstant_04 =
ASSET_EventCreditGlyphsFloatConstant_04
;
const f32 EventCreditLineFloatConstant_01 =
ASSET_EventCreditLineFloatConstant_01
;
const f32 EventCreditLineFloatConstant_02 =
ASSET_EventCreditLineFloatConstant_02
;
const f32 EventCreditLineFloatConstant_03 =
ASSET_EventCreditLineFloatConstant_03
;
const f32 EventCreditLineFloatConstant_04 =
ASSET_EventCreditLineFloatConstant_04
;
const f32 EventCreditLineFloatConstant_05 =
ASSET_EventCreditLineFloatConstant_05
;
const f32 EventCreditLineFloatConstant_06 =
ASSET_EventCreditLineFloatConstant_06
;

#include <common/credits.h>





extern NJS_TEXLIST CreditStaffRollTextures;
extern NJS_TEXLIST CreditHeroPictureTextures;
extern NJS_TEXLIST CreditDarkPictureTextures;
extern NJS_TEXANIM CreditSpriteFrames[];
extern NJS_TEXANIM CreditPictureFrame[];
extern EventMode EventCreditRollMode;

DEFINE_DRAW_CREDIT_FRAME()
void DrawCreditPicture(int texture, ScreenPosition *position, int attributes) {
    NJS_SPRITE sprite;
    if (EventCreditRollMode.value == 1) sprite.tlist = &CreditHeroPictureTextures;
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
