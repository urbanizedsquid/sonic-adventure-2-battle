

#include "common/drift_particle.h"

extern AL_PARTICLE_GC_DESCRIPTOR metal_harbor_drift_particle_style ;
extern AL_PARTICLE_GC_DESCRIPTOR metal_harbor_floor_drift_particle_style ;



// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&metal_harbor_drift_particle_style);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * (0.000030517578125f * rand()) - 5.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateFloorDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 groundHeight)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&metal_harbor_floor_drift_particle_style);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * (0.000030517578125f * rand()) - 5.0f));
        particle->groundHeight = groundHeight;
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    f32 speed;
    f32 scale;
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    /* Ease descending motion near the floor while retaining 99% of speed. */
    if (particle->velocity.y < 0.0f && particle->position.y < 10.0f + particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y *= 0.94f;
        scale = (0.99f * speed) / njScalor(&particle->velocity);
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
    }
    /* At the floor, redirect the original speed into the horizontal plane.
     * Supply a small random direction when that projection is near zero. */
    if (particle->position.y < particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y = 0.0f;
        scale = njScalor(&particle->velocity);
        if (scale < 0.001f) {
            particle->velocity.x = 0.1f * (0.000030517578125f * rand() - 0.5f);
            particle->velocity.z = 0.1f * (0.000030517578125f * rand() - 0.5f);
            scale = njScalor(&particle->velocity);
        }
        scale = speed / scale;
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
        particle->position.y = particle->groundHeight;
    }
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}


#include <samt/ninja/njmath.h>
extern AL_PARTICLE_GC_DESCRIPTOR metal_harbor_drift_color_bounce_style;
extern f32 metal_harbor_drift_color_bounce_factor;
AL_PARTICLE_GC *CreateDriftColorBounceParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 groundHeight)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&metal_harbor_drift_color_bounce_style);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->tilt = 0x4000 + (s32)(182.04445f * (10.0f * (0.000030517578f * rand()) - 5.0f));
        particle->groundHeight = groundHeight;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

s32 UpdateDriftColorBounceParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    f32 speed;
    f32 scale;
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    /* Ease descending motion near the floor while retaining 99.5% of speed. */
    if (particle->velocity.y < 0.0f && particle->position.y < 50.0f + particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y *= 0.93f;
        scale = (0.995f * speed) / njScalor(&particle->velocity);
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
    }
    /* At the floor, apply the external bounce factor and preserve original speed.
     * Supply a small random direction when that projection is near zero. */
    if (particle->position.y < particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y *= metal_harbor_drift_color_bounce_factor;
        scale = njScalor(&particle->velocity);
        if (scale < 0.001f) {
            particle->velocity.x = 0.1f * (0.000030517578f * rand() - 0.5f);
            particle->velocity.z = 0.1f * (0.000030517578f * rand() - 0.5f);
            scale = njScalor(&particle->velocity);
        }
        scale = speed / scale;
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
        particle->position.y = particle->groundHeight;
    }
    scale = (f32)(particle->color >> 24);
    scale /= 255.0f;
    scale *= 239.19f;
    particle->color = (particle->color & 0xFFFFFF) | ((u32)(s32)scale << 24);
    if ((u32)(s16)particle->animationFrame >= style->frameCount || (particle->color >> 24) < 3) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}





f32 metal_harbor_drift_color_bounce_factor;
#undef DriftUpdateParticle

#include <common/drift_particle.h>

extern NJS_TEXLIST RocketThrustTextureList;

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 UpdateDriftColorBounceParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR metal_harbor_drift_particle_style = {
    1, &RocketThrustTextureList, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR metal_harbor_floor_drift_particle_style = {
    1, &RocketThrustTextureList, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR metal_harbor_drift_color_bounce_style = {
    1, &RocketThrustTextureList, 0, 8,
    0.35f, 0.86f, 0.3f, 0.2f,
    UpdateDriftColorBounceParticle, 40000.0f, NULL, 0, NULL, NULL,
};
