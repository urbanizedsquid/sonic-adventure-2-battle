#ifndef COMMON_PHASE_PARTICLE_EMISSION_H
#define COMMON_PHASE_PARTICLE_EMISSION_H


#define DEFINE_PHASE_PARTICLE_REFLECT_PHASE() \
u32 PhaseParticleReflectPhase(u32 value, u32 halfRange) \
{ \
    u32 period = halfRange * 2; \
    u32 remainder = value % period; \
    if (remainder >= halfRange) remainder = period - remainder; \
    return remainder; \
}

#define DEFINE_EMIT_RECTANGULAR_DUST() \
void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth, const Angle3 *angles, f32 size, f32 density, f32 speed) \
{ \
    NJS_VECTOR local, worldPosition, velocity; \
    s32 i, widthCount, depthCount; \
    f32 scale; \
    njPushMatrixEx(); \
    njUnitMatrix(NULL); \
    njTranslateEx(position); \
    njRotateY(NULL, angles->y); \
    njRotateZ(NULL, angles->z); \
    density = 10.0f / density; \
    widthCount = (s32)(2.0f * halfWidth / density); \
    depthCount = (s32)(2.0f * halfDepth / density); \
    local.y = 0.0f; \
    for (i = 0; i < widthCount; ++i) { \
        local.x = (f32)i * density - halfWidth; \
        local.z = halfDepth; \
        njCalcPoint(NULL, &local, &worldPosition); \
        njCalcVector(NULL, &local, &velocity); \
        scale = speed / njScalor(&velocity); \
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale; \
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size); \
        local.z = -halfDepth; \
        njCalcPoint(NULL, &local, &worldPosition); \
        njCalcVector(NULL, &local, &velocity); \
        scale = speed / njScalor(&velocity); \
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale; \
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size); \
    } \
    for (i = 0; i < depthCount; ++i) { \
        local.z = (f32)i * density - halfDepth; \
        local.x = halfWidth; \
        njCalcPoint(NULL, &local, &worldPosition); \
        njCalcVector(NULL, &local, &velocity); \
        scale = speed / njScalor(&velocity); \
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale; \
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size); \
        local.x = -halfWidth; \
        njCalcPoint(NULL, &local, &worldPosition); \
        njCalcVector(NULL, &local, &velocity); \
        scale = speed / njScalor(&velocity); \
        velocity.x *= scale; velocity.y *= scale; velocity.z *= scale; \
        SpawnRandomPhaseParticle(&worldPosition, &velocity, size); \
    } \
    njPopMatrixEx(); \
}

#define DEFINE_AL_CREATE_SPHERICAL_PARTICLE_BURST() \
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32 offset, f32 speed, f32 size) \
{ \
    /* The two computed rotations are used independently, in rand-call order. */ \
    Angle angles[2]; \
    NJS_VECTOR localPosition, worldPosition, localVelocity, worldVelocity; \
    localVelocity.x = 0.0f; localVelocity.y = speed; localVelocity.z = 0.0f; \
    localPosition.x = 0.0f; localPosition.y = offset; localPosition.z = 0.0f; \
    njPushMatrixEx(); njUnitMatrix(NULL); njTranslateEx(position); \
    angles[0] = (Angle)(182.04445f * (2.0f * (360.0f * (0.000030517578f * rand())))); \
    njRotateY(NULL, angles[0]); \
    angles[1] = (Angle)(182.04445f * (120.0f * (2.0f * (0.000030517578f * rand() - 0.5f)))); \
    njRotateX(NULL, angles[1]); \
    njCalcPoint(NULL, &localPosition, &worldPosition); \
    njCalcVector(NULL, &localVelocity, &worldVelocity); \
    SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, size); \
    njPopMatrixEx(); \
}

#endif
