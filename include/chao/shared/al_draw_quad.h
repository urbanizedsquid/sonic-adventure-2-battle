#ifndef SA2B_CHAO_AL_DRAW_QUAD_H
#define SA2B_CHAO_AL_DRAW_QUAD_H

#include <include/chao/shared/al_quad_texture_gc.h>
#include <Dolphin/GX/GXTypes.h>

void AL_ProjectQuadPoint(const NJS_POINT3 *screen, NJS_POINT3 *world);
void AL_ResetQuadColor(void);
void AL_SetQuadColor(f32 alpha, f32 red, f32 green, f32 blue);
void AL_ResetQuadDrawState(void);
void AL_ClearQuadDepth(f32 depth);
void AL_DrawColorQuad(GXColor color, f32 left, f32 top, f32 right, f32 bottom, f32 depth);

#endif
