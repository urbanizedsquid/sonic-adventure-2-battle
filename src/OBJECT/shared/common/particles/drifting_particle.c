
#include "assets/boss_bigbogyD/drifting_particle.inc"

#include "common/drifting_particle.h"

const DriftingParticleParameter DriftingParticleRandomScale = {
ASSET_DriftingParticleRandomScale
};
const DriftingParticleParameter DriftingParticleZero = {
ASSET_DriftingParticleZero
};
const DriftingParticleParameter DriftingParticleAngleScale = {
ASSET_DriftingParticleAngleScale
};
const DriftingParticleParameter DriftingParticleTurnDegrees = {
ASSET_DriftingParticleTurnDegrees
};
#define TRAIL_RANDOM (DriftingParticleRandomScale.value * (float)rand())
#define TRAIL_ANGLE(v) ((Angle)(DriftingParticleAngleScale.value * (v)))
AL_PARTICLE_GC *DriftingParticleCreate(const NJS_POINT3 *origin,
                                      const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&ActivationDriftingStyle);
    if (particle) {
        particle->position = *origin;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = TRAIL_ANGLE(DriftingParticleTurnDegrees.value * TRAIL_RANDOM);
        particle->tilt = 0x4000 + TRAIL_ANGLE(DriftingParticleTiltRange.value * TRAIL_RANDOM);
        particle->angularVelocity = TRAIL_ANGLE(DriftingParticleSpinRange.value * TRAIL_RANDOM - DriftingParticleSpinCenter.value);
    }
    return particle;
}

const DriftingParticleParameter DriftingParticleTiltRange = {
ASSET_DriftingParticleTiltRange
};
const DriftingParticleParameter DriftingParticleSpinRange = {
ASSET_DriftingParticleSpinRange
};
const DriftingParticleParameter DriftingParticleSpinCenter = {
ASSET_DriftingParticleSpinCenter
};

s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style,
                                     AL_PARTICLE_GC *particle)
{
    /* Alive returns the last rand() result, which can itself be zero. */
    int result;
    unsigned alpha;
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    if (DriftingParticleRandomScale.value * (float)(result = rand()) < 0.03f) {
        particle->velocity.x += 0.2f * (DriftingParticleRandomScale.value * (float)(result = rand()) - 0.5f);
        particle->velocity.z += 0.2f * (DriftingParticleRandomScale.value * (float)(result = rand()) - 0.5f);
    }
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    alpha = particle->color >> 24;
    if (alpha < 10 || particle->size < DriftingParticleZero.value) return 0;
    particle->color = (particle->color & 0xFFFFFF) | ((alpha - 2) << 24);
    return result;
}
