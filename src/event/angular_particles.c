#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR EventAngularParticlesParticleDescriptors_01;
extern AL_PARTICLE_GC_DESCRIPTOR EventAngularParticlesParticleDescriptors_02;

// Initialize the fading particle with a random angle, spin, oscillation phase, and frame.
AL_PARTICLE_GC *CreateEventFadingAngularParticle(const NJS_POINT3 *position,
                                                 const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EventAngularParticlesParticleDescriptors_01);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle =
            (int)((65536.0f / 360.0f) * (20.0f * ((1.0f / 32768.0f) * (float)rand()) - 10.0f));
        particle->angularVelocity =
            (int)((65536.0f / 360.0f) * (((1.0f / 32768.0f) * (float)rand()) - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * (float)rand());
        particle->animationFrame += ((1.0f / 32768.0f) * (float)rand());
    }
    return particle;
}
// Start the non-fading variant with the supplied position, velocity, and scale.
AL_PARTICLE_GC *CreateEventAngularParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                           float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EventAngularParticlesParticleDescriptors_02);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle =
            (int)((65536.0f / 360.0f) * (20.0f * ((1.0f / 32768.0f) * (float)rand()) - 10.0f));
        particle->angularVelocity =
            (int)((65536.0f / 360.0f) * (((1.0f / 32768.0f) * (float)rand()) - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * (float)rand());
        particle->animationFrame += ((1.0f / 32768.0f) * (float)rand());
    }
    return particle;
}
// Fold the second half of the oscillation period back toward zero.
int GetEventAngularParticlePhase(unsigned value, unsigned limit)
{
    unsigned result = value % (limit * 2);
    if (result >= limit)
        result = limit * 2 - result;
    return result;
}
// Advance the tilted particle and halve its alpha each tick on the final frame.
s32 UpdateEventFadingAngularParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter,
                                     AL_PARTICLE_GC *particle)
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
    particle->tilt =
        (int)((65536.0f / 360.0f) *
              (float)(GetEventAngularParticlePhase((unsigned)particle->oscillationPhase, 16) - 8)) +
        0x4000;
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((short)particle->animationFrame >= emitter->frameCount) {
        particle->animationFrame = (float)(emitter->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}
// Apply drag and gravity until the particle reaches its last frame.
s32 UpdateEventAngularParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *particle)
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
    particle->tilt =
        (int)((65536.0f / 360.0f) *
              (float)(GetEventAngularParticlePhase((unsigned)particle->oscillationPhase, 16) - 8)) +
        0x4000;
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((short)particle->animationFrame >= emitter->frameCount) {
        particle->animationFrame = (float)(emitter->frameCount - 1);
        return 0;
    }
    return 1;
}
// Move one step toward the target, clamping the result on either side.
int ApproachEventValue(float *value, float target, float step)
{
    if (*value < target) {
        *value +=  step ;
        if (*value > target)
            *value = target;
        return 1;
    } else if (*value > target) {
        *value -=  step ;
        if (*value < target)
            *value = target;
        return 1;
    }
    return 0;
}


extern NJS_TEXLIST shared_dust_texture_list;
s32 UpdateEventFadingAngularParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 UpdateEventAngularParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR EventAngularParticlesParticleDescriptors_01 = {
    1,     &shared_dust_texture_list, 0,        8,    0.11f, 0.93f, 0.0065f,
    0.05f, UpdateEventFadingAngularParticle,         75000.0f, NULL, 0,     NULL,  NULL,
};
AL_PARTICLE_GC_DESCRIPTOR EventAngularParticlesParticleDescriptors_02 = {
    1,
    &shared_dust_texture_list,
    0,
    8,
    0.2f,
    0.92f,
    0.0065f,
    0.05f,
    UpdateEventAngularParticle,
    22500.0f,
    NULL,
    0,
    NULL,
    NULL,
};
