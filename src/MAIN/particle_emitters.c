#include "assets/main/particle_emitters.inc"

#include <samt/core.h>

#include <MAIN/particle_emitters_local.h>
#include <MAIN/particle_textures_api.h>
MotionSpawnCallback motion_spawn_callback;

const char particle_emitters_bomb03_text[7] ATTRIBUTE_ALIGN(8) = "bomb03";
const char particle_emitters_bomb04_text[7] ATTRIBUTE_ALIGN(8) = "bomb04";
const char particle_emitters_bomb05_text[7] ATTRIBUTE_ALIGN(8) = "bomb05";
const char particle_emitters_bomb06_text[7] ATTRIBUTE_ALIGN(8) = "bomb06";
const char particle_emitters_bomb07_text[7] ATTRIBUTE_ALIGN(8) = "bomb07";
const char particle_emitters_bomb08_text[7] ATTRIBUTE_ALIGN(8) = "bomb08";
const char particle_emitters_bomb09_text[7] ATTRIBUTE_ALIGN(8) = "bomb09";
const char particle_emitters_bomb10_text[7] ATTRIBUTE_ALIGN(8) = "bomb10";
const char particle_emitters_bomb11_text[7] ATTRIBUTE_ALIGN(8) = "bomb11";
const char particle_emitters_bomb12_text[7] ATTRIBUTE_ALIGN(8) = "bomb12";
const char particle_emitters_bomb13_text[7] ATTRIBUTE_ALIGN(8) = "bomb13";
const char particle_emitters_bomb14_text[7] ATTRIBUTE_ALIGN(8) = "bomb14";

NJS_TEXNAME al_fast_animated_particle_texture_names[12] = {
    {(void *)particle_emitters_bomb03_text, 0, 0},
    {(void *)particle_emitters_bomb04_text, 0, 0},
    {(void *)particle_emitters_bomb05_text, 0, 0},
    {(void *)particle_emitters_bomb06_text, 0, 0},
    {(void *)particle_emitters_bomb07_text, 0, 0},
    {(void *)particle_emitters_bomb08_text, 0, 0},
    {(void *)particle_emitters_bomb09_text, 0, 0},
    {(void *)particle_emitters_bomb10_text, 0, 0},
    {(void *)particle_emitters_bomb11_text, 0, 0},
    {(void *)particle_emitters_bomb12_text, 0, 0},
    {(void *)particle_emitters_bomb13_text, 0, 0},
    {(void *)particle_emitters_bomb14_text, 0, 0},
};

NJS_TEXLIST al_fast_animated_particle_textures = {
#include "assets/main/al_fast_animated_particle_textures.inc"
    al_fast_animated_particle_textures_fields_0(al_fast_animated_particle_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR enemy_animated_particle_style = {
    0x1,      &al_fast_animated_particle_textures, 0, 12,   0.3f, 0.93f, 0.0f, 0.1f,
    AL_ParticleMoveOscillating, 75000.0f, NULL,          0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR al_slow_animated_particle_style = {
    0x101, &al_fast_animated_particle_textures,           0,        12,   0.2f, 0.93f, 0.0f, 0.1f,
    AL_ParticleMoveAnimated, 75000.0f, NULL, 0,    NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR al_fast_animated_particle_style = {
    0x101, &al_fast_animated_particle_textures,           0,        12,   0.7f, 0.9f, 0.0f, 1.0f,
    AL_ParticleMoveAnimated, 75000.0f, NULL, 0,    NULL, NULL,
};

/* Original frame expiration narrows to signed16, then compares as unsigned. */
/* Original fuses Y acceleration and schedules the frame conversion. */
s32 AL_ParticleMoveAnimated(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle) {
    particle->angle = (s32)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size = (f32)(particle->size + style->growth);
    particle->position.x = (f32)(particle->position.x + particle->velocity.x);
    particle->position.y = (f32)(particle->position.y + particle->velocity.y);
    particle->position.z = (f32)(particle->position.z + particle->velocity.z);
    particle->velocity.x = (f32)(particle->velocity.x * style->drag);
    particle->velocity.y = (f32)((particle->velocity.y * style->drag) + style->gravity);
    particle->velocity.z = (f32)(particle->velocity.z * style->drag);
    particle->animationFrame = (f32)(particle->animationFrame + style->frameSpeed);
    if ((u32)(s16)particle->animationFrame >= (u32)style->frameCount) {
        return 0;
    }
    return 1;
}

/* Original fuses Y acceleration and schedules the triangle/frame conversions. */
s32 AL_ParticleMoveOscillating(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle) {
    u32 phase;
    s32 triangle;
    s32 tilt;
    f32 scaled_triangle;

    particle->angle = (s32)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size = (f32)(particle->size + style->growth);
    particle->position.x = (f32)(particle->position.x + particle->velocity.x);
    particle->position.y = (f32)(particle->position.y + particle->velocity.y);
    particle->position.z = (f32)(particle->position.z + particle->velocity.z);
    particle->velocity.x = (f32)(particle->velocity.x * style->drag);
    particle->velocity.y = (f32)((particle->velocity.y * style->drag) + style->gravity);
    particle->velocity.z = (f32)(particle->velocity.z * style->drag);
    particle->animationFrame = (f32)(particle->animationFrame + style->frameSpeed);
    phase = (u32)particle->oscillationPhase & 0x1F;
    if (phase >= 0x10U) {
        phase = 0x20 - phase;
    }
    triangle = (s32)phase - 8;
    scaled_triangle = 182.044449f * (f32)triangle;
    tilt = (s32)scaled_triangle;
    particle->tilt = tilt + 0x4000;
    particle->oscillationPhase += 0.266666681f;
    if ((u32)(s16)particle->animationFrame >= (u32)style->frameCount) {
        return 0;
    }
    return 1;
}

/* Original fuses random ranges/frame offset and schedules allocation/callback setup. */
GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(const NJS_POINT3 *position,
                                                       const NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&al_fast_animated_particle_style);

    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.044449f *
            (particleInitialAngleRangeDegrees * (particleEmittersRandomSampleScale * (f32)rand()) - particleInitialAngleOffsetDegrees));
        particle->angularVelocity = (s32)(182.044449f *
            (alParticleAngularVelocityRangeDegrees * (particleEmittersRandomSampleScale * (f32)rand()) - alParticleAngularVelocityOffsetDegrees));
        particle->oscillationPhase = phase;
        particle->animationFrame += particleEmittersRandomSampleScale * (f32)rand();
        if (motion_spawn_callback != NULL) {
            motion_spawn_callback(position, velocity, size, particle_emitters_float_zero);
        }
    }
    return (GC_FLOAT_PHASE_PARTICLE *)particle;
}

/* Original fuses random ranges/frame offset and schedules allocation/callback setup. */
void *AL_CreateSlowAnimatedParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                    f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&al_slow_animated_particle_style);

    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.044449f *
            (particleInitialAngleRangeDegrees * (particleEmittersRandomSampleScale * (f32)rand()) - particleInitialAngleOffsetDegrees));
        particle->angularVelocity = (s32)(182.044449f *
            (alParticleAngularVelocityRangeDegrees * (particleEmittersRandomSampleScale * (f32)rand()) - alParticleAngularVelocityOffsetDegrees));
        particle->oscillationPhase = phase;
        particle->animationFrame += particleEmittersRandomSampleScale * (f32)rand();
        if (motion_spawn_callback != NULL) {
            motion_spawn_callback(position, velocity, size, particle_emitters_float_zero);
        }
    }
    return particle;
}

/* Original fuses random ranges/frame offset and schedules allocation/callback setup. */
EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                           f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&enemy_animated_particle_style);

    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.044449f *
            (particleInitialAngleRangeDegrees * (particleEmittersRandomSampleScale * (f32)rand()) - particleInitialAngleOffsetDegrees));
        particle->angularVelocity = (s32)(182.044449f *
            (enemyParticleAngularVelocityRangeDegrees * (particleEmittersRandomSampleScale * (f32)rand()) - enemyParticleAngularVelocityOffsetDegrees));
        particle->oscillationPhase = particleOscillationPhaseRange * (particleEmittersRandomSampleScale * (f32)rand());
        particle->animationFrame += particleEmittersRandomSampleScale * (f32)rand();
        if (motion_spawn_callback != NULL) {
            motion_spawn_callback(position, velocity, size, particle_emitters_float_zero);
        }
    }
    return (EnemyParticle *)particle;
}

const f32 particleInitialAngleRangeDegrees =
ASSET_particleInitialAngleRangeDegrees
;
const f32 particleEmittersRandomSampleScale =
ASSET_particle_emitters_float_one_over_32768
;
const f32 particleInitialAngleOffsetDegrees =
ASSET_particleInitialAngleOffsetDegrees
;
const f32 alParticleAngularVelocityRangeDegrees =
ASSET_alParticleAngularVelocityRangeDegrees
;
const f32 alParticleAngularVelocityOffsetDegrees =
ASSET_alParticleAngularVelocityOffsetDegrees
;
const f32 particle_emitters_float_zero =
ASSET_particle_emitters_float_zero
;
const f32 enemyParticleAngularVelocityRangeDegrees =
ASSET_enemyParticleAngularVelocityRangeDegrees
;
const f32 enemyParticleAngularVelocityOffsetDegrees =
ASSET_enemyParticleAngularVelocityOffsetDegrees
;

const f32 particleOscillationPhaseRange =
ASSET_particleOscillationPhaseRange
;
