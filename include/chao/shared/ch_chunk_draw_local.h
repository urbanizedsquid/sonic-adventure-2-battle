#ifndef CHAO_CHUNK_DRAW_GC_LOCAL_H
#define CHAO_CHUNK_DRAW_GC_LOCAL_H
#include "sa2b_types.h"
#include "Dolphin/GX/GXAttr.h"
#include "Dolphin/GX/GXGeometry.h"
#include "Dolphin/GX/GXTransform.h"
/* Only accessed representation is established; cache storage stays external. */
#include "include/chao/shared/ch_chunk_texture_cache_type.h"
typedef char cache_half_check[OFFSET_OF(ChaoChunkTextureCache,half)==4?1:-1];
extern ChaoChunkTextureCache ChaoChunkTextureCacheState;
extern f32 alChunkAlphaOffset;
extern s32 ChaoChunkUseAlternateStripState;
void saCnkLoadTexture(s32 texture, GXTexWrapMode wrapS, GXTexWrapMode wrapT, GXTexMapID map);
void gjSetPunchThroughDepthMode(void);
void gjSetTranslucentDepthMode(void);
static void GXEnd(void);
static void GX_1u16_0(s16 value);
static void GX_1u16_1(s16 value);
static void GX_1u16_2(s16 value);
static void GX_2u16(s16 u,s16 v);
s16 saCnkSetStripCullMode(s16 count,s32 doubleSided);
void saCnkSetVertexArrays(const void *stream);
void saCnkResetTextureCache(void);
void saCnkReadTextureCommand(s32 flags, s32 textureWord);
void saCnkSetAlphaOffset(f32 offset);
void saCnkDrawStripNormal(s16 *strip, s32 stripCount, s32 doubleSided);
void saCnkDrawStripNormalColorUV(s16 *strip, s32 stripCount, s32 doubleSided);
void saCnkDrawStripNormalUV(s16 *strips, s32 stripCount, s32 doubleSided);
void saCnkDrawStripColorUV(s16 *strip, s32 stripCount, s32 doubleSided);
void saCnkDrawPositionNormalColorStrip(s16 *strip, s32 stripCount, s32 doubleSided);
void saCnkDrawPositionNormalStrip(s16 *strip, s32 stripCount, s32 doubleSided);
void saCnkDrawPositionColorStrip(s16 *strip, s32 stripCount, s32 doubleSided);
void saCnkSetTexCoordGen(GXTexCoordID dst,GXTexGenType type,GXTexGenSrc src,u32 matrix);
#endif
