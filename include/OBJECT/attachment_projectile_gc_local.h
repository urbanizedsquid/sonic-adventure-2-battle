#include <MAIN/texture_list_load_api.h>
#ifndef GC_ATTACHMENT_PROJECTILE_LOCAL_H
#define GC_ATTACHMENT_PROJECTILE_LOCAL_H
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
extern NJS_TEXLIST AttachmentGCTextures;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern CCL_INFO AttachmentGCCollision[1];
extern char AttachmentGCTextureName[];
extern char AttachmentGCCacheName[];
extern char AttachmentGCTaskName[];
extern char AttachmentGCEffectName[];
/* Only first4 bytes of original8-byte symbol are consumed here. */
extern task *AttachmentGCCacheTask;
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
#endif
