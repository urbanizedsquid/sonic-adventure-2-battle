#ifndef COMMON_EXPANDING_PROJECTILE_H
#define COMMON_EXPANDING_PROJECTILE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <MAIN/enemy_types.h>
#include <include/MAIN/set_manager.h>
#include <stddef.h>
typedef struct EnemyWork EnemyWork;
/* The common enemy allocator owns0x210 bytes. Use its observed scalar/vector
 * subobjects and real physics record; do not invent intervening fields. */
#define PROJECTILE_FIELD(p,type,offset) (*(type *)((u8 *)(p)+(offset)))
typedef struct ProjectileMotionVectors {
    NJS_VECTOR velocity;
    NJS_VECTOR acceleration;
} ProjectileMotionVectors;
size_assert(ProjectileMotionVectors,24);
static_assert(offsetof(ProjectileMotionVectors,acceleration)==0xC);
#define PROJECTILE_VECTORS(p) (*(ProjectileMotionVectors *)(p))
#define PROJECTILE_VELOCITY(p) PROJECTILE_VECTORS(p).velocity
#define PROJECTILE_ACCELERATION(p) PROJECTILE_VECTORS(p).acceleration
#define PROJECTILE_FLAGS(p) PROJECTILE_FIELD(p,s16,0x4C)
#define PROJECTILE_LIMIT(p) PROJECTILE_FIELD(p,f32,0x9C)
#define PROJECTILE_PHYSICS(p) PROJECTILE_FIELD(p,EnemyPhysics,0xBC)
#define PROJECTILE_PHYSICS_SCALAR(p,member) PROJECTILE_FIELD(p,f32,0xBC+offsetof(EnemyPhysics,member))
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_VECTOR,12);
size_assert(Angle3,12);
size_assert(CCL_INFO,48);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp_dely)==0x1C);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(CCL_INFO,attr)==4);
static_assert(offsetof(CCL_INFO,b)==0x18);
static_assert(offsetof(CCL_INFO,angx)==0x24);
static_assert(offsetof(CCL_INFO,angy)==0x28);
static_assert(offsetof(colliwk,flag)==4);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(EnemyPhysics,probe_offset)==0);
static_assert(offsetof(EnemyPhysics,ceiling_offset)==0xC);
static_assert(offsetof(EnemyPhysics,radius)==0x10);
static_assert(offsetof(EnemyPhysics,vertical_offset)==0x14);
static_assert(0xBC+offsetof(EnemyPhysics,vertical_offset)+sizeof(f32)<=0x210);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
extern NJS_TEXLIST ExpandingProjectileTextures;
extern NJS_CNK_MODEL ExpandingProjectileStartModel;
extern NJS_CNK_MODEL ExpandingProjectileModel;
#ifdef EXPANDING_PROJECTILE_COLLISION_OBJECT
extern CCL_INFO EXPANDING_PROJECTILE_COLLISION_OBJECT;
#define EXPANDING_PROJECTILE_COLLISION_RECORDS (&EXPANDING_PROJECTILE_COLLISION_OBJECT)
#else
extern CCL_INFO ExpandingProjectileCollision[1];
#define EXPANDING_PROJECTILE_COLLISION_RECORDS ExpandingProjectileCollision
#endif
void ExpandingProjectileIntegrate(taskwk *,EnemyWork *);
void ExpandingProjectileDraw(task *);
void ExpandingProjectileCheckHit(taskwk *,EnemyWork *);
void ExpandingProjectileGrow(taskwk *,EnemyWork *);
void ExpandingProjectileExtend(taskwk *,EnemyWork *);
void ExpandingProjectileTravel(taskwk *,EnemyWork *);
void ExpandingProjectileFade(taskwk *,EnemyWork *);
void ExpandingProjectileDestroy(task *);
void EnemyLaserExecutor(task *);
void ExpandingProjectileInitialize(task *,f32,NJS_VECTOR *);
void EnemySetHomePosition(taskwk *,EnemyWork *);
void EnemyUpdateGroundContact(taskwk *,EnemyWork *);
EnemyWork *EnemyAllocWork(task *);
void EnemyReleaseGroup(task *);
void CCL_SetRange(task *,f32);
void CCL_CalcRangeFromWork(colliwk *);
void DrawFieldMarkerModel(const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,s32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
f32 sqrtf(f32);
f32 asinf(f32);
f32 atan2f(f32,f32);
#endif
