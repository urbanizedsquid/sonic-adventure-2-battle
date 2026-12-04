
#include <common/shrinking_sprite.h>



void ShrinkingGCDestroy(task *tp)
{
}

// Move and fade the sprite until its opacity drops below the removal threshold.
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

#include <common/shrinking_sprite.h>

extern NJS_TEXLIST ShrinkingTextures;
extern task *ShrinkingTextureTask;
extern char ShrinkingTextureName[];
extern char ShrinkingSpriteName[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);
extern s32 njLoadTexture(NJS_TEXLIST *);
// Release the sprite textures and clear their owner task.
void ShrinkingTextureRelease(task *tp)
{
    njReleaseTextureList(&ShrinkingTextures);
    ShrinkingTextureTask = NULL;
}




void ShrinkingTextureIdle(task * tp)
{
}
// Load the shared sprite textures and register a task to release them.
void LoadShrinkingSpriteTextures(void)
{
    if (!ShrinkingTextureTask) {
        njLoadTexture(&ShrinkingTextures);
        ShrinkingTextureTask = CreateElementalTask(0, 0, ShrinkingTextureIdle, ShrinkingTextureName);
        // original bug - the release callback is written through the unchecked task allocation.
        ShrinkingTextureTask->dest = ShrinkingTextureRelease;
    }
}

// Create a moving sprite at the supplied position and load its shared textures.
void SpawnShrinkingSprite(task *parent, s32 variant, NJS_POINT3 *position, NJS_VECTOR *velocity)
{
    task *sprite;
    NJS_VECTOR *spriteVelocity;

    if (parent)
        sprite = CreateChildTask(2, EnemyJetExecutor, parent);
    else
        sprite = CreateElementalTask(2, 3, EnemyJetExecutor, ShrinkingSpriteName);

    if (sprite) {
        spriteVelocity = &((GC_SHRINKING_WORK_VIEW *)sprite->twp)->velocity;
        sprite->twp->smode = (s8)variant;
        sprite->twp->pos = *position;
        *spriteVelocity = *velocity;
        ShrinkingGCInitialize(sprite);
        LoadShrinkingSpriteTextures();
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

task *ShrinkingTextureTask;
