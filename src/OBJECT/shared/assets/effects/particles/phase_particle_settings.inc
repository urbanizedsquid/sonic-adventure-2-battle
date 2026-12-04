#include "common/phase_particle.h"





extern NJS_TEXLIST DustTextureList;

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = { 1, &DustTextureList, 0, 8, 0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateFading, 75000.0f, 0, 0, 0, 0 };
AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = { 1, &DustTextureList, 0, 8, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdate, 22500.0f, 0, 0, 0, 0 };
AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = { 257, &DustTextureList, 0, 8, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateSimple, 14400.0f, 0, 0, 0, 0 };
AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = { 257, &DustTextureList, 0, 8, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateDirectional, 14400.0f, 0, 0, 0, 0 };
