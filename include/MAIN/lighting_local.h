#ifndef MAIN_LIGHTING_LOCAL_H
#define MAIN_LIGHTING_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/GX/GXLight.h>

/* Original table strides and field accesses, not the PC addresses/macros. */
size_assert(LIGHT_GC,0x30);
size_assert(LIGHT,0x20);
static_assert(OFFSET_OF(LIGHT_GC,flag)==0x24);
static_assert(OFFSET_OF(LIGHT_GC,ar)==0x18);
static_assert(OFFSET_OF(LIGHT,inten)==0x0C);
static_assert(OFFSET_OF(LIGHT,ambient)==0x10);
static_assert(OFFSET_OF(LIGHT,r)==0x14);
size_assert(GXColor,4);
size_assert(GXLightObj,0x40);
extern LIGHT_GC light_gc_table[12];
extern LIGHT stageLightRecords[12];
extern GXLightObj gx_light_obj_table[5];
/* Startup and player selector access both bytes of each one-byte-labelled pair. */
extern s8 playerLightIndices[2];
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern s8 currentStageLightIndex;
extern const f32 lighting_float_zero;
extern const f32 lighting_float_one;
extern const f32 stageLightConstantDistanceAttenuation;
extern const f32 stageLightQuadraticDistanceAttenuation;
extern const f32 stageLightDirectionScale;
extern const GXColor playerLightOpaqueWhite;
extern const GXColor indexedLightOpaqueWhite;
extern void gjSetAmbient(f32 r,f32 g,f32 b);
extern void gjSetLightColor(s32 index,f32 r,f32 g,f32 b);
extern void gjSetLightSwitch(s32 index,s32 enabled);
extern void gjSetLightVector(s32 index,f32 x,f32 y,f32 z);
extern void gjSetLightPosition(s32 index,f32 x,f32 y,f32 z);
extern void gjLoadLight(s32 index);
#endif
