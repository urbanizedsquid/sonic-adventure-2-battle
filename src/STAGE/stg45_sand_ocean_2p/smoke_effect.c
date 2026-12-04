#include "src/STAGE/stg45_sand_ocean_2p/assets/sikake_placement_model_records.inc"

#include "assets/stg45D/smoke_effect.inc"

/* Stage45 particle emitters and player dust task. */
/* The shared phase API returns an opaque legacy tag. Field accesses and the
 * allocator/update contracts use canonical AL records, as phase_particle.c does. */
#include <common/phase_particle.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <MAIN/rumble_api.h>
#include <MAIN/stage_number_api.h>
extern const NJS_VECTOR SandOcean2pSmokeEffectVectors_01;
extern const NJS_VECTOR SandOcean2pSmokeEffectVectors_02;
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position,
                                                         const NJS_VECTOR *velocity, f32 size);
struct GC_FLOAT_PHASE_PARTICLE *PlayerDustSpawn(const NJS_POINT3 *position,
                                                const NJS_VECTOR *velocity, f32 size);
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *position,
                                                         const NJS_VECTOR *velocity, f32 size);
struct GC_FLOAT_PHASE_PARTICLE *
CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 phase);
struct GC_FLOAT_PHASE_PARTICLE *CreateDirectionalGravitySmokeParticle(const NJS_POINT3 *position,
                                                                      const NJS_VECTOR *velocity,
                                                                      f32 size, f32 phase);
extern AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_01;
extern AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_02;
extern AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_03;
extern AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_04;
extern AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_05;
extern char sand_ocean_2p_smoke_particle_smokeexec_name[];
extern f32 fabsf(f32);
extern task *sand_ocean_2p_smoke_particle_task_pointers[2];
s32 ParticleGCPhaseFadeUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle);
s32 ParticleGCPhaseUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle);
s32 ParticleGCPhaseSimpleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle);
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *style,
                                   AL_PARTICLE_GC *particle);
task *CreatePlayerDustTask(s32 player, task *parent);
u32 ParticleGCPhaseTriangle(u32 value, u32 halfRange);
void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth,
                         const Angle3 *angles, f32 size, f32 density, f32 speed);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32 offset, f32 speed, f32 size);
void EmitPlayerDustBurst(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 radius,
                         f32 size, s32 count);
void DestroyPlayerDustTask(task *tp);
void SmokeExec(task *tp);
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position,
                                                         const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&sand_ocean_2p_smoke_particle_particle_descriptors_02);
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
struct GC_FLOAT_PHASE_PARTICLE *PlayerDustSpawn(const NJS_POINT3 *position,
                                                const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&sand_ocean_2p_smoke_particle_particle_descriptors_01);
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
struct GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *position,
                                                         const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&sand_ocean_2p_smoke_particle_particle_descriptors_03);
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
struct GC_FLOAT_PHASE_PARTICLE *
CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&sand_ocean_2p_smoke_particle_particle_descriptors_04);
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
struct GC_FLOAT_PHASE_PARTICLE *CreateDirectionalGravitySmokeParticle(const NJS_POINT3 *position,
                                                                      const NJS_VECTOR *velocity,
                                                                      f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&sand_ocean_2p_smoke_particle_particle_descriptors_05);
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

u32 ParticleGCPhaseTriangle(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

    s32 ParticleGCPhaseFadeUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (s32)(182.04445f * (s32)(ParticleGCPhaseTriangle((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0) return 1;
        return 0;
    }
    return 1;
}

s32 ParticleGCPhaseUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (s32)(182.04445f * (s32)(ParticleGCPhaseTriangle((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

s32 ParticleGCPhaseSimpleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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

void EmitPlayerDustBurst(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 radius,
                         f32 size, s32 count)
{
    NJS_VECTOR localVelocity = SandOcean2pSmokeEffectVectors_01;
    NJS_POINT3 localPosition = SandOcean2pSmokeEffectVectors_02;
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
        PlayerDustSpawn(&outputPosition, &outputVelocity, size);
        angle += step;
    }
    njPopMatrixEx();
}

const NJS_VECTOR SandOcean2pSmokeEffectVectors_01 = {ASSET_SandOcean2pSmokeEffectVectors_01};
const NJS_VECTOR SandOcean2pSmokeEffectVectors_02 = {ASSET_SandOcean2pSmokeEffectVectors_02};

task *CreatePlayerDustTask(s32 player, task *parent)
{
    task *tp;
    task **slot;
    if (player < 2) {
        slot = &sand_ocean_2p_smoke_particle_task_pointers[player];
        if (*slot == NULL) {
            if (parent != NULL)
                tp = CreateChildTask(2, SmokeExec, parent);
            else
                tp = CreateElementalTask(2, LEV_1, SmokeExec,
                                         sand_ocean_2p_smoke_particle_smokeexec_name);
            if (tp != NULL) {
                taskwk *work = tp->twp;
                tp->dest = DestroyPlayerDustTask;
                *slot = tp;
                work->btimer = (u8)player;
                return tp;
            }
        }
    }
    return NULL;
}

void DestroyPlayerDustTask(task *tp)
{
    task **slot = &sand_ocean_2p_smoke_particle_task_pointers[tp->twp->btimer];
    if (*slot == tp)
        *slot = NULL;
}
// Emit player dust on contact and animation changes, with timed bursts for selected actions.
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

#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/sonic/task.h>

typedef struct SmokeParticleInitial {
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
} SmokeParticleInitial;

size_assert(SmokeParticleInitial, 0x3C);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern NJS_TEXLIST sand_ocean_2p_sikake_placement_model_records_texture_list;
s32 ParticleGCPhaseFadeUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 ParticleGCPhaseUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 ParticleGCPhaseSimpleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

SmokeParticleInitial sand_ocean_2p_smoke_particle_smoke_particle_initial = {
#include "assets/stg45D/sand_ocean_2p_smoke_particle_smoke_particle_initial.inc"
    sand_ocean_2p_smoke_particle_smoke_particle_initial_fields_0(NULL)};

AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_01 = {
    2,
    &sand_ocean_2p_sikake_placement_model_records_texture_list,
    0,
    8,
    0.15f,
    0.965f,
    0.0002f,
    0.08f,
    ParticleGCPhaseFadeUpdate,
    22500.0f,
    &sand_ocean_2p_smoke_particle_smoke_particle_initial,
    0,
    NULL,
    NULL};

AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_02 = {
    1,
    &sand_ocean_2p_sikake_placement_model_records_texture_list,
    0,
    8,
    0.11f,
    0.93f,
    0.0065f,
    0.05f,
    ParticleGCPhaseFadeUpdate,
    75000.0f,
    NULL,
    0,
    NULL,
    NULL};

AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_03 = {
    1,
    &sand_ocean_2p_sikake_placement_model_records_texture_list,
    0,
    8,
    0.2f,
    0.92f,
    0.0065f,
    0.05f,
    ParticleGCPhaseUpdate,
    22500.0f,
    NULL,
    0,
    NULL,
    NULL};

AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_04 = {
    0x101,
    &sand_ocean_2p_sikake_placement_model_records_texture_list,
    0,
    8,
    0.2f,
    0.92f,
    0.0065f,
    0.05f,
    ParticleGCPhaseSimpleUpdate,
    14400.0f,
    NULL,
    0,
    NULL,
    NULL};

AL_PARTICLE_GC_DESCRIPTOR sand_ocean_2p_smoke_particle_particle_descriptors_05 = {
    0x101,
    &sand_ocean_2p_sikake_placement_model_records_texture_list,
    0,
    8,
    0.2f,
    0.92f,
    0.0065f,
    0.05f,
    PhaseParticleUpdateDirectional,
    14400.0f,
    NULL,
    0,
    NULL,
    NULL};

task *sand_ocean_2p_smoke_particle_task_pointers[2] = {NULL, NULL};
char sand_ocean_2p_smoke_particle_smokeexec_name[10] __attribute__((aligned(4))) = "SmokeExec";
