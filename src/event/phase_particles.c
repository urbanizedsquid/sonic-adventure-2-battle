#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR EventPhaseParticlesParticleDescriptors_01;
extern AL_PARTICLE_GC_DESCRIPTOR EventPhaseParticlesParticleDescriptors_02;
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
AL_PARTICLE_GC *CreateEventFadingPhaseParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EventPhaseParticlesParticleDescriptors_01);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)((65536.0f / 360.0f) * (80.0f * ((1.0f / 32768.0f) * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)((65536.0f / 360.0f) * (((1.0f / 32768.0f) * (float)rand()) - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * (float)rand());
        particle->animationFrame += ((1.0f / 32768.0f) * (float)rand());
    }
    return particle;
}

int GetEventParticleTiltPhase(unsigned value, unsigned limit)
{
    unsigned result = value % (limit * 2);
    if (result >= limit) result = limit * 2 - result;
    return result;
}

s32 UpdateEventFadingPhaseParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *particle)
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
    particle->tilt = (int)((65536.0f / 360.0f) * (float)(GetEventParticleTiltPhase((unsigned)particle->oscillationPhase, 16) - 8)) + 0x4000;
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((short)particle->animationFrame >= emitter->frameCount) {
        particle->animationFrame = (float)(emitter->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}

AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EventPhaseParticlesParticleDescriptors_02);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)((65536.0f / 360.0f) * (80.0f * ((1.0f / 32768.0f) * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)((65536.0f / 360.0f) * (1.3f * ((1.0f / 32768.0f) * (float)rand()) - 0.6f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * (float)rand());
        particle->animationFrame += ((1.0f / 32768.0f) * (float)rand());
    }
    return particle;
}

s32 UpdateEventPhaseParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *particle)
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
    particle->tilt = (int)((65536.0f / 360.0f) * (float)(GetEventParticleTiltPhase((unsigned)particle->oscillationPhase, 16) - 8)) + 0x4000;
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((short)particle->animationFrame >= emitter->frameCount) {
        particle->animationFrame = (float)(emitter->frameCount - 1);
        return 0;
    }
    return 1;
}

extern NJS_TEXLIST shared_snow_textures_texture_lists_1;
s32 UpdateEventFadingPhaseParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 UpdateEventPhaseParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR EventPhaseParticlesParticleDescriptors_01 = {
    1, &shared_snow_textures_texture_lists_1, 0, 8, 0.25f, 0.97f, 0.008f, 0.35f,
    UpdateEventFadingPhaseParticle, 75000.0f, NULL, 0, NULL, NULL,
};
AL_PARTICLE_GC_DESCRIPTOR EventPhaseParticlesParticleDescriptors_02 = {
    1,     &shared_snow_textures_texture_lists_1,       0,        8,    0.2f, 0.96f, 0.0065f, 0.05f,
    UpdateEventPhaseParticle, 22500.0f, NULL, 0,    NULL,  NULL,
};
