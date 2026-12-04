#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR event_splash_and_drifting_particle_particle_descriptors;


// Start a splash particle with a random angle and spin.
AL_PARTICLE_GC *CreateEventSplashParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&event_splash_and_drifting_particle_particle_descriptors);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)((65536.0f / 360.0f) * (80.0f * ((1.0f / 32768.0f) * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)((65536.0f / 360.0f) * (0.5f * ((1.0f / 32768.0f) * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}
// Advance the splash particle until its animation reaches the last frame boundary.
s32 UpdateEventSplashParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) return 0;
    return 1;
}
