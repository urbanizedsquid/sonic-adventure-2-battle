/** Particle motion and drawing for the Basic Test's randomized falling effects. */
#include "assets/stg00D/randomized_particle.inc"

#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR
    basic_test_splash_and_spinning_particle_settings_particle_descriptors_1;
extern const f32 basic_test_create_randomized_particle_float_two;

AL_PARTICLE_GC *CreateRandomizedParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                         f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(
        &basic_test_splash_and_spinning_particle_settings_particle_descriptors_1);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity =
            (s32)(182.04445f * (0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame =
            basic_test_create_randomized_particle_float_two * ((1.0f / 32768.0f) * rand());
        particle->color = 0xFFA090FF;
    }
    return particle;
}

const f32 basic_test_create_randomized_particle_float_two =
ASSET_basic_test_create_randomized_particle_float_two
;

s32 RandomizedParticleExec(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
