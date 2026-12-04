#ifndef BIGFOOT_PARTICLE_PLACEMENT_H
#define BIGFOOT_PARTICLE_PLACEMENT_H

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef struct BigfootParticlePlacement {
    s8 count;
    Angle3 angles;
    NJS_POINT3 position;
} BigfootParticlePlacement;

size_assert(BigfootParticlePlacement, 0x1c);
static_assert(offsetof(BigfootParticlePlacement, count) == 0x0);
static_assert(offsetof(BigfootParticlePlacement, angles) == 0x4);
static_assert(offsetof(BigfootParticlePlacement, position) == 0x10);

void EmitBigFootModelParticles(const BigfootParticlePlacement *, const NJS_POINT3 *);

typedef struct BigfootParticleConfig
{
  s8 count;
  f32 radius;
  f32 scale;
  NJS_VECTOR velocity;
} BigfootParticleConfig;

size_assert(BigfootParticleConfig, 0x18);
static_assert(offsetof(BigfootParticleConfig, count) == 0x0);
static_assert(offsetof(BigfootParticleConfig, radius) == 0x4);
static_assert(offsetof(BigfootParticleConfig, scale) == 0x8);
static_assert(offsetof(BigfootParticleConfig, velocity) == 0xc);

void EmitBigFootParticleRing(const NJS_POINT3 *, const BigfootParticleConfig *);

#endif
