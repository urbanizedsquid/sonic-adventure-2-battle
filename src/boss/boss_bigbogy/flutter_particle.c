
#include "assets/stg10D/flutter_particle_emission.inc"
#include <common/flutter_particle_emission.h>

/* Flutter particle creation, reflected phase motion, animation and fading. */
#include <common/flutter_particle.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, oscillationPhase) == 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0x0C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, growth) == 0x1C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle;
extern AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle;
// Start a fading flutter particle with a random spin and oscillation phase.
AL_PARTICLE_GC *CircleEmitParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FlutterParticleFadingStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}
// Start a flutter particle with a random spin and oscillation phase.
AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FlutterParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}
// Fold the second half of the period back toward zero.
u32 FlutterParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}
// Rock the particle as it moves and halve its opacity on the last frame.
s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (Angle)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0) return 1;
        return 0;
    }
    return 1;
}
// Rock the moving particle until it reaches the end of its animation.
s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (Angle)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += (16.0f / 60.0f);
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

#include <samt/ninja/njmatrix.h>
#include <common/flutter_particle.h>
typedef NJS_VECTOR Vector;
extern const Vector FlutterEmissionVelocity;
extern const Vector FlutterEmissionPosition;
void FlutterParticleEmitCircle(const Vector *center, const Vector *velocity, float radius, float scale, int count) {
    Vector initialVelocity = FlutterEmissionVelocity;
    Vector initialPosition = FlutterEmissionPosition;
    Vector position;
    Vector travel;
    unsigned char i;
    int step = 65536 / count;
    int angle = 0;
    initialPosition.z = radius;
    njPushMatrixEx();
    njUnitMatrix(0);
    initialVelocity.y *= scale;
    initialVelocity.z *= scale;
    for (i = 0; i < count; i++) {
        njRotateY(0, angle);
        njCalcPoint(0, &initialPosition, &position);
        njCalcVector(0, &initialVelocity, &travel);
        position.x += center->x;
        position.y += center->y;
        position.z += center->z;
        travel.x += velocity->x;
        travel.y += velocity->y;
        travel.z += velocity->z;
        CircleEmitParticle(&position, &travel, scale);
        angle += step;
    }
    njPopMatrixEx();
}

const Vector FlutterEmissionVelocity = {
ASSET_FlutterEmissionVelocity
};
const Vector FlutterEmissionPosition = {
ASSET_FlutterEmissionPosition
};


#include <include/chao/shared/al_particle_gc_local.h>
#include <OBJECT/particle_gc_phase_initial.h>

extern NJS_TEXLIST king_boom_boo_phase_particle_settings_texture_list;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

GC_FLOAT_PHASE_INITIAL king_boom_boo_flutter_particle_particle_initial_state = {
#include "assets/boss_bigbogyD/king_boom_boo_flutter_particle_particle_initial_state.inc"
    king_boom_boo_flutter_particle_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    2, &king_boom_boo_phase_particle_settings_texture_list, 0, 8,
                                                        0.11f, 0.98f, 0.0065f, 0.03f,
                                                        FlutterParticleUpdateFading, 75000.0f, &king_boom_boo_flutter_particle_particle_initial_state, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    2,        &king_boom_boo_phase_particle_settings_texture_list, 0, 8,
    0.06f, 0.98f, -0.001f, 0.05f,
    FlutterParticleUpdate, 22500.0f, &king_boom_boo_flutter_particle_particle_initial_state, 0, NULL, NULL
};
