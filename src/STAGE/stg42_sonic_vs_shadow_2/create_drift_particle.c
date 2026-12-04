#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR
    sonic_vs_shadow_final_sine_and_thrust_particle_settings_particle_descriptors;
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
AL_PARTICLE_GC *CreateDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                    f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(
        &sonic_vs_shadow_final_sine_and_thrust_particle_settings_particle_descriptors);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->tilt = 0x4000 + (s32)(182.04445f * (10.0f * ((1.0f / 32768.0f) * rand()) - 5.0f));
        particle->angularVelocity = (s32)(182.04445f * ((1.0f / 32768.0f) * rand() - 0.5f));
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}

#include <include/chao/shared/al_particle_gc_local.h>
typedef NJS_VECTOR Vector;

/** Keeps the last frame selected when the arena particle finishes and returns zero to the particle manager. */
s32 UpdateClampedStageParticle(const AL_PARTICLE_GC_DESCRIPTOR *descriptor,
                               AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += descriptor->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= descriptor->drag;
    particle->velocity.y = descriptor->gravity + particle->velocity.y * descriptor->drag;
    particle->velocity.z *= descriptor->drag;
    particle->animationFrame += descriptor->frameSpeed;
    if ((unsigned int)(short)(int)particle->animationFrame >= descriptor->frameCount) {
        particle->animationFrame = descriptor->frameCount - 1;
        return 0;
    } else
        return 1;
}
