#include "assets/ChaoMain/al_font.inc"

#include "sa2b_types.h"

s32 ChaoFontUseCount;

#include <sa2b_types.h>
#include "include/chao/shared/al_font_local.h"
#include <Dolphin/GX/GXHardware.h>
#include <Dolphin/GX/GXGeometry.h>
#include <MAIN/ninja_projection.h>
#include <Dolphin/mtx.h>
#include "samt/sonic/task.h"

#pragma push

#pragma pool_data on
static u32 *ChaoFontAtlasPixels;
static GXTexObj ChaoFontAtlasTexture;
static s8 ChaoFontKanjiWidths[3424];
static FONT_CACHE_ENTRY ChaoFontGlyphCache[256];
static FONT_COLORS ChaoFontStyle;
#pragma pop

/* Map a pixel in a 24-by-24 glyph to its word in the tiled font atlas. */

const s8 ChaoFontAsciiEWidths[96] = {
ASSET_ChaoFontAsciiEWidths
};

const s8 ChaoFontAsciiSWidths[224] = {
ASSET_ChaoFontAsciiSWidths
};

const char ChaoFontKanjiFilename[] ATTRIBUTE_ALIGN(4) = "efmsgfont_kanji24.bin";

const char ChaoFontAsciiSFilename[] ATTRIBUTE_ALIGN(4) = "efmsgfont_ascii24S.bin";

const char ChaoFontAsciiEFilename[] ATTRIBUTE_ALIGN(4) = "efmsgfont_ascii24E.bin";

FONT_SOURCE ChaoFontSources[3] = {
    {ChaoFontKanjiFilename, NULL, ChaoFontKanjiWidths},
    {ChaoFontAsciiSFilename, NULL, ChaoFontAsciiSWidths},
    {ChaoFontAsciiEFilename, NULL, ChaoFontAsciiEWidths},
};

extern NinjaProjection ninjaProjectionState;
static void GXSetTexCoordGen(GXTexCoordID, GXTexGenType, GXTexGenSrc, u32);

/* Out-of-line GX helpers used by the font draw routines. */
static void GXPosition3f32(f32 x, f32 y, f32 z);
static void GXColor1u32(u32 color);
static void GXTexCoord2f32(f32 u, f32 v);
static void GXEnd(void);

typedef struct {
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
} FONT_BOUNDS;
size_assert(FONT_BOUNDS, 16);

// Glyph cells are 24 pixels high in a 32-column, 8-row texture atlas.

typedef struct {
    FONT_LAYOUT *font;
    FONT_GLYPH *glyph;
} FONT_GLYPH_CURSOR;
size_assert(FONT_GLYPH_CURSOR, 8);

const GXColor ChaoFontFogColor = {
ASSET_ChaoFontFogColor
};
#pragma defer_codegen off
void AL_FontDrawClipped(FONT_LAYOUT *font, f32 x, f32 y, f32 depth,
                 f32 clipHeight, s32 count, f32 scrollY, f32 scaleX, f32 scaleY)
{
    FONT_QUAD quad;
    FONT_GLYPH *glyph = font->glyphs;
    s32 started = 0;
    s32 i;
    f32 height;

    GXLoadTexObj(&ChaoFontAtlasTexture, GX_TEXMAP0);
    quad.depth = depth;
    if (count < 0 || count > font->count)
        count = font->count;
    height = 24.0f * scaleY;
    for (i = 0; i < count; ++i) {
        s32 slot = glyph[i].slot;
        f32 width = (f32)AL_FontGetGlyphWidth(slot);

        quad.v0 = 0.125f * (f32)(slot / 32);
        quad.v1 = 0.125f + quad.v0;
        quad.top = __fmsubs((f32)glyph[i].y, scaleY, scrollY);
        quad.bottom = quad.top + height;
        if (quad.bottom > 0.0f && quad.top < clipHeight) {
            if (quad.top < 0.0f) {
                quad.v0 += ((1.0f / 192.0f) * -quad.top) / scaleY;
                quad.top = 0.0f;
            }
            if (quad.bottom > clipHeight) {
                quad.v1 += ((1.0f / 192.0f) * (clipHeight - quad.bottom)) / scaleY;
                quad.bottom = clipHeight;
            }
            quad.top += y;
            quad.bottom += y;
            quad.left = __fmadds((f32)glyph[i].x, scaleX, x);
            quad.right = width * scaleX + quad.left;
            quad.u0 = (1.0f / 32.0f) * (f32)(slot % 32);
            quad.u1 = (1.0f / 768.0f) * width + quad.u0;
            quad.color = glyph[i].color;
            if (!started) {
                AL_FontBeginDraw();
                started = 1;
            }
            AL_FontDrawQuad(&quad);
        }
    }
    if (started)
        AL_FontEndDraw();
}

void AL_FontDrawScaled(FONT_LAYOUT *font, f32 x, f32 y, f32 depth, f32 scale)
{
    FONT_QUAD quad;
    FONT_GLYPH *glyph = font->glyphs;
    f32 height;
    s32 i;

    GXLoadTexObj(&ChaoFontAtlasTexture, GX_TEXMAP0);
    AL_FontBeginDraw();
    quad.depth = depth;
    height = 24.0f * scale;
    for (i = 0; i < font->count; ++i) {
        s32 slot = glyph[i].slot;
        f32 width = (f32)AL_FontGetGlyphWidth(slot);

        quad.left = scale * (f32)glyph[i].x + x;
        quad.right = scale * width + quad.left;
        quad.top = scale * (f32)glyph[i].y + y;
        quad.bottom = quad.top + height;
        quad.u0 = (1.0f / 32.0f) * (f32)(slot % 32);
        quad.u1 = (1.0f / 768.0f) * width + quad.u0;
        quad.v0 = 0.125f * (f32)(slot / 32);
        quad.v1 = 0.125f + quad.v0;
        quad.color = glyph[i].color;
        AL_FontDrawQuad(&quad);
    }
    AL_FontEndDraw();
}

void AL_FontDraw(FONT_LAYOUT *font, f32 x, f32 y, f32 depth)
{
    FONT_QUAD quad;
    FONT_GLYPH *glyph = font->glyphs;
    s32 i;

    GXLoadTexObj(&ChaoFontAtlasTexture, GX_TEXMAP0);
    AL_FontBeginDraw();
    quad.depth = depth;
    for (i = 0; i < font->count; ++i) {
        s32 slot = glyph[i].slot;
        f32 width = (f32)AL_FontGetGlyphWidth(slot);

        quad.left = x + (f32)glyph[i].x;
        quad.right = quad.left + width;
        quad.top = y + (f32)glyph[i].y;
        quad.bottom = 24.0f + quad.top;
        quad.u0 = (1.0f / 32.0f) * (f32)(slot % 32);
        quad.u1 = (1.0f / 768.0f) * width + quad.u0;
        quad.v0 = 0.125f * (f32)(slot / 32);
        quad.v1 = 0.125f + quad.v0;
        quad.color = glyph[i].color;
        AL_FontDrawQuad(&quad);
    }
    AL_FontEndDraw();
}

void AL_FontReleaseLayoutGlyphs(FONT_LAYOUT *font)
{
    FONT_GLYPH_CURSOR cursor;
    s32 count;
    s32 i;
    cursor.font = font;
    count = cursor.font->count;
    cursor.glyph = cursor.font->glyphs;
    for (i = 0; i < count; ++cursor.glyph, ++i)
        AL_FontReleaseGlyph(cursor.glyph->slot);
    syFree(cursor.font->glyphs);
}

s32 AL_FontLayoutText(FONT_LAYOUT *font, const char *text, s32 multibyte, s32 wrapWidth)
{
    u16 wide[768];
    AL_DecodeShiftedText(wide, text, multibyte);
    return AL_FontLayoutWideText(font, wide, wrapWidth);
}
#pragma push

#pragma pool_data on

#pragma inline_depth(1)
s32 AL_FontLayoutWideText(FONT_LAYOUT *font, const u16 *text, s32 wrapWidth)
{
    const u16 *cursor = text;
    s32 count = 0;
    u8 pending;
    u32 color;
    s32 i;
    FONT_GLYPH *glyphs, *glyph;
    {
        u16 code;
        while ((code = *cursor++) != 0) {
            if (code >= 0x21 && code < 0xFF00)
                ++count;
        }
    }
    font->count = (s16)count;
    glyphs = MAlloc((u32)count * sizeof(FONT_GLYPH));
    font->glyphs = glyphs;
    pending = 0;
    color = AL_FontGetColor(0);
    for (i = 0; *text; ++text) {
        u16 code = *text;
        if (code >= 0x21 && code < 0xFF00) {
            glyph = &glyphs[i++];
            glyph->slot = (s16)AL_FontAcquireGlyph(code);
            glyph->flags = pending;
            pending = 0;
            glyph->color = color;
        } else if (code < 0x21) {
            switch (code) {
            case 10:
                pending = 2;
                break;
            case 32:
                if (pending != 2)
                    pending = 1;
                break;
            }
        } else {
            switch ((code >> 4) & 15) {
            case 1:
                color = AL_FontGetColor(code & 15);
                break;
            }
        }
    }
    {
        s32 x = 0;
        s32 lastBreak = 0;
        s32 wrapIndex;
        for (wrapIndex = 0, glyph = glyphs; wrapIndex < count; ++glyph, ++wrapIndex) {
            s32 width = AL_FontGetGlyphWidth(glyph->slot);
            u16 code;
            if (glyph->flags & 2) {
                lastBreak = wrapIndex;
                x = 0;
            } else if (glyph->flags & 1) {
                lastBreak = wrapIndex;
                x += ChaoFontStyle.wordSpace;
            }
            code = AL_FontGetGlyphCode(glyph->slot);
            if (code & 0xFF00) {
                switch (code) {
                case 0x8141: case 0x8142: case 0x8148:
                case 0x8149: case 0x8169: case 0x8175:
                    break;
                default:
                    lastBreak = wrapIndex;
                    break;
                }
            }
            glyph->x = (s16)x;
            if (x + width >= wrapWidth) {
                FONT_GLYPH *line = &glyphs[lastBreak];
                if (lastBreak == 0 || (line->flags & 2)) {
                    x = 0;
                    glyph->flags |= 2;
                } else {
                    line->flags |= 2;
                    x -= line->x;
                }
                glyph->x = (s16)x;
            }
            x += width + ChaoFontStyle.charSpace;
        }
    }
    {
        s32 rowX;
        s32 y;
        s32 maxWidth;
        s32 lineIndex;

        rowX = 0;
        y = 0;
        maxWidth = 0;
        for (lineIndex = 0; lineIndex < count; ++lineIndex) {
            FONT_GLYPH *lineGlyph = &glyphs[lineIndex];
            s32 width = AL_FontGetGlyphWidth(lineGlyph->slot);
            if (lineGlyph->flags & 2) {
                rowX = 0;
                y += 24 + ChaoFontStyle.lineSpace;
            } else if (lineGlyph->flags & 1)
                rowX += ChaoFontStyle.wordSpace;
            lineGlyph->x = (s16)rowX;
            lineGlyph->y = (s16)y;
            if (maxWidth < rowX + width)
                maxWidth = rowX + width;
            rowX += width + ChaoFontStyle.charSpace;
        }
        font->width = (s16)maxWidth;
        font->height = (s16)(y + 24);
    }
    return 1;
}
#pragma pop
#pragma push

#pragma pool_data on
void AL_FontResetSpacing(void)
{
    ChaoFontStyle.charSpace = 2;
    ChaoFontStyle.lineSpace = 4;
    ChaoFontStyle.wordSpace = 8;
}
#pragma pop
void AL_FontDrawQuad(FONT_QUAD *quad)
{
    FONT_BOUNDS bounds;
    f32 depth;
    depth = quad->depth;
    bounds.left = depth * quad->left;
    bounds.right = depth * quad->right;
    bounds.top = depth * quad->top;
    bounds.bottom = depth * quad->bottom;
    GXBegin(0x80, 0, 4);
    GXPosition3f32(bounds.left, bounds.bottom, depth);
    GXColor1u32(quad->color);
    GXTexCoord2f32(quad->u0, quad->v1);
    GXPosition3f32(bounds.left, bounds.top, depth);
    GXColor1u32(quad->color);
    GXTexCoord2f32(quad->u0, quad->v0);
    GXPosition3f32(bounds.right, bounds.top, depth);
    GXColor1u32(quad->color);
    GXTexCoord2f32(quad->u1, quad->v0);
    GXPosition3f32(bounds.right, bounds.bottom, depth);
    GXColor1u32(quad->color);
    GXTexCoord2f32(quad->u1, quad->v1);
    GXEnd();
}

void AL_FontEndDraw(void)
{
}

void AL_FontBeginDraw(void)
{
    struct {
        Mtx rows;
    } __attribute__((aligned(8))) transform;
    f32 aspect;

    PSMTXIdentity(transform.rows);
    aspect = ninjaProjectionState.aspect / ((f32)ginjaVideoMode->fbWidth / (f32)ginjaVideoMode->efbHeight);
    transform.rows[0][0] = -ninjaProjectionState.inverseHeightScale * aspect;
    {
        f32 centerX = 0.5f * (f32)ginjaVideoMode->fbWidth;
        centerX *= ninjaProjectionState.inverseHeightScale;
        transform.rows[0][2] = aspect * centerX;
    }
    transform.rows[1][1] = ninjaProjectionState.inverseHeightScale;
    {
        f32 centerY = 0.5f * (f32) - (s32)ginjaVideoMode->xfbHeight;
        centerY *= ninjaProjectionState.inverseHeightScale;
        transform.rows[1][2] = centerY;
    }
    GXLoadPosMtxImm(transform.rows, 0);
    GXSetCurrentMtx(0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetNumTexGens(1);
    GXSetTexCoordGen(0, 1, 4, 0x3C);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetAlphaCompare(7, 0, 0, 7, 255);
    GXSetFog(0, 0.0f, 10.0f, 0.0f, 10000.0f, ChaoFontFogColor);
    GXSetBlendMode(1, 4, 5, 0);
}

void AL_FontSetColor(s32 index, u32 color)
{
    ChaoFontStyle.colors[index] = color;
}

u32 AL_FontGetColor(s32 index)
{
    return ChaoFontStyle.colors[index];
}

s32 AL_FontGetGlyphWidth(s32 slot)
{
    return ChaoFontGlyphCache[slot].width;
}

u16 AL_FontGetGlyphCode(s32 slot)
{
    return ChaoFontGlyphCache[slot].code;
}

s32 AL_FontAcquireGlyph(u16 code)
{
    s32 slot = AL_FontFindGlyphSlot(code);
    if (slot >= 0)
        AL_FontRetainGlyph(slot);
    return slot;
}

void AL_FontReleaseGlyph(s32 slot)
{
    --ChaoFontGlyphCache[slot].references;
}

void AL_FontRetainGlyph(s32 slot)
{
    ++ChaoFontGlyphCache[slot].references;
}

s32 AL_FontFindGlyphSlot(u16 code)
{
    s32 i;

    for (i = 0; i < 256; ++i) {
        u16 cachedCode = ChaoFontGlyphCache[i].code;
        if (cachedCode == code)
            return i;
    }
    for (i = 0; i < 256; ++i) {
        if (ChaoFontGlyphCache[i].code == 0) {
            AL_FontUploadGlyph(i, code);
            return i;
        }
    }
    for (i = 0; i < 256; ++i) {
        if (ChaoFontGlyphCache[i].references == 0)
            ChaoFontGlyphCache[i].code = 0;
    }
    for (i = 0; i < 256; ++i) {
        if (ChaoFontGlyphCache[i].code == 0) {
            AL_FontUploadGlyph(i, code);
            return i;
        }
    }
    return -1;
}
#pragma push
// DEV: The cache entry and texture pixels share the font workspace base.
#pragma pool_data on
void AL_FontUploadGlyph(s32 slot, u16 code)
{
    s32 width;
    s32 column;
    s32 row;
    u8 *bitmap;
    FONT_CACHE_ENTRY *entry = &ChaoFontGlyphCache[slot];
    entry->code = code;
    AL_FontGetGlyphBitmapAndWidth(code, &bitmap, &width);
    entry->width = (s8)width;
    for (row = 0; row < 24; ++row) {
        u32 pixels = 0;
        s32 bits;
        for (column = 0; column < 24; ++column) {
            s32 bit = column & 7;
            if (bit == 0)
                bits = *bitmap++;
            pixels <<= 4;
            if (bits & 1)
                pixels |= 15;
            bits >>= 1;
            if (bit == 7)
                ChaoFontAtlasPixels[AL_FontGetAtlasWordIndex(slot, column, row)] = pixels;
        }
    }
    DCFlushRange(ChaoFontAtlasPixels, 0x12000);
}
#pragma pop
void AL_FontReleaseHook(void)
{
}

void AL_FontClearGlyphCache(void)
{
    memset(ChaoFontGlyphCache, 0, 1024);
}
/* AL_FontFindGlyphSlot uploads each missing glyph once. AL_FontUploadGlyph
 * uses this lookup to get its 72-byte bitmap and signed width before unpacking
 * the tile. A short, frameless path for both outputs may have kept cache-fill
 * overhead low when laying out new text. */
#if !defined(__MWERKS__)
void AL_FontGetGlyphBitmapAndWidth(u16 code, u8 **bitmap, s32 *width)
{
    FONT_SOURCE *source;
    u32 character = code;
    u16 glyph;

    if (character <= 255) {
        glyph = (u16)(character - 32);
        source = &ChaoFontSources[1];
    } else {
        s32 row = (s32)character >> 8;
        s32 column;
        s32 encodedColumn;
        s32 lowByte = (s32)(character & 0xFF);

        source = &ChaoFontSources[0];
        encodedColumn = lowByte;
        if (encodedColumn <= 0x7E)
            column = encodedColumn - 0x40;
        else
            column = encodedColumn - 0x41;
        glyph = (u16)(column + (row - 0x81) * 0xBC);
        if (glyph >= 0x582)
            glyph = (u16)(glyph - 0x3B8);
        else if (glyph >= 0x11A)
            glyph = (u16)(glyph - 4);
    }

    if (bitmap)
        *bitmap = source->bitmap + glyph * 72;
    if (width)
        *width = source->widths[glyph];
}
#else
#pragma push
asm void AL_FontGetGlyphBitmapAndWidth(u16 code, u8 **bitmap, s32 *width)
{
    // The glyph lookup handles 16-bit index wrap explicitly and needs no stack frame.
    nofralloc
    clrlwi  r6, r3, 16
    cmplwi  r6, 0xFF
    bgt     wideCharacter

    // DEV: original bug - a control code below space wraps the 16-bit glyph index.
    addi    r6, r3, -32
    lis     r3, ChaoFontSources@ha
    addi    r3, r3, ChaoFontSources@l
    addi    r8, r3, 12
    b       writeOutputs

wideCharacter:
    clrlwi  r7, r6, 24
    lis     r3, ChaoFontSources@ha
    addi    r0, r3, ChaoFontSources@l
    cmpwi   r7, 0x7E
    mr      r8, r0
    srawi   r3, r6, 8
    bgt     highTrailByte
    addi    r6, r7, -0x40
    b       combineWideIndex
highTrailByte:
    addi    r6, r7, -0x41
combineWideIndex:
    addi    r0, r3, -0x81
    mulli   r0, r0, 188
    add     r0, r6, r0
    clrlwi  r6, r0, 16
    cmplwi  r6, 0x582
    blt     checkKanaRange
    addi    r6, r6, -0x3B8
    b       writeOutputs
checkKanaRange:
    cmplwi  r6, 0x11A
    blt     writeOutputs
    addi    r6, r6, -4

writeOutputs:
    // DEV: original bug - the multibyte glyph index is used without checking the loaded font range.
    cmplwi  r4, 0
    beq     writeWidth
    clrlwi  r0, r6, 16
    lwz     r3, 4(r8)
    mulli   r0, r0, 72
    add     r0, r3, r0
    stw     r0, 0(r4)
writeWidth:
    cmplwi  r5, 0
    beqlr
    lwz     r3, 8(r8)
    clrlwi  r0, r6, 16
    lbzx    r0, r3, r0
    extsb   r0, r0
    stw     r0, 0(r5)
    blr
}
#pragma pop
#endif
void AL_FontFreeBitmaps(void)
{
    u32 i;
    for (i = 0; i < 3; ++i) {
        FONT_SOURCE *source = &ChaoFontSources[i];
        syFree(source->bitmap);
    }
}

void AL_FontLoadBitmaps(void)
{
    s32 i;
    const u8 *bitmap;

    for (i = 0; i < ARRAY_SIZE(ChaoFontSources); ++i) {
        FONT_SOURCE *source = &ChaoFontSources[i];
        source->bitmap = LoadResourceFileAlloc(source->filename);
    }

    bitmap = ChaoFontSources[0].bitmap;
    for (i = 0; i < 0xD5F; ++i) {
        ChaoFontKanjiWidths[i] = (s8)AL_FontMeasureGlyph(bitmap);
        bitmap += 72;
    }
}

s32 AL_FontMeasureGlyph(const u8 *bitmap)
{
    s32 width = AL_FontMeasureGlyphColumns(bitmap + 2);
    if (width > 0)
        return width + 16;
    width = AL_FontMeasureGlyphColumns(bitmap + 1);
    if (width > 0)
        return width + 8;
    width = AL_FontMeasureGlyphColumns(bitmap);
    if (width <= 0)
        width = 18;
    return width;
}

s32 AL_FontMeasureGlyphColumns(const u8 *column)
{
    s32 row;
    s32 maxWidth = 0;
    for (row = 0; row < 24; ++row) {
        s32 width = 0;
        s32 bits = *column;
        column += 3;
        while (bits) {
            bits >>= 1;
            ++width;
        }
        if (maxWidth < width)
            maxWidth = width;
    }
    return maxWidth;
}
#pragma push

#pragma opt_propagation off

#pragma opt_lifetimes off
s32 AL_FontGetAtlasWordIndex(s32 slot, s32 x, s32 y)
{
    s32 column = slot % 32;

    y += (slot / 32) * 24;
    x += column * 24;
    x &= ~7;
    {
        s32 tileRowOffset = (y & ~7) * 96;
        s32 rowWithinTile = y & 7;

        rowWithinTile = tileRowOffset + rowWithinTile;
        return x + rowWithinTile;
    }
}
#pragma pop
void AL_FontFreeAtlas(void)
{
    syFree(ChaoFontAtlasPixels);
}
#pragma push

#pragma pool_data on
void AL_FontCreateAtlas(void)
{
    ChaoFontAtlasPixels = syCalloc(0x12000, 1);
    GXInitTexObj(&ChaoFontAtlasTexture, ChaoFontAtlasPixels,
                 768, 192, 0, 0, 0, 0);
}
#pragma pop
static void GXEnd(void)
{
}

static void GXSetTexCoordGen(GXTexCoordID id, GXTexGenType type, GXTexGenSrc source, u32 matrix)
{
    GXSetTexCoordGen2( id ,  type ,  source , matrix,  GX_FALSE ,  GX_PTIDENTITY );
}

static void GXTexCoord2f32(f32 u, f32 v)
{
    GXWGFifo.f32 = u;
    GXWGFifo.f32 = v;
}

static void GXColor1u32(u32 color)
{
    GXWGFifo.u32 = color;
}

static void GXPosition3f32(f32 x, f32 y, f32 z)
{
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}
