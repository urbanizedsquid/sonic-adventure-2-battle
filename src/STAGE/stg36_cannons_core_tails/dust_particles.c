






#include <common/player_dust.h>

extern const NJS_VECTOR CannonsCoreEggmanParticleGcdustRadialOrigin ;

extern const NJS_VECTOR CannonsCoreEggmanParticleGcdustRadialVelocity ;

extern AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_05 ;

extern AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_04 ;

extern AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_03 ;

extern AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_01 ;

extern AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_02 ;


// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&CannonsCoreEggmanDustParticlesParticleDescriptors_02);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (GC_FLOAT_PHASE_PARTICLE *)particle;
}
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
GC_FLOAT_PHASE_PARTICLE *PlayerDustSpawn(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                         f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&CannonsCoreEggmanDustParticlesParticleDescriptors_01);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (GC_FLOAT_PHASE_PARTICLE *)particle;
}

GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&CannonsCoreEggmanDustParticlesParticleDescriptors_03);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (GC_FLOAT_PHASE_PARTICLE *)particle;
}
// Use the supplied oscillation phase and randomize the particle's spin and starting frame.
GC_FLOAT_PHASE_PARTICLE *
CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&CannonsCoreEggmanDustParticlesParticleDescriptors_04);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = phase;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (GC_FLOAT_PHASE_PARTICLE *)particle;
}
// Use the supplied oscillation phase and randomize the particle's spin and starting frame.
GC_FLOAT_PHASE_PARTICLE *CreatePhasedDustParticle(const NJS_POINT3 *position,
                                                        const NJS_VECTOR *velocity, f32 size,
                                                        f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&CannonsCoreEggmanDustParticlesParticleDescriptors_05);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = phase;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (GC_FLOAT_PHASE_PARTICLE *)particle;
}



u32 PhaseParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

// Move the particle and halve its alpha on each update after the last animation frame.
s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt =
        0x4000 + (s32)(182.04445f *
                       (s32)(PhaseParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0)
            return 1;
        return 0;
    }
    return 1;
}
// Apply drag and gravity while advancing the particle's animation and tilt.
s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    particle->tilt =
        0x4000 + (s32)(182.04445f *
                       (s32)(PhaseParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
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
// Apply directional gravity and drag, stopping the animation on its final frame.
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x =
        particle->velocity.x * style->drag - style->gravity * activeLandGravityVector.x;
    particle->velocity.y =
        particle->velocity.y * style->drag - style->gravity * activeLandGravityVector.y;
    particle->velocity.z =
        particle->velocity.z * style->drag - style->gravity * activeLandGravityVector.z;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}


// Scatter dust along the rotated rectangle perimeter at the specified speed.
void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth,
                         const Angle3 *angles, f32 size, f32 density, f32 speed)
{
    NJS_VECTOR local;
    NJS_VECTOR worldPosition;
    NJS_VECTOR velocity;
    s32 i;
    s32 widthCount;
    s32 depthCount;
    f32 scale;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateY(NULL, angles->y);
    njRotateZ(NULL, angles->z);
    density = 10.0f / density;
    widthCount = (s32)(2.0f * halfWidth / density);
    depthCount = (s32)(2.0f * halfDepth / density);
    local.y = 0.0f;
    for (i = 0; i < widthCount; ++i) {
        local.x = (f32)i * density - halfWidth;
        local.z = halfDepth;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &velocity);
        scale = speed / njScalor(&velocity);
        velocity.x *= scale;
        velocity.y *= scale;
        velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
        local.z = -halfDepth;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &velocity);
        scale = speed / njScalor(&velocity);
        velocity.x *= scale;
        velocity.y *= scale;
        velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
    }
    for (i = 0; i < depthCount; ++i) {
        local.z = (f32)i * density - halfDepth;
        local.x = halfWidth;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &velocity);
        scale = speed / njScalor(&velocity);
        velocity.x *= scale;
        velocity.y *= scale;
        velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
        local.x = -halfWidth;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &velocity);
        scale = speed / njScalor(&velocity);
        velocity.x *= scale;
        velocity.y *= scale;
        velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
    }
    njPopMatrixEx();
}
// Place one particle along a random direction and send it outward along that direction.
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32 offset, f32 speed, f32 size)
{
    /* The two computed rotations are used independently, in rand-call order. */
    Angle angles[2];
    NJS_VECTOR localPosition;
    NJS_VECTOR worldPosition;
    NJS_VECTOR localVelocity;
    NJS_VECTOR worldVelocity;
    localVelocity.x = 0.0f;
    localVelocity.y = speed;
    localVelocity.z = 0.0f;
    localPosition.x = 0.0f;
    localPosition.y = offset;
    localPosition.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    angles[0] = (Angle)(182.04445f * (2.0f * (360.0f * (0.000030517578f * rand()))));
    njRotateY(NULL, angles[0]);
    angles[1] = (Angle)(182.04445f * (120.0f * (2.0f * (0.000030517578f * rand() - 0.5f))));
    njRotateX(NULL, angles[1]);
    njCalcPoint(NULL, &localPosition, &worldPosition);
    njCalcVector(NULL, &localVelocity, &worldVelocity);
    SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, size);
    njPopMatrixEx();
}

void EmitRadialPhaseDust(const NJS_POINT3 *position, f32 offset, f32 speed, s32 count)
{
    NJS_VECTOR localVelocity = CannonsCoreEggmanParticleGcdustRadialVelocity;
    NJS_VECTOR localPosition = CannonsCoreEggmanParticleGcdustRadialOrigin;
    NJS_VECTOR worldPosition;
    NJS_VECTOR worldVelocity;
    u8 index;
    s32 step = 65536 / count;
    s32 angle = (s32)(65536.0f * (0.000030517578f * rand()));
    /* Original radial emitter applies this offset along local Z. */
    localPosition.z = offset;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    localVelocity.y *= speed;
    localVelocity.z *= speed;
    for (index = 0; index < count; index++) {
        njRotateY(NULL, angle);
        njCalcPoint(NULL, &localPosition, &worldPosition);
        njCalcVector(NULL, &localVelocity, &worldVelocity);
        worldPosition.x += position->x;
        worldPosition.y += position->y;
        worldPosition.z += position->z;
        /* Original code also uses speed as the spawned particle size. */
        SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, speed);
        angle += step;
    }
    njPopMatrixEx();
}

const NJS_VECTOR CannonsCoreEggmanParticleGcdustRadialVelocity = {0.0f, 0.03f, 0.2f};
const NJS_VECTOR CannonsCoreEggmanParticleGcdustRadialOrigin = {0.0f, 0.0f, 0.0f};




#include "include/chao/shared/al_particle_gc_local.h"

/* The allocator copies this 60-byte template into the live particle. */
typedef struct {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    f32 oscillationPhase;
} GC_FLOAT_PHASE_INITIAL;
size_assert(GC_FLOAT_PHASE_INITIAL, 0x3C);
extern NJS_TEXLIST DustTextureList;
extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

GC_FLOAT_PHASE_INITIAL CannonsCoreEggmanDustParticlesGcFloatPhaseInitial = {
#include "assets/stg35D/CannonsCoreEggmanDustParticlesGcFloatPhaseInitial.inc"
    CannonsCoreEggmanDustParticlesGcFloatPhaseInitial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_01 = {
    2u,       &DustTextureList,   0u, 8u,
    0.06f, 0.98f, -0.001f, 0.05f,
    PhaseParticleUpdateFading, 22500.0f, &CannonsCoreEggmanDustParticlesGcFloatPhaseInitial, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_02 = {
    1u,    &DustTextureList,          0u,       8u,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0u,    NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_03 = {
    1u,    &DustTextureList,    0u,       8u,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0u,   NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_04 = {
    257u,  &DustTextureList,          0u,       8u,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0u,   NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR CannonsCoreEggmanDustParticlesParticleDescriptors_05 = {
    257u, &DustTextureList, 0u, 8u,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL,
};
