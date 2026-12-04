#ifndef MAIN_NINJA_VERTEX_DRAW_LOCAL_H
#define MAIN_NINJA_VERTEX_DRAW_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njcontext.h>
#include <Dolphin/gx.h>
#include <Dolphin/GX/GXFifo.h>
#include <stl/stddef.h>

typedef char vertex_size_assert[sizeof(NJS_TEXTURE_VTX) == 0x18 ? 1 : -1];
typedef char vertex_uv_assert[offsetof(NJS_TEXTURE_VTX, u) == 0xC ? 1 : -1];
typedef char vertex_color_assert[offsetof(NJS_TEXTURE_VTX, col) == 0x14 ? 1 : -1];
typedef char vertex_manager_size_assert[sizeof(NJS_TEXMANAGE) == 0x18 ? 1 : -1];
typedef char vertex_manager_system_assert[offsetof(NJS_TEXMANAGE, texsys) == 0xC ? 1 : -1];
typedef char vertex_system_size_assert[sizeof(NJS_TEXSYSTEM) == 0x28 ? 1 : -1];
typedef char vertex_context_size_assert[sizeof(NJS_CONTEXT) == 0x2C ? 1 : -1];
typedef char vertex_context_surface_assert[offsetof(NJS_CONTEXT, texture) == 8 ? 1 : -1];

extern NJS_TEXMANAGE *ninjaTextureManage;
extern Int ninjaTextureManageCount;
extern NJS_CONTEXT *currentGinjaRenderContext;
void gjLoadScreenDrawMatrix(void);
void gjInitTranslucentTexturePrimitive(void);
void gjInitOpaqueTexturePrimitive(void);
void gjEndScreenPrimitive(void);
void njDrawCollisionDebugPolygon(const NJS_POINT3COL *points, s32 count, u32 attributes);
void njDrawLine3D(const NJS_POINT3COL *points, s32 count, u32 attributes);
void njDrawPolygon3D(NJS_POINT3COL *polygon, int count, int attributes);
NJS_TEXSURFACE *gjFindTextureSurface(Uint32 globalIndex);
void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *vertex, int count, int texture, int blend);
void gjEndTextureVertexStrip(void);
void gjEmitTextureVertexUV(f32 u, f32 v);
void gjEmitTextureVertexColor(u32 color);
void gjEmitTextureVertexPosition(f32 x, f32 y, f32 z);
#endif
