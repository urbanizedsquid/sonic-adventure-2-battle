#ifndef MAIN_NINJA_DRAW_PRIMITIVES_LOCAL_H
#define MAIN_NINJA_DRAW_PRIMITIVES_LOCAL_H
#include <MAIN/ninja_context_support_local.h>
#include <MAIN/ninja_projection.h>
#include <samt/ninja/njdraw.h>
#include <Dolphin/GX/GXFifo.h>
#include <Dolphin/mtx.h>

extern NinjaProjection ninjaProjectionState;
extern GXRenderModeObj *ginjaVideoMode;
extern u32 ginjaQuadColorRgba[2];
extern const GXColor texturedQuadClearFogColor;
void gjApplyContextBlendMode(Int enabled);
void gjSetOpaqueDepthMode(void);
void gjSetPunchThroughDepthMode(void);
void gjSetTranslucentDepthMode(void);

void gjBeginTexturedQuadDraw(s32 blendEnabled);
void gjSetQuadTexCoordGen(GXTexCoordID coordinate, GXTexGenType function, GXTexGenSrc source, u32 matrix);
void gjSetOpaqueQuadBlendState(void);
void gjSetTranslucentQuadBlendState(void);
void gjEndScreenTextureQuad(void);
void gjDrawTexturedQuad(const NJS_QUAD_TEXTURE *quad, f32 depth);
void gjEndTexturedQuad(void);
void gjEmitQuadTexCoord(f32 u, f32 v);
void gjEmitQuadColor(u32 color);
void gjEmitQuadPosition(f32 x, f32 y, f32 z);
void gjSetQuadTextureAndColor(s32 index, u32 color);
void gjSetQuadTextureIndex(s32 index);
void gjSetQuadColor(u32 argb);
void gjEndFrameTimerReset(void);
void gjBeginFrameTimerReset(void);
void gjResetFrameTimerChannel(u32 value);
void gjSetFrameTimerTicks(u32 value);
void gjBeginColoredStrip(s32 blendEnabled);
void gjEndUntexturedPolygon(void);
void gjEmitColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count);
void gjEndColoredStripVertices(void);
void gjEmitStripColor(u8 red, u8 green, u8 blue, u8 alpha);
void gjEmitStripPosition(f32 x, f32 y, f32 z);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count, s32 blendEnabled);

#define PRIMITIVE_ASSERT(name,test) typedef char primitive_##name[(test)?1:-1]
PRIMITIVE_ASSERT(matrix_size,sizeof(NJS_MATRIX)==0x30);
PRIMITIVE_ASSERT(projection_size,sizeof(NinjaProjection)==0x58);
PRIMITIVE_ASSERT(projection_aspect,offsetof(NinjaProjection,aspect)==0x4C);
PRIMITIVE_ASSERT(projection_inverse_height,offsetof(NinjaProjection,inverseHeightScale)==0x54);
PRIMITIVE_ASSERT(render_width,offsetof(GXRenderModeObj,fbWidth)==4);
PRIMITIVE_ASSERT(render_efb_height,offsetof(GXRenderModeObj,efbHeight)==6);
PRIMITIVE_ASSERT(render_xfb_height,offsetof(GXRenderModeObj,xfbHeight)==8);
PRIMITIVE_ASSERT(context_texture,offsetof(NJS_CONTEXT,texture)==8);
PRIMITIVE_ASSERT(context_tsp,offsetof(NJS_CONTEXT,tspparam)==0xC);
PRIMITIVE_ASSERT(quad_size,sizeof(NJS_QUAD_TEXTURE)==0x20);
PRIMITIVE_ASSERT(quad_y1,offsetof(NJS_QUAD_TEXTURE,y1)==4);
PRIMITIVE_ASSERT(quad_x2,offsetof(NJS_QUAD_TEXTURE,x2)==8);
PRIMITIVE_ASSERT(quad_y2,offsetof(NJS_QUAD_TEXTURE,y2)==0xC);
PRIMITIVE_ASSERT(quad_u1,offsetof(NJS_QUAD_TEXTURE,u1)==0x10);
PRIMITIVE_ASSERT(quad_v1,offsetof(NJS_QUAD_TEXTURE,v1)==0x14);
PRIMITIVE_ASSERT(quad_u2,offsetof(NJS_QUAD_TEXTURE,u2)==0x18);
PRIMITIVE_ASSERT(quad_v2,offsetof(NJS_QUAD_TEXTURE,v2)==0x1C);
PRIMITIVE_ASSERT(vertex_size,sizeof(NJS_POLYGON_VTX)==0x10);
PRIMITIVE_ASSERT(vertex_y,offsetof(NJS_POLYGON_VTX,y)==4);
PRIMITIVE_ASSERT(vertex_z,offsetof(NJS_POLYGON_VTX,z)==8);
PRIMITIVE_ASSERT(vertex_color,offsetof(NJS_POLYGON_VTX,col)==0xC);
#undef PRIMITIVE_ASSERT
#endif
