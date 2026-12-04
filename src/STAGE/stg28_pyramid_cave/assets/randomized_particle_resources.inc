#ifndef RANDOMIZED_PARTICLE_STYLE_DEFINITIONS
#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.
#else
#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST SplashTextureList;

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &SplashTextureList, 0, 8,
                                                     0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
                                                     RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u,           &SplashTextureList,       0,        8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL,         NULL
};
#endif
