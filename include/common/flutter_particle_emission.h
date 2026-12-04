#ifndef COMMON_FLUTTER_PARTICLE_EMISSION_H
#define COMMON_FLUTTER_PARTICLE_EMISSION_H


#define DEFINE_CIRCLE_EMIT_PARTICLE() \
AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size) \
{ \
    AL_PARTICLE_GC *particle = late_AllocParticle(&FlutterParticleFadingStyle); \
    if (particle != NULL) { \
        particle->position = *position; \
        particle->velocity = *velocity; \
        particle->size = size; \
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f)); \
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f)); \
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand()); \
        particle->animationFrame += (1.0f / 32768.0f) * rand(); \
    } \
    return particle; \
}

#define DEFINE_FLUTTER_PARTICLE_CREATE() \
AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size) \
{ \
    AL_PARTICLE_GC *particle = late_AllocParticle(&FlutterParticleStyle); \
    if (particle != NULL) { \
        particle->position = *position; \
        particle->velocity = *velocity; \
        particle->size = size; \
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f)); \
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f)); \
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand()); \
        particle->animationFrame += (1.0f / 32768.0f) * rand(); \
    } \
    return particle; \
}

#define DEFINE_FLUTTER_PARTICLE_REFLECT_PHASE() \
u32 FlutterParticleReflectPhase(u32 value, u32 halfRange) \
{ \
    u32 period = halfRange * 2; \
    u32 remainder = value % period; \
    if (remainder >= halfRange) remainder = period - remainder; \
    return remainder; \
}

#define DEFINE_FLUTTER_PARTICLE_UPDATE_FADING() \
s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle) \
{ \
    particle->angle = (Angle)((u32)particle->angle + (u32)particle->angularVelocity); \
    particle->size += style->growth; \
    particle->position.x += particle->velocity.x; \
    particle->position.y += particle->velocity.y; \
    particle->position.z += particle->velocity.z; \
    particle->velocity.x *= style->drag; \
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag; \
    particle->velocity.z *= style->drag; \
    particle->animationFrame += style->frameSpeed; \
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8)); \
    particle->oscillationPhase += (16.0f / 60.0f); \
    if ((u32)(s16)particle->animationFrame >= style->frameCount) { \
        particle->animationFrame = (f32)(style->frameCount - 1); \
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000); \
        if ((particle->color & 0xFF000000) != 0) return 1; \
        return 0; \
    } \
    return 1; \
}

#define DEFINE_FLUTTER_PARTICLE_UPDATE() \
s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle) \
{ \
    particle->angle = (Angle)((u32)particle->angle + (u32)particle->angularVelocity); \
    particle->size += style->growth; \
    particle->position.x += particle->velocity.x; \
    particle->position.y += particle->velocity.y; \
    particle->position.z += particle->velocity.z; \
    particle->velocity.x *= style->drag; \
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag; \
    particle->velocity.z *= style->drag; \
    particle->animationFrame += style->frameSpeed; \
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8)); \
    particle->oscillationPhase += (16.0f / 60.0f); \
    if ((u32)(s16)particle->animationFrame >= style->frameCount) { \
        particle->animationFrame = (f32)(style->frameCount - 1); \
        return 0; \
    } \
    return 1; \
}

#endif
