/** Knuckles's Cannon's Core dust, splashes of smoke and player trail emitters. */
#include "assets/stg38D/smoke_effect.inc"

#include <MAIN/stage_number_api.h>
#include <OBJECT/phase_particle/gc/particle_gc_phase_local.h>
#include <OBJECT/phase_particle/gc/task.h>
#include <OBJECT/phase_particle/gc/player.h>
#include <OBJECT/phase_particle/gc/sound.h>
GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size);
GC_FLOAT_PHASE_PARTICLE *CreateSmokeParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                             f32 size);
GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size);
GC_FLOAT_PHASE_PARTICLE *
CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 phase);
GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *position,
                                                        const NJS_VECTOR *velocity, f32 size,
                                                        f32 phase);
extern GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_01;
extern GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_02;
extern GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_03;
extern GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_04;
extern GC_FLOAT_PHASE_STYLE CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_05;
extern char PlayerDustTaskName[];
extern const NJS_VECTOR ParticleGCDustRadialVelocity;
extern const NJS_VECTOR ParticleGCDustRadialOrigin;
extern f32 fabsf(f32);
extern task *CannonsCoreKnucklesSmokeEffectTaskPointers[2];
extern void SetPlayerRumble(s32, s32, s32, s32);
s32 UpdateFadingSmokeParticle(const GC_FLOAT_PHASE_STYLE *style, GC_FLOAT_PHASE_PARTICLE *particle);
s32 UpdateSmokeParticle(const GC_FLOAT_PHASE_STYLE *style, GC_FLOAT_PHASE_PARTICLE *particle);
s32 ParticleGCPhaseSimpleUpdate(const GC_FLOAT_PHASE_STYLE *style,
                                GC_FLOAT_PHASE_PARTICLE *particle);
s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *style,
                                   GC_FLOAT_PHASE_PARTICLE *particle);
task *CreateSmoke(s32 player, task *parent);
u32 SmokeReflectParticlePhase(u32 value, u32 halfRange);
void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth,
                         const Angle3 *angles, f32 size, f32 density, f32 speed);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32 offset, f32 speed, f32 size);
void EmitRadialPhaseDust(const NJS_POINT3 *position, f32 offset, f32 speed, s32 count);
void EmitPlayerDustBurst(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 radius,
                         f32 size, s32 count);
void SmokeDest(task *tp);
void SmokeExec(task *tp);

GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size)
{
    GC_FLOAT_PHASE_PARTICLE *particle =
        late_AllocParticle(&CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_02);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

GC_FLOAT_PHASE_PARTICLE *CreateSmokeParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                             f32 size)
{
    GC_FLOAT_PHASE_PARTICLE *particle =
        late_AllocParticle(&CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_01);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

GC_FLOAT_PHASE_PARTICLE *SpawnRandomPhaseParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size)
{
    GC_FLOAT_PHASE_PARTICLE *particle =
        late_AllocParticle(&CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_03);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

GC_FLOAT_PHASE_PARTICLE *
CreateVerticalGravitySmokeParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size, f32 phase)
{
    GC_FLOAT_PHASE_PARTICLE *particle =
        late_AllocParticle(&CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_04);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = phase;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

GC_FLOAT_PHASE_PARTICLE *ParticleGCPhaseForcePhaseSpawn(const NJS_POINT3 *position,
                                                        const NJS_VECTOR *velocity, f32 size,
                                                        f32 phase)
{
    GC_FLOAT_PHASE_PARTICLE *particle =
        late_AllocParticle(&CannonsCoreKnucklesDustParticleSettingsGcFloatPhaseStyle_05);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (20.0f * (0.000030517578f * rand()) - 10.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = phase;
        particle->animationFrame += 0.000030517578f * rand();
    }
    return particle;
}

u32 SmokeReflectParticlePhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

    s32
    UpdateFadingSmokeParticle(const GC_FLOAT_PHASE_STYLE *style, GC_FLOAT_PHASE_PARTICLE *particle)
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
                       (s32)(SmokeReflectParticlePhase((u32)particle->oscillationPhase, 16) - 8));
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

s32 UpdateSmokeParticle(const GC_FLOAT_PHASE_STYLE *style, GC_FLOAT_PHASE_PARTICLE *particle)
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
                       (s32)(SmokeReflectParticlePhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}

s32 ParticleGCPhaseSimpleUpdate(const GC_FLOAT_PHASE_STYLE *style,
                                GC_FLOAT_PHASE_PARTICLE *particle)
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
s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *style,
                                   GC_FLOAT_PHASE_PARTICLE *particle)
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
// Emit dust around the supplied position using a random starting angle.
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

const NJS_VECTOR ParticleGCDustRadialVelocity = {ASSET_ParticleGCDustRadialVelocity};
const NJS_VECTOR ParticleGCDustRadialOrigin = {ASSET_ParticleGCDustRadialOrigin};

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
        CreateSmokeParticle(&outputPosition, &outputVelocity, size);
        angle += step;
    }
    njPopMatrixEx();
}

task *CreateSmoke(s32 player, task *parent)
{
    task *tp;
    task **slot;
    if (player < 2) {
        slot = &CannonsCoreKnucklesSmokeEffectTaskPointers[player];
        if (*slot == NULL) {
            if (parent != NULL)
                tp = CreateChildTask(2, SmokeExec, parent);
            else
                tp = CreateElementalTask(2, LEV_1, SmokeExec, PlayerDustTaskName);
            if (tp != NULL) {
                taskwk *work = tp->twp;
                tp->dest = SmokeDest;
                *slot = tp;
                work->btimer = (u8)player;
                return tp;
            }
        }
    }
    return NULL;
}

void SmokeDest(task *tp)
{
    task **slot = &CannonsCoreKnucklesSmokeEffectTaskPointers[tp->twp->btimer];
    if (*slot == tp)
        *slot = NULL;
}
// Emit player dust on contact and animation changes, with timed bursts for selected actions.
/** Emits particles from player movement and ground contact, including extra effects during damage animations. */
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

#include <common/pressure_point_registry.h>
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *value)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; i++, entry++) {
        if (!*entry) {
            *entry = value;
            return entry;
        }
    }
    return 0;
}
    NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *value)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; i++, entry++) {
        if (*entry == value) {
            *entry = 0;
            return entry;
        }
    }
    return 0;
}

#include "src/STAGE/shared/assets/effects/particles/dust_particle_settings.inc"

#include "samt/sonic/task.h"

        task *CannonsCoreKnucklesSmokeEffectTaskPointers[2] = {
            NULL
        };

char PlayerDustTaskName[10] __attribute__((aligned(4))) = "SmokeExec";

char stg38_sikake_01_128_name_03[14] __attribute__((aligned(4))) = "sikake_01_128";



#include "assets/stg23D/shared_pressure_switch_texture_model_signed_halfwords.inc"
#include "assets/stg38D/pressure_switch_texture_model.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

extern char stg38_sikake_01_128_name_03[14];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;
size_assert(CnkNormalVertexList9, 228);

NJS_TEXNAME shared_pressure_switch_texture_model_texture_names[1] = { { stg38_sikake_01_128_name_03, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_knuckles_pressure_switch_texture_model_texture_list = { shared_pressure_switch_texture_model_texture_names, 1 };

Sint16 shared_pressure_switch_texture_model_signed_halfwords[96] = {
ASSET_shared_pressure_switch_texture_model_signed_halfwords
};

CnkNormalVertexList9 shared_pressure_switch_texture_model_cnk_normal_vertex_list9_records = {
ASSET_shared_pressure_switch_texture_model_cnk_normal_vertex_list9_records
};

NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_texture_model_model = {
#include "assets/stg38D/knuckles_pressure_switch_texture_model_model.inc"
    knuckles_pressure_switch_texture_model_model_fields_0((Sint32*)&shared_pressure_switch_texture_model_cnk_normal_vertex_list9_records, shared_pressure_switch_texture_model_signed_halfwords)
};



#include "assets/stg38D/smoke_effect_part_02.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues[616];

/* Original stg38D .data0xD8FA8: polygons */
Sint16 CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues[616] = {
    ASSET_CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues};




#include "assets/stg38D/pressure_switch_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues[];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

CnkNormalStream50 pressure_switch_chunk_model_01_vertex_commands = {
ASSET_shared_pressure_switch_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_pressure_switch_models_model_01.inc"
    cannons_core_knuckles_pressure_switch_models_model_01_fields_0((Sint32*)&pressure_switch_chunk_model_01_vertex_commands, CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues)
};

/* chunk_polygons. */
Sint16 cannons_core_knuckles_pressure_switch_models_model_02_polygon_stream[224] = {
ASSET_lbl_38_data_D994C
};

/* chunk_vertices. */
CnkNormalStream24 pressure_switch_chunk_model_02_vertex_commands = {
ASSET_shared_pressure_switch_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_pressure_switch_models_model_02.inc"
    cannons_core_knuckles_pressure_switch_models_model_02_fields_0((Sint32*)&pressure_switch_chunk_model_02_vertex_commands, cannons_core_knuckles_pressure_switch_models_model_02_polygon_stream)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_8 = 0xFFB0B0BFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_8 = 0xFFFFFFFFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_8 = 0xFFEEEEDDu;

CCL_INFO cannons_core_knuckles_pressure_switch_models_collision_shapes[2] = {
ASSET_cannons_core_knuckles_pressure_switch_models_collision_shapes
};
