#ifndef SA2B_FONT151_LOCAL_H
#define SA2B_FONT151_LOCAL_H
#include "sa2b_types.h"
#include "Dolphin/GX/GXGeometry.h"
#include "Dolphin/GX/GXPixel.h"
#include "Dolphin/GX/GXTransform.h"
#include "Dolphin/GX/GXTexture.h"
#include "Dolphin/GX/GXLight.h"
#include "Dolphin/GX/GXTev.h"
#include "Dolphin/OS/OSCache.h"
#include "samt/shinobi/sg_maloc.h"
#include <string.h>
#include <stddef.h>
typedef struct {
    s16 slot;
    s16 x;
    s16 y;
    u8 flags;
    u8 colorAlignment;
    u32 color;
} FONT_GLYPH;
typedef struct {
    s16 count;
    s16 width;
    s16 height;
    u16 glyphPointerAlignment;
    FONT_GLYPH *glyphs;
} FONT_LAYOUT;
size_assert(FONT_LAYOUT,0xC);
typedef struct {
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    f32 depth;
    f32 u0;
    f32 u1;
    f32 v0;
    f32 v1;
    u32 color;
} FONT_QUAD;
typedef struct {
    u16 code;
    s8 width;
    s8 references;
} FONT_CACHE_ENTRY;
typedef struct {
    const char *filename;
    u8 *bitmap;
    const s8 *widths;
} FONT_SOURCE;
typedef struct {
    u32 colors[16];
    s8 charSpace;
    s8 lineSpace;
    s8 wordSpace;
    u8 colorTableTailAlignment;
} FONT_COLORS;
extern FONT_SOURCE ChaoFontSources[3];
extern GXRenderModeObj *ginjaVideoMode;
extern const GXColor ChaoFontFogColor;
extern void *MAlloc(u32);
extern void *LoadResourceFileAlloc(const char *);
extern void AL_DecodeShiftedText(u16 *,const char *,s32);
void AL_FontDrawClipped(FONT_LAYOUT *font, f32 x, f32 y, f32 depth,
                 f32 clipHeight, s32 count, f32 scrollY, f32 scaleX, f32 scaleY);
void AL_FontDrawScaled(FONT_LAYOUT *,f32,f32,f32,f32);
void AL_FontDraw(FONT_LAYOUT *,f32,f32,f32);
void AL_FontReleaseLayoutGlyphs(FONT_LAYOUT *);
s32 AL_FontLayoutText(FONT_LAYOUT *,const char *,s32,s32);
s32 AL_FontLayoutWideText(FONT_LAYOUT *,const u16 *,s32);
void AL_FontResetSpacing(void);
void AL_FontDrawQuad(FONT_QUAD *);
void AL_FontEndDraw(void);
void AL_FontBeginDraw(void);
void AL_FontSetColor(s32,u32);
u32 AL_FontGetColor(s32);
s32 AL_FontGetGlyphWidth(s32);
u16 AL_FontGetGlyphCode(s32);
s32 AL_FontAcquireGlyph(u16);
void AL_FontReleaseGlyph(s32);
void AL_FontRetainGlyph(s32);
s32 AL_FontFindGlyphSlot(u16);
void AL_FontUploadGlyph(s32,u16);
void AL_FontReleaseHook(void);
void AL_FontClearGlyphCache(void);
void AL_FontGetGlyphBitmapAndWidth(u16,u8 **,s32 *);
void AL_FontFreeBitmaps(void);
void AL_FontLoadBitmaps(void);
s32 AL_FontMeasureGlyph(const u8 *);
s32 AL_FontMeasureGlyphColumns(const u8 *);
s32 AL_FontGetAtlasWordIndex(s32,s32,s32);
void AL_FontFreeAtlas(void);
void AL_FontCreateAtlas(void);
typedef char FontGlyphSize[sizeof(FONT_GLYPH)==12?1:-1];
typedef char FontGlyphColor[offsetof(FONT_GLYPH,color)==8?1:-1];
typedef char FontLayoutPointer[offsetof(FONT_LAYOUT,glyphs)==8?1:-1];
typedef char FontQuadSize[sizeof(FONT_QUAD)==40?1:-1];
typedef char FontCacheSize[sizeof(FONT_CACHE_ENTRY)==4?1:-1];
typedef char FontSourceSize[sizeof(FONT_SOURCE)==12?1:-1];
typedef char FontSpacing[offsetof(FONT_COLORS,charSpace)==0x40?1:-1];
typedef char FontColorsSize[sizeof(FONT_COLORS)==68?1:-1];
typedef char FontTexSize[sizeof(GXTexObj)==32?1:-1];
typedef char FontWidthOffset[offsetof(GXRenderModeObj,fbWidth)==4?1:-1];
typedef char FontHeightOffset[offsetof(GXRenderModeObj,efbHeight)==6?1:-1];
typedef char FontXfbOffset[offsetof(GXRenderModeObj,xfbHeight)==8?1:-1];
#endif
