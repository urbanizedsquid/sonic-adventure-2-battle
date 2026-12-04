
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



/** Prison Lane's shrinking sprites used for short-lived effects. */
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_jet1_label[5] __attribute__((aligned(4))) = "jet1";
NJS_TEXNAME prison_lane_shrinking_texture_names[1] = {
#include "assets/stg09D/prison_lane_shrinking_texture_names.inc"
    { prison_lane_shrinking_texture_names_fields_0(prison_lane_jet1_label) },
};
NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg09D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(prison_lane_shrinking_texture_names)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";
char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

#include "assets/stg09D/shrinking_sprite.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";
NJS_TEXNAME prison_lane_bullet_texture_names[1] = {
#include "assets/stg09D/prison_lane_bullet_texture_names.inc"
    { prison_lane_bullet_texture_names_fields_0(prison_lane_enemy5_label_1) },
};
NJS_TEXLIST BulletGCTextures = {
#include "assets/stg09D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(prison_lane_bullet_texture_names)
};

/* Projectile texture and model data. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
extern Sint16 prison_lane_bullet_texture_names_signed_halfwords_1[84];
extern CnkDiffuseStream13 prison_lane_bullet_texture_names_vertex_list_1;
extern NJS_CNK_MODEL BulletGCModel;

Sint16 prison_lane_bullet_texture_names_signed_halfwords_1[84] = {
ASSET_prison_lane_bullet_texture_names_signed_halfwords_1
};

CnkDiffuseStream13 prison_lane_bullet_texture_names_vertex_list_1 = {
ASSET_prison_lane_bullet_texture_names_vertex_list_1
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg09D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32*)&prison_lane_bullet_texture_names_vertex_list_1, prison_lane_bullet_texture_names_signed_halfwords_1)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
extern NJS_CNK_MODEL BulletGCModel;
extern NJS_CNK_OBJECT BulletGCObject;
extern Sint16 prison_lane_bullet_texture_names_signed_halfwords_2[40];
extern CnkNormalStream5 prison_lane_bullet_texture_names_vertex_list_2;
extern NJS_CNK_MODEL BulletGCTrailModel;
extern NJS_CNK_OBJECT BulletGCTrailObject;

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg09D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

Sint16 prison_lane_bullet_texture_names_signed_halfwords_2[40] = {
ASSET_prison_lane_bullet_texture_names_signed_halfwords_2
};

CnkNormalStream5 prison_lane_bullet_texture_names_vertex_list_2 = {
ASSET_prison_lane_bullet_texture_names_vertex_list_2
};

NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg09D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32*)&prison_lane_bullet_texture_names_vertex_list_2, prison_lane_bullet_texture_names_signed_halfwords_2)
};

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg09D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[] = {
ASSET_BulletGCTextureName
};
char BulletGCCacheTaskName[] ATTRIBUTE_ALIGN(4) = "ManTex";
char BulletGCTaskName[] ATTRIBUTE_ALIGN(4) = "EnemyBulletExecutor";
