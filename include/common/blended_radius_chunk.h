#ifndef COMMON_BLENDED_RADIUS_CHUNK_H
#define COMMON_BLENDED_RADIUS_CHUNK_H
#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_TEXLIST, 8);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4 && sizeof(void *) == 4);
static_assert(offsetof(NJS_CNK_MODEL, r) == 0x14);
static_assert(offsetof(NJS_CNK_MODEL, r) + sizeof(f32) == sizeof(NJS_CNK_MODEL));
extern NJS_CNK_MODEL BlendedRadiusChunkModel;
extern NJS_TEXLIST BlendedRadiusChunkTextures;
extern u32 BlendedRadiusChunkFirstColor;
#ifdef BLENDED_RADIUS_CHUNK_COLOR_PAIR
extern u32 BlendedRadiusChunkSecondColor[2];
#define BlendedRadiusChunkEndColor BlendedRadiusChunkSecondColor[0]
#else
extern u32 BlendedRadiusChunkSecondColor;
#define BlendedRadiusChunkEndColor BlendedRadiusChunkSecondColor
#endif
static_assert(sizeof(BlendedRadiusChunkFirstColor) == 4);
static_assert(sizeof(BlendedRadiusChunkEndColor) == 4);
u32 InterpolatePackedColors(u32, u32, f32);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
void BlendedRadiusChunkDraw(f32, f32);
#endif
