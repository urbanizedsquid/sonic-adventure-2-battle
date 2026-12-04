/** Weapons Bed falling particles and their timed motion. */
#include "include/chao/shared/al_particle_gc_local.h"
typedef NJS_VECTOR Vector;
typedef AL_PARTICLE_GC Particle;
extern AL_PARTICLE_GC_DESCRIPTOR weapons_bed_falling_particle_style;
extern Particle *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern int rand(void);
Particle *FallingParticleCreate(Vector *position, Vector *velocity, float scale)
{
    Particle *particle = late_AllocParticle(&weapons_bed_falling_particle_style);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (80.0f * (0.000030517578f * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578f * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}

s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((short)particle->animationFrame >= style->frameCount) { return 0; }
    return 1;
}
