#include <STAGE/eternal_engine_2p/sine_particles.h>

extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pSineParticleStyle;

AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *position,
                            const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EternalEngine2pSineParticleStyle);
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

s32 UpdateStageSineParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
{
    p->angle += p->angularVelocity;
    p->size += emitter->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= emitter->drag;
    p->velocity.y = emitter->gravity + (p->velocity.y * emitter->drag);
    p->velocity.z *= emitter->drag;
    p->animationFrame += emitter->frameSpeed;
    p->tilt = ((int)((182.044449f) * (10.0f * njSin(p->phase)))) + 0x4000;
    p->phase += 0x222;
    if (((unsigned int)((short)((int)p->animationFrame))) >= emitter->frameCount)
    {
        p->animationFrame = (float)(emitter->frameCount - 1);
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}

AL_PARTICLE_GC *MakeParticle(const NJS_VECTOR *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *p = late_AllocParticle(EternalEngine2pSineParticleFastStyle);
    if (p)
    {
        p->position = *position;
        p->velocity = *velocity;
        p->size = scale;
        p->angle = (182.044449f) * ((10.0f * ((3.05175781e-05f) * ((float)rand()))) - 5.0f);
        p->angularVelocity = (182.044449f) * (((3.05175781e-05f) * ((float)rand())) - (0.5f));
        p->phase = 0;
        p->animationFrame = (0.5f) * ((3.05175781e-05f) * ((float)rand()));
    }
    return p;
}

s32 UpdateFastStageSineParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
{
    p->angle += p->angularVelocity;
    p->size += emitter->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= emitter->drag;
    p->velocity.y = emitter->gravity + (p->velocity.y * emitter->drag);
    p->velocity.z *= emitter->drag;
    p->animationFrame += emitter->frameSpeed;
    p->tilt = ((int)((182.044449f) * (10.0f * njSin(p->phase)))) + 0x4000;
    p->phase += 0x222;
    if (((unsigned int)((short)((int)p->animationFrame))) >= emitter->frameCount)
    {
        p->animationFrame = (float)(emitter->frameCount - 1);
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}
