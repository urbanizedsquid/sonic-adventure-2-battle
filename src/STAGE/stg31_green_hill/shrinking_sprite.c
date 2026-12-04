#include "src/OBJECT/shared/assets/effects/trails/streak_bomb_uv_pattern.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"


UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg31D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, &wild_canyon_streak_bomb_uv_pattern_uv_program.stripCount, NULL, NULL, NULL)
};

#include "src/common/assets/streak_bomb_collision_and_resources.inc"

#include "assets/stg04D/shrinking_sprite.inc"

#include <common/shrinking_sprite.h>
#include <MAIN/ninja_point_hooks.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST ShrinkingTextures;
extern const float ParticleChainSize;
extern const float ParticleChainOpacity;
extern void __njColorBlendingMode(int, int);
#include <MAIN/scene_draw_api.h>


// Draw a point sprite and switch render state at the ends of a run of siblings.
void ParticleChainDraw(task *tp)
/** Draws the linked glow particles together under one additive blend setup. */
{
    GC_SHRINKING_WORK_VIEW *work = (GC_SHRINKING_WORK_VIEW *)tp->twp;
    float size = ParticleChainSize * work->renderScale;
    unsigned int color;

    if (!tp->ptp || tp->ptp->ctp == tp || tp->last->disp != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&ShrinkingTextures);
        njDisableFog();
        gjSetFog();
    }

    color = (unsigned int)(ParticleChainOpacity * work->fade);
    color |= color << 8;
    color |= color << 16;
    njPointDriverBegin(0, color, 1);
    njPointDriverDraw(&work->position, 1, size, size);
    njPointDriverEnd();

    if (!tp->ptp || tp->ptp->ctp == tp->next || tp->next->disp != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}


const float ParticleChainSize =
ASSET_ParticleChainSize
;
const float ParticleChainOpacity =
ASSET_ParticleChainOpacity
;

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
// original bug - the release callback is written through the unchecked task allocation.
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



#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char green_hill_shrinking_texture_names_jet1_texture_name[5] __attribute__((aligned(4))) = "jet1";
NJS_TEXNAME GreenHillShrinkingTextureNamesTextureNames[1] = {
#include "assets/stg31D/GreenHillShrinkingTextureNamesTextureNames.inc"
    { GreenHillShrinkingTextureNamesTextureNames_fields_0(green_hill_shrinking_texture_names_jet1_texture_name) },
};
NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg31D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(GreenHillShrinkingTextureNamesTextureNames)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";
char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *ShrinkingTextureTask;
