#ifndef COMMON_FLUTTER_PARTICLE_H
#define COMMON_FLUTTER_PARTICLE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

struct GC_FLUTTER_PARTICLE;
struct AL_PARTICLE_GC;
struct AL_PARTICLE_GC_DESCRIPTOR;
struct AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
u32 FlutterParticleReflectPhase(u32 value, u32 halfRange);
s32 FlutterParticleUpdateFading(const struct AL_PARTICLE_GC_DESCRIPTOR *, struct AL_PARTICLE_GC *);
s32 FlutterParticleUpdate(const struct AL_PARTICLE_GC_DESCRIPTOR *, struct AL_PARTICLE_GC *);
void FlutterParticleEmitCircle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32, int);
#endif
