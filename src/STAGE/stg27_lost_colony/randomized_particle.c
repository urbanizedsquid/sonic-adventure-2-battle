#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char lost_colony_splash_a01_label_2[];
extern char lost_colony_splash_a02_label_2[];
extern char lost_colony_splash_a03_label_2[];
extern char lost_colony_splash_a04_label_2[];
extern char lost_colony_splash_a05_label_2[];
extern char lost_colony_splash_a06_label_2[];
extern char lost_colony_splash_a07_label_2[];
extern char lost_colony_splash_a08_label_2[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char lost_colony_splash_a01_label_2[11] __attribute__((aligned(4))) = "splash_a01";
char lost_colony_splash_a02_label_2[11] __attribute__((aligned(4))) = "splash_a02";
char lost_colony_splash_a03_label_2[11] __attribute__((aligned(4))) = "splash_a03";
char lost_colony_splash_a04_label_2[11] __attribute__((aligned(4))) = "splash_a04";
char lost_colony_splash_a05_label_2[11] __attribute__((aligned(4))) = "splash_a05";
char lost_colony_splash_a06_label_2[11] __attribute__((aligned(4))) = "splash_a06";
char lost_colony_splash_a07_label_2[11] __attribute__((aligned(4))) = "splash_a07";
char lost_colony_splash_a08_label_2[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME lost_colony_splash_effect_textures_texture_list_names[8] = {
#include "assets/stg27D/lost_colony_splash_effect_textures_texture_list_names.inc"
    { lost_colony_splash_effect_textures_texture_list_names_fields_0(lost_colony_splash_a01_label_2) },
    { lost_colony_splash_effect_textures_texture_list_names_fields_1(lost_colony_splash_a02_label_2) },
    { lost_colony_splash_effect_textures_texture_list_names_fields_2(lost_colony_splash_a03_label_2) },
    { lost_colony_splash_effect_textures_texture_list_names_fields_3(lost_colony_splash_a04_label_2) },
    { lost_colony_splash_effect_textures_texture_list_names_fields_4(lost_colony_splash_a05_label_2) },
    { lost_colony_splash_effect_textures_texture_list_names_fields_5(lost_colony_splash_a06_label_2) },
    { lost_colony_splash_effect_textures_texture_list_names_fields_6(lost_colony_splash_a07_label_2) },
    { lost_colony_splash_effect_textures_texture_list_names_fields_7(lost_colony_splash_a08_label_2) },
};

NJS_TEXLIST lost_colony_splash_effect_textures_texture_list = {
#include "assets/stg27D/lost_colony_splash_effect_textures_texture_list.inc"
    lost_colony_splash_effect_textures_texture_list_fields_0(lost_colony_splash_effect_textures_texture_list_names)
};

#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.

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

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST lost_colony_splash_effect_textures_texture_list;
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1u,     &lost_colony_splash_effect_textures_texture_list,       0u,       8u,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0u,   NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1u,    &lost_colony_splash_effect_textures_texture_list,       0u,       8u,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0u,   NULL,   NULL,
};
