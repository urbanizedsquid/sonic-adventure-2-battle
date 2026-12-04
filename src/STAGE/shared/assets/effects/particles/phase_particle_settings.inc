#include <common/phase_particle.h>

extern NJS_TEXLIST DustTextureList;

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &DustTextureList, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};
