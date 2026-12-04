/** Wild Canyon randomized particle motion and lifetime. */


#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.
struct Particle *RandomizedParticleCreate(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&RandomizedParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return (struct Particle *)particle;
}
// Spawn the coloured variant with a random spin and starting frame.
struct Particle *RandomizedParticleCreateColored(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&RandomizedParticleColoredStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 2.0f * ((1.0f / 32768.0f) * rand());
        particle->color = 0xFFA090FF;
    }
    return (struct Particle *)particle;
}
// Apply drag and gravity until the animation reaches its frame count.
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






/* Bind the shared splash registry to the Wild Canyon symbol names. */
#include <common/randomized_particle.h>

char wild_canyon_splash_a01_label[] __attribute__((aligned(4))) = "splash_a01";
char wild_canyon_splash_a02_label[] __attribute__((aligned(4))) = "splash_a02";
char wild_canyon_splash_a03_label[] __attribute__((aligned(4))) = "splash_a03";
char wild_canyon_splash_a04_label[] __attribute__((aligned(4))) = "splash_a04";
char wild_canyon_splash_a05_label[] __attribute__((aligned(4))) = "splash_a05";
char wild_canyon_splash_a06_label[] __attribute__((aligned(4))) = "splash_a06";
char wild_canyon_splash_a07_label[] __attribute__((aligned(4))) = "splash_a07";
char wild_canyon_splash_a08_label[] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME wild_canyon_randomized_splash_particles_texture_names[8] = {
    {wild_canyon_splash_a01_label, 0, 0},
    {wild_canyon_splash_a02_label, 0, 0},
    {wild_canyon_splash_a03_label, 0, 0},
    {wild_canyon_splash_a04_label, 0, 0},
    {wild_canyon_splash_a05_label, 0, 0},
    {wild_canyon_splash_a06_label, 0, 0},
    {wild_canyon_splash_a07_label, 0, 0},
    {wild_canyon_splash_a08_label, 0, 0},
};

NJS_TEXLIST wild_canyon_randomized_particle_texture_lists = {wild_canyon_randomized_splash_particles_texture_names, 8};

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1,      &wild_canyon_randomized_particle_texture_lists,       0,        8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0,    NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1,     &wild_canyon_randomized_particle_texture_lists,       0,        8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0,    NULL,   NULL,
};
