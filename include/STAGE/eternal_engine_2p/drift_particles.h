#ifndef ETERNAL_ENGINE_2P_DRIFT_PARTICLES_H
#define ETERNAL_ENGINE_2P_DRIFT_PARTICLES_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_particle_runtime.h>

#ifndef COMMON_DRIFT_PARTICLE_H
#define COMMON_DRIFT_PARTICLE_H
#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>
#include <stddef.h>

size_assert(AL_PARTICLE_GC,0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,0x38);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,animationFrame)==24);
static_assert(offsetof(AL_PARTICLE_GC,tilt)==28);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==32);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==44);
static_assert(offsetof(AL_PARTICLE_GC,groundHeight)==56);
static_assert(offsetof(AL_PARTICLE_GC,freeNext)==60);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,frameCount)==12);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==28);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==32);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,particles)==48);

AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle;
extern AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle;
/* The floor variant drifts along a given ground height. */
void *CreateFloorDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);
s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
#endif

AL_PARTICLE_GC *CreateStageDriftingParticle(const NJS_POINT3 *position, const NJS_POINT3 *velocity, float scale);
s32 DriftingSpriteUpdate(const AL_PARTICLE_GC_DESCRIPTOR *params, AL_PARTICLE_GC *particle);

void *CreateDriftParticle(const NJS_POINT3 *position,const NJS_VECTOR *velocity,f32 size);
s32 DriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);
void *CreateFloorDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 scale, f32 ground_y);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p);

extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pFloorDriftParticleStyle[];

extern const float EternalEngine2pDriftingParticleZero;
extern const float EternalEngine2pDriftingParticleRandomScale;

#endif
