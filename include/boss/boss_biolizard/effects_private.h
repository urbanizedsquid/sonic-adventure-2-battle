#ifndef RECOVERED_BOSS_LAST1_EFFECTS_PRIVATE_H
#define RECOVERED_BOSS_LAST1_EFFECTS_PRIVATE_H
#include <include/boss/boss_biolizard/control.h>
#include <njCubicBezier.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/ninja_draw_primitives_local.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/control3d_local.h>
#include <MAIN/lighting_local.h>
#include <MAIN/ninja_fog_local.h>
#include <common/stg21_swaying_model.h>
f32 atan2f(f32, f32);
/* Existing MAIN/polygon_collision_local.h float-return math declaration. */
f32 asinf(f32);

/* Native allocates 0xA4 bytes. These are its consumed prefix and five-point
 * tail at 0x68; the intervening bytes have no established field layout. */
typedef struct Last1ChildPrefix {
    u8 kind;
    u8 index;
    u16 cooldown;
    Angle shapeAngle;
    Angle bobAngle;
    Angle bobStep;
    s32 parentState;
    f32 playerDistance;
    f32 cameraDistance;
    f32 bezierRate;
    f32 acceleration;
    f32 fraction;
    f32 opacity;
    NJS_VECTOR velocity;
    NJS_VECTOR scale;
    NJS_VECTOR displayScale;
    f32 scaleVelocity;
} Last1ChildPrefix;
typedef struct Last1ChildPoints {
    NJS_POINT3 target;
    NJS_POINT3 start;
    NJS_POINT3 control1;
    NJS_POINT3 control2;
    NJS_POINT3 emissionPosition;
} Last1ChildPoints;
#define CHILD_STATE(tp) ((Last1ChildPrefix *)(void *)(tp)->awp)
#define CHILD_POINTS(tp) ((Last1ChildPoints *)(void *)((u8 *)(tp)->awp+0x68))

typedef struct Last1Pool20 {
    s16 count;
    s16 remaining;
    s16 obstacleCount;
    const void *obstacles;
    s32 progress;
    s32 alternate;
} Last1Pool20;
#define POOL20(tp) ((Last1Pool20 *)(void *)(tp)->awp)
typedef struct Last1PoolBand16 {
    f32 innerRadius;
    f32 outerRadius;
    f32 height;
    f32 share;
} Last1PoolBand16;
typedef struct Last1RingConfig28 {
    u16 lifetime;
    u16 period;
    u16 childCount;
    f32 size;
    f32 maxSize;
    f32 growthStep;
    f32 alphaStep;
    f32 fadeStep;
} Last1RingConfig28;

/* Existing provider declarations: camera_system_local.h, task_local.h,
 * ninja_chunk_draw_local.h and control3d.c respectively. */
void ApplyIndexedLight(s32);
void constant_material_set(f32,f32,f32,f32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void SaveControl3D(void);
void LoadControl3D(void);
/* Defining donor independent164/boss_last1D_19.c consumes point.y, vertical
 * velocity and a 16-bit timer; Native A708 has the same three pointer roles. */
void BL1ApplySurfaceBuoyancy(NJS_POINT3 *,f32 *,u16 *);
/* Existing donor declarations, with no arguments consumed by Native. */
void AdvanceBossRandomSeed(void);
void BL1StartSurfaceRelease(void);
void BL1EndSurfaceLift(void);

extern task *BossLast1ChildEffectsTaskPointers[128];
extern s32 BossLast1ChildEffectsSignedWordStorage;
extern s16 boss_last1_path_chain_and_emission_settings_signed_short_01;
extern s16 boss_last1_path_chain_and_emission_settings_signed_short_02;
extern s32 boss_last1_path_chain_and_emission_settings_signed_word;
extern s32 biolizardAlternatePoolProgressLimits[2];
extern s32 BossLast1ChildEffectsSignedWordValues[8];
extern f32 biolizardChildEffectBobAmplitude;
extern f32 biolizardChildHomingBezierRateScale;
extern f32 BossLast1ChildEffectsFloatValues[2][8];
extern NJS_CNK_OBJECT *BossLast1ChildEffectsObjectPointers[6];
extern Last1PoolBand16 BossLast1ChildEffectsLast1PoolBand16Values[2][4];
extern NJS_POLYGON_VTX BossLast1ChildEffectsNjsPolygonVtxValues[8];
extern u32 BossLast1ChildEffectsUnsignedWordValues[21];
extern char boss_last1_ring_effect_settings_bl1ikurasmokeexec_name[18];
extern Last1RingConfig28 boss_last1_ring_effect_settings_last1_ring_config28_values[2];
extern NJS_SPRITE boss_last1_ring_effect_sprite_njs_sprite;
extern NJS_TEXLIST boss_last1_scene_texture_list_01;
extern NJS_CNK_OBJECT boss_last1_scene_object_14;
extern const CCL_INFO BossLast1ChildEffectsCollisionShapes;
extern const NJS_VECTOR BossLast1ChildEffectsVectors;

f32 StepBossChildScale(f32 value, f32 *step, s8 index);
void BL1ChildRiseToTarget(task *tp);
void BL1ChildHover(task *tp);
void BL1ChildAimAtPlayer(task *tp);
void BL1ChildFollowAttackCurve(task *tp);
void BL1ChildFadeOut(task *tp);
void BL1ChildRiseAway(task *tp);
void BurstBossPoolChild(task *tp);
void BL1ChildCheckPlayerCollision(task *tp);
void BL1ChildUpdateCameraDistance(task *tp);
void BL1ChildUpdateEmissionPosition(task *tp);
void BL1ChildEffectExec(task *tp);
void BL1ChildEffectDisp(task*tp);
void DestroyBossPoolChild(task *tp);
task * CreateBL1ChildEffect(task *parent,NJS_POINT3 *position,s8 kind,s8 index);
void StartBossChildPursuitAim(task *tp);
void StartBossPoolChildBurst(task*tp);
void StartBossPoolChildFade(task *tp);
void DetachBossPoolChild(task *tp);
s32 BL1ChildMatchesSector(task *tp,const s8 *values);
void GetBossPoolChildEffectPosition(task *tp,NJS_POINT3 *out);
s8 BL1GetAngleSector(s32 angle);
void BL1GetAdjacentSectors(s8 bin, s8 *neighbours);
task * PickActiveBossPoolChild(task *tp);
void BL1PopulateChildPool(task *tp);
void BL1GetPlayerSectors(s8 *neighbours);
void BL1LaunchChildrenAtPlayer(task *tp);
void FadeBossPoolChildren(task*tp);
void DetachBossPoolChildren(task *tp);
void BurstBossPoolChildren(task *tp);
void BL1ChildPoolExec(task *tp);
void BL1ChildPoolDestroy(task *tp);
s32 GetBossChildPoolVariant(task *tp);
task * CountBossPoolChildRemoved(task *tp);
void BL1RotateChildInPool(task *parent,NJS_POINT3 *point);
void ClearBossChildPoolSlots(void);
void SetGroboMissileTrailAngles(const NJS_VECTOR *direction,Angle3 *angle);
void BL1IkuraSmokeDisp(task *tp);
void BL1IkuraSmokeExec(task *tp);
void BL1IkuraSmokeExec_Destroy(task *tp);
void CreateBL1IkuraSmoke(task*parent,const NJS_POINT3*first,const NJS_POINT3*second);
void BL1RingExec(task *tp);
void DrawBossChildRing(task *tp);
void BL1RingDestroy(task *tp);
task * CreateBL1Ring(task *parent,NJS_POINT3 *position,s8 count,s8 kind);
void BL1PulseFlashExec(task *tp);
void DrawBossChildFlash(task *tp);
void BL1PulseFlashDestroy(task *tp);
task * CreateBL1PulseFlash(task *parent,NJS_POINT3 *point,s8 kind);

size_assert(Last1ChildPrefix,84);
static_assert(offsetof(Last1ChildPrefix,kind)==0x0);
static_assert(offsetof(Last1ChildPrefix,index)==0x1);
static_assert(offsetof(Last1ChildPrefix,cooldown)==0x2);
static_assert(offsetof(Last1ChildPrefix,shapeAngle)==0x4);
static_assert(offsetof(Last1ChildPrefix,bobAngle)==0x8);
static_assert(offsetof(Last1ChildPrefix,bobStep)==0xC);
static_assert(offsetof(Last1ChildPrefix,parentState)==0x10);
static_assert(offsetof(Last1ChildPrefix,playerDistance)==0x14);
static_assert(offsetof(Last1ChildPrefix,cameraDistance)==0x18);
static_assert(offsetof(Last1ChildPrefix,bezierRate)==0x1C);
static_assert(offsetof(Last1ChildPrefix,acceleration)==0x20);
static_assert(offsetof(Last1ChildPrefix,fraction)==0x24);
static_assert(offsetof(Last1ChildPrefix,opacity)==0x28);
static_assert(offsetof(Last1ChildPrefix,velocity)==0x2C);
static_assert(offsetof(Last1ChildPrefix,scale)==0x38);
static_assert(offsetof(Last1ChildPrefix,displayScale)==0x44);
static_assert(offsetof(Last1ChildPrefix,scaleVelocity)==0x50);
size_assert(Last1ChildPoints,60);
static_assert(offsetof(Last1ChildPoints,target)==0x0);
static_assert(offsetof(Last1ChildPoints,start)==0xC);
static_assert(offsetof(Last1ChildPoints,control1)==0x18);
static_assert(offsetof(Last1ChildPoints,control2)==0x24);
static_assert(offsetof(Last1ChildPoints,emissionPosition)==0x30);
size_assert(Last1Pool20,20);
static_assert(offsetof(Last1Pool20,count)==0x0);
static_assert(offsetof(Last1Pool20,remaining)==0x2);
static_assert(offsetof(Last1Pool20,obstacleCount)==0x4);
static_assert(offsetof(Last1Pool20,obstacles)==0x8);
static_assert(offsetof(Last1Pool20,progress)==0xC);
static_assert(offsetof(Last1Pool20,alternate)==0x10);
size_assert(Last1PoolBand16,16);
static_assert(offsetof(Last1PoolBand16,innerRadius)==0x0);
static_assert(offsetof(Last1PoolBand16,outerRadius)==0x4);
static_assert(offsetof(Last1PoolBand16,height)==0x8);
static_assert(offsetof(Last1PoolBand16,share)==0xC);
size_assert(Last1RingConfig28,28);
static_assert(offsetof(Last1RingConfig28,lifetime)==0x0);
static_assert(offsetof(Last1RingConfig28,period)==0x2);
static_assert(offsetof(Last1RingConfig28,childCount)==0x4);
static_assert(offsetof(Last1RingConfig28,size)==0x8);
static_assert(offsetof(Last1RingConfig28,maxSize)==0xC);
static_assert(offsetof(Last1RingConfig28,growthStep)==0x10);
static_assert(offsetof(Last1RingConfig28,alphaStep)==0x14);
static_assert(offsetof(Last1RingConfig28,fadeStep)==0x18);
static_assert(0x68+sizeof(Last1ChildPoints)==0xA4);
size_assert(NJS_SPHERE,16);
static_assert(offsetof(NJS_SPHERE,c)==0 && offsetof(NJS_SPHERE,r)==12);
static_assert(0x10+sizeof(NJS_SPHERE)==0x20);
static_assert(sizeof(BossLast1ChildEffectsTaskPointers)==0x200 && sizeof(BossLast1ChildEffectsFloatValues)==0x40);
static_assert(sizeof(BossLast1ChildEffectsLast1PoolBand16Values)==0x80 && sizeof(BossLast1ChildEffectsSignedWordValues)==0x20);
static_assert(sizeof(boss_last1_ring_effect_settings_last1_ring_config28_values)==0x38 && sizeof(BossLast1ChildEffectsUnsignedWordValues)==0x54);
static_assert(offsetof(Sa2GameState,objectUpdatesSuspended)==9 && offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(task,ptp)==8 && offsetof(task,ctp)==12);
static_assert(offsetof(task,exec)==16 && offsetof(task,disp_dely)==28);
static_assert(offsetof(taskwk,btimer)==3);
size_assert(NJS_CNK_OBJECT,0x38);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4);
size_assert(NJS_SPRITE,32);
static_assert(offsetof(NJS_SPRITE,p)==0 && offsetof(NJS_SPRITE,sx)==12 && offsetof(NJS_SPRITE,sy)==16);
static_assert(sizeof(BossLast1ChildEffectsObjectPointers)==24);
#endif
