


#include "assets/stg18D/attachment_projectile.inc"

/* Exact SOURCE190 whole16 member; all storage remains original external. */
/* SOURCE190: complete16 original attachment/projectile bodies.
 * Normal target domains are documented in source-contract.md; no defaults,
 * allocator repairs, hidden register witnesses or weak SDK helpers. */
#include <MAIN/texture_list_load_api.h>
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/sound.h>
#include <stddef.h>
/* Exactly the current canonical Bullet common tags and member declarations,
 * without importing unrelated asset/function prototypes into this context. */
typedef struct GC_BULLET_MOTION {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    u8 opaqueValuesBeforeMovementFlags[0x34]; s16 movementFlags; u8 opaqueValuesAfterMovementFlags[6];
    f32 opaqueFloatBeforeHomePosition; NJS_POINT3 homePosition; u8 opaqueValuesAfterHomePosition[0x58];
    f32 opaqueFloatAfterHomePosition;
    f32 opaqueFloatAfterHomePosition2;
    f32 opaqueFloatAfterHomePosition3;
    f32 opaqueFloatAfterHomePosition4;
    f32 opaqueFloatAfterHomePosition5;
    f32 opaqueFloatAfterHomePosition6;
    u8 opaqueValuesAfterHomePosition2[0x13C];
} GC_BULLET_MOTION;
typedef struct GC_BULLET_GAME_STATE {
    u8 opaqueValuesBeforePaused[0x37]; s8 paused; u8 opaqueValuesBeforeRenderMode[4]; s8 renderMode;
    u8 opaqueValuesBeforeFrame[0x3F]; u32 frame;
} GC_BULLET_GAME_STATE;

/* Consumed target view within original allocator's0x210-byte motion record.
 * This is not a new allocator contract or claim of a historical class name. */
typedef struct GC_ATTACHMENT_MOTION {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    s32 phase_angle; u8 opaqueValuesBeforeMovementFlags[0x30];
    s16 movementFlags; u8 opaqueValuesBeforeParameterBc[0x6E];
    NJS_VECTOR parameter_bc;
    f32 coefficient_c8;
    f32 coefficient_cc;
    f32 coefficient_d0;
    u8 opaqueValuesBeforeParamD8[4];
    f32 param_d8;
    f32 param_dc;
    f32 param_e0;
    f32 param_e4;
    s32 flags_e8; u8 opaqueValuesAfterFlagsE8[0x124];
} GC_ATTACHMENT_MOTION;
typedef struct GC_ATTACHMENT_EFFECT {
    NJS_POINT3 position; NJS_VECTOR velocity; f32 scale,alpha;
} GC_ATTACHMENT_EFFECT;
typedef struct GC_ATTACHMENT_PLAYER_VIEW {
    u8 opaqueByteBeforeKind; s8 kind; u8 opaqueValuesBeforePosition[0x22E]; NJS_POINT3 position;
} GC_ATTACHMENT_PLAYER_VIEW;
typedef struct playerwk playerwk;
extern taskwk *playertwp[8];
extern playerwk *playerpwp[8];
extern GC_BULLET_GAME_STATE sa2GameState;
extern NJS_VECTOR activeLandGravityVector;
extern NJS_TEXLIST dry_lagoon_attachment_projectile_texture_list;
extern NJS_CNK_MODEL dry_lagoon_attachment_gc_attached_model;
extern NJS_CNK_MODEL dry_lagoon_attachment_gc_collapse_model;
extern NJS_CNK_MODEL dry_lagoon_attachment_gc_flight_model;
extern CCL_INFO dry_lagoon_attachment_projectile_collision_shapes[1];
extern char dry_lagoon_attachment_bullet_assets_e_captex_text_bank[];
extern char dry_lagoon_attachment_bullet_assets_man_tex_text_bank[];
extern char dry_lagoon_attachment_bullet_assets_enemy_capturing_bullet_executor_text_bank[];
extern char dry_lagoon_attachment_bullet_assets_enemy_capturing_bullet_pieces_executor_text_bank[];
/* Only first4 bytes of original8-byte symbol are consumed here. */
extern task *dry_lagoon_attachment_projectile_word_state_bank;
extern void *syCalloc(u32,u32);
extern s32 CheckRangeOut(task *);
extern s32 IsThisTaskPlayer(task *);
extern void SetInputP(s32,s8,s32);
extern void SetPlayerRumble(s32,s32,s32,s32);
extern GC_BULLET_MOTION *EnemyAllocWork(task *);
extern void EnemyUpdateGroundContact(taskwk *,GC_BULLET_MOTION *);
extern void EnemySetHomePosition(taskwk *,GC_BULLET_MOTION *);
extern void EnemyReleaseGroup(task *);
extern void CCL_SetRange(task *,f32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void constant_material_set(f32,f32,f32,f32);
/* Actual original scalar return; this source explicitly discards it. Legacy
 * Bullet contexts use a void consumption view, not historical type identity. */
extern s32 njReleaseTextureList(NJS_TEXLIST *);

extern s32 SE_CallAtPoint(s32,s32,s32,s16,const NJS_POINT3 *);
extern f32 ApproachFloat(f32,f32,f32);
extern f32 asinf(f32);
extern f32 atan2f(f32,f32);
extern f32 njSin(Angle);
/* The existing per-REL sqrtf body remains external: never include a weak body. */
extern f32 sqrtf(f32);
extern int rand(void);
#define ATTACH_ASSERT(n,e) typedef char n[(e)?1:-1]
ATTACH_ASSERT(attach_task_size,sizeof(task)==80);
ATTACH_ASSERT(attach_twp_size,sizeof(taskwk)==48);
ATTACH_ASSERT(attach_collision_size,sizeof(CCL_INFO)==48);
ATTACH_ASSERT(attach_collision_center,offsetof(CCL_INFO,center)==8);
ATTACH_ASSERT(attach_collision_attr,offsetof(CCL_INFO,attr)==4);
ATTACH_ASSERT(attach_cwp_task,offsetof(colliwk,mytask)==0x9C);
ATTACH_ASSERT(attach_cwp_link,offsetof(colliwk,hit_cwp)==0xA4);
ATTACH_ASSERT(attach_common_motion_size,sizeof(GC_BULLET_MOTION)==0x210);
ATTACH_ASSERT(attach_motion_size,sizeof(GC_ATTACHMENT_MOTION)==0x210);
ATTACH_ASSERT(attach_motion_phase,offsetof(GC_ATTACHMENT_MOTION,phase_angle)==0x18);
ATTACH_ASSERT(attach_motion_flags,offsetof(GC_ATTACHMENT_MOTION,movementFlags)==0x4C);
ATTACH_ASSERT(attach_motion_parameters,offsetof(GC_ATTACHMENT_MOTION,parameter_bc)==0xBC);
ATTACH_ASSERT(attach_motion_last_word,offsetof(GC_ATTACHMENT_MOTION,flags_e8)==0xE8);
ATTACH_ASSERT(attach_effect_size,sizeof(GC_ATTACHMENT_EFFECT)==32);
ATTACH_ASSERT(attach_player_position,offsetof(GC_ATTACHMENT_PLAYER_VIEW,position)==0x230);
ATTACH_ASSERT(attach_model_size,sizeof(NJS_CNK_MODEL)==24);
ATTACH_ASSERT(attach_texlist_size,sizeof(NJS_TEXLIST)==8);
ATTACH_ASSERT(attach_texname_size,sizeof(NJS_TEXNAME)==12);
void AttachmentGCIntegrate(taskwk *work,GC_ATTACHMENT_MOTION *motion);
void AttachmentGCDisplay(task *task);
void AttachmentGCDetectAttachment(taskwk *work,GC_ATTACHMENT_MOTION *motion);
void AttachmentGCFreeFlight(taskwk *work,GC_ATTACHMENT_MOTION *motion);
void AttachmentGCAttached(taskwk *work,GC_ATTACHMENT_MOTION *motion);
void AttachmentGCCollapse(taskwk *work,GC_ATTACHMENT_MOTION *motion);
void AttachmentGCDestroy(task *task);
void EnemyCapturingBulletExecutor(task *task);
void AttachmentGCInitialize(task *task,NJS_VECTOR *velocity);
void AttachmentGCCacheDestroy(task *task);
void AttachmentGCCacheIdle(task *task);
void AttachmentGCLoadCache(void);
void AttachmentGCCreate(task *parent,NJS_VECTOR *velocity,NJS_VECTOR *position);
void AttachmentGCEffectDisplay(task *task);
void EnemyCapturingBulletPiecesExecutor(task *task);
void AttachmentGCCreateEffects(NJS_VECTOR *position,Angle3 *angle);

#undef ATTACH_ASSERT
// Advance the projectile and clear acceleration on unpaused frames.


/* SOURCE190: complete16 original attachment/projectile bodies.
 * Normal target domains are documented in source-contract.md; no defaults,
 * allocator repairs, hidden register witnesses or weak SDK helpers. */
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
        njSetTexture(&dry_lagoon_attachment_projectile_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(&dry_lagoon_attachment_gc_attached_model);
        njPopMatrixEx();
    } else if (work->mode == 2) {
        other_scale.z = other_scale.x = other_scale.y = work->scl.x;
        constant_material_set(work->scl.y, 0.0f, 0.0f, 0.0f);
        njSetTexture(&dry_lagoon_attachment_projectile_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        gjScaleCurrentMatrix(&other_scale);
        njCnkCacheDrawModel(&dry_lagoon_attachment_gc_collapse_model);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    } else if (work->mode == 0) {
        njSetTexture(&dry_lagoon_attachment_projectile_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        njCnkCacheDrawModel(&dry_lagoon_attachment_gc_flight_model);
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
    CCL_Init(task, dry_lagoon_attachment_projectile_collision_shapes, 1, 3);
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
    (void)njReleaseTextureList(&dry_lagoon_attachment_projectile_texture_list);
    dry_lagoon_attachment_projectile_word_state_bank = 0;
}


void AttachmentGCCacheIdle(task * task)
{
}
// Load the shared textures once and give the cache task responsibility for releasing them.
void AttachmentGCLoadCache(void)
// original bug - the attachment cache installs its destructor through the unchecked task allocation.
/** Keeps the attachment projectile textures loaded through a shared stage cache task. */
{
    if (!dry_lagoon_attachment_projectile_word_state_bank) {
        LoadNamedTextureList(dry_lagoon_attachment_bullet_assets_e_captex_text_bank, &dry_lagoon_attachment_projectile_texture_list);
        dry_lagoon_attachment_projectile_word_state_bank =
            CreateElementalTask(0, 0, AttachmentGCCacheIdle, dry_lagoon_attachment_bullet_assets_man_tex_text_bank);
        // original bug - the attachment cache installs its destructor through the unchecked task allocation.
        dry_lagoon_attachment_projectile_word_state_bank->dest = AttachmentGCCacheDestroy;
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
        task = CreateElementalTask(2, 3, EnemyCapturingBulletExecutor, dry_lagoon_attachment_bullet_assets_enemy_capturing_bullet_executor_text_bank);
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
    njSetTexture(&dry_lagoon_attachment_projectile_texture_list);
    njPushMatrixEx();
    njTranslateEx(&effect->position);
    gjScaleCurrentMatrix(&scale);
    njCnkCacheDrawModel(&dry_lagoon_attachment_gc_collapse_model);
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
            CreateElementalTask(0, 3, EnemyCapturingBulletPiecesExecutor, dry_lagoon_attachment_bullet_assets_enemy_capturing_bullet_pieces_executor_text_bank);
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
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */

#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
                                     offsetof(CnkDiffuseVertex, position) == 0 &&
                                     offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef char CnkDiffuseStream15Layout[(
    sizeof(CnkDiffuseStream15) == 252 &&
                                       offsetof(CnkDiffuseStream15, header) == 0 &&
                                       offsetof(CnkDiffuseStream15, range) == 4 &&
                                       offsetof(CnkDiffuseStream15, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream15, end) == 248
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CnkNormalStream32Layout[(
    sizeof(CnkNormalStream32) == 780 &&
                                      offsetof(CnkNormalStream32, header) == 0 &&
                                      offsetof(CnkNormalStream32, range) == 4 &&
                                      offsetof(CnkNormalStream32, vertices) == 8 &&
                                      offsetof(CnkNormalStream32, end) == 776
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef char CnkDiffuseStream42Layout[(
    sizeof(CnkDiffuseStream42) == 684 &&
                                       offsetof(CnkDiffuseStream42, header) == 0 &&
                                       offsetof(CnkDiffuseStream42, range) == 4 &&
                                       offsetof(CnkDiffuseStream42, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream42, end) == 680
) ? 1 : -1];
extern char dry_lagoon_attachment_projectile_enemy5_text_bank[7];
extern NJS_TEXNAME dry_lagoon_attachment_projectile_texture_names[1];
extern NJS_TEXLIST dry_lagoon_attachment_projectile_texture_list;
extern Sint16 dry_lagoon_attachment_gc_flight_polygon_list[150];
extern CnkDiffuseStream15 dry_lagoon_attachment_gc_flight_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_attachment_gc_flight_model;
extern Sint16 dry_lagoon_attachment_gc_collapse_polygon_list[292];
extern CnkNormalStream32 dry_lagoon_attachment_gc_collapse_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_attachment_gc_collapse_model;
extern Sint16 dry_lagoon_attachment_gc_attached_polygon_list[358];
extern CnkDiffuseStream42 dry_lagoon_attachment_gc_attached_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_attachment_gc_attached_model;

char dry_lagoon_attachment_projectile_enemy5_text_bank[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME dry_lagoon_attachment_projectile_texture_names[1] = {
#include "assets/stg18D/dry_lagoon_attachment_projectile_resource_payload_bank_1.inc"
    { dry_lagoon_attachment_projectile_resource_payload_bank_1_fields_0(dry_lagoon_attachment_projectile_enemy5_text_bank) },
};

NJS_TEXLIST dry_lagoon_attachment_projectile_texture_list = {
#include "assets/stg18D/dry_lagoon_attachment_projectile_resource_payload_bank_2.inc"
    dry_lagoon_attachment_projectile_resource_payload_bank_2_fields_0(dry_lagoon_attachment_projectile_texture_names)
};

Sint16 dry_lagoon_attachment_gc_flight_polygon_list[150] = {
ASSET_lbl_18_data_11E3D4
};

CnkDiffuseStream15 dry_lagoon_attachment_gc_flight_model_vertices = {
ASSET_lbl_18_data_11E500
};

NJS_CNK_MODEL dry_lagoon_attachment_gc_flight_model = {
#include "assets/stg18D/dry_lagoon_attachment_projectile_resource_payload_bank_5.inc"
    dry_lagoon_attachment_projectile_resource_payload_bank_5_fields_0((Sint32 *)&dry_lagoon_attachment_gc_flight_model_vertices, dry_lagoon_attachment_gc_flight_polygon_list)
};

Sint16 dry_lagoon_attachment_gc_collapse_polygon_list[292] = {
ASSET_lbl_18_data_11E614
};

CnkNormalStream32 dry_lagoon_attachment_gc_collapse_model_vertices = {
ASSET_lbl_18_data_11E85C
};

NJS_CNK_MODEL dry_lagoon_attachment_gc_collapse_model = {
#include "assets/stg18D/dry_lagoon_attachment_projectile_resource_payload_bank_8.inc"
    dry_lagoon_attachment_projectile_resource_payload_bank_8_fields_0((Sint32 *)&dry_lagoon_attachment_gc_collapse_model_vertices, dry_lagoon_attachment_gc_collapse_polygon_list)
};

Sint16 dry_lagoon_attachment_gc_attached_polygon_list[358] = {
ASSET_lbl_18_data_11EB80
};

CnkDiffuseStream42 dry_lagoon_attachment_gc_attached_model_vertices = {
ASSET_lbl_18_data_11EE4C
};

NJS_CNK_MODEL dry_lagoon_attachment_gc_attached_model = {
#include "assets/stg18D/dry_lagoon_attachment_projectile_resource_payload_bank_11.inc"
    dry_lagoon_attachment_projectile_resource_payload_bank_11_fields_0((Sint32 *)&dry_lagoon_attachment_gc_attached_model_vertices, dry_lagoon_attachment_gc_attached_polygon_list)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "samt/sonic/c_colli/ccl_info.h"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO dry_lagoon_attachment_projectile_collision_shapes[1] = {
ASSET_dry_lagoon_attachment_projectile_collision_shapes
};

#include <samt/core.h>
#include <samt/sonic/task.h>

task *dry_lagoon_attachment_projectile_word_state_bank;

char dry_lagoon_attachment_bullet_assets_e_captex_text_bank[9] __attribute__((aligned(4))) = "E_CAPTEX";

char dry_lagoon_attachment_bullet_assets_man_tex_text_bank[7] __attribute__((aligned(4))) = "ManTex";

char dry_lagoon_attachment_bullet_assets_enemy_capturing_bullet_executor_text_bank[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char dry_lagoon_attachment_bullet_assets_enemy_capturing_bullet_pieces_executor_text_bank[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";
