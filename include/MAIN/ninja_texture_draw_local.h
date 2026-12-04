#ifndef MAIN_NINJA_TEXTURE_DRAW_LOCAL_H
#define MAIN_NINJA_TEXTURE_DRAW_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <Dolphin/gx.h>
#include <Dolphin/GX/GXFifo.h>
#include <stl/stddef.h>

typedef char texture_draw_vertex_assert[sizeof(NJS_TEXTURE_VTX) == 0x18 ? 1 : -1];
typedef char texture_draw_u_assert[offsetof(NJS_TEXTURE_VTX, u) == 0xC ? 1 : -1];
typedef char texture_draw_v_assert[offsetof(NJS_TEXTURE_VTX, v) == 0x10 ? 1 : -1];
typedef char texture_draw_color_assert[offsetof(NJS_TEXTURE_VTX, col) == 0x14 ? 1 : -1];
void gjLoadCurrentNinjaMatrix(void);
void gjInitTranslucentTexturePrimitive(void);
void gjInitOpaqueTexturePrimitive(void);

void gjBeginTexturedStripDraw(s32 enabled);
void gjDrawTexturedStrip(const NJS_TEXTURE_VTX *vertices,s32 count);
void gjEndTexturedStripVertices(void);
void gjEmitTexturedStripTexCoord(f32 x, f32 y);
void gjEmitTexturedStripColor(u32 value);
void gjEmitTexturedStripPosition(f32 x, f32 y, f32 z);
void gjEndTexturedStripDraw(void);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *vertices,s32 count,s32 flags);
#endif
