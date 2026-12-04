#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_ENEMY_BULLET_H
#define COMMON_ENEMY_BULLET_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <common/phase_particle.h>

/* Projectile view of the common enemy allocator's actual 0x210-byte work. */
typedef struct EnemyBulletMotion {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    u8 opaqueValuesBeforeMovementFlags[0x34];
    s16 movementFlags;
    u8 opaqueValuesAfterMovementFlags[6];
    f32 homeSetupScalar;
    NJS_POINT3 homePosition;
    u8 opaqueValuesBeforeProbeOffset[0x58];
    NJS_VECTOR probeOffset;
    NJS_VECTOR limits;
    u8 opaqueValuesAfterLimits[0x13C];
} EnemyBulletMotion;
typedef struct EnemyWork EnemyWork;

/* The canonical game state leaves this observed signed byte opaque. */
#define BULLET_RENDER_MODE (*(s8 *)((u8 *)&sa2GameState + 0x3C))
size_assert(EnemyBulletMotion, 0x210);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(CCL_INFO, 0x30);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
static_assert(OFFSET_OF(EnemyBulletMotion, acceleration) == 0xC);
static_assert(OFFSET_OF(EnemyBulletMotion, movementFlags) == 0x4C);
static_assert(OFFSET_OF(EnemyBulletMotion, homeSetupScalar) == 0x54);
static_assert(OFFSET_OF(EnemyBulletMotion, probeOffset) == 0xBC);
static_assert(OFFSET_OF(EnemyBulletMotion, limits) == 0xC8);
static_assert(OFFSET_OF(task, fwp) == 0x3C);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(task, work) == 0x4C);
static_assert(OFFSET_OF(Sa2GameState, stageControlBytes) + 2 == 0x3C);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
extern task *BulletGCCacheTask;
extern NJS_TEXLIST BulletGCTextures;
extern NJS_CNK_MODEL BulletGCModel;
extern NJS_CNK_MODEL BulletGCTrailModel;
extern NJS_CNK_OBJECT BulletGCTrailObject;
extern NJS_CNK_OBJECT BulletGCObject;
extern CCL_INFO BulletGCCollision[1];
extern char BulletGCTextureName[];
extern char BulletGCCacheTaskName[];
extern char BulletGCTaskName[];
extern void *syCalloc(u32, u32);
extern s32 CheckRangeOut(task *);
extern void constant_material_set(f32, f32, f32, f32);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern s32 njCnkDrawDirectModel(const NJS_CNK_MODEL *);
extern void ds_DrawModelClip(void *);
extern void DrawFieldMarkerModel(const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *, s32);
extern void EnemyUpdateGroundContact(taskwk *, EnemyWork *);
extern void EnemySetHomePosition(taskwk *, EnemyWork *);
extern EnemyWork *EnemyAllocWork(task *);
extern void EnemyReleaseGroup(task *);
extern void CCL_SetRange(task *, f32);
extern void CreateSparkStreaks(s32, const NJS_POINT3 *, const NJS_VECTOR *);
extern s32 SE_CallAtPoint(s32, s32, s32, s16, const NJS_POINT3 *);
extern s32 njReleaseTextureList(NJS_TEXLIST *);

extern void njCommitLegacyDrawState(void);
extern void ApplyIndexedLight(s32);
extern u32 ds_GetModelBufferSize(const NJS_CNK_OBJECT *);
extern void *ds_CopyModelToBuffer(const NJS_CNK_OBJECT *, void *);
extern f32 asinf(f32);
extern f32 atan2f(f32, f32);
void BulletGCTrailDisplay(task *);
void BulletGCTrailExecutor(task *);
void BulletGCDisplay(task *);
void BulletGCDestroy(task *);
void EnemyBulletExecutor(task *);
void BulletGCCacheDestroy(task *);
void BulletGCCacheExecutor(task *);
void LoadEnemyBulletTextures(void);
void BulletGCCreateTrail(task *, const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *);
void BulletGCIntegrate(taskwk *, EnemyBulletMotion *);
void BulletGCDamage(taskwk *, EnemyBulletMotion *);
void BulletGCMove(taskwk *, EnemyBulletMotion *);
void BulletGCExpand(taskwk *, EnemyBulletMotion *);
void BulletGCInitialize(task *, const NJS_VECTOR *);
void CreateEnemyBullet(task *, s32, const NJS_VECTOR *, const NJS_POINT3 *);
#endif
