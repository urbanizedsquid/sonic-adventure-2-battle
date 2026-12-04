







#include <common/player_dust.h>

extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_fading_style;
extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_style;
extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_explicit_style;
extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_directional_style;
extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_player_dust_style;


// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&pyramid_cave_phase_particle_fading_style);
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
    AL_PARTICLE_GC *particle = late_AllocParticle(&pyramid_cave_player_dust_style);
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
    AL_PARTICLE_GC *particle = late_AllocParticle(&pyramid_cave_phase_particle_style);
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
    AL_PARTICLE_GC *particle = late_AllocParticle(&pyramid_cave_phase_particle_explicit_style);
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
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *position,
                                                        const NJS_VECTOR *velocity, f32 size,
                                                        f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&pyramid_cave_phase_particle_directional_style);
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


void EmitPlayerDustRectangle(const NJS_POINT3 *position, f32 extentX, f32 extentZ,
                             const Angle3 *rotation, f32 size, f32 density, f32 speed)
{
    NJS_VECTOR local;
    NJS_VECTOR worldPosition;
    NJS_VECTOR worldVelocity;
    s32 index;
    s32 countX;
    s32 countZ;
    f32 factor;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateZ(NULL, rotation->z);
    njRotateY(NULL, rotation->y);
    njRotateX(NULL, rotation->x);
    density = 10.0f / density;
    countX = (s32)(2.0f * extentX / density);
    countZ = (s32)(2.0f * extentZ / density);
    local.y = 0.0f;
    for (index = 0; index < countX; index++) {
        local.x = (f32)index * density - extentX;
        local.z = extentZ;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        PlayerDustSpawn(&worldPosition, &worldVelocity, size);
        local.z = -extentZ;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        PlayerDustSpawn(&worldPosition, &worldVelocity, size);
    }
    for (index = 0; index < countZ; index++) {
        local.z = (f32)index * density - extentZ;
        local.x = extentX;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        PlayerDustSpawn(&worldPosition, &worldVelocity, size);
        local.x = -extentX;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        PlayerDustSpawn(&worldPosition, &worldVelocity, size);
    }
    njPopMatrixEx();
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




#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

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

GC_FLOAT_PHASE_INITIAL pyramid_cave_dust_particles_particle_initial_state = {
#include "assets/stg28D/pyramid_cave_dust_particles_particle_initial_state.inc"
    pyramid_cave_dust_particles_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_player_dust_style = {2u, &DustTextureList, 0u, 8u, 0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f, PhaseParticleUpdateFading, 22500.0f, &pyramid_cave_dust_particles_particle_initial_state, 0u, NULL, NULL};

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_fading_style = {
    0x1u,  &DustTextureList,          0u,       8u,   0.11f, 0.93f, 0.0065f, 0.05f, PhaseParticleUpdateFading, 75000.0f, NULL, 0u,    NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_style = {
    0x1u,  &DustTextureList,    0u,       8u,   0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdate, 22500.0f, NULL, 0u,   NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_explicit_style = {
    0x101u, &DustTextureList,          0u,       8u,   0.2f, 0.92f, 0.0065f, 0.05f,  PhaseParticleUpdateSimple, 14400.0f, NULL, 0u,   NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_phase_particle_directional_style = {
    0x101u, &DustTextureList, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};
