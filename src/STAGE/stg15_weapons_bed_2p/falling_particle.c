/** Weapons Bed two-player falling particles and their shared motion. */
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>
#include "OBJECT/chunk_geometry.h"
#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC, 0x40);

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);


extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;

/* Stage15 stores the shared falling-particle style with its own texture list. */





extern NJS_TEXLIST weapons_bed_2p_flame_effect_textures_texture_lists;

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1u,    &weapons_bed_2p_flame_effect_textures_texture_lists,    0,        10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0u,   NULL,  NULL,
};
// Spawn a falling particle with random spin at the first animation frame.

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
