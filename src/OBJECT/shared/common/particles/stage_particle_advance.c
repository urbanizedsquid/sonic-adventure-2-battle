#include <include/chao/shared/al_particle_gc_local.h>

typedef AL_PARTICLE_GC_DESCRIPTOR StageParticleAdvanceStyle;
typedef AL_PARTICLE_GC StageParticleAdvanceWork;

// Advance the particle under drag and gravity until the animation ends.
s32 AdvanceStageParticle(const StageParticleAdvanceStyle *style, StageParticleAdvanceWork *particle)
{
    particle->angle = (s32)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount)
        return 0;
    return 1;
}
