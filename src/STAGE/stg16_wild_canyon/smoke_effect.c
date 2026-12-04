#include "assets/stg16D/smoke_effect.inc"


#include <MAIN/stage_number_api.h>

/* Named Ninja object views avoid conflicting with legacy private vector types. */
struct njpt3;
struct njang3;
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const struct njpt3 *, const struct njpt3 *, float);
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(struct njpt3 *, struct njpt3 *, float, float);
struct GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const struct njpt3 *, const struct njpt3 *, float, float);
void EmitRectangularDust(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
/* Existing PHASE_PARTICLE_FADING_EMITTER provider, with the same typed rectangle ABI. */
void EmitRectangularFadingDust(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
void EmitRectangularSmoke(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);
void AL_CreateSphericalParticleBurst(const struct njpt3 *, float, float, float);
/* The GameCube project's signed32 type is signed long. */
void EmitRadialPhaseDust(const struct njpt3 *, float, float, signed long);

/* Existing stg59D_98 fading rectangle provider. */
void EmitPlayerDustQuad(const struct njpt3 *, float, float, const struct njang3 *, float, float, float);

#include <common/snow_particle.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

struct GC_FLOAT_PHASE_PARTICLE;
static_assert(OFFSET_OF(AL_PARTICLE_GC, angle) == 0);
static_assert(OFFSET_OF(AL_PARTICLE_GC, color) == 0x14);
static_assert(OFFSET_OF(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(OFFSET_OF(AL_PARTICLE_GC, tilt) == 0x1C);
static_assert(OFFSET_OF(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(OFFSET_OF(AL_PARTICLE_GC, angularVelocity) == 0x2C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, frameCount) == 0xC);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);
extern NJS_VECTOR activeLandGravityVector;
/* Native descriptors keep their existing resources and particle templates. */
extern AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_2;
extern AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_3;
extern AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_4;
extern AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_5;
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
struct GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
u32 SmokeTriangleWave(u32, u32);
s32 SmokeUpdateFadingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SmokeUpdateOscillatingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SmokeUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *, f32, f32, f32);
void EmitRadialPhaseDust(const NJS_POINT3 *, f32, f32, s32);
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

typedef struct GC_FLOAT_PHASE_PARTICLE GC_FLOAT_PHASE_PARTICLE;
extern AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_1;
extern task *wild_canyon_smoke_effect_task_pointer[2];
extern char wild_canyon_smoke_exec_text[10];
extern const NJS_VECTOR ParticleGCDustRadialVelocity;
extern const NJS_VECTOR ParticleGCDustRadialOrigin;
f32 fabsf(f32);

void SetPlayerRumble(s32, s32, s32, s32);
GC_FLOAT_PHASE_PARTICLE *SmokeCreateParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void EmitPlayerDustBurst(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32, s32);
task *CreateSmokeTracker(s32, task *);
void SmokeTrackerDestructor(task *);
void SmokeExec(task *);
size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
static_assert(OFFSET_OF(AL_PARTICLE_GC, freeNext) == 0x3C);
static_assert(OFFSET_OF(AL_PARTICLE_GC_DESCRIPTOR, update) == 0x20);


// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&wild_canyon_smoke_effect_particle_styles_2);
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
GC_FLOAT_PHASE_PARTICLE *SmokeCreateParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                         f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&wild_canyon_smoke_effect_particle_styles_1);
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
    AL_PARTICLE_GC *particle = late_AllocParticle(&wild_canyon_smoke_effect_particle_styles_3);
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
    AL_PARTICLE_GC *particle = late_AllocParticle(&wild_canyon_smoke_effect_particle_styles_4);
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
    AL_PARTICLE_GC *particle = late_AllocParticle(&wild_canyon_smoke_effect_particle_styles_5);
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


extern AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_6;
struct GC_FLOAT_PHASE_PARTICLE *CreateCanyonSmokeParticle(const NJS_POINT3 *position,
                                                      const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&wild_canyon_smoke_effect_particle_styles_6);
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


u32 SmokeTriangleWave(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

// Move the particle and halve its alpha on each update after the last animation frame.
s32 SmokeUpdateFadingParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
                       (s32)(SmokeTriangleWave((u32)particle->oscillationPhase, 16) - 8));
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
s32 SmokeUpdateOscillatingParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
                       (s32)(SmokeTriangleWave((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

s32 SmokeUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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


void EmitRectangularSmoke(const NJS_POINT3 *position, f32 extentX, f32 extentZ,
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
        SmokeCreateParticle(&worldPosition, &worldVelocity, size);
        local.z = -extentZ;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        SmokeCreateParticle(&worldPosition, &worldVelocity, size);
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
        SmokeCreateParticle(&worldPosition, &worldVelocity, size);
        local.x = -extentX;
        njCalcPoint(NULL, &local, &worldPosition);
        njCalcVector(NULL, &local, &worldVelocity);
        factor = speed / njScalor(&worldVelocity);
        worldVelocity.x *= factor;
        worldVelocity.y *= factor;
        worldVelocity.z *= factor;
        SmokeCreateParticle(&worldPosition, &worldVelocity, size);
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

void EmitRadialPhaseDust(const NJS_POINT3 *position, f32 offset, f32 speed, s32 count)
{
    NJS_VECTOR localVelocity = ParticleGCDustRadialVelocity;
    NJS_VECTOR localPosition = ParticleGCDustRadialOrigin;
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

const NJS_VECTOR ParticleGCDustRadialVelocity = {0.0f, 0.03f, 0.2f};
const NJS_VECTOR ParticleGCDustRadialOrigin = {0.0f, 0.0f, 0.0f};


void EmitPlayerDustBurst(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 radius,
                         f32 size, s32 count)
{
    NJS_VECTOR localVelocity = {0.0f, 0.03f, 0.07f};
    NJS_POINT3 localPosition = {0.0f, 0.0f, 0.0f};
    NJS_POINT3 outputPosition;
    NJS_VECTOR outputVelocity;
    s32 i;
    s32 step = 65536 / count;
    Angle angle = (Angle)(65536.0f * (0.000030517578f * rand()));
    localPosition.z = radius;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    localVelocity.y *= size;
    localVelocity.z *= size;
    for (i = 0; i < count; i++) {
        angle = (Angle)((f32)angle + 0.5f * ((f32)step * (0.000030517578f * rand())));
        njRotateY(NULL, angle);
        njCalcPoint(NULL, &localPosition, &outputPosition);
        njCalcVector(NULL, &localVelocity, &outputVelocity);
        outputPosition.x += position->x;
        outputPosition.y += position->y;
        outputPosition.z += position->z;
        outputVelocity.x += velocity->x;
        outputVelocity.y += velocity->y;
        outputVelocity.z += velocity->z;
        SmokeCreateParticle(&outputPosition, &outputVelocity, size);
        angle += step;
    }
    njPopMatrixEx();
}

task *CreateSmokeTracker(s32 player, task *parent)
{
    task *tp;
    task **slot;
    if (player < 2) {
        slot = &wild_canyon_smoke_effect_task_pointer[player];
        if (*slot == NULL) {
            if (parent != NULL)
                tp = CreateChildTask(2, SmokeExec, parent);
            else
                tp = CreateElementalTask(2, LEV_1, SmokeExec, wild_canyon_smoke_exec_text);
            if (tp != NULL) {
                taskwk *work = tp->twp;
                tp->dest = SmokeTrackerDestructor;
                *slot = tp;
                work->btimer = (u8)player;
                return tp;
            }
        }
    }
    return NULL;
}

void SmokeTrackerDestructor(task *tp)
{
    task **slot = &wild_canyon_smoke_effect_task_pointer[tp->twp->btimer];
    if (*slot == tp)
        *slot = NULL;
}

void SmokeExec(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *playerWork;
    playerwk *player;
    s32 playerIndex = work->btimer;
    f32 animationFrame;
    if ((playerWork = playertwp[playerIndex]) == NULL ||
        (player = playerpwp[playerIndex]) == NULL) {
        DestroyTask(tp);
        return;
    }
    animationFrame = player->m.nframe;
    if ((player->front_shadow.Attr_top & 0x2002) == 0 &&
        (player->front_shadow.Attr_bottom & 0x20) != 0) {
        if ((((s32)work->flag ^ playerWork->flag) & playerWork->flag & 1) != 0 &&
            work->wtimer > 12) {
            NJS_VECTOR velocity = playermwp[playerIndex]->spd;
            velocity.x *= 0.3f;
            velocity.y = 0.1f * work->scl.y;
            velocity.z *= 0.3f;
            EmitPlayerDustBurst(&playerWork->pos, &velocity, 1.1f, 2.1f, 7);
            work->wtimer = 0;
        }
        if ((playerWork->flag & 1) != 0 && player->spd.x >= 0.1f && animationFrame >= 0.0f &&
            work->scl.x > animationFrame && work->wtimer > 12) {
            NJS_VECTOR velocity = playermwp[playerIndex]->spd;
            velocity.x *= 0.3f;
            velocity.y = 0.1f * work->scl.y;
            velocity.z *= 0.3f;
            EmitPlayerDustBurst(&playerWork->pos, &velocity, 1.1f, 2.2f, 3);
            work->wtimer = 0;
        } else if ((playerWork->flag & 1) != 0 &&
                   (playerWork->mode == 12 || (player->basechar == 0 && playerWork->mode == 64) ||
                    (player->basechar == 1 && playerWork->mode == 64)) &&
                   animationFrame >= 0.0f && work->scl.x > animationFrame && work->wtimer > 12) {
            NJS_VECTOR velocity = playermwp[playerIndex]->spd;
            velocity.x *= 1.3f;
            velocity.y = 0.1f * work->scl.y;
            velocity.z *= 1.3f;
            EmitPlayerDustBurst(&playerWork->pos, &velocity, 1.1f, 2.2f, 4);
            work->wtimer = 0;
        }
    }
    if ((player->basechar == 0 && player->m.action == 199) ||
        (player->basechar == 7 && player->m.action == 138) ||
        (player->basechar == 6 && player->m.action == 189) || playerWork->mode == 56) {
        if ((work->wtimer & 7) == 0) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.4f;
            velocity.z = 0.0f;
            EmitPlayerDustBurst(&playerWork->pos, &velocity, player->p.rad, 4.0f, 4);
            switch (GetStageNum()) {
            case 21:
                SE_CallV2_Timer(6, work, 1, 127, 9, &work->pos);
                break;
            case 23:
                SE_CallV2_Timer(7, work, 1, 127, 9, &work->pos);
                break;
            case 64:
                SE_CallV2_Timer(13, work, 1, 127, 9, &work->pos);
                break;
            case 67:
                SE_CallV2_Timer(15, work, 1, 127, 9, &work->pos);
                break;
            }
            if (work->wtimer > 64) {
                SetPlayerRumble(playerIndex, 3, 7, 0);
                work->wtimer = 0;
            }
        }
    }
    work->flag = playerWork->flag;
    work->scl.y = fabsf(playermwp[playerIndex]->spd.y);
    ++work->wtimer;
    work->scl.x = animationFrame;
}

typedef char check_controller64[offsetof(playerwk, spd) == 0x64 ? 1 : -1];
typedef char
    check_controller184[(offsetof(playerwk, m) + offsetof(mtnwk, nframe)) == 0x184 ? 1 : -1];
typedef char check_controller1CC
    [(offsetof(playerwk, front_shadow) + offsetof(shadowwk, Attr_top)) == 0x1CC ? 1 : -1];
typedef char check_controller1D0
    [(offsetof(playerwk, front_shadow) + offsetof(shadowwk, Attr_bottom)) == 0x1D0 ? 1 : -1];
typedef char check_point12[sizeof(NJS_POINT3) == 12 ? 1 : -1];
typedef char check_task80[sizeof(task) == 80 ? 1 : -1];
typedef char check_timer3[offsetof(taskwk, btimer) == 3 ? 1 : -1];
typedef char check_timer6[offsetof(taskwk, wtimer) == 6 ? 1 : -1];
typedef char check_basechar1[offsetof(playerwk, basechar) == 1 ? 1 : -1];
typedef char check_action178[(offsetof(playerwk, m) + offsetof(mtnwk, action)) == 0x178 ? 1 : -1];
typedef char
    check_radius130[(offsetof(playerwk, p) + offsetof(player_parameter, rad)) == 0x130 ? 1 : -1];


#include <OBJECT/particle_gc_phase_initial.h>

extern NJS_TEXLIST shared_dust_texture_list;

GC_FLOAT_PHASE_INITIAL wild_canyon_smoke_effect_particle_initial_state_1 = {
#include "assets/stg16D/wild_canyon_smoke_effect_particle_initial_state_1.inc"
    wild_canyon_smoke_effect_particle_initial_state_1_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_1 = {
    2,        &shared_dust_texture_list, 0, 8,
    0.15f, 0.965f, 0.0002f, 0.08f,
    SmokeUpdateFadingParticle, 22500.0f, &wild_canyon_smoke_effect_particle_initial_state_1, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_2 = {
    1,     &shared_dust_texture_list,        0,        8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    SmokeUpdateFadingParticle, 75000.0f, NULL, 0,     NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_3 = {
    1, &shared_dust_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    SmokeUpdateOscillatingParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_4 = {
    0x101, &shared_dust_texture_list,  0,        8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    SmokeUpdateParticle, 14400.0f, NULL, 0,    NULL,  NULL,
};

AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_5 = {
    0x101, &shared_dust_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL,
};

GC_FLOAT_PHASE_INITIAL wild_canyon_smoke_effect_particle_initial_state_2 = {
#include "assets/stg16D/wild_canyon_smoke_effect_particle_initial_state_2.inc"
    wild_canyon_smoke_effect_particle_initial_state_2_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR wild_canyon_smoke_effect_particle_styles_6 = {
    2,        &shared_dust_texture_list, 0, 8,
    0.2f, 0.999f, 0.0f, 0.075f,
    SmokeUpdateFadingParticle, 75000.0f, &wild_canyon_smoke_effect_particle_initial_state_2, 0, NULL, NULL,
};

task *wild_canyon_smoke_effect_task_pointer[2] = {NULL, NULL};
char wild_canyon_smoke_exec_text[10] = {
ASSET_wild_canyon_smoke_exec_text
};
