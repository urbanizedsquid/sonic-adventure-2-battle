#include <common/sine_particle.h>

extern NJS_TEXLIST RingGroupTextures;

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1, &RingGroupTextures, 0, 8,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1, &RingGroupTextures, 0, 8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0, NULL, NULL
};
