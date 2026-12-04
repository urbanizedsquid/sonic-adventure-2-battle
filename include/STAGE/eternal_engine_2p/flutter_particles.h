#ifndef ETERNAL_ENGINE_2P_FLUTTER_PARTICLES_H
#define ETERNAL_ENGINE_2P_FLUTTER_PARTICLES_H

#include <STAGE/eternal_engine_2p/platform.h>

/* Flutter particle creation, reflected phase motion, animation and fading. */
#ifndef COMMON_FLUTTER_PARTICLE_H
#define COMMON_FLUTTER_PARTICLE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

struct GC_FLUTTER_PARTICLE;
struct AL_PARTICLE_GC;
struct AL_PARTICLE_GC_DESCRIPTOR;
struct GC_FLUTTER_PARTICLE *CircleEmitParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
u32 FlutterParticleReflectPhase(u32 value, u32 halfRange);
s32 FlutterParticleUpdateFading(const struct AL_PARTICLE_GC_DESCRIPTOR *, struct AL_PARTICLE_GC *);
s32 FlutterParticleUpdate(const struct AL_PARTICLE_GC_DESCRIPTOR *, struct AL_PARTICLE_GC *);
#endif

#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, oscillationPhase) == 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0x0C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, growth) == 0x1C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle;
extern AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle;

struct GC_FLUTTER_PARTICLE *CircleEmitParticle(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size);
AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size);
int ReflectStageFlutterPhase(unsigned int value, unsigned int half_period);
int UpdateFadingStageFlutterParticle(AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);
int UpdateStageFlutterParticle(AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);
void FlutterParticleEmitCircle(NJS_VECTOR *origin, NJS_VECTOR *velocity, float height, float speed, int count);

#endif
