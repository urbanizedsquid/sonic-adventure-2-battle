
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;

// Spawn a falling particle with random spin at the first animation frame.
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FallingParticleStyle);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (80.0f * (0.000030517578f * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578f * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}
// Apply drag and gravity until the animation reaches its frame count.
s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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

/** Falling particles for the rival arena, using shared motion and draw callbacks. */

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char sonic_shadow_flame01_label[8] __attribute__((aligned(4))) = "flame01";

char sonic_shadow_flame02_label[8] __attribute__((aligned(4))) = "flame02";

char sonic_shadow_flame03_label[8] __attribute__((aligned(4))) = "flame03";

char sonic_shadow_flame04_label[8] __attribute__((aligned(4))) = "flame04";

char sonic_shadow_flame05_label[8] __attribute__((aligned(4))) = "flame05";

char sonic_shadow_flame06_label[8] __attribute__((aligned(4))) = "flame06";

char sonic_shadow_flame07_label[8] __attribute__((aligned(4))) = "flame07";

char sonic_shadow_flame08_label[8] __attribute__((aligned(4))) = "flame08";

char sonic_shadow_flame09_label[8] __attribute__((aligned(4))) = "flame09";

char sonic_shadow_flame10_label[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME sonic_shadow_falling_particle_data_texture_names[10] = {
    {sonic_shadow_flame01_label, 0x0u, 0x0u},
    {sonic_shadow_flame02_label, 0x0u, 0x0u},
    {sonic_shadow_flame03_label, 0x0u, 0x0u},
    {sonic_shadow_flame04_label, 0x0u, 0x0u},
    {sonic_shadow_flame05_label, 0x0u, 0x0u},
    {sonic_shadow_flame06_label, 0x0u, 0x0u},
    {sonic_shadow_flame07_label, 0x0u, 0x0u},
    {sonic_shadow_flame08_label, 0x0u, 0x0u},
    {sonic_shadow_flame09_label, 0x0u, 0x0u},
    {sonic_shadow_flame10_label, 0x0u, 0x0u},
};

NJS_TEXLIST sonic_shadow_falling_particle_texture_lists = {sonic_shadow_falling_particle_data_texture_names, 10};

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u,         &sonic_shadow_falling_particle_texture_lists,     0,        10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL,         NULL,
};
