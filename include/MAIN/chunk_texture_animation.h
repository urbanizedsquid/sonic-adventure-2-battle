#ifndef RECOVERED_MAIN_CHUNK_TEXTURE_ANIMATION_H
#define RECOVERED_MAIN_CHUNK_TEXTURE_ANIMATION_H
#include <stddef.h>
#include <sa2b_types.h>

/* Halfword asset streams and six-byte chunk-polygon vertex records. */
typedef struct ChunkTextureKey {
    s16 polygonOffset;
    s16 baseTexture;
    s16 span;
} ChunkTextureKey;
typedef struct ChunkTextureKeys {
    s16 count;
    ChunkTextureKey keys[];
} ChunkTextureKeys;
typedef struct ChunkAnimationKeys {
    s16 stripCount;
    s16 frameCount;
    s16 records[];
} ChunkAnimationKeys;
typedef struct ChunkAnimationUV {
    s16 u;
    s16 v;
} ChunkAnimationUV;
typedef struct ChunkUVStrip {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[];
} ChunkUVStrip;
typedef struct ChunkPolygonUV {
    s16 index;
    s16 u;
    s16 v;
} ChunkPolygonUV;

/* Fields follow the observed GameCube offsets; no storage emitted. */
typedef struct ChunkMaterialAnimationGC {
    u32 flags;
    u32 period;
    u32 ticksPerFrame;
    const f32 *frameTimes;
    const ChunkAnimationKeys *uvKeys, *colorKeys;
    const ChunkTextureKeys *textureKeys;
    NJS_CNK_MODEL *cachedModel;
    s16 cachedU;
    s16 cachedV;
} ChunkMaterialAnimationGC;
extern const f32 chunk_texture_animation_float_zero;
extern const f32 chunk_texture_animation_float_one;
extern const f32 animate_chunk_material_float_two;
void AnimateChunkTextureIds(NJS_CNK_MODEL *, ChunkMaterialAnimationGC *, u32);
void AnimateChunkColorKeys(NJS_CNK_MODEL *, ChunkMaterialAnimationGC *, s32);
void OffsetChunkUVKeys(NJS_CNK_MODEL *, ChunkMaterialAnimationGC *, s16, s16);
u32 InterpolateTimedChunkUVKeys(NJS_CNK_MODEL *, ChunkMaterialAnimationGC *, f32);
u32 InterpolateChunkUVKeys(NJS_CNK_MODEL *, ChunkMaterialAnimationGC *, f32);
void AnimateChunkMaterial(NJS_CNK_MODEL *, ChunkMaterialAnimationGC *, u32);
size_assert(ChunkTextureKey, 6);
size_assert(ChunkTextureKeys, 2);
size_assert(ChunkAnimationKeys, 4);
size_assert(ChunkAnimationUV, 4);
size_assert(ChunkUVStrip, 4);
size_assert(ChunkPolygonUV, 6);
static_assert(offsetof(ChunkTextureKeys, keys) == 2);
static_assert(offsetof(ChunkAnimationKeys, records) == 4);
static_assert(offsetof(ChunkUVStrip, keys) == 4);
static_assert(offsetof(ChunkPolygonUV, u) == 2);
static_assert(offsetof(ChunkPolygonUV, v) == 4);
size_assert(ChunkMaterialAnimationGC, 0x24);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(offsetof(ChunkMaterialAnimationGC, flags) == 0);
static_assert(offsetof(ChunkMaterialAnimationGC, period) == 4);
static_assert(offsetof(ChunkMaterialAnimationGC, ticksPerFrame) == 8);
static_assert(offsetof(ChunkMaterialAnimationGC, frameTimes) == 0x0C);
static_assert(offsetof(ChunkMaterialAnimationGC, uvKeys) == 0x10);
static_assert(offsetof(ChunkMaterialAnimationGC, colorKeys) == 0x14);
static_assert(offsetof(ChunkMaterialAnimationGC, textureKeys) == 0x18);
static_assert(offsetof(ChunkMaterialAnimationGC, cachedModel) == 0x1C);
static_assert(offsetof(ChunkMaterialAnimationGC, cachedU) == 0x20);
static_assert(offsetof(ChunkMaterialAnimationGC, cachedV) == 0x22);
static_assert(offsetof(NJS_CNK_MODEL, plist) == 4);
#endif
