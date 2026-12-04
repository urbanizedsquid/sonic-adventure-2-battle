/** The rival arena's shared randomized particle behavior. */

#include <common/randomized_particle.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle;

// Start a particle at the supplied position with a randomized angle and spin.
struct Particle *RandomizedParticleCreate(NJS_VECTOR *position, NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&RandomizedParticleStyle);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (80.0f * (0.000030517578f * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578f * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return (struct Particle *)particle;
}
// Apply growth, drag and gravity until the animation reaches its frame count.
s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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


#include <common/randomized_particle.h>

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char sonic_shadow_splash_a01_label[] __attribute__((aligned(4))) = "splash_a01";

char sonic_shadow_splash_a02_label[] __attribute__((aligned(4))) = "splash_a02";

char sonic_shadow_splash_a03_label[] __attribute__((aligned(4))) = "splash_a03";

char sonic_shadow_splash_a04_label[] __attribute__((aligned(4))) = "splash_a04";

char sonic_shadow_splash_a05_label[] __attribute__((aligned(4))) = "splash_a05";

char sonic_shadow_splash_a06_label[] __attribute__((aligned(4))) = "splash_a06";

char sonic_shadow_splash_a07_label[] __attribute__((aligned(4))) = "splash_a07";

char sonic_shadow_splash_a08_label[] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME sonic_shadow_randomized_splash_particles_texture_names[8] = {
    {sonic_shadow_splash_a01_label, 0, 0},
    {sonic_shadow_splash_a02_label, 0, 0},
    {sonic_shadow_splash_a03_label, 0, 0},
    {sonic_shadow_splash_a04_label, 0, 0},
    {sonic_shadow_splash_a05_label, 0, 0},
    {sonic_shadow_splash_a06_label, 0, 0},
    {sonic_shadow_splash_a07_label, 0, 0},
    {sonic_shadow_splash_a08_label, 0, 0},
};

NJS_TEXLIST sonic_shadow_randomized_particle_texture_lists = {sonic_shadow_randomized_splash_particles_texture_names, 8};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1,      &sonic_shadow_randomized_particle_texture_lists,       0,        8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0,    NULL,  NULL,
};
