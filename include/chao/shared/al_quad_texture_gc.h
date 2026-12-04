#ifndef SA2B_CHAO_QUAD_TEXTURE_GC_H
#define SA2B_CHAO_QUAD_TEXTURE_GC_H
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"

/* One actual GameCube draw-record type shared by its data owners and callers. */
typedef struct ChaoQuadTexture {
    s32 normalizedUV;
    f32 width;
    f32 height;
    f32 uLeft;
    f32 vTop;
    f32 uRight;
    f32 vBottom;
    NJS_TEXLIST* tlist;
    s32 texIndex;
} ChaoQuadTexture;
void AL_DrawTextureQuadEx(ChaoQuadTexture *, f32, f32, f32, f32, f32, void *, s16, s16);
void AL_DrawTextureQuadDefault(ChaoQuadTexture *, f32, f32, f32, s16, s16);
#endif
