#include <STAGE/eternal_engine_2p/flutter_particles.h>
#include <STAGE/eternal_engine_2p/snow_particles.h>

extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_snow_particle_descriptors_particle_descriptors_01;
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_snow_particle_descriptors_particle_descriptors_02;
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_snow_particle_descriptors_particle_descriptors_03;
extern u32 eternal_engine_2p_snow_particle_descriptors_unsigned_word;

AL_PARTICLE_GC *CreateSnowParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&eternal_engine_2p_snow_particle_descriptors_particle_descriptors_01);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}

int ReflectStageSnowPhase(unsigned int value, unsigned int half_period)
{
    unsigned int phase = value % (half_period * 2);
    if (phase >= half_period)
        phase = (half_period * 2) - phase;
    return phase;
}

s32 UpdateFadingStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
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
    p->tilt = ((int)((182.044449f) * (ReflectStageSnowPhase((unsigned int)p->groundHeight, 16) - 8))) + 0x4000;
    p->groundHeight += 0.26666668f;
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

AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&eternal_engine_2p_snow_particle_descriptors_particle_descriptors_02);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((1.3f * ((1.0f / 32768.0f) * rand()) - 0.6f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}

s32 UpdateStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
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
    p->tilt = ((int)((182.044449f) * (ReflectStageSnowPhase((unsigned int)p->groundHeight, 16) - 8))) + 0x4000;
    p->groundHeight += 0.26666668f;
    if (((unsigned int)((short)((int)p->animationFrame))) >= emitter->frameCount)
    {
        p->animationFrame = (float)(emitter->frameCount - 1);
        return 0;
    }
    return 1;
}

s32 UpdateColoredStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *info, AL_PARTICLE_GC *p)
{
    p->angle += p->angularVelocity;
    p->size += info->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= info->drag;
    p->velocity.y = info->gravity + (p->velocity.y * info->drag);
    p->velocity.z *= info->drag;
    p->animationFrame += info->frameSpeed;
    if (((short)p->animationFrame) >= info->frameCount)
    {
        p->animationFrame = info->frameCount - 1;
        return 0;
    }
    return 1;
}

AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&eternal_engine_2p_snow_particle_descriptors_particle_descriptors_03);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.2f * ((1.0f / 32768.0f) * rand()) - 0.1f));
        particle->oscillationPhase = phase;
        particle->animationFrame += (1.0f / 32768.0f) * rand();
        particle->color = eternal_engine_2p_snow_particle_descriptors_unsigned_word;
    }
    return particle;
}

#include "assets/stg56D/stage_snow_particles.inc"

#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST eternal_engine_2p_monitor_collision_and_rewards_texture_list;
extern s32 UpdateFadingStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 UpdateStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 UpdateColoredStageSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_snow_particle_descriptors_particle_descriptors_01 = {
    1, &eternal_engine_2p_monitor_collision_and_rewards_texture_list, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    UpdateFadingStageSnowParticle, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_snow_particle_descriptors_particle_descriptors_02 = {
    1, &eternal_engine_2p_monitor_collision_and_rewards_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    UpdateStageSnowParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_snow_particle_descriptors_particle_descriptors_03 = {
    0x101, &eternal_engine_2p_monitor_collision_and_rewards_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    UpdateColoredStageSnowParticle, 75000.0f, NULL, 0, NULL, NULL,
};

u32 eternal_engine_2p_snow_particle_descriptors_unsigned_word =
ASSET_eternal_engine_2p_snow_particle_descriptors_unsigned_word
;
