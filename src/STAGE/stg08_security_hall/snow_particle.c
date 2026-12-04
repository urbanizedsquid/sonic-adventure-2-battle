/* Snow particle allocation, motion, animation and lifetime. */
#include "common/snow_particle.h"

// Spawn a fading snow particle with a random spin and oscillation phase.
AL_PARTICLE_GC *ItemBoxCreateSnowParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&security_hall_snow_particle_fading_style);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}
// Fold the second half of the period back toward zero.
u32 SnowParticleReflectPhase(u32 value, u32 halfRange)
{
    u32 period = halfRange * 2;
    u32 remainder = value % period;
    if (remainder >= halfRange) remainder = period - remainder;
    return remainder;
}

// Rock the snow particle as it moves and fade its last animation frame.
s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(SnowParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        particle->color = (particle->color & 0xFFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if ((particle->color & 0xFF000000) != 0) return 1;
        return 0;
    }
    return 1;
}
// Spawn a snow particle with a random spin and oscillation phase.
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&security_hall_snow_particle_style);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((1.3f * ((1.0f / 32768.0f) * rand()) - 0.6f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}
// Rock the snow particle as it moves until its animation ends.
s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + NJM_DEG_ANG((s32)(SnowParticleReflectPhase((u32)particle->oscillationPhase, 16) - 8));
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}
// Advance the tinted particle's motion and stop it at the final frame.
s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
// Spawn a tinted snow particle using the supplied oscillation phase.
AL_PARTICLE_GC *SnowParticleCreateColored(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&security_hall_snow_particle_colored_style);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.2f * ((1.0f / 32768.0f) * rand()) - 0.1f));
        particle->oscillationPhase = phase;
        particle->animationFrame += (1.0f / 32768.0f) * rand();
        particle->color = security_hall_snow_particle_color;
    }
    return particle;
}

#include <samt/ninja/njmath.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>

extern AL_PARTICLE_GC_DESCRIPTOR security_hall_snow_player_style;
// Spawn a grey particle with random spin and oscillation phase.
AL_PARTICLE_GC *SpawnPlayerSnowParticles(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&security_hall_snow_player_style);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (80.0f * (0.000030517578f * rand()) - 40.0f));
        particle->angularVelocity = (s32)(182.04445f * (0.000030517578f * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * (0.000030517578f * rand());
        particle->animationFrame += 0.000030517578f * rand();
        particle->color = 0xC0606060;
    }
    return particle;
}

#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
extern task *security_hall_snow_player_tasks[2];
extern char security_hall_white_breath_exec_text[];
extern f32 security_hall_player_snow_spawn_distance;
extern f32 security_hall_player_snow_velocity_scale;
extern f32 security_hall_player_snow_particle_size;
void PlayerSnowTrackerDestructor(task *);
void WhiteBreathExec(task *);
// Create the player snow task if its slot is empty.
task *CreatePlayerSnowTracker(s32 player, task *parent)
{
    task **slot;
    task *tp;
    if (player < 2) {
        slot = &security_hall_snow_player_tasks[player];
        if (!*slot) {
            if (parent) tp = CreateChildTask(IM_TWK, WhiteBreathExec, parent);
            else tp = CreateElementalTask(IM_TWK, LEV_1, WhiteBreathExec, security_hall_white_breath_exec_text);
            if (tp) {
                taskwk *work = tp->twp;
                tp->dest = PlayerSnowTrackerDestructor;
                *slot = tp;
                work->btimer = (u8)player;
                return tp;
            }
        }
    }
    return NULL;
}

// Clear the player task slot when its registered task is destroyed.
void PlayerSnowTrackerDestructor(task *tp)
{
    task **slot = &security_hall_snow_player_tasks[tp->twp->btimer];
    if (*slot == tp) *slot = NULL;
}

// Emit snow when the player motion frame repeats or wraps and the timer allows it.
void WhiteBreathExec(task *tp)
{
    taskwk *work = tp->twp;
    playerwk *player;
    f32 frame;
    NJS_VECTOR velocity;
    NJS_VECTOR position;
    if (!playertwp[work->btimer] || !(player = playerpwp[work->btimer])) {
        DestroyTask(tp);
        return;
    }
    frame = player->m.nframe;
    if (!(player->front_shadow.Attr_top & 0x2002) && frame <= work->scl.x && work->wtimer > 180) {
        work->wtimer = 0;
        velocity = player->user1_vec;
        velocity.x *= security_hall_player_snow_velocity_scale;
        velocity.y *= security_hall_player_snow_velocity_scale;
        velocity.z *= security_hall_player_snow_velocity_scale;
        position = player->user1_vec;
        {
            f32 factor = security_hall_player_snow_spawn_distance + 0.6f * player->spd.x;
            position.x *= factor;
            position.y *= factor;
            position.z *= factor;
        }
        njAddVector(&position, &player->user1_pos);
        SpawnPlayerSnowParticles(&position, &velocity, security_hall_player_snow_particle_size);
    }
    work->wtimer++;
    if (player->spd.x > player->p.rush_speed) work->wtimer++;
    work->scl.x = frame;
}

typedef char field_frame[offsetof(playerwk, m.nframe) == 0x184 ? 1 : -1];
typedef char field_attr[offsetof(playerwk, front_shadow.Attr_top) == 0x1CC ? 1 : -1];
typedef char field_vec[offsetof(playerwk, user1_vec) == 0x2C0 ? 1 : -1];
typedef char field_pos[offsetof(playerwk, user1_pos) == 0x224 ? 1 : -1];
typedef char field_spd[offsetof(playerwk, spd.x) == 0x64 ? 1 : -1];
typedef char field_rush[offsetof(playerwk, p.rush_speed) == 0xEC ? 1 : -1];
