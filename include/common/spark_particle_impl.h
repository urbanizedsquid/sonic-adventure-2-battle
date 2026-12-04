#ifndef COMMON_SPARK_PARTICLE_IMPL_H
#define COMMON_SPARK_PARTICLE_IMPL_H

#define SPARK_PARTICLE_DEFINE_CREATE(name, result_type, qualifier, particle_style) \
result_type *name(qualifier NJS_POINT3 *position, qualifier NJS_VECTOR *velocity, f32 size) \
{ \
    AL_PARTICLE_GC *particle = late_AllocParticle(&(particle_style)); \
    if (particle != NULL) { \
        particle->position = *position; \
        particle->velocity = *velocity; \
        particle->size = size; \
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f)); \
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f)); \
        particle->phase = 0; \
    } \
    return (result_type *)particle; \
}

#define SPARK_PARTICLE_DEFINE_UPDATE(name) \
s32 name(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle) \
{ \
    particle->angle += particle->angularVelocity; \
    particle->size += style->growth; \
    particle->position.x += particle->velocity.x; \
    particle->position.y += particle->velocity.y; \
    particle->position.z += particle->velocity.z; \
    particle->velocity.x *= style->drag; \
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag; \
    particle->velocity.z *= style->drag; \
    particle->animationFrame += style->frameSpeed; \
    particle->tilt = 0x4000 + NJM_DEG_ANG((10.0f * njSin(particle->phase))); \
    particle->phase += 0x222; \
    if ((u32)(s16)particle->animationFrame >= style->frameCount) { \
        particle->animationFrame = (f32)(style->frameCount - 1); \
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000); \
        if ((particle->color & 0xFF000000) != 0) return 1; \
        return 0; \
    } \
    return 1; \
}

#endif
