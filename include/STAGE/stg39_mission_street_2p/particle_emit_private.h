#ifndef STAGE39_PARTICLE_EMIT_PRIVATE_H
#define STAGE39_PARTICLE_EMIT_PRIVATE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

/* Existing factory records use the canonical twelve-byte point layout. */
struct GC_FLOAT_PHASE_PARTICLE;
struct task;
struct task *CameraShakeImpulseCreate(NJS_POINT3 *position, float radius, float velocity);
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *position,NJS_POINT3 *speed,float size,float phase);
struct GC_FLOAT_PHASE_PARTICLE *CreatePhasedDustParticle(NJS_POINT3 *position,NJS_POINT3 *speed,float size,float phase);
void EmitRectangularSmokeParticles(NJS_POINT3 *center,float width,float depth,Angle3 *angle,float size,float density,float speed);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
#endif
