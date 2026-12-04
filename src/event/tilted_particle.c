#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR EventTiltedParticleParticleDescriptors;

AL_PARTICLE_GC *CreateEventTiltedParticle(const NJS_POINT3 *position,
                           const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EventTiltedParticleParticleDescriptors);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f *
            (20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->tilt = 0x4000 + (s32)(182.04445f *
            (10.0f * ((1.0f / 32768.0f) * rand()) - 5.0f));
        particle->angularVelocity = (s32)(182.04445f *
            ((1.0f / 32768.0f) * rand() - 0.5f));
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}

s32 UpdateEventTiltedParticle(const AL_PARTICLE_GC_DESCRIPTOR *descriptor,
               AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += descriptor->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= descriptor->drag;
    particle->velocity.y =
        descriptor->gravity + particle->velocity.y * descriptor->drag;
    particle->velocity.z *= descriptor->drag;
    particle->animationFrame += descriptor->frameSpeed;
    if ((s16)particle->animationFrame >= descriptor->frameCount) {
        particle->animationFrame = descriptor->frameCount - 1;
        return 0;
    }
    return 1;
}

extern NJS_TEXLIST shared_rocket_thrust_textures_texture_lists;
s32 UpdateEventTiltedParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR EventTiltedParticleParticleDescriptors = {
    1,     &shared_rocket_thrust_textures_texture_lists,        0,        8,    0.5f, 0.93f, 0.007f, 0.07f,
    UpdateEventTiltedParticle, 22500.0f, NULL, 0,    NULL,  NULL,
};
