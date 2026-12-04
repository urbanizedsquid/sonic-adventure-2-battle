#include "assets/stg50D/particle_chain_draw.inc"

#include <samt/core.h>
#include <MAIN/ninja_point_hooks.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
extern const float MadSpace2pParticleChainSize;
extern const float MadSpace2pParticleChainOpacity;
extern NJS_TEXLIST ShrinkingTextures;
extern void __njColorBlendingMode(int, int);
void ParticleChainDraw(task *tp)
{
    taskwk *work = tp->twp;
    float size = MadSpace2pParticleChainSize * work->scl.z;
    unsigned int color;
    if (!tp->ptp || tp->ptp->ctp == tp ||
        tp->last->disp != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&ShrinkingTextures);
        njDisableFog();
        gjSetFog();
    }
    color = (unsigned int)(MadSpace2pParticleChainOpacity * work->scl.x);
    color |= color << 8;
    color |= color << 16;
    njPointDriverBegin(0, color, 1);
    njPointDriverDraw(&work->pos, 1, size, size);
    njPointDriverEnd();
    if (!tp->ptp || tp->ptp->ctp == tp->next ||
        tp->next->disp != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

const float MadSpace2pParticleChainSize =
ASSET_MadSpace2pParticleChainSize
;
const float MadSpace2pParticleChainOpacity =
ASSET_MadSpace2pParticleChainOpacity
;

/* Keep the Stage06 bindings for the shared provider. */


#include "assets/stg15D/attachment_bullet_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "src/OBJECT/shared/assets/enemy/projectile/projectile_chunk_stream_types.inc"

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char stg50_jet1_name[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME mad_space_2p_attachment_bullet_assets_texture_names_1[1] = {
#include "assets/stg15D/shared_attachment_bullet_assets_texture_names_1.inc"
    { shared_attachment_bullet_assets_texture_names_1_fields_0(stg50_jet1_name) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg15D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(mad_space_2p_attachment_bullet_assets_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char stg50_enemy5_name_01[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME mad_space_2p_attachment_bullet_assets_texture_names_2[1] = {
#include "assets/stg15D/shared_attachment_bullet_assets_texture_names_2.inc"
    { shared_attachment_bullet_assets_texture_names_2_fields_0(stg50_enemy5_name_01) },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg15D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(mad_space_2p_attachment_bullet_assets_texture_names_2)
};

Sint16 shared_attachment_bullet_assets_signed_halfwords_1_2[84] = {
ASSET_shared_attachment_bullet_assets_signed_halfwords_1
};

CnkDiffuseStream13 shared_attachment_bullet_assets_cnk_diffuse_stream13_records_2 = {
ASSET_shared_attachment_bullet_assets_cnk_diffuse_stream13_records
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg15D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&shared_attachment_bullet_assets_cnk_diffuse_stream13_records_2, shared_attachment_bullet_assets_signed_halfwords_1_2)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg15D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

Sint16 shared_attachment_bullet_assets_signed_halfwords_2_2[40] = {
ASSET_shared_attachment_bullet_assets_signed_halfwords_2
};

CnkNormalStream5 shared_attachment_bullet_assets_cnk_normal_stream5_records_2 = {
ASSET_shared_attachment_bullet_assets_cnk_normal_stream5_records
};

NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg15D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&shared_attachment_bullet_assets_cnk_normal_stream5_records_2, shared_attachment_bullet_assets_signed_halfwords_2_2)
};

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg15D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

#include <common/shrinking_sprite.h>



void ShrinkingGCDestroy(task *tp) {}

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




void ShrinkingTextureIdle(task * tp) {}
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
