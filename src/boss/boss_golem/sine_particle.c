#include "common/sine_particle.h"

// Start a swaying particle with a random angle, spin and initial frame.
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *position,
                          const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SineParticleStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        /* Degree offsets are converted to Ninja angle units. */
        particle->angle = (Angle)(182.04445f * (15.0f * (0.000030517578125f * (f32)rand()) - 7.5f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * (f32)rand() - 0.5f));
        particle->phase = 0;
        particle->animationFrame = 0.5f * (0.000030517578125f * (f32)rand());
    }
    return particle;
}
// Tilt the particle along a sine wave, then fade its last animation frame.
s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * njSin(particle->phase)));
    particle->phase = (u32)particle->phase + 0x222u;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        particle->color = (particle->color & 0x00FFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}
// Start the fast particle variant with a random angle, spin and initial frame.
AL_PARTICLE_GC *MakeParticle(const NJS_POINT3 *position,
                                   const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SineParticleFastStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (10.0f * (0.000030517578125f * (f32)rand()) - 5.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * (f32)rand() - 0.5f));
        particle->phase = 0;
        particle->animationFrame = 0.5f * (0.000030517578125f * (f32)rand());
    }
    return particle;
}
// Tilt the particle along a sine wave, then fade its last animation frame.
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * njSin(particle->phase)));
    particle->phase = (u32)particle->phase + 0x222u;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        particle->color = (particle->color & 0x00FFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}


#include <samt/core.h>
#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST shared_ring_textures_texture_lists;

s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1,      &shared_ring_textures_texture_lists, 0,        8,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0,     NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1,      &shared_ring_textures_texture_lists,     0,        8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0,    NULL,  NULL,
};
