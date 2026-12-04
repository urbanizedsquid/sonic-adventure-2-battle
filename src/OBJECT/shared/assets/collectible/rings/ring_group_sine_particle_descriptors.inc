#include "samt/core.h"

#include "include/chao/shared/al_particle_gc_local.h"
#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njmath.h"
#include <stddef.h>

extern NJS_TEXLIST RingGroupTextures;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1,&RingGroupTextures,0,8,0.09f,0.98f,-0.01f,0.001f,
    SineParticleUpdate,40000.0f,NULL,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1,&RingGroupTextures,0,8,0.4f,0.97f,-0.0015f,0.005f,
    SineParticleUpdateFast,90000.0f,NULL,0,NULL,NULL
};
