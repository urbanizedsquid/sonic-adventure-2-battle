#ifndef STG19_PARTICLE_EMIT_PRIVATE_H
#define STG19_PARTICLE_EMIT_PRIVATE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

void BigSplashCreate(const NJS_POINT3 *,const NJS_ANGLE3 *,f32,f32);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
#endif
