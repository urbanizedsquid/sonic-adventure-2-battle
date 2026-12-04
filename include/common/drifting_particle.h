#ifndef COMMON_DRIFTING_PARTICLE_H
#define COMMON_DRIFTING_PARTICLE_H
#include <sa2b_types.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>
#include <stddef.h>

/* Typed views of the independently addressed four-byte readonly scalars.
 * The historical C spelling is unknown; each view exposes its observed f32. */
typedef struct DriftingParticleParameter {f32 value;} DriftingParticleParameter;
size_assert(DriftingParticleParameter,4);
static_assert(offsetof(DriftingParticleParameter,value)==0);
size_assert(AL_PARTICLE_GC,64);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,56);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,color)==20);
static_assert(offsetof(AL_PARTICLE_GC,tilt)==28);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==32);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==44);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,drag)==20);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,gravity)==24);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==28);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==32);
extern const DriftingParticleParameter DriftingParticleRandomScale;
extern const DriftingParticleParameter DriftingParticleZero;
extern const DriftingParticleParameter DriftingParticleAngleScale;
extern const DriftingParticleParameter DriftingParticleTurnDegrees;
extern const DriftingParticleParameter DriftingParticleTiltRange;
extern const DriftingParticleParameter DriftingParticleSpinRange;
extern const DriftingParticleParameter DriftingParticleSpinCenter;
/* The maintained descriptor view fits inside each preserved Original owner. */
extern AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
AL_PARTICLE_GC *DriftingParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);
#endif
