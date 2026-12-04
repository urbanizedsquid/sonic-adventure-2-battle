
#include <common/player_dust.h>

extern AL_PARTICLE_GC_DESCRIPTOR aquatic_mine_2p_stage_particle_and_hud_particle_descriptors_02 ;

extern AL_PARTICLE_GC_DESCRIPTOR aquatic_mine_2p_stage_particle_and_hud_particle_descriptors_01 ;


// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
GC_FLOAT_PHASE_PARTICLE *CircleEmitParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&aquatic_mine_2p_stage_particle_and_hud_particle_descriptors_01);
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
GC_FLOAT_PHASE_PARTICLE *FlutterParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                                         f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&aquatic_mine_2p_stage_particle_and_hud_particle_descriptors_02);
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



u32 FlutterParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

// Move the particle and halve its alpha on each update after the last animation frame.
s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
                       (s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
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
s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
                       (s32)(FlutterParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}


extern const NJS_VECTOR AquaticMine2pPlayerDustFadeRadialVelocity;
extern const NJS_VECTOR AquaticMine2pPlayerDustFadeRadialOrigin;
extern const NJS_VECTOR AquaticMine2pPlayerDustRadialVelocity;
extern const NJS_VECTOR AquaticMine2pPlayerDustRadialOrigin;
void FlutterParticleEmitCircle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 offset,
                                f32 speed, int count)
{
    NJS_VECTOR localVelocity = AquaticMine2pPlayerDustFadeRadialVelocity;
    NJS_VECTOR localPosition = AquaticMine2pPlayerDustFadeRadialOrigin;
    NJS_VECTOR worldPosition;
    NJS_VECTOR worldVelocity;
    u8 index;
    s32 step = 65536 / count;
    s32 angle = 0;
    localPosition.z = offset;
    njPushMatrixEx();
    njUnitMatrix(0);
    localVelocity.y *= speed;
    localVelocity.z *= speed;
    for (index = 0; index < count; index++) {
        njRotateY(0, angle);
        njCalcPoint(0, &localPosition, &worldPosition);
        njCalcVector(0, &localVelocity, &worldVelocity);
        worldPosition.x += position->x;
        worldPosition.y += position->y;
        worldPosition.z += position->z;
        worldVelocity.x += velocity->x;
        worldVelocity.y += velocity->y;
        worldVelocity.z += velocity->z;
        CircleEmitParticle(&worldPosition, &worldVelocity, speed);
        angle += step;
    }
    njPopMatrixEx();
}

void FlutterParticleEmitRandomCircle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 offset,
                               f32 speed, s32 count)
{
    NJS_VECTOR localVelocity = AquaticMine2pPlayerDustRadialVelocity;
    NJS_VECTOR localPosition = AquaticMine2pPlayerDustRadialOrigin;
    NJS_VECTOR worldPosition;
    NJS_VECTOR worldVelocity;
    u8 index;
    s32 step = 65536 / count;
    s32 angle = 0;
    localPosition.z = offset;
    njPushMatrixEx();
    njUnitMatrix(0);
    localVelocity.y *= speed;
    localVelocity.z *= speed;
    for (index = 0; index < count; index++) {
        angle += 0.5f * (step * (0.000030517578f * rand()));
        njRotateY(0, angle);
        njCalcPoint(0, &localPosition, &worldPosition);
        njCalcVector(0, &localVelocity, &worldVelocity);
        worldPosition.x += position->x;
        worldPosition.y += position->y;
        worldPosition.z += position->z;
        worldVelocity.x += velocity->x;
        worldVelocity.y += velocity->y;
        worldVelocity.z += velocity->z;
        FlutterParticleCreate(&worldPosition, &worldVelocity, speed);
        angle += step;
    }
    njPopMatrixEx();
}

const NJS_VECTOR AquaticMine2pPlayerDustFadeRadialVelocity = {0.0f, 0.03f, 0.05f};
const NJS_VECTOR AquaticMine2pPlayerDustFadeRadialOrigin = {0.0f, 0.0f, 0.0f};
const NJS_VECTOR AquaticMine2pPlayerDustRadialVelocity = {0.0f, 0.03f, 0.07f};
const NJS_VECTOR AquaticMine2pPlayerDustRadialOrigin = {0.0f, 0.0f, 0.0f};


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

void FlutterParticleEmitRandomCircle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32, s32);
f32 fabsf(f32);

extern task *aquatic_mine_2p_stage_particle_and_hud_task_pointers[2];
extern char aquatic_mine_2p_stage_particle_and_hud_muddyexec_name[];
void MuddyExec(task *tp);
void PlayerDustTrackerDest(task *tp);

task *CreateBrokenDownSmoke(s32 player, task *parent)
{
    task *created;

    if (player < 2 && !aquatic_mine_2p_stage_particle_and_hud_task_pointers[player]) {
        if (parent) {
            created = CreateChildTask(2, MuddyExec, parent);
        } else {
            created = CreateElementalTask(2, LEV_1, MuddyExec, aquatic_mine_2p_stage_particle_and_hud_muddyexec_name);
        }
        if (created) {
            taskwk *work = created->twp;
            created->dest = PlayerDustTrackerDest;
            work->btimer = (u8)player;
            aquatic_mine_2p_stage_particle_and_hud_task_pointers[player] = created;
            return created;
        }
    }
    return NULL;
}

void PlayerDustTrackerDest(task *tp)
{
    s32 player = tp->twp->btimer;
    if (aquatic_mine_2p_stage_particle_and_hud_task_pointers[player] == tp) {
        aquatic_mine_2p_stage_particle_and_hud_task_pointers[player] = NULL;
    }
}

void MuddyExec(task *tp)
{
    taskwk *work = tp->twp;
    s32 index = work->btimer;
    taskwk *player;

    if ((player = playertwp[index]) == NULL) {
        DestroyTask(tp);
        return;
    }
    {
        f32 currentFrame = playerpwp[index]->m.nframe;
        if ((playerpwp[index]->front_shadow.Attr_top & 0x2002) &&
            (playerpwp[index]->front_shadow.Attr_bottom & 0x20)) {
            /* The player just touched the ground. */
            if ((player->flag & (work->flag ^ player->flag) & 1) && work->wtimer > 12) {
                NJS_VECTOR velocity;
                f32 verticalVelocity;

                velocity = playermwp[index]->spd;
                velocity.x *= 0.3f;
                verticalVelocity = 0.1f * work->scl.y;
                velocity.y = verticalVelocity;
                velocity.z *= 0.3f;
                FlutterParticleEmitRandomCircle(&player->pos, &velocity, 1.1f, 2.1f, 7);
                work->wtimer = 0;
            }
            if ((player->flag & 1) && player->mode == 1 &&
                playerpwp[index]->spd.x >= 0.1f &&
                currentFrame >= 0.0f && work->scl.x > currentFrame && work->wtimer > 12) {
                NJS_VECTOR velocity;
                f32 verticalVelocity;

                velocity = playermwp[index]->spd;
                velocity.x *= 0.3f;
                verticalVelocity = 0.1f * work->scl.y;
                velocity.y = verticalVelocity;
                velocity.z *= 0.3f;
                FlutterParticleEmitRandomCircle(&player->pos, &velocity, 1.1f, 2.1f, 7);
                work->wtimer = 0;
            } else if ((player->flag & 1) && player->mode == 12 &&
                       currentFrame >= 0.0f && work->scl.x > currentFrame && work->wtimer > 12) {

                NJS_VECTOR velocity;
                f32 verticalVelocity;

                velocity = playermwp[index]->spd;
                velocity.x *= 0.6f;
                verticalVelocity = 0.1f * work->scl.y;
                velocity.y = verticalVelocity;
                velocity.z *= 0.6f;
                FlutterParticleEmitRandomCircle(&player->pos, &velocity, 1.1f, 2.1f, 10);
                work->wtimer = 0;
            }
        }
        work->flag = player->flag;
        work->scl.y = fabsf(playermwp[index]->spd.y);
        ++work->wtimer;
        work->scl.x = currentFrame;
    }
}
