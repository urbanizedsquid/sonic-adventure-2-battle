#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR EventFadingRingParticleParticleDescriptors;

AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EventFadingRingParticleParticleDescriptors);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)((65536.0f / 360.0f) * (15.0f * ((1.0f / 32768.0f) * (float)rand()) - 7.5f));
        particle->angularVelocity = (int)((65536.0f / 360.0f) * (((1.0f / 32768.0f) * (float)rand()) - 0.5f));
        particle->phase = 0;
        particle->animationFrame = 0.5f * ((1.0f / 32768.0f) * (float)rand());
    }
    return particle;
}

s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += emitter->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= emitter->drag;
    particle->velocity.y = emitter->gravity + particle->velocity.y * emitter->drag;
    particle->velocity.z *= emitter->drag;
    particle->animationFrame += emitter->frameSpeed;
    particle->tilt = (int)((65536.0f / 360.0f) * (10.0f * njSin(particle->phase))) + 0x4000;
    particle->phase += 0x222;
    if ((short)particle->animationFrame >= emitter->frameCount) {
        particle->animationFrame = (float)(emitter->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}

extern NJS_TEXLIST shared_ring_textures_texture_lists;
s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR EventFadingRingParticleParticleDescriptors = {
    1,      &shared_ring_textures_texture_lists, 0,        8,    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL,
};
