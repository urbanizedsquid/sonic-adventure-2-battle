#ifndef MAIN_PARTICLE_RECTANGLE_API_H
#define MAIN_PARTICLE_RECTANGLE_API_H
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
/* Existing activation-trail, late-particle, late-draw and billboard contracts. */
void __njColorBlendingMode(int,int);
void late_EndParticleQuads(void);
void late_BeginParticleQuads(int blend);
void late_DrawParticleList(const NJS_POINT3 *,s32,f32,f32,f32,u32,s32);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *,int,int);
#endif
