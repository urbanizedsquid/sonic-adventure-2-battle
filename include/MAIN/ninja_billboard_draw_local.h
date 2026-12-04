#ifndef MAIN_NINJA_BILLBOARD_DRAW_LOCAL_H
#define MAIN_NINJA_BILLBOARD_DRAW_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njsystem.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/GX/GXAttr.h>
#include <Dolphin/GX/GXGeometry.h>
#include <Dolphin/GX/GXLight.h>
#include <Dolphin/GX/GXTev.h>
#include <stl/stddef.h>

#undef _nj_screen_
extern NJS_SCREEN _nj_screen_;
extern NJS_ARGB ginjaMaterialColorOffset;
extern const f32 gj_draw_screen_texture_strip_float_minus_one;
extern const f32 ch_draw_billboard_color_rectangle_float_minus_one;
extern const f32 ninja_billboard_draw_float_minus_one;

typedef char billboard_sprite_assert[sizeof(NJS_SPRITE) == 32 ? 1 : -1];
typedef char billboard_sprite_angle_assert[offsetof(NJS_SPRITE, ang) == 20 ? 1 : -1];
typedef char billboard_sprite_textures_assert[offsetof(NJS_SPRITE, tlist) == 24 ? 1 : -1];
typedef char billboard_sprite_animations_assert[offsetof(NJS_SPRITE, tanim) == 28 ? 1 : -1];
typedef char billboard_animation_assert[sizeof(NJS_TEXANIM) == 20 ? 1 : -1];
typedef char billboard_uv_assert[offsetof(NJS_TEXANIM, u1) == 8 ? 1 : -1];
typedef char billboard_texture_id_assert[offsetof(NJS_TEXANIM, texid) == 16 ? 1 : -1];
typedef char billboard_color_vertex_assert[sizeof(NJS_POLYGON_VTX) == 16 ? 1 : -1];
typedef char billboard_color_assert[offsetof(NJS_POLYGON_VTX, col) == 12 ? 1 : -1];
typedef char billboard_texture_vertex_assert[sizeof(NJS_TEXTURE_VTX) == 24 ? 1 : -1];
typedef char billboard_vertex_color_assert[offsetof(NJS_TEXTURE_VTX, col) == 20 ? 1 : -1];
typedef char billboard_screen_assert[sizeof(NJS_SCREEN) == 48 ? 1 : -1];
typedef char billboard_vector_assert[sizeof(NJS_VECTOR) == 12 ? 1 : -1];
typedef char billboard_argb_assert[sizeof(NJS_ARGB) == 16 ? 1 : -1];
typedef char billboard_argb_red_assert[offsetof(NJS_ARGB, r) == 4 ? 1 : -1];

void gjLoadScreenDrawMatrix(void);
void gjInitTranslucentTexturePrimitive(void);
void gjInitOpaqueTexturePrimitive(void);
void gjEndScreenPrimitive(void);
void gjApplyContextBlendMode(Int enabled);
void gjSetOpaqueDepthMode(void);
void gjSetTranslucentDepthMode(void);

void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *vertex,int count,int blend);
void gjEndScreenTextureStrip(void);
void GXPosition2f32(f32 x, f32 y);
void GXColor1u32(u32 color);
void GXNormal3f32(f32 x, f32 y, f32 z);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *vertices,int count,int mode);
void gjEndBillboardColorStrip(void);
void gjEmitBillboardStripColor(u32 value);
void gjEmitBillboardStripPosition(f32 x, f32 y, f32 z);
void gjDrawScreenBillboard(const NJS_SPRITE *sprite, s32 animationIndex, f32 depth, u32 attributes);
void gjEndBillboardVertices(void);
void gjEmitBillboardTexCoord(f32 x, f32 y);
void gjEmitBillboardColor(u32 value);
void gjEmitBillboardPosition(f32 x, f32 y, f32 z);
void gjDrawWorldBillboard(const NJS_SPRITE *sprite, s32 animationIndex, u32 attributes);
#endif
