/** Radical Highway dust effects for player contact and impacts, with distinct fading and directional motion. */


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char radical_highway_dust01_label_2[7];
extern char radical_highway_dust02_label_2[7];
extern char radical_highway_dust03_label_2[7];
extern char radical_highway_dust04_label_2[7];
extern char radical_highway_dust05_label_2[7];
extern char radical_highway_dust06_label_2[7];
extern char radical_highway_dust07_label_2[7];
extern char radical_highway_dust08_label_2[7];
extern NJS_TEXNAME radical_highway_shared_dust_textures_texture_names_copy[8];
extern NJS_TEXLIST radical_highway_dust_textures_texture_lists;

char radical_highway_dust01_label_2[7] __attribute__((aligned(4))) = "dust01";

char radical_highway_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";

char radical_highway_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";

char radical_highway_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";

char radical_highway_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";

char radical_highway_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";

char radical_highway_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";

char radical_highway_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME radical_highway_shared_dust_textures_texture_names_copy[8] = {
#include "assets/Boss_Last2D/shared_dust_textures_texture_names_copy.inc"
    { shared_dust_textures_texture_names_copy_fields_0(radical_highway_dust01_label_2) },
    { shared_dust_textures_texture_names_copy_fields_1(radical_highway_dust02_label_2) },
    { shared_dust_textures_texture_names_copy_fields_2(radical_highway_dust03_label_2) },
    { shared_dust_textures_texture_names_copy_fields_3(radical_highway_dust04_label_2) },
    { shared_dust_textures_texture_names_copy_fields_4(radical_highway_dust05_label_2) },
    { shared_dust_textures_texture_names_copy_fields_5(radical_highway_dust06_label_2) },
    { shared_dust_textures_texture_names_copy_fields_6(radical_highway_dust07_label_2) },
    { shared_dust_textures_texture_names_copy_fields_7(radical_highway_dust08_label_2) },
};

NJS_TEXLIST radical_highway_dust_textures_texture_lists = {
#include "assets/Boss_Last2D/shared_dust_textures_texture_lists_copy.inc"
    shared_dust_textures_texture_lists_copy_fields_0(radical_highway_shared_dust_textures_texture_names_copy)
};

/* TODO: Native rodata has four final zero bytes beyond the two vectors. */


#include "assets/stg52D/phase_particle.inc"
#include <common/phase_particle_emission.h>

#include <common/phase_particle.h>

extern const NJS_VECTOR PhaseDustRadialVelocity;
extern const NJS_VECTOR PhaseDustRadialOrigin;
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&PhaseParticleFadingStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (struct GC_FLOAT_PHASE_PARTICLE *)particle;
}


// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&PhaseParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (struct GC_FLOAT_PHASE_PARTICLE *)particle;
}
// Use the supplied oscillation phase and randomize the particle's spin and starting frame.
struct GC_FLOAT_PHASE_PARTICLE * CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&PhaseParticleExplicitStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = phase;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (struct GC_FLOAT_PHASE_PARTICLE *)particle;
}
// Use the supplied oscillation phase and randomize the particle's spin and starting frame.
struct GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&PhaseParticleDirectionalStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = phase;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return (struct GC_FLOAT_PHASE_PARTICLE *)particle;
}
// Fold the phase into a triangle wave that peaks at half the period.

u32 PhaseParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}
// Advance the particle under drag and gravity, then halve its alpha on the last animation frame.
s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (s32)(182.04445f * (s32)(PhaseParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0) return 1;
        return 0;
    }
    return 1;
}
// Advance the particle and oscillate its tilt until the animation reaches its last frame.
s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (s32)(182.04445f * (s32)(PhaseParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}
// Advance the particle with drag and vertical gravity until its animation ends.
s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
// Advance the particle using drag and the stage gravity vector until its animation ends.
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x = particle->velocity.x * style->drag - style->gravity * activeLandGravityVector.x;
    particle->velocity.y = particle->velocity.y * style->drag - style->gravity * activeLandGravityVector.y;
    particle->velocity.z = particle->velocity.z * style->drag - style->gravity * activeLandGravityVector.z;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

void EmitRectangularFadingDust(const NJS_POINT3 *position, f32 extentX, f32 extentZ, const Angle3 *rotation, f32 size, f32 density, f32 speed)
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
        SpawnFadingPhaseParticle(&worldPosition, &worldVelocity, size);
        local.z = -extentZ;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        SpawnFadingPhaseParticle(&worldPosition, &worldVelocity, size);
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
        SpawnFadingPhaseParticle(&worldPosition, &worldVelocity, size);
        local.x = -extentX;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        SpawnFadingPhaseParticle(&worldPosition, &worldVelocity, size);
    }
    njPopMatrixEx();
}
// Scatter dust along the rotated rectangle perimeter at the specified speed.

void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth, const Angle3 *angles, f32 size, f32 density, f32 speed)
{
    NJS_VECTOR local, worldPosition, velocity;
    s32 i, widthCount, depthCount;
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
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
        local.z = -halfDepth;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &velocity);
        scale = speed / njScalor(&velocity);
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
    }
    for (i = 0; i < depthCount; ++i) {
        local.z = (f32)i * density - halfDepth;
        local.x = halfWidth;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &velocity);
        scale = speed / njScalor(&velocity);
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
        local.x = -halfWidth;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &velocity);
        scale = speed / njScalor(&velocity);
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale;
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size);
    }
    njPopMatrixEx();
}
// Place one particle along a random direction and send it outward along that direction.

void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32 offset, f32 speed, f32 size)
{
    /* The two computed rotations are used independently, in rand-call order. */
    Angle angles[2];
    NJS_VECTOR localPosition, worldPosition, localVelocity, worldVelocity;
    localVelocity.x = 0.0f; localVelocity.y = speed; localVelocity.z = 0.0f;
    localPosition.x = 0.0f; localPosition.y = offset; localPosition.z = 0.0f;
    njPushMatrixEx(); njUnitMatrix(NULL); njTranslateEx(position);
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
    NJS_VECTOR localVelocity = PhaseDustRadialVelocity;
    NJS_VECTOR localPosition = PhaseDustRadialOrigin;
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
        angle = (u32)angle + (u32)step;
    }
    njPopMatrixEx();
}

const NJS_VECTOR PhaseDustRadialVelocity = {
ASSET_PhaseDustRadialVelocity
};
const NJS_VECTOR PhaseDustRadialOrigin = {
ASSET_PhaseDustRadialOrigin
};



extern NJS_TEXLIST radical_highway_dust_textures_texture_lists;

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    0x1u,  &radical_highway_dust_textures_texture_lists,       0u,       8u,   0.11f, 0.93f, 0.0065f, 0.05f, PhaseParticleUpdateFading, 75000.0f, NULL, 0u,    NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    0x1u,  &radical_highway_dust_textures_texture_lists, 0u,       8u,   0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdate, 22500.0f, NULL, 0u,   NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101u, &radical_highway_dust_textures_texture_lists,       0u,       8u,   0.2f, 0.92f, 0.0065f, 0.05f,  PhaseParticleUpdateSimple, 14400.0f, NULL, 0u,   NULL,  NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101u, &radical_highway_dust_textures_texture_lists, 0u, 8u, 0.2f, 0.92f, 0.0065f, 0.05f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0u, NULL, NULL
};
