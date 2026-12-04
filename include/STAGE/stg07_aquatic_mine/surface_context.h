#ifndef STAGE_STG07_SURFACE_CONTEXT_H
#define STAGE_STG07_SURFACE_CONTEXT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
#include <common/cnk_diffuse_vertex.h>
#include <include/STAGE/stg07_aquatic_mine/surface_records.h>

typedef struct SurfaceXRange2 {
    f32 minX;
    f32 maxX;
} SurfaceXRange2;
size_assert(SurfaceXRange2,8);
static_assert(offsetof(SurfaceXRange2,minX)==0);
static_assert(offsetof(SurfaceXRange2,maxX)==4);

/* The sixteen real descriptors refer to the existing mutable stage models. */
extern StageSurface aquatic_mine_ninja_texture_models_stage_surface_records[16];
extern s32 aquatic_mine_surface_mode;
extern s32 CurrentCameraNumber;
extern NJS_TEXLIST aquatic_mine_ninja_texture_models_texture_list;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_3;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_4;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_1;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_2;
extern f32 coalmine_ninja_texture_models_float_value;
extern f32 aquatic_mine_ninja_texture_models_float_half;
extern f32 coalmine_ninja_texture_models_float_value_2;
extern f32 coalmine_ninja_texture_models_float_value_3;
extern int aquatic_mine_ninja_texture_models_signed_words[6];
extern const f32 aquatic_mine_surface_float_zero;
extern const f32 aquatic_mine_surface_float_half;
extern const f32 coalmine_surface_float_value_3;
extern const f32 coalmine_surface_float_value_4;
extern const f32 coalmine_surface_float_value_5;
extern const f32 coalmine_surface_float_value_6;
f64 __frsqrte(f64);
f32 fabsf(f32);
f32 sqrtf(f32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void SuimenManagerDisp(void);
void SurfaceGetBounds(NJS_OBJECT *,NJS_POINT3 *,f32 *,f32 *);
f32 GetSurfaceHeightAtPoint(const NJS_POINT3 *);
void SurfaceDraw(f32,f32,NJS_POINT3 *);
void DrawSurfaceQuad(f32,f32);

size_assert(Sa2GameState,0xf0);
static_assert(offsetof(Sa2GameState,hiddenViewportMask)==0x3d);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7c);
size_assert(NJS_CNK_OBJECT,56);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(NJS_CNK_MODEL,vlist)==0);
static_assert(offsetof(NJS_CNK_MODEL,plist)==4);
static_assert(offsetof(NJS_CNK_MODEL,center)==8);
static_assert(offsetof(NJS_CNK_MODEL,r)==0x14);
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(NJS_TEXLIST,8);
static_assert(offsetof(NJS_OBJECT,model)==4);
static_assert(offsetof(NJS_OBJECT,pos)==8);
static_assert(offsetof(NJS_MODEL,points)==0);
static_assert(offsetof(NJS_MODEL,nbPoint)==8);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
/* SDK polygon vertices have the same real XYZ/ARGB layout as CV_D8 words. */
size_assert(NJS_POLYGON_VTX,16);
static_assert(offsetof(NJS_POLYGON_VTX,x)==0);
static_assert(offsetof(NJS_POLYGON_VTX,y)==4);
static_assert(offsetof(NJS_POLYGON_VTX,z)==8);
static_assert(offsetof(NJS_POLYGON_VTX,col)==12);
size_assert(NJS_TEX,4);
static_assert(offsetof(NJS_TEX,u)==0);
static_assert(offsetof(NJS_TEX,v)==2);
size_assert(Angle3,12);
static_assert(offsetof(Angle3,x)==0);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Angle3,z)==8);
#endif
