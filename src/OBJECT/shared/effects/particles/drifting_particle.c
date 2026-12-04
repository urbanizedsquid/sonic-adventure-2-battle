
#include "assets/boss_bigbogyD/drifting_particle.inc"

#include <sa2b_types.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>
#include <stddef.h>

/* Typed views of the independently addressed four-byte readonly scalars.
 * The historical C spelling is unknown; each view exposes its observed f32. */
typedef struct DriftingParticleParameter {f32 value;} DriftingParticleParameter;
size_assert(DriftingParticleParameter,4);
static_assert(offsetof(DriftingParticleParameter,value)==0);
size_assert(AL_PARTICLE_GC,64);
size_assert(AL_PARTICLE_GC_DESCRIPTOR,56);
static_assert(offsetof(AL_PARTICLE_GC,position)==8);
static_assert(offsetof(AL_PARTICLE_GC,color)==20);
static_assert(offsetof(AL_PARTICLE_GC,tilt)==28);
static_assert(offsetof(AL_PARTICLE_GC,velocity)==32);
static_assert(offsetof(AL_PARTICLE_GC,angularVelocity)==44);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,drag)==20);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,gravity)==24);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,growth)==28);
static_assert(offsetof(AL_PARTICLE_GC_DESCRIPTOR,update)==32);
extern const DriftingParticleParameter DriftingParticleRandomScale;
extern const DriftingParticleParameter DriftingParticleZero;
extern const DriftingParticleParameter DriftingParticleAngleScale;
extern const DriftingParticleParameter DriftingParticleTurnDegrees;
extern const DriftingParticleParameter DriftingParticleTiltRange;
extern const DriftingParticleParameter DriftingParticleSpinRange;
extern const DriftingParticleParameter DriftingParticleSpinCenter;
/* The maintained descriptor view fits inside each preserved Original owner. */
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_activation_drifting_particle_settings_particle_descriptors;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
AL_PARTICLE_GC *DriftingParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,f32);
s32 UpdateStageActivationDrift(const AL_PARTICLE_GC_DESCRIPTOR *,AL_PARTICLE_GC *);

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
    AL_PARTICLE_GC *particle = late_AllocParticle(&eternal_engine_2p_activation_drifting_particle_settings_particle_descriptors);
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

s32 UpdateStageActivationDrift(const AL_PARTICLE_GC_DESCRIPTOR *style,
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

#include <samt/core.h>
#include <include/chao/shared/al_particle_gc_local.h>

s32 UpdateStageActivationDrift(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char eternal_engine_2p_activation_drifting_particle_settings_sikake_37_32_name[] __attribute__((aligned(4))) = "sikake_37_32";
NJS_TEXNAME eternal_engine_2p_activation_drifting_particle_settings_texture_names[1] = { { eternal_engine_2p_activation_drifting_particle_settings_sikake_37_32_name, 0, 0 } };
NJS_TEXLIST eternal_engine_2p_activation_drifting_particle_settings_texture_list = { eternal_engine_2p_activation_drifting_particle_settings_texture_names, 1 };

AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_activation_drifting_particle_settings_particle_descriptors = {
    1u, &eternal_engine_2p_activation_drifting_particle_settings_texture_list, 0u, 1u,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    UpdateStageActivationDrift, 75000.0f, NULL, 0u, NULL, NULL,
};
