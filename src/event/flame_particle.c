#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR EventFlameParticleParticleDescriptors;


AL_PARTICLE_GC *CreateEventFlameParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EventFlameParticleParticleDescriptors);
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

s32 UpdateEventFlameParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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

extern NJS_TEXLIST shared_flame_textures_texture_lists;
s32 UpdateEventFlameParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR EventFlameParticleParticleDescriptors = {
    1,     &shared_flame_textures_texture_lists,       0,        10,   0.5f, 0.96f, 0.04f, 0.22f,
    UpdateEventFlameParticle, 75000.0f, NULL, 0,    NULL,  NULL,
};
