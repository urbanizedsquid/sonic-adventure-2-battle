/** Shrinking jet and impact sprites used by Meteor Herd enemies. */
#include "assets/stg32D/shrinking_sprite_task.inc"

#include <MAIN/ninja_point_hooks.h>
#include <MAIN/scene_draw_api.h>
#include <common/shrinking_sprite.h>
#include <samt/ninja/njtexture.h>
extern const float MeteorHerdShrinkingSpriteTaskFloatConstant_01;
extern const float MeteorHerdShrinkingSpriteTaskFloatConstant_02;
extern NJS_TEXLIST meteor_herd_attachment_flight_and_uv_texture_list;
extern void __njColorBlendingMode(int, int);
void ParticleChainDraw(task *tp)
{
    taskwk *work = tp->twp;
    float size = MeteorHerdShrinkingSpriteTaskFloatConstant_01 * work->scl.z;
    unsigned int color;
    if (!tp->ptp || tp->ptp->ctp == tp || tp->last->disp != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&meteor_herd_attachment_flight_and_uv_texture_list);
        njDisableFog();
        gjSetFog();
    }
    color = (unsigned int)(MeteorHerdShrinkingSpriteTaskFloatConstant_02 * work->scl.x);
    color |= color << 8;
    color |= color << 16;
    njPointDriverBegin(0, color, 1);
    njPointDriverDraw(&work->pos, 1, size, size);
    njPointDriverEnd();
    if (!tp->ptp || tp->ptp->ctp == tp->next || tp->next->disp != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

const float MeteorHerdShrinkingSpriteTaskFloatConstant_01 =
ASSET_MeteorHerdShrinkingSpriteTaskFloatConstant_01
;
const float MeteorHerdShrinkingSpriteTaskFloatConstant_02 =
ASSET_MeteorHerdShrinkingSpriteTaskFloatConstant_02
;



void ShrinkingGCDestroy(task *tp)
{
}

// Move and fade the sprite until its opacity drops below the removal threshold.
/** Drifts and fades the sprite until it disappears, holding the effect during a time stop. */
void EnemyJetExecutor(task *tp)
{
    GC_SHRINKING_WORK_VIEW *work = (GC_SHRINKING_WORK_VIEW *)tp->twp;
    if (tp->ptp == NULL && CheckRangeOut(tp) != 0)
        return;
    if (work->fade <= 0.05f) {
        DestroyTask(tp);
    } else if (sa2GameState.timeStopMask == 0) {
        work->fade -= work->fadeStep;
        if (work->fade < 0.0f)
            work->fade = 0.0f;
        njAddVector(&work->position, &work->velocity);
        ++work->frame;
    }
}

/* Select fade speed and randomized renderer scale, preserving external callbacks. */
void ShrinkingGCInitialize(task *tp)
{
    GC_SHRINKING_WORK_VIEW *work = (GC_SHRINKING_WORK_VIEW *)tp->twp;
    work->fade = 1.0f;
    switch (work->variant) {
    case 2:
        work->fadeStep = 0.08f;
        work->renderScale = 0.14f + 0.02f * ((f32)rand() * (1.0f / 32768.0f));
        break;
    case 1:
        work->fadeStep = 0.16f;
        work->renderScale = 0.18f + 0.04f * ((f32)rand() * (1.0f / 32768.0f));
        break;
    case 0:
    default:
        work->fadeStep = 0.1f;
        work->renderScale = 0.27f + 0.05f * ((f32)rand() * (1.0f / 32768.0f));
        break;
    }
    tp->dest = ShrinkingGCDestroy;
    tp->disp = ParticleChainDraw;
}

/* REL bindings for the shared shrinking-sprite task. */



extern NJS_TEXLIST meteor_herd_attachment_flight_and_uv_texture_list;
extern task *MeteorHerdShrinkingTextureTask;
extern char meteor_herd_attachment_flight_and_uv_mantex_name[];
extern char EnemyJetExecutorTaskName[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);
extern s32 njLoadTexture(NJS_TEXLIST *);

void ShrinkingTextureRelease(task *tp)
{
    njReleaseTextureList(&meteor_herd_attachment_flight_and_uv_texture_list);
    MeteorHerdShrinkingTextureTask = NULL;
}

void ShrinkingTextureIdle(task *tp)
{
}

void LoadShrinkingSpriteTextures(void)
{
    if (!MeteorHerdShrinkingTextureTask) {
        njLoadTexture(&meteor_herd_attachment_flight_and_uv_texture_list);
        MeteorHerdShrinkingTextureTask = CreateElementalTask(0, 0, ShrinkingTextureIdle, meteor_herd_attachment_flight_and_uv_mantex_name);
        MeteorHerdShrinkingTextureTask->dest = ShrinkingTextureRelease;
    }
}

void SpawnShrinkingSprite(task *parent, s32 variant, NJS_POINT3 *position, NJS_VECTOR *velocity)
{
    task *sprite;
    NJS_VECTOR *spriteVelocity;

    if (parent)
        sprite = CreateChildTask(2, EnemyJetExecutor, parent);
    else
        sprite = CreateElementalTask(2, 3, EnemyJetExecutor, EnemyJetExecutorTaskName);

    if (sprite) {
        spriteVelocity = &((GC_SHRINKING_WORK_VIEW *)sprite->twp)->velocity;
        sprite->twp->smode = (s8)variant;
        sprite->twp->pos = *position;
        *spriteVelocity = *velocity;
        ShrinkingGCInitialize(sprite);
        LoadShrinkingSpriteTextures();
    }
}
