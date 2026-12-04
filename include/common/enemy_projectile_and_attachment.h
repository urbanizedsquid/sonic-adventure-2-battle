#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_FAMILY_F007_H
#define COMMON_FAMILY_F007_H
#include <MAIN/player_nearest_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/njctrl.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* fn_80018D28 allocates this real 0x210-byte heap record. Unknown spans
 * retain its observed storage; these are not extra automatic variables. */
typedef struct EnemyBombMotionWork {
    NJS_VECTOR velocity;
    NJS_VECTOR acceleration;
    u8 opaqueValuesBeforeFlags[0x34];
    s16 flags;
    s16 frame4E;
    u8 opaqueValuesAfterFrame4E[4];
    f32 motionSetupScalar;
    u8 opaqueValuesBeforeScale[0x3C];
    f32 scale;
    u8 opaqueValuesBeforeCollisionCenter[0x24];
    NJS_VECTOR collisionCenter;
    f32 ceilingOffset;
    f32 collisionRadius;
    f32 verticalOffset;
    f32 opaqueFloatAfterVerticalOffset;
    f32 opaqueFloatBeforeFloorBounce;
    f32 floorBounce;
    f32 floorResponseParameter;
    f32 opaqueFloatBeforeShadowRadius;
    u32 opaqueWordBeforeShadowRadius;
    f32 shadowRadius;
    f32 shadowRatio;
    u8 opaqueValuesBeforeVelocityScale[0xCC];
    f32 velocityScale;
    u32 opaqueWordBeforeTurnStep;
    s32 turnStep;
    s32 opaqueWordBeforeTargetAngle;
    s32 targetAngle;
    u8 opaqueValuesBeforeFrame1E0[0xC];
    f32 frame1E0;
    u8 opaqueValuesAfterFrame1E0[0x2C];
} EnemyBombMotionWork;
/* Only the actually observed counter prefix is described. */
typedef struct {
    u8 opaqueValuesBeforeCount[0x10];
    s16 count;
} EnemyBombStageCounterView;
size_assert(EnemyBombMotionWork,0x210);
size_assert(NJS_CNK_MODEL,0x18);
size_assert(CCL_INFO,0x30);
static_assert(OFFSET_OF(EnemyBombMotionWork,acceleration)==0xC);
static_assert(OFFSET_OF(EnemyBombMotionWork,flags)==0x4C);
static_assert(OFFSET_OF(EnemyBombMotionWork,frame4E)==0x4E);
static_assert(OFFSET_OF(EnemyBombMotionWork,motionSetupScalar)==0x54);
static_assert(OFFSET_OF(EnemyBombMotionWork,scale)==0x94);
static_assert(OFFSET_OF(EnemyBombMotionWork,collisionCenter)==0xBC);
static_assert(OFFSET_OF(EnemyBombMotionWork,ceilingOffset)==0xC8);
static_assert(OFFSET_OF(EnemyBombMotionWork,floorBounce)==0xDC);
static_assert(OFFSET_OF(EnemyBombMotionWork,floorResponseParameter)==0xE0);
static_assert(OFFSET_OF(EnemyBombMotionWork,shadowRadius)==0xEC);
static_assert(OFFSET_OF(EnemyBombMotionWork,shadowRatio)==0xF0);
static_assert(OFFSET_OF(EnemyBombMotionWork,velocityScale)==0x1C0);
static_assert(OFFSET_OF(EnemyBombMotionWork,turnStep)==0x1C8);
static_assert(OFFSET_OF(EnemyBombMotionWork,targetAngle)==0x1D0);
static_assert(OFFSET_OF(EnemyBombMotionWork,frame1E0)==0x1E0);
static_assert(OFFSET_OF(EnemyBombStageCounterView,count)==0x10);
static_assert(OFFSET_OF(task,twp)==0x34);
static_assert(OFFSET_OF(task,mwp)==0x38);
static_assert(OFFSET_OF(taskwk,pos)==0x14);
static_assert(OFFSET_OF(taskwk,scl)==0x20);
static_assert(OFFSET_OF(Sa2GameState,TWO_PLAYER)==0x1E);
static_assert(OFFSET_OF(Sa2GameState,timeStopMask)==0x37);
static_assert(OFFSET_OF(Sa2GameState,missionRingTarget)==0x6E);

extern NJS_TEXLIST enemy_bomb_texture_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;
#ifdef F007_TYPED_ATTACHMENT_RESOURCES
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC enemy_bomb_resource_descriptor;
#else
#include <samt/sonic/uvcng.h>
extern UVCHANGEINFO enemy_bomb_resource_descriptor;
#endif
extern char enemy_bomb_e_bomtex_name[9];
extern char enemy_bomb_man_tex_name[7];
extern char enemy_bomb_tobitiri_name[9];
extern char enemy_bomb_enemy_bomb_executor_name[18];
extern CCL_INFO enemy_bomb_collision_shapes_01[3];
extern CCL_INFO enemy_bomb_collision_shapes_02[3];
extern CCL_INFO enemy_bomb_collision_shapes_03[4];
/* The native object is the task pointer. The following word is alignment. */
typedef struct {
    task *value;
} EnemyBombTextureTaskSlot;
size_assert(EnemyBombTextureTaskSlot, 4);
static_assert(OFFSET_OF(EnemyBombTextureTaskSlot,value)==0);
extern EnemyBombTextureTaskSlot enemy_bomb_word_state;
extern EnemyBombStageCounterView *stageSavedState;
extern NJS_CNK_OBJECT *fieldDebugObjects[];
extern NJS_MATRIX nj_unit_matrix;
extern s8 defaultObjectLightIndex;
#include <common/radial_particle_api.h>
extern void CreateSparkStreaks(s32,const NJS_VECTOR *,const NJS_VECTOR *);
extern void LoadTimedBurstTexture(void);
extern void o_ring_3(void);
extern void Tobitiri(task *);
extern f32 fabsf(f32);
extern f32 sqrtf(f32);
extern f32 atan2f(f32,f32);
extern void ApplyIndexedLight(s32);
extern void constant_material_set(f32,f32,f32,f32);
#ifndef F007_TYPED_ATTACHMENT_RESOURCES
extern void AnimateChunkMaterial(NJS_CNK_MODEL *,void *,u32);
#endif
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadControl3D(void);
extern void LoadConstantAttr(void);
extern void SetConstantAttrBits(u32,u32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void gjSetFog(void);
extern void njEnableFog(void);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
extern void CreateAnimatedEnemyParticle(const NJS_VECTOR *,const NJS_VECTOR *,f32);
extern void CreateEnemyFragmentPiece(s32,const NJS_VECTOR *,const NJS_ANGLE3 *);
extern void SE_CallAtPoint(s32,const void *,s32,s16,const NJS_VECTOR *);
extern void SetPlayerRumble(s32,s32,s32,s32);
extern void EnemyUpdateGroundContact(taskwk *,EnemyBombMotionWork *);
extern void EnemyUpdateHitScale(taskwk *,EnemyBombMotionWork *);
extern s32 ObjectMovableInitialize(taskwk *,MOVE_WORK *,s32);
extern s32 CheckRangeOut(task *);
/* The primary collision implementation and Original return hit->hit_tp. */
extern task *CCL_IsHitPlayer(task *);
extern void EnemySetHomePosition(taskwk *,EnemyBombMotionWork *);
extern void EnemyReleaseGroup(task *);
extern EnemyBombMotionWork *EnemyAllocWork(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
extern f32 EnemyPlayerDistanceSquared(taskwk *,s32);
extern f32 ApproachFloat(f32,f32,f32);
extern void CCL_SetRange(task *,f32);

extern s32 njReleaseTextureList(NJS_TEXLIST *);
void UpdateEnemyBombTrajectory(taskwk *,EnemyBombMotionWork *);
void EnemyBombCreateExplosionEffects(taskwk *,EnemyBombMotionWork *);
void DrawEnemyBomb(task *);
void EnemyBombAlternateDisp(task *);
void DrawEnemyBombShadow(task *);
void EnemyBombCheckImpact(taskwk *,EnemyBombMotionWork *);
void EnemyBombUpdateFlight(taskwk *,EnemyBombMotionWork *);
void EnemyBombFuseDisp(task *);
void EnemyBombWideBlastDisp(task *);
void UpdateEnemyBombFuse(taskwk *,EnemyBombMotionWork *);
void UpdateEnemyBombBlastRadius(taskwk *,EnemyBombMotionWork *);
void UpdateEnemyBombBlastColliders(taskwk *,EnemyBombMotionWork *);
void EnemyBombDestroy(task *);
void EnemyBombExecutor(task *);
void InitEnemyBomb(task *,s32);
void EnemyBombTextureTaskDestroy(task *);
void EnemyBombTextureTaskExec(task *);
void LoadEnemyBombTextures(void);
task *EnemyBombCreate(task *,s32,s32,const NJS_POINT3 *);
#endif
