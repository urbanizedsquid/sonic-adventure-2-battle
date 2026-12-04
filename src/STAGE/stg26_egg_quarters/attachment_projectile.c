


#include "assets/stg26D/attachment_projectile.inc"

/* SOURCE190: complete16 original attachment/projectile bodies.
 * Normal target domains are documented in source-contract.md; no defaults,
 * allocator repairs, hidden register witnesses or weak SDK helpers. */
#include "OBJECT/attachment_projectile_gc_local.h"
// Advance the projectile and clear acceleration on unpaused frames.


/* SOURCE190: complete16 original attachment/projectile bodies.
 * Normal target domains are documented in source-contract.md; no defaults,
 * allocator repairs, hidden register witnesses or weak SDK helpers. */
#include "OBJECT/attachment_projectile_gc_local.h"
// Advance the projectile and clear acceleration on unpaused frames.
void AttachmentGCIntegrate(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    if (!sa2GameState.paused) {
        njAddVector(&work->pos, &motion->speed);
        motion->acceleration.x = 0.0f;
        motion->acceleration.y = 0.0f;
        motion->acceleration.z = 0.0f;
    }
}
// Select the flight, attached or collapse model from the projectile mode.
void AttachmentGCDisplay(task *task)
{
    NJS_VECTOR scale;
    NJS_VECTOR other_scale;
    taskwk *work = task->twp;
    if (work->mode == 1) {
        scale.x = work->scl.x;
        scale.z = 1.0f / sqrtf(work->scl.x);
        scale.y = 2.0f;
        njSetTexture(&AttachmentGCTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(&AttachmentGCAttachedModel);
        njPopMatrixEx();
    } else if (work->mode == 2) {
        other_scale.z = other_scale.x = other_scale.y = work->scl.x;
        constant_material_set(work->scl.y, 0.0f, 0.0f, 0.0f);
        njSetTexture(&AttachmentGCTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        gjScaleCurrentMatrix(&other_scale);
        njCnkCacheDrawModel(&AttachmentGCCollapseModel);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    } else if (work->mode == 0) {
        njSetTexture(&AttachmentGCTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        njCnkCacheDrawModel(&AttachmentGCFlightModel);
        njPopMatrixEx();
    }
}
// Attach to a colliding player or begin collapsing on other flagged hits.
void AttachmentGCDetectAttachment(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    colliwk *collision = work->cwp;
    int hit = 0;
    int player;
    NJS_VECTOR direction;
    if ((collision->flag & 1) && (player = IsThisTaskPlayer(collision->hit_cwp->mytask)) != -1) {
        /* Original f31 is unassigned for kind3/outside0..7. No default.
         * This archival body requires kinds0/1/2/4/5/6/7 for defined size. */
        f32 size;
        SetInputP(player, 22, 0);
        work->mode = 1;
        work->smode = (signed char)player;
        if (collision->mytask->ptp)
            collision->mytask->ptp->twp->flag |= 0x400;
        work->pos = playertwp[player]->cwp->info->center;
        switch (((GC_ATTACHMENT_PLAYER_VIEW *)playerpwp[player])->kind) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
            size = 1.0f;
            break;
        case 6:
        case 7:
            size = 3.0f;
            break;
        }
        work->scl.x = size;
        work->ang = playertwp[player]->ang;
        SetPlayerRumble(player, 3, 7, 0);
    } else {
        if (work->flag & 13)
            hit = 1;
        if (hit == 1) {
            work->mode = 2;
            work->scl.x = 1.0f;
            work->scl.y = 0.0f;
            work->cwp->info->attr |= 0x10;
            direction = motion->speed;
            njUnitVector(&direction);
            work->pos.x += 3.0f * direction.x;
            work->pos.y += 3.0f * direction.y;
            work->pos.z += 3.0f * direction.z;
        }
    }
}
// Check for attachment after five ticks and enter collapse on the contact flags.
void AttachmentGCFreeFlight(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    NJS_VECTOR direction;
    if (work->wtimer > 5)
        AttachmentGCDetectAttachment(work, motion);
    AttachmentGCIntegrate(work, motion);
    EnemyUpdateGroundContact(work, (GC_BULLET_MOTION *)motion);
    if (motion->movementFlags & 0x180) {
        work->mode = 2;
        work->scl.x = 1.0f;
        work->scl.y = 0.0f;
        work->cwp->info->attr |= 0x10;
        direction = motion->speed;
        njUnitVector(&direction);
        work->pos.x += 3.0f * direction.x;
        work->pos.y += 3.0f * direction.y;
        work->pos.z += 3.0f * direction.z;
    }
    if (!sa2GameState.paused)
        work->ang.z = (Angle)((u32)work->ang.z + 0x1400U);
}
// Follow the player in mode 38 and release the effects when the player leaves that mode.
void AttachmentGCAttached(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    taskwk *player_work = playertwp[work->smode];
    if (player_work->mode != 38) {
        work->mode = 3;
        AttachmentGCCreateEffects(&work->pos, &work->ang);
    } else {
        f32 wobble;
        Angle nextPhase;
        /* player_work was already dereferenced above, before this later test. */
        GC_ATTACHMENT_PLAYER_VIEW *player = (GC_ATTACHMENT_PLAYER_VIEW *)playerpwp[work->smode];
        if (player_work) {
            work->pos = player->position;
            work->ang = player_work->ang;
        }
        wobble = 0.02f * njSin(motion->phase_angle);
        work->scl.x += wobble;
        nextPhase = (s32)((u32)motion->phase_angle + 0x400U);
        motion->phase_angle = nextPhase;
    }
}
// Shrink and fade the projectile until its alpha reaches the removal threshold.
void AttachmentGCCollapse(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    struct {
        f32 scale;
        f32 alpha;
    } collapse;
    if (!sa2GameState.paused) {
        collapse.scale = ApproachFloat(work->scl.x, 0.0f, 0.02f);
        work->scl.x = collapse.scale;
        collapse.alpha = ApproachFloat(work->scl.y, -1.0f, 0.02f);
        work->scl.y = collapse.alpha;
        if (work->scl.y <= -1.0f)
            work->mode = 3;
    }
}

void AttachmentGCDestroy(task *task)
{
    EnemyReleaseGroup( task );
}

// Advance flight, attachment or collapse and register collision while the projectile survives.
void EnemyCapturingBulletExecutor(task *task)
/** Runs the capturing projectile through flight, attachment and collapse, with collision active until it is removed. */
{
    taskwk *work = task->twp;
    GC_ATTACHMENT_MOTION *motion = (GC_ATTACHMENT_MOTION *)task->mwp;
    if (CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        AttachmentGCFreeFlight(work, motion);
        break;
    case 1:
        AttachmentGCAttached(work, motion);
        if (work->mode != 1) {
            FreeTask(task);
            return;
        }
        SE_CallV2_Timer(0x4007, work, 1, 10, 2, &work->pos);
        break;
    case 2:
        AttachmentGCCollapse(work, motion);
        if (work->mode != 2) {
            FreeTask(task);
            return;
        }
        break;
    }
    CCL_Entry(task);
    if (!sa2GameState.paused)
        ++work->wtimer;
}

// Derive pitch and yaw from the launch velocity and record the home position.
void AttachmentGCInitialize(task *task, NJS_VECTOR *velocity)
{
    taskwk *work = task->twp;
    GC_ATTACHMENT_MOTION *motion;
    f32 magnitude;
    NJS_VECTOR initialSpeed;
    CCL_Init(task, AttachmentGCCollision, 1, 3);
    task->twp->cwp->flag &= ~0x40;
    CCL_SetRange(task,
                 40.0f); /* Original consumes NULL on allocator failure; success domain only. */
    motion = (GC_ATTACHMENT_MOTION *)EnemyAllocWork(task);
    initialSpeed = *velocity;
    motion->speed = initialSpeed;
    work->scl.x = 1.0f;
    work->scl.y = 1.0f;
    /* Original reads speed.y only AFTER njScalor returns. */
    magnitude = njScalor(&motion->speed);
    work->ang.x = (int)(10430.38043493439 * asinf(-motion->speed.y / magnitude));
    work->ang.y = (int)(10430.38043493439 * atan2f(motion->speed.x, motion->speed.z));
    motion->parameter_bc.x = 0.0f;
    motion->parameter_bc.y = 0.0f;
    motion->parameter_bc.z = 0.0f;
    motion->coefficient_c8 = 3.0f;
    motion->coefficient_cc = 3.0f;
    motion->coefficient_d0 = -3.0f;
    motion->param_d8 = 0.0f;
    motion->param_dc = 0.0f;
    motion->param_e4 = 0.0f;
    motion->flags_e8 = 0;
    EnemySetHomePosition(work, (GC_BULLET_MOTION *)motion);
    task->dest = AttachmentGCDestroy;
    task->disp = AttachmentGCDisplay;
}

void AttachmentGCCacheDestroy(task *task)
{
    (void)njReleaseTextureList(&AttachmentGCTextures);
    AttachmentGCCacheTask = 0;
}




void AttachmentGCCacheIdle(task * task)
{
}
// Load the shared textures once and give the cache task responsibility for releasing them.
void AttachmentGCLoadCache(void)
// original bug - the attachment cache installs its destructor through the unchecked task allocation.
/** Keeps the attachment projectile textures loaded through a shared stage cache task. */
{
    if (!AttachmentGCCacheTask) {
        LoadNamedTextureList(AttachmentGCTextureName, &AttachmentGCTextures);
        AttachmentGCCacheTask =
            CreateElementalTask(0, 0, AttachmentGCCacheIdle, AttachmentGCCacheName);
        // original bug - the attachment cache installs its destructor through the unchecked task allocation.
        AttachmentGCCacheTask->dest = AttachmentGCCacheDestroy;
    }
}

// Create a child or standalone projectile and play the launch sound at its starting point.
void AttachmentGCCreate(task *parent, NJS_VECTOR *velocity, NJS_VECTOR *position)
/** Spawns an attachment projectile from an enemy or as a standalone task, then plays the launch sound. */
{
    task *task;
    if (parent)
        task = CreateChildTask(2, EnemyCapturingBulletExecutor, parent);
    else
        task = CreateElementalTask(2, 3, EnemyCapturingBulletExecutor, AttachmentGCTaskName);
    if (task) {
        task->twp->pos = *position;
        AttachmentGCInitialize(task, velocity);
        AttachmentGCLoadCache();
        SE_CallAtPoint(0x4000, 0, 0, 15, position);
    }
}

// Draw the collapse model at the effect position with its current scale and alpha.
void AttachmentGCEffectDisplay(task *task)
{
    NJS_VECTOR scale;
    GC_ATTACHMENT_EFFECT *effect = (GC_ATTACHMENT_EFFECT *)task->awp;
    scale.z = scale.x = scale.y = effect->scale;
    constant_material_set(effect->alpha, 0.0f, 0.0f, 0.0f);
    njSetTexture(&AttachmentGCTextures);
    njPushMatrixEx();
    njTranslateEx(&effect->position);
    gjScaleCurrentMatrix(&scale);
    njCnkCacheDrawModel(&AttachmentGCCollapseModel);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}
// Move, shrink and fade the effect until its alpha reaches -1.
void EnemyCapturingBulletPiecesExecutor(task *task)
{
    GC_ATTACHMENT_EFFECT *effect = (GC_ATTACHMENT_EFFECT *)task->awp;
    if (!sa2GameState.paused) {
        njAddVector(&effect->position, &effect->velocity);
        effect->velocity.x += 0.04f * activeLandGravityVector.x;
        effect->velocity.y += 0.04f * activeLandGravityVector.y;
        effect->velocity.z += 0.04f * activeLandGravityVector.z;
        effect->scale = ApproachFloat(effect->scale, 0.0f, 0.025f);
        effect->alpha = ApproachFloat(effect->alpha, -1.0f, 0.05f);
        if (effect->alpha <= -1.0f) {
            FreeTask(task);
            return;
        }
    }
}
// Emit up to eight effects, turning the velocity by an eighth turn between spawns.
void AttachmentGCCreateEffects(NJS_VECTOR *position, Angle3 *angle)
{
    task *task;
    GC_ATTACHMENT_EFFECT *effect;
    int i;
    NJS_VECTOR velocity;
    njPushMatrixEx();
    njRotateY(0, angle->y);
    njRotateX(0, angle->x);
    njRotateZ(0, angle->z);
    for (i = 0; i < 8; i++) {
        task =
            CreateElementalTask(0, 3, EnemyCapturingBulletPiecesExecutor, AttachmentGCEffectName);
        if (!task)
            break;
        effect = (GC_ATTACHMENT_EFFECT *)syCalloc(1, sizeof(GC_ATTACHMENT_EFFECT));
        if (!effect) {
            DestroyTask(task);
            break;
        }
        task->awp = (anywk *)effect;
        effect->position = *position;
        njRotateY(0, 0x2000);
        velocity.x = 0.4f + 0.6f * ((1.0f / 32768.0f) * (float)rand());
        velocity.y = -0.6f + 0.4f * ((1.0f / 32768.0f) * (float)rand());
        velocity.z = 0.0f;
        njCalcVector(
            0, &velocity,
            &effect->velocity); /* Original adds untransformed local velocity to position. */
        njAddVector(&effect->position, &velocity);
        effect->scale = 0.8f + 0.4f * ((1.0f / 32768.0f) * (float)rand());
        effect->alpha = 1.0f;
        task->disp = AttachmentGCEffectDisplay;
    }
    njPopMatrixEx();
}


#include "samt/core.h"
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
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15) == 252) ? 1 : -1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42) == 684) ? 1 : -1];
extern char egg_quarters_attachment_flight_resources_enemy5_text_bank[7];
extern NJS_TEXNAME egg_quarters_attachment_projectile_texture_names[1];
extern NJS_TEXLIST AttachmentGCTextures;
extern Sint16 egg_quarters_attachment_projectile_signed_halfwords_bank_1[150];
extern CnkDiffuseStream15 egg_quarters_attachment_projectile_vertex_commands_bank_1;
extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern Sint16 egg_quarters_attachment_projectile_signed_halfwords_bank_2[292];
extern CnkNormalStream32 egg_quarters_attachment_projectile_vertex_commands_bank_2;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 egg_quarters_attachment_projectile_signed_halfwords_bank_3[358];
extern CnkDiffuseStream42 egg_quarters_attachment_projectile_vertex_commands_bank_3;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

NJS_TEXNAME egg_quarters_attachment_projectile_texture_names[1] = {
#include "assets/stg26D/egg_quarters_attachment_projectile_resource_payload_bank.inc"
    { egg_quarters_attachment_projectile_resource_payload_bank_fields_0(egg_quarters_attachment_flight_resources_enemy5_text_bank) },
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg26D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(egg_quarters_attachment_projectile_texture_names)
};

Sint16 egg_quarters_attachment_projectile_signed_halfwords_bank_1[150] = {
ASSET_egg_quarters_attachment_projectile_signed_halfwords_bank_1
};

CnkDiffuseStream15 egg_quarters_attachment_projectile_vertex_commands_bank_1 = {
ASSET_egg_quarters_attachment_projectile_vertex_commands_bank_1
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg26D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32 *)&egg_quarters_attachment_projectile_vertex_commands_bank_1, egg_quarters_attachment_projectile_signed_halfwords_bank_1)
};

Sint16 egg_quarters_attachment_projectile_signed_halfwords_bank_2[292] = {
ASSET_egg_quarters_attachment_projectile_signed_halfwords_bank_2
};

CnkNormalStream32 egg_quarters_attachment_projectile_vertex_commands_bank_2 = {
ASSET_egg_quarters_attachment_projectile_vertex_commands_bank_2
};

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg26D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0((Sint32 *)&egg_quarters_attachment_projectile_vertex_commands_bank_2, egg_quarters_attachment_projectile_signed_halfwords_bank_2)
};

Sint16 egg_quarters_attachment_projectile_signed_halfwords_bank_3[358] = {
ASSET_egg_quarters_attachment_projectile_signed_halfwords_bank_3
};

CnkDiffuseStream42 egg_quarters_attachment_projectile_vertex_commands_bank_3 = {
ASSET_egg_quarters_attachment_projectile_vertex_commands_bank_3
};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg26D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32 *)&egg_quarters_attachment_projectile_vertex_commands_bank_3, egg_quarters_attachment_projectile_signed_halfwords_bank_3)
};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

#include <OBJECT/attachment_projectile_gc_local.h>

task *AttachmentGCCacheTask;

#include "assets/stg26D/attachment_projectile_collisions.inc"

#include "samt/core.h"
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

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkStreamNormalVertex;
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamNormalVertex vertices0[32];
    Uint32 end;
} CnkNormalVertexStream32;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkStreamDiffuseVertex;
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamDiffuseVertex vertices0[42];
    Uint32 end;
} CnkDiffuseVertexStream42;
typedef char CheckSize_CnkStreamNormalVertex[(sizeof(CnkStreamNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalVertexStream32[(sizeof(CnkNormalVertexStream32)==780)?1:-1];
typedef char CheckSize_CnkStreamDiffuseVertex[(sizeof(CnkStreamDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseVertexStream42[(sizeof(CnkDiffuseVertexStream42)==684)?1:-1];

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream13[(sizeof(CnkDiffuseStream13)==220)?1:-1];
typedef char CheckSize_CnkNormalStream5[(sizeof(CnkNormalStream5)==132)?1:-1];
extern char AttachmentGCTextureName[9];
extern char AttachmentGCCacheName[7];
extern char AttachmentGCTaskName[29];
extern char AttachmentGCEffectName[35];
extern char TextureNameJet1[5];
extern NJS_TEXNAME egg_quarters_attachment_projectile_assets_texture_names_1[1];
extern NJS_TEXLIST ShrinkingTextures;
extern char ShrinkingTextureName[7];
extern char ShrinkingSpriteName[17];
extern char egg_quarters_enemy5_label_1[7];
extern NJS_TEXNAME egg_quarters_attachment_projectile_assets_texture_names_2[1];
extern NJS_TEXLIST city_escape_bullet_gc_textures;
extern Sint16 egg_quarters_attachment_projectile_assets_signed_halfwords_1[84];
extern CnkDiffuseStream13 egg_quarters_attachment_projectile_assets_vertex_commands_1;
extern NJS_CNK_MODEL EnemyBulletCoreChunkModel;
extern NJS_CNK_MODEL EnemyBulletCoreChunkModel;
extern NJS_CNK_OBJECT EnemyBulletCoreCacheObject;
extern Sint16 egg_quarters_attachment_projectile_assets_signed_halfwords_2[40];
extern CnkNormalStream5 egg_quarters_attachment_projectile_assets_vertex_commands_2;
extern NJS_CNK_MODEL EnemyBulletTrailChunkModel;
extern NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject;

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char TextureNameJet1[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME egg_quarters_attachment_projectile_assets_texture_names_1[1] = {
#include "assets/stg26D/egg_quarters_attachment_projectile_assets_texture_names_1.inc"
    { egg_quarters_attachment_projectile_assets_texture_names_1_fields_0(TextureNameJet1) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg26D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(egg_quarters_attachment_projectile_assets_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char egg_quarters_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME egg_quarters_attachment_projectile_assets_texture_names_2[1] = {
#include "assets/stg26D/egg_quarters_attachment_projectile_assets_texture_names_2.inc"
    { egg_quarters_attachment_projectile_assets_texture_names_2_fields_0(egg_quarters_enemy5_label_1) },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { egg_quarters_attachment_projectile_assets_texture_names_2, 1 };

Sint16 egg_quarters_attachment_projectile_assets_signed_halfwords_1[84] = {
ASSET_egg_quarters_attachment_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream13 egg_quarters_attachment_projectile_assets_vertex_commands_1 = {
ASSET_egg_quarters_attachment_projectile_assets_vertex_commands_1
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg26D/share/d_enemy_projectile_and_light_resources_chunk_models_copy_1.inc"
    d_enemy_projectile_and_light_resources_chunk_models_copy_1_fields_0((Sint32*)&egg_quarters_attachment_projectile_assets_vertex_commands_1, egg_quarters_attachment_projectile_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg26D/share/d_enemy_projectile_and_light_resources_chunk_objects_copy_1.inc"
    d_enemy_projectile_and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

Sint16 egg_quarters_attachment_projectile_assets_signed_halfwords_2[40] = {
ASSET_egg_quarters_attachment_projectile_assets_signed_halfwords_2
};

CnkNormalStream5 egg_quarters_attachment_projectile_assets_vertex_commands_2 = {
ASSET_egg_quarters_attachment_projectile_assets_vertex_commands_2
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg26D/shared_enemy_projectile_and_light_resources_chunk/models_copy_2.inc"
    models_copy_2_fields_0((Sint32*)&egg_quarters_attachment_projectile_assets_vertex_commands_2, egg_quarters_attachment_projectile_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg26D/shared_enemy_projectile_and_light_resources_chunk/objects_copy_2.inc"
    objects_copy_2_fields_0(&EnemyBulletTrailChunkModel)
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO shared_attachment_bullet_assets_collision_shapes = {
ASSET_shared_attachment_bullet_assets_collision_shapes
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";
