#include <STAGE/eternal_engine_2p/flash_particles.h>

AL_PARTICLE_GC *CreateStageDriftingParticle(const NJS_POINT3 *position, const NJS_POINT3 *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EternalEngine2pFallingParticleStyle);
    if (particle)
  {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)((182.044449f) * (((80.0f) * ((3.05175781e-05f) * ((float)rand()))) - (40.0f)));
        particle->angularVelocity = (int)((182.044449f) * (((0.5f) * ((3.05175781e-05f) * ((float)rand()))) - (0.25f)));
        particle->animationFrame = (0.0f);
    }
    return particle;
}

s32 DriftingSpriteUpdate(const AL_PARTICLE_GC_DESCRIPTOR *params, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += params->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= params->drag;
    particle->velocity.y = params->gravity + (particle->velocity.y * params->drag);
    particle->velocity.z *= params->drag;
    particle->animationFrame += params->frameSpeed;
    if (((short)particle->animationFrame) >= params->frameCount)
  {
        return 0;
    }
    return 1;
}
