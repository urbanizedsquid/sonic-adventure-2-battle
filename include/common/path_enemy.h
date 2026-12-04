#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_PATH_ENEMY_H
#define COMMON_PATH_ENEMY_H
#include <MAIN/player_nearest_api.h>

#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <types.h>
#include <samt/core.h>

#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/path_local.h>
#include <MAIN/enemy_types.h>
#include <stl/stddef.h>
typedef NJS_VECTOR Vector;
typedef Angle3 Angles;
typedef taskwk Work;
typedef task Task;
typedef PATH_TAG Path;
typedef PathTriggerWork Custom;
typedef struct EnemyWork EnemyWork;
typedef EnemyWork Enemy;
/* Accessed stage roles inside the externally owned enemy allocation. */
typedef struct StageEnemyView {
    NJS_VECTOR velocity;
    NJS_VECTOR limits;
    u8 unaccessed18[4]; Angle initialYaw;
    u8 unaccessed20[4]; Angle bobAngle;
    u8 unaccessed28[0x1E]; s8 pathType; u8 unaccessed47;
    s16 attackDelay; u8 unaccessed4A[2]; s16 movementFlags,wait;
    u8 unaccessed50[8]; NJS_POINT3 home;
    u8 unaccessed64[12]; NJS_VECTOR originalScale;
    NJS_POINT3 previous; u8 unaccessed88[12]; f32 progress,speed;
    u8 unaccessed9C[0x20]; EnemyPhysics physics;
    u8 unaccessed1C0[8]; Angle turnStep; u8 unaccessed1CC[0x14];
    union {
        EnemyAnimation animationWork;
        struct {
            f32 frame;
            u8 unaccessed1E4[0xE];
            s8 animation;
            s8 nextAnimation;
        };
    };
} StageEnemyView;
#define ENEMY_VIEW(p) ((StageEnemyView *)(p))

extern Path* PathEnemyPaths[12];

extern float fabsf(float);
extern float njFraction(float);
extern float asinf(float);
extern float atan2f(float,float);

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>

extern NJS_CNK_MODEL *PathEnemyDamageModels0[5];
extern NJS_CNK_MODEL *PathEnemyDamageModels1[4];
extern NJS_CNK_MODEL *PathEnemyDamageModels2[12];
extern NJS_CNK_MODEL *PathEnemyDamageModels3[12];
extern NJS_TEXLIST PathEnemyTextures0;
extern NJS_TEXLIST PathEnemyTextures1;

extern void EnemySetHomePosition(taskwk *, EnemyWork *);

extern s32 EnemyCheckDamage(taskwk *, EnemyWork *);
extern s32 player_touch_attacks(task *);
extern Angle AdjustAngle(Angle,Angle,Angle);

extern void CreateEnemyFragmentGroup(taskwk *, NJS_CNK_MODEL **, NJS_TEXLIST *);
extern void AddEnemyTechniqueScore(s32);
extern void EnemyOnDefeated(taskwk *,EnemyWork *);
extern void EnemyReleaseGroup(task *);
extern void DeadOut(task *);

void PathEnemyDestroy(Task*);
void PathEnemyFollowPath(Task *,Work *,Enemy *);
void PathEnemyTurnToPlayer(Work *,Enemy *);
void PathEnemyAimVector(Work *,Vector *,Vector *);

extern NJS_MATRIX nj_unit_matrix;

/* Actual incumbent stg07D_96 defining tags; ordinary object views at calls. */
struct Task;
struct Vec3;
extern void CreateEnemyBullet(struct Task *,int,struct Vec3 *,struct Vec3 *);

extern task *EnemyBombCreate(task *,s32,s32,const NJS_POINT3 *);


extern void SpawnShrinkingSprite(task *,s32,NJS_POINT3 *,NJS_VECTOR *);

extern void SpawnEnemyLight(task *,s32,const NJS_POINT3 *);

#define PATH_ENEMY_CHECK(name, expression) typedef char path_enemy_##name[(expression) ? 1 : -1]
PATH_ENEMY_CHECK(StageEnemyView_size, sizeof(StageEnemyView) == 0x210);
PATH_ENEMY_CHECK(StageEnemyView_velocity, offsetof(StageEnemyView, velocity) == 0x0);
PATH_ENEMY_CHECK(StageEnemyView_limits, offsetof(StageEnemyView, limits) == 0xc);
PATH_ENEMY_CHECK(StageEnemyView_pathType, offsetof(StageEnemyView, pathType) == 0x46);
PATH_ENEMY_CHECK(StageEnemyView_attackDelay, offsetof(StageEnemyView, attackDelay) == 0x48);
PATH_ENEMY_CHECK(StageEnemyView_wait, offsetof(StageEnemyView, wait) == 0x4e);
PATH_ENEMY_CHECK(StageEnemyView_progress, offsetof(StageEnemyView, progress) == 0x94);
PATH_ENEMY_CHECK(StageEnemyView_frame, offsetof(StageEnemyView, frame) == 0x1e0);
PATH_ENEMY_CHECK(StageEnemyView_animation, offsetof(StageEnemyView, animation) == 0x1f2);
PATH_ENEMY_CHECK(StageEnemyView_nextAnimation, offsetof(StageEnemyView, nextAnimation) == 0x1f3);
PATH_ENEMY_CHECK(Custom_size, sizeof(Custom) == 0x3c);
PATH_ENEMY_CHECK(Custom_path, offsetof(Custom, path) == 0x38);
PATH_ENEMY_CHECK(Work_size, sizeof(Work) == 0x30);
PATH_ENEMY_CHECK(Work_mode, offsetof(Work, mode) == 0x0);
PATH_ENEMY_CHECK(Work_smode, offsetof(Work, smode) == 0x1);
PATH_ENEMY_CHECK(Work_btimer, offsetof(Work, btimer) == 0x3);
PATH_ENEMY_CHECK(Work_wtimer, offsetof(Work, wtimer) == 0x6);
PATH_ENEMY_CHECK(Work_ang, offsetof(Work, ang) == 0x8);
PATH_ENEMY_CHECK(Work_pos, offsetof(Work, pos) == 0x14);
PATH_ENEMY_CHECK(Work_scl, offsetof(Work, scl) == 0x20);
PATH_ENEMY_CHECK(Work_cwp, offsetof(Work, cwp) == 0x2c);
PATH_ENEMY_CHECK(NJS_VECTOR_size, sizeof(NJS_VECTOR) == 0xc);
PATH_ENEMY_CHECK(NJS_VECTOR_x, offsetof(NJS_VECTOR, x) == 0x0);
PATH_ENEMY_CHECK(NJS_VECTOR_y, offsetof(NJS_VECTOR, y) == 0x4);
PATH_ENEMY_CHECK(NJS_VECTOR_z, offsetof(NJS_VECTOR, z) == 0x8);
PATH_ENEMY_CHECK(CCL_INFO_size, sizeof(CCL_INFO) == 0x30);
PATH_ENEMY_CHECK(CCL_INFO_attr, offsetof(CCL_INFO, attr) == 0x4);
PATH_ENEMY_CHECK(colliwk_info, offsetof(colliwk, info) == 0xc);
PATH_ENEMY_CHECK(NJS_MATRIX_size, sizeof(NJS_MATRIX) == 0x30);
#undef PATH_ENEMY_CHECK


EnemyWork *EnemyAllocWork(task *);
void EnemyUpdateAnimation(EnemyAnimation *);
#define PATH_ENEMY_PAUSED (sa2GameState.timeStopMask)
static_assert(offsetof(EnemyAnimation,entries)+0x1E0==0x1F8);
static_assert(offsetof(EnemyAnimation,object)+0x1E0==0x1FC);
static_assert(sizeof(EnemyAnimation)+0x1E0==0x210);
static_assert(offsetof(EnemyPhysics,shadow_radius)+0xBC==0xEC);
static_assert(offsetof(EnemyPhysics,shadow_ratio)+0xBC==0xF0);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
extern CCL_INFO PathEnemyCollisionInfo[6];
extern EnemyMotionEntry PathEnemyMotions[5];
extern NJS_CNK_OBJECT PathEnemyObject0;
extern NJS_CNK_OBJECT PathEnemyObject1;
extern NJS_CNK_OBJECT PathEnemyObject2;
extern NJS_CNK_OBJECT PathEnemyObject3;
extern task *PathEnemyManager0;
extern task *PathEnemyManager1;
extern char PathEnemyTextureFile0[14];
extern char PathEnemyManagerName[7];
extern char PathEnemyTextureFile1[15];
extern void LoadEnemyBulletTextures(void);
extern void LoadEnemyBombTextures(void);
extern void LoadShrinkingSpriteTextures(void);
extern void EnemyLightLoadTexture(void);
extern void PathEnemyManagerDestroy0(task *);
extern void PathEnemyManagerDestroy1(task *);
extern void PathEnemyManagerExecute(task *);
extern void PathEnemyDisplay(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;

extern const f64 PathEnemyRadiansToAngles[1];
void PathEnemyInitialize(task *,taskwk *);

static_assert(offsetof(StageEnemyView,initialYaw)==0x1C);
static_assert(offsetof(StageEnemyView,bobAngle)==0x24);
static_assert(offsetof(StageEnemyView,movementFlags)==0x4C);
static_assert(offsetof(StageEnemyView,home)==0x58);
static_assert(offsetof(StageEnemyView,originalScale)==0x70);
static_assert(offsetof(StageEnemyView,previous)==0x7C);
static_assert(offsetof(StageEnemyView,speed)==0x98);
static_assert(offsetof(StageEnemyView,physics)==0xBC);
static_assert(offsetof(StageEnemyView,turnStep)==0x1C8);
static_assert(offsetof(StageEnemyView,animationWork)==0x1E0);

#endif
