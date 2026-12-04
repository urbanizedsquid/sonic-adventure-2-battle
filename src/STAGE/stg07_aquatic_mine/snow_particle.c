/** Aquatic Mine's shared fading and moving snow-type particles. */
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char aquatic_mine_ring01_label_2[7] __attribute__((aligned(4))) = "ring01";

char aquatic_mine_ring02_label_2[7] __attribute__((aligned(4))) = "ring02";

char aquatic_mine_ring03_label_2[7] __attribute__((aligned(4))) = "ring03";

char aquatic_mine_ring04_label_2[7] __attribute__((aligned(4))) = "ring04";

char aquatic_mine_ring05_label_2[7] __attribute__((aligned(4))) = "ring05";

char aquatic_mine_ring06_label_2[7] __attribute__((aligned(4))) = "ring06";

char aquatic_mine_ring07_label_2[7] __attribute__((aligned(4))) = "ring07";

char aquatic_mine_ring08_label_2[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME aquatic_mine_sine_and_drift_particle_resources_texture_names_1[8] = { { aquatic_mine_ring01_label_2, 0x0u, 0x0u },
    { aquatic_mine_ring02_label_2, 0x0u, 0x0u },
    { aquatic_mine_ring03_label_2, 0x0u, 0x0u },
    { aquatic_mine_ring04_label_2, 0x0u, 0x0u },
    { aquatic_mine_ring05_label_2, 0x0u, 0x0u },
    { aquatic_mine_ring06_label_2, 0x0u, 0x0u },
    { aquatic_mine_ring07_label_2, 0x0u, 0x0u },
    { aquatic_mine_ring08_label_2, 0x0u, 0x0u } };

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg07D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(aquatic_mine_sine_and_drift_particle_resources_texture_names_1)
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1u, &RingGroupTextures, 0u, 8u,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1u, &RingGroupTextures, 0u, 8u,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0u, NULL, NULL,
};

char aquatic_mine_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";
char aquatic_mine_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";
char aquatic_mine_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";
char aquatic_mine_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";
char aquatic_mine_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";
char aquatic_mine_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";
char aquatic_mine_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";
char aquatic_mine_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME aquatic_mine_sine_and_drift_particle_resources_texture_list_names[8] = {
    { aquatic_mine_roketthrust01_label_2, 0, 0 },
    { aquatic_mine_roketthrust02_label_2, 0, 0 },
    { aquatic_mine_roketthrust03_label_2, 0, 0 },
    { aquatic_mine_roketthrust04_label_2, 0, 0 },
    { aquatic_mine_roketthrust05_label_2, 0, 0 },
    { aquatic_mine_roketthrust06_label_2, 0, 0 },
    { aquatic_mine_roketthrust07_label_2, 0, 0 },
    { aquatic_mine_roketthrust08_label_2, 0, 0 },
};

NJS_TEXLIST aquatic_mine_sine_and_drift_particle_resources_texture_list = {
#include "assets/stg07D/aquatic_mine_sine_and_drift_particle_resources_texture_list.inc"
    aquatic_mine_sine_and_drift_particle_resources_texture_list_fields_0(aquatic_mine_sine_and_drift_particle_resources_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1u, &aquatic_mine_sine_and_drift_particle_resources_texture_list, 0u, 8u,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1u, &aquatic_mine_sine_and_drift_particle_resources_texture_list, 0u, 8u,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};

#include "OBJECT/chunk_geometry.h"

char aquatic_mine_snowp01_label_2[8] __attribute__((aligned(4))) = "snowp01";

char aquatic_mine_snowp02_label_2[8] __attribute__((aligned(4))) = "snowp02";

char aquatic_mine_snowp03_label_2[8] __attribute__((aligned(4))) = "snowp03";

char aquatic_mine_snowp04_label_2[8] __attribute__((aligned(4))) = "snowp04";

char aquatic_mine_snowp05_label_2[8] __attribute__((aligned(4))) = "snowp05";

char aquatic_mine_snowp06_label_2[8] __attribute__((aligned(4))) = "snowp06";

char aquatic_mine_snowp07_label_2[8] __attribute__((aligned(4))) = "snowp07";

char aquatic_mine_snowp08_label_2[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME aquatic_mine_particle_texture_names_47_ca0_texture_list_names[8] = {
    { aquatic_mine_snowp01_label_2, 0x0u, 0x0u },
    { aquatic_mine_snowp02_label_2, 0x0u, 0x0u },
    { aquatic_mine_snowp03_label_2, 0x0u, 0x0u },
    { aquatic_mine_snowp04_label_2, 0x0u, 0x0u },
    { aquatic_mine_snowp05_label_2, 0x0u, 0x0u },
    { aquatic_mine_snowp06_label_2, 0x0u, 0x0u },
    { aquatic_mine_snowp07_label_2, 0x0u, 0x0u },
    { aquatic_mine_snowp08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_particle_texture_names_47_ca0_texture_list = {
#include "assets/stg07D/aquatic_mine_particle_texture_names_47_ca0_texture_list.inc"
    aquatic_mine_particle_texture_names_47_ca0_texture_list_fields_0(aquatic_mine_particle_texture_names_47_ca0_texture_list_names)
};

#include "assets/stg07D/snow_particle.inc"

#include "common/snow_particle.h"

extern NJS_TEXLIST aquatic_mine_particle_texture_names_47_ca0_texture_list;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1u,    &aquatic_mine_particle_texture_names_47_ca0_texture_list,        0u,       8u,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0u,    NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1u,    &aquatic_mine_particle_texture_names_47_ca0_texture_list,  0u,       8u,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0u,   NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    257u,  &aquatic_mine_particle_texture_names_47_ca0_texture_list,         0u,       8u,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0u,   NULL,  NULL,
};

Uint32 SnowParticleColor =
ASSET_SnowParticleColor
;

/* Snow particle allocation, motion, animation and lifetime. */
#include "common/snow_particle.h"

// Spawn a fading snow particle with a random spin and oscillation phase.
/* Snow particle allocation, motion, animation and lifetime. */
#include "common/snow_particle.h"

// Spawn a fading snow particle with a random spin and oscillation phase.
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SnowParticleFadingStyle);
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
// Fold the second half of the period back toward zero.
u32 SnowParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

// Rock the snow particle as it moves and fade its last animation frame.
s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(SnowParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0) return 1;
        return 0;
    }
    return 1;
}
// Spawn a snow particle with a random spin and oscillation phase.
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SnowParticleStyle);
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
// Rock the snow particle as it moves until its animation ends.
s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(SnowParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}
// Advance the tinted particle's motion and stop it at the final frame.
s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
// Spawn a tinted snow particle using the supplied oscillation phase.
AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SnowParticleColoredStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.2f * ((1.0f / 32768.0f) * rand()) - 0.1f));
        particle->oscillationPhase = phase;
        particle->animationFrame += (1.0f / 32768.0f) * rand();
        particle->color = SnowParticleColor;
    }
    return particle;
}
