/* The two computed rotations are used independently, in rand-call order. */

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

extern AL_PARTICLE_GC_DESCRIPTOR SurfaceParticleStyle;
struct GC_FLOAT_PHASE_PARTICLE *CreateSurfaceParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SurfaceParticleStyle);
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

extern const NJS_VECTOR SurfaceSprayVelocity;
extern const NJS_VECTOR SurfaceSprayOrigin;

void EmitSurfaceFootParticles(NJS_POINT3 *position, NJS_VECTOR *addedVelocity, f32 offset, f32 speed, s32 count)
{
    NJS_VECTOR localVelocity = SurfaceSprayVelocity;
    NJS_VECTOR localPosition = SurfaceSprayOrigin;
    NJS_VECTOR worldPosition;
    NJS_VECTOR worldVelocity;
    s32 index;
    s32 angle;
    s32 step;
    step = 65536 / count;
    angle = (s32)(65536.0f * (0.000030517578f * rand()));
    /* Original radial emitter applies this offset along local Z. */
    localPosition.z = offset;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    localVelocity.y *= speed;
    localVelocity.z *= speed;
    index = 0;
    while (index < count) {
        angle = (s32)((f32)angle + 0.5f * ((f32)step * (0.000030517578125f * rand())));
        njRotateY(NULL, angle);
        njCalcPoint(NULL, &localPosition, &worldPosition);
        njCalcVector(NULL, &localVelocity, &worldVelocity);
        worldPosition.x += position->x;
        worldPosition.y += position->y;
        worldPosition.z += position->z;
        /* Original code also uses speed as the spawned particle size. */
        worldVelocity.x += addedVelocity->x;
        worldVelocity.y += addedVelocity->y;
        worldVelocity.z += addedVelocity->z;
        CreateSurfaceParticle(&worldPosition, &worldVelocity, speed);
        angle += step;
        ++index;
    }
    njPopMatrixEx();
}

const NJS_VECTOR SurfaceSprayVelocity = {0.0f, 0.03f, 0.07f};
const NJS_VECTOR SurfaceSprayOrigin = {0.0f, 0.0f, 0.0f};


#include <common/surface_particles.h>

extern task *PlayerSurfaceEmitters[2];
extern char SurfaceEmitterName[];
void DestroyPlayerSurfaceEmitter(task *tp);
f32 fabsf(f32);

task *CreatePlayerSurfaceEmitter(int player, task *parent)
{
    task *emitter;
    if (player < 2 && PlayerSurfaceEmitters[player] == NULL) {
        if (parent != NULL) {
            emitter = CreateChildTask(2, SandyExec, parent);
        } else {
            emitter = CreateElementalTask(2, 1, SandyExec, SurfaceEmitterName);
        }
        if (emitter != NULL) {
            taskwk *work = emitter->twp;
            emitter->dest = DestroyPlayerSurfaceEmitter;
            PlayerSurfaceEmitters[player] = emitter;
            work->btimer = (u8)player;
            return emitter;
        }
    }
    return NULL;
}

void DestroyPlayerSurfaceEmitter(task *tp)
{
    if (PlayerSurfaceEmitters[tp->twp->btimer] == tp) {
        PlayerSurfaceEmitters[tp->twp->btimer] = NULL;
    }
}


void SandyExec(task *tp)
{
    taskwk *work = tp->twp;
    u8 playerIndex = work->btimer;
    taskwk *player;
    playerwk *playerWork;
    f32 frame;
    s32 grounded;
    if ((player = playertwp[playerIndex]) == NULL) {
        DestroyTask(tp);
        return;
    }
    playerWork = playerpwp[playerIndex];
    frame = playerWork->m.nframe;
    if ((playerWork->front_shadow.Attr_top & 0x2002) &&
        (playerWork->front_shadow.Attr_bottom & 0x20)) {
        /* A newly grounded player emits a larger landing burst. */
        if ((player->flag & (work->flag ^ player->flag) & 1) && work->wtimer > 12) {
            NJS_VECTOR landingVelocity;
            motionwk *landingMotion = playermwp[playerIndex];
            landingVelocity = landingMotion->spd;
            landingVelocity.x *= 0.3f;
            landingVelocity.y = 0.1f * work->scl.y;
            landingVelocity.z *= 0.3f;
            EmitSurfaceFootParticles(&player->pos, &landingVelocity, 1.1f, 2.1f, 7);
            work->wtimer = 0;
        }
        grounded = player->flag & 1;
        if (grounded && player->mode == 1 && playerpwp[playerIndex]->spd.x >= 0.1f &&
            frame >= 0.0f && work->scl.x > frame && work->wtimer > 12) {
            NJS_VECTOR runningVelocity;
            motionwk *runningMotion = playermwp[playerIndex];
            runningVelocity = runningMotion->spd;
            runningVelocity.x *= 0.3f;
            runningVelocity.y = 0.1f * work->scl.y;
            runningVelocity.z *= 0.3f;
            EmitSurfaceFootParticles(&player->pos, &runningVelocity, 1.1f, 2.2f, 3);
            work->wtimer = 0;
        } else if (grounded && player->mode == 0xC && frame >= 0.0f &&
                   work->scl.x > frame && work->wtimer > 12) {
            NJS_VECTOR slidingVelocity;
            motionwk *slidingMotion = playermwp[playerIndex];
            slidingVelocity = slidingMotion->spd;
            slidingVelocity.x *= 0.6f;
            slidingVelocity.y = 0.1f * work->scl.y;
            slidingVelocity.z *= 0.6f;
            EmitSurfaceFootParticles(&player->pos, &slidingVelocity, 1.1f, 2.2f, 5);
            work->wtimer = 0;
        }
    }
    work->flag = player->flag;
    work->scl.y = fabsf(playermwp[playerIndex]->spd.y);
    ++work->wtimer;
    work->scl.x = frame;
}
