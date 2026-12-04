#include "assets/boss_last1D/falling_particle.inc"

#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR shared_particle_texture_list_al_particle_gc_descriptor_records;

extern const float shared_falling_particle_float_values_1[];
extern const float shared_falling_particle_float_values_2[];
extern const float shared_falling_particle_float_values_3[];
extern const float shared_falling_particle_float_values_4[];
extern const float shared_falling_particle_float_values_5[];
extern const float shared_falling_particle_float_values_6[];
extern const float shared_falling_particle_float_values_7[];
const float shared_falling_particle_float_values_1[] = {
ASSET_shared_falling_particle_float_values_1
};
const float shared_falling_particle_float_values_2[] = {
ASSET_shared_falling_particle_float_values_2
};
const float shared_falling_particle_float_values_3[] = {
ASSET_shared_falling_particle_float_values_3
};
const float shared_falling_particle_float_values_4[] = {
ASSET_shared_falling_particle_float_values_4
};
const float shared_falling_particle_float_values_5[] = {
ASSET_shared_falling_particle_float_values_5
};
const float shared_falling_particle_float_values_6[] = {
ASSET_shared_falling_particle_float_values_6
};
const float shared_falling_particle_float_values_7[] = {
ASSET_shared_falling_particle_float_values_7
};
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float size) {
    AL_PARTICLE_GC *particle = late_AllocParticle(&shared_particle_texture_list_al_particle_gc_descriptor_records);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (int)(shared_falling_particle_float_values_1[0] * (shared_falling_particle_float_values_2[0] * (shared_falling_particle_float_values_3[0] * rand()) - shared_falling_particle_float_values_4[0]));
        particle->angularVelocity = (int)(shared_falling_particle_float_values_1[0] * (shared_falling_particle_float_values_5[0] * (shared_falling_particle_float_values_3[0] * rand()) - shared_falling_particle_float_values_6[0]));
        particle->animationFrame = shared_falling_particle_float_values_7[0];
    }
    return particle;
}

s32 AdvanceFallingParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
