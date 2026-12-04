#include <common/snow_particle.h>

extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_2p_rocket_and_snow_textures_particle_descriptors;
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size) {
    AL_PARTICLE_GC *p = late_AllocParticle(&pyramid_cave_2p_rocket_and_snow_textures_particle_descriptors);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->angularVelocity = (int)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        p->oscillationPhase = 16.0f * (0.000030517578125f * rand());
        p->animationFrame += 0.000030517578125f * rand();
    }
    return p;
}
#pragma opt_propagation on
int ReflectItemBoxSnowPhase(unsigned phase, unsigned half) {
    unsigned value = phase % (half * 2);
    if (value >= half) value = half * 2 - value;
    return value;
}

int UpdateItemBoxSnowParticle(const AL_PARTICLE_GC_DESCRIPTOR *s, AL_PARTICLE_GC *p) {
    p->angle += p->angularVelocity;
    p->size += s->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= s->drag;
    p->velocity.y = s->gravity + p->velocity.y * s->drag;
    p->velocity.z *= s->drag;
    p->animationFrame += s->frameSpeed;
    p->tilt = (int)(182.04445f * (ReflectItemBoxSnowPhase((unsigned)p->oscillationPhase, 16) - 8)) + 0x4000;
    p->oscillationPhase += 0.26666668f;
    if ((short)p->animationFrame >= s->frameCount) {
        p->animationFrame = s->frameCount - 1;
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}
