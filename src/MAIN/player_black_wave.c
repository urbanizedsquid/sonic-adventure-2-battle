#include <sqrtf.h>
#include <MAIN/player_aux_effects_local.h>
/** The black wave attack uses a timed emitter and expanding camera-scaled sprites around its target. */
ExpandingSpriteResources expanding_sprite_resources ATTRIBUTE_ALIGN(8) = {
    {64, 64, 32, 32, 0, 0, 255, 255, 6, 0},
    {{0, 0, 0}, 1, 1, 0, NULL, &expanding_sprite_resources.animation},
};



static inline task *CreateBlackWaveEmitter(void)
{
    task *emitter = CreateElementalTask(0, LEV_3, EffectBlackWaveGenerator, player_black_wave_effectblackwavegenerator_text);
    SpriteTrailEmitter20 *work;

    if (emitter == NULL) {
        return emitter;
    }
    work = syCalloc(1, sizeof(*work));
    if (work == NULL) {
        DestroyTask(emitter);
        return NULL;
    }
    emitter->awp = (anywk *)work;
    return emitter;
}
/** Selects the body attachment used to center the wave for the target character. */
static inline void SetBlackWaveOrigin(const playerwk *player, NJS_POINT3 *position)
{
    switch (player->basechar) {
    case PLNO_TAILS_WALKER:
    case PLNO_EGG_WALKER:
        *position = player->user0_pos;
        break;
    case PLNO_SONIC:
    case PLNO_SHADOW:
    case PLNO_KNUCKLES:
    default:
        *position = player->root_pos;
        break;
    }
}

void CreateBlackWaveEffect(s32 owner, s32 target, s32 remaining)
{
    SpriteTrailEmitter20 *work;
    playerwk *targetPlayer;
    task *emitter;
    emitter = CreateBlackWaveEmitter();
    if (emitter != NULL) {
        work = (SpriteTrailEmitter20 *)emitter->awp;
        work->owner = (s8)owner;
        work->target = (s8)target;
        work->remaining = (s16)remaining;
        targetPlayer = playerpwp[target];
        SetBlackWaveOrigin(targetPlayer, &work->origin);
    }
}

static inline task *CreateExpandingSprite(task *parent)
{
    ExpandingSpriteWork *sprite;
    task *child;

    if (parent != NULL) {
        child = CreateChildTask(0, EffectBlackWaveExecutor, parent);
    } else {
        child = CreateElementalTask(0, LEV_3, EffectBlackWaveExecutor, player_black_wave_effectblackwaveexecutor_text);
    }
    if (child == NULL) {
        return child;
    }
    sprite = syCalloc(1, sizeof(ExpandingSpriteWork));
    if (sprite == NULL) {
        DestroyTask(child);
        return NULL;
    }
    child->awp = (anywk *)sprite;
    child->disp_late = BlackWaveDispDelayed;
    return child;
}
/** Spawns waves at intervals and keeps the emitter alive until its last child has finished. */
void EffectBlackWaveGenerator(task *tp)
{
    SpriteTrailEmitter20 *emitter = (SpriteTrailEmitter20 *)tp->awp;
    ExpandingSpriteWork *sprite;
    task *child;

    if (playertp[(s8)emitter->target] == NULL || (emitter->remaining <= 0 && tp->ctp == NULL)) {
        FreeTask(tp);
        return;
    }
    if (emitter->interval-- < 0 && emitter->remaining > 0) {
        emitter->interval = 12;
        --emitter->remaining;
        child = CreateExpandingSprite(tp);
        if (child != NULL) {
            sprite = (ExpandingSpriteWork *)child->awp;
            sprite->player = emitter->owner;
            sprite->kind = (u8)emitter->target;
            sprite->scale = 1.0f;
            sprite->alpha = 1.0f;
            sprite->position = emitter->origin;
        }
    }
}
/** Projects the wave around the target and scales its sprite by camera depth. */
void BlackWaveDispDelayed(task *tp)
{
    ExpandingSpriteResources *resources = &expanding_sprite_resources;
    f32 depth;
    f32 projectionScale;
    f32 spriteScale;
    ExpandingSpriteWork *work;
    knuckleswk *player;
    work = (ExpandingSpriteWork *)tp->awp;
    if ((task *)tp->ptp->ctp == tp) {
        njDisableFog();
        gjSetFog();
    }
    {
        NJS_POINT3 cameraPosition;
        njCalcPoint(NULL, &work->position, &cameraPosition);
        depth = cameraPosition.z;
    }
    if (!(depth >= 0.0f)) {
        NJS_POINT2 screenPosition;
        projectionScale = 1.0f / sqrtf(0.04f * depth);
        if (projectionScale < 0.2f) {
            projectionScale = 0.2f;
        } else if (projectionScale > 2.0f) {
            projectionScale = 2.0f;
        }
        njProjectScreen(NULL, &work->position, &screenPosition);
        resources->sprite.p.x = screenPosition.x;
        resources->sprite.p.y = screenPosition.y;
        spriteScale = work->scale * projectionScale;
        resources->sprite.sy = spriteScale;
        resources->sprite.sx = spriteScale;
        player = (knuckleswk *)playertp[(s8)work->player]->awp;
        resources->sprite.tlist = (NJS_TEXLIST *)player->tlist_efftex;
        constant_material_set(work->alpha - 1.0f, 0.0f, 0.0f, 0.0f);
        if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        if (work->alpha >= 1.0f) {
            gjDrawScreenBillboard(&resources->sprite, 0, -1.0f, 0x20);
        }
        else {
            gjDrawScreenBillboard(&resources->sprite, 0, -1.0f, 0x22);
        }
        if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
            RestoreRenderViewport();
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        if ((task *)tp->ptp->ctp->last == tp) {
            njEnableFog();
            gjSetFog();
        }
    }
}

void EffectBlackWaveExecutor(task *tp)
{
    ExpandingSpriteWork *work = (ExpandingSpriteWork *)tp->awp;
    work->scale = 0.3f + work->scale;
    if (work->timer++ > 30) DestroyTask(tp);
}

const char player_black_wave_effectblackwavegenerator_text[] ATTRIBUTE_ALIGN(4) = "EffectBlackWaveGenerator";
const char player_black_wave_effectblackwaveexecutor_text[] ATTRIBUTE_ALIGN(4) = "EffectBlackWaveExecutor";
