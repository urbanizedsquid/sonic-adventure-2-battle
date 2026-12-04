#include "assets/main/hunter_particles.inc"

#include <MAIN/tails_control_local.h>

ParticleSprite hunterParticleSprite = {
    {32, 32, 16, 16, 0, 0, 256, 256, 0, 0},
    {{0.0f, 0.0f, 0.0f}, 1.0f, 1.0f, 0, 0, &hunterParticleSprite.animation}};

const char hunter_particles_exec_text[5] = {
ASSET_hunter_particles_exec_text
};

static inline task *CreateParticleTask(void)
{
    task *tp = CreateElementalTask(0, LEV_3, UpdateHunterParticle, hunter_particles_exec_text);
    HunterParticleWork32 *work;
    if (tp == NULL) {
        return tp;
    }
    work = MAlloc(sizeof(*work));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)work;
    return tp;
}

void CreateHunterParticle(s32 player, const NJS_POINT3 *origin)
{
    task *effect;
    HunterParticleWork32 *particle;
    motionwk *motion;

    if ((s8)sa2GameState.TWO_PLAYER == 0) {
        effect = CreateParticleTask();
        if (effect != NULL) {
            particle = (HunterParticleWork32 *)effect->awp;
            particle->player = player;
            particle->timer = (s16)(4.0f * (3.0517578e-05f * (f32)rand()));
            particle->mode = 0;
            particle->position = *origin;
            particle->position.x += 0.2f - 0.4f * (3.0517578e-05f * (f32)rand());
            particle->position.y += 0.2f - 0.4f * (3.0517578e-05f * (f32)rand());
            particle->position.z += 0.2f - 0.4f * (3.0517578e-05f * (f32)rand());
            particle->scale = 0.04f * (3.0517578e-05f * (f32)rand()) + 0.1f;
            motion = playermwp[player];
            particle->velocity = motion->spd;
            njUnitVector(&particle->velocity);
            particle->velocity.x *= 0.4f;
            particle->velocity.y *= 0.4f;
            particle->velocity.z *= 0.4f;
            particle->velocity.x += 0.1f - 0.05f * (3.0517578e-05f * (f32)rand());
            particle->velocity.y += 0.1f - 0.05f * (3.0517578e-05f * (f32)rand());
            particle->velocity.z += 0.1f - 0.05f * (3.0517578e-05f * (f32)rand());
            effect->dest = FinishHunterParticle;
            effect->disp_dely = DrawHunterParticle;
        }
    }
}

void UpdateHunterParticle(task *tp)
{
    HunterParticleWork32 *particle = (HunterParticleWork32 *)tp->awp;
    if (++particle->timer >= 24) {
        FreeTask(tp);
        tp->disp_dely = NULL;
    } else {
        particle->scale *= 1.015f;
        njAddVector(&particle->position, &particle->velocity);
        particle->velocity.x *= 0.95f;
        particle->velocity.y *= 0.95f;
        particle->velocity.z *= 0.95f;
    }
}

void FinishHunterParticle(task *unusedTask)
{
}

void DrawHunterParticle(task *task)
{
    ParticleSprite *pool = &hunterParticleSprite;
    NJS_TEXLIST **texture = &pool->sprite.tlist;
    HunterParticleWork32 *particle = (HunterParticleWork32 *)task->awp;
    *texture = ((knuckleswk *)playertp[particle->player]->awp)->tlist_efftex;
    pool->animation.texid = (s16)(particle->timer >> 2);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(*texture);
    pool->sprite.sx = pool->sprite.sy = particle->scale;
    pool->sprite.p = particle->position;
    gjDrawWorldBillboard(&pool->sprite, 0, 0x30);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}
