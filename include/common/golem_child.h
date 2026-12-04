#include <MAIN/texture_list_load_api.h>
#ifndef COMMON_GOLEM_CHILD_H
#define COMMON_GOLEM_CHILD_H
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>
#include <samt/sonic/uvcng.h>
typedef task GC_GolemTask;
/* Observed 0x200-byte prefix of the shared 0x210-byte EnemyWork allocation.
 * Unknown intervals are persistent engine fields, never automatic filler. */
struct EnemyWork {
    float speed;
    float vertical;
    float lateral;
    float accel;
    float vertical_accel;
    float lateral_accel;
    int wander_timer;
    char gap28[36];
    GC_GolemTask *target_task;
    signed char damager;
    char gap69[2];
    signed char player;
    short delay;
    short opaqueHalfwordBeforeFlags;
    short flags;
    short returnTimer;
    short spin;
    char gap82[6];
    NJS_POINT3 origin;
    NJS_POINT3 target;
    char gap112[12];
    NJS_POINT3 previous;
    NJS_POINT3 weapon_position;
    float attack_speed;
    float tracking_radius;
    float hit_speed;
    NJS_POINT3 normal;
    char gap172[16];
    EnemyPhysics physics;
    f32 velocityScale;
    int bob;
    int turn;
    int opaqueWordBeforeTargetAngle;
    int target_angle;
    int view_angle;
    float vertical_squared;
    float radius_squared;
    float frame;
    char gap484[12];
    signed char blend;
    signed char opaqueByteBeforeAnimation;
    signed char animation;
    signed char next_animation;
    char gap500[4];
    GC_GolemMotionEntry *animation_info;
    NJS_CNK_OBJECT *model;
};
typedef EnemyWork GolemChildWork;
typedef struct GolemChildBounds {
    signed char enabled;
    char pad[3];
    float max_x;
    float min_x;
    float max_y;
    float min_y;
    float max_z;
    float min_z;
} GolemChildBounds;
#define GC_GOLEM_WORK(t) ((GolemChildWork *)(t)->mwp)
#define GC_GOLEM_BOUNDS(t) ((GolemChildBounds *)(t)->awp)
size_assert(GolemChildWork,0x200);
size_assert(GolemChildBounds,28);
size_assert(GC_GolemMotionEntry,16);
static_assert(OFFSET_OF(GolemChildWork,target_task)==0x40);
static_assert(OFFSET_OF(GolemChildWork,flags)==0x4C);
static_assert(OFFSET_OF(GolemChildWork,physics)==0xBC);
static_assert(OFFSET_OF(GolemChildWork,velocityScale)==0x1C0);
static_assert(OFFSET_OF(GolemChildWork,bob)==0x1C4);
static_assert(OFFSET_OF(GolemChildWork,model)==0x1FC);
static_assert(OFFSET_OF(Sa2GameState,timeStopMask)==0x37);
static_assert(OFFSET_OF(Sa2GameState,stageFrameCount)==0x7C);
size_assert(UVCHANGEINFO,0x24);
extern NJS_CNK_OBJECT golem_child_chunk_object_01;
extern NJS_CNK_OBJECT golem_child_chunk_object_02;
extern NJS_CNK_OBJECT golem_child_chunk_object_03;
extern NJS_CNK_OBJECT golem_child_chunk_object_04;
extern NJS_TEXLIST golem_child_texture_list;
extern CCL_INFO golem_child_collision_shapes_01[8];
extern CCL_INFO golem_child_collision_shapes_02[2];
extern NJS_CNK_MODEL *golem_child_chunk_model_pointers_01[5];
extern NJS_CNK_MODEL *golem_child_chunk_model_pointers_02[5];
extern NJS_CNK_MODEL *golem_child_chunk_model_pointers_03[5];
extern NJS_CNK_MODEL *golem_child_chunk_model_pointers_04[6];
extern char golem_child_e_namitex_name[];
extern char golem_child_man_tex_name[];
extern NJS_POINT3 golem_child_points[3];
extern task *golem_child_task_pointer;
extern s8 golem_child_signed_bytes_state;
extern u32 golem_child_unsigned_word;
extern NJS_CNK_MODEL golem_child_chunk_model;
extern UVCHANGEINFO golem_child_resource_descriptor;
extern s8 defaultObjectLightIndex;
extern void LoadExpandingProjectileTextures(void);
extern void EnemyLightLoadTexture(void);
extern void LoadShrinkingSpriteTextures(void);
extern void LoadTimedBurstTexture(void);
extern void CompositeEnemyTextureTaskExec(task *);
extern void CompositeEnemyTextureTaskDestroy(task *);
extern void CreateGolemChildren(task *);
extern void SpawnExpandingProjectile(task *,f32,NJS_VECTOR *,NJS_POINT3 *);
extern void SpawnShrinkingSprite(task *,s32,NJS_POINT3 *,NJS_VECTOR *);
extern void SpawnEnemyLight(task *,s32,const NJS_POINT3 *);
extern void SpawnTimedBurst(s32,const NJS_POINT3 *);
extern void CreateSparkStreaks(s32,const NJS_POINT3 *,const NJS_VECTOR *);
extern task *CCL_GetEnemyHitTask(task *);
extern f32 njFraction(f32);
extern f32 fabsf(f32);
extern f32 asinf(f32);
extern f32 atan2f(f32, f32);
extern s32 player_touch_attacks(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
extern void AddEnemyTechniqueScore(s32);
extern void ApplyIndexedLight(s32);
extern void gjSetFog(void);
extern void AnimateChunkMaterial(NJS_CNK_MODEL *,UVCHANGEINFO *,u32);


extern void CCL_SetRange(task *,f32);
void CompositeEnemyInitializeParent(GC_GolemTask *task,taskwk *work);
void CompositeEnemyTransformPoint(taskwk *work,NJS_POINT3 *point);
void GolemChildRotateVector(taskwk *work,NJS_POINT3 *point);
void GolemChildUpdateFacing(taskwk *work,GolemChildWork *enemy);
void CompositeEnemyUpdateHoverHeight(taskwk *work,GolemChildWork *enemy);
void CompositeEnemyUpdateReturnTimer(taskwk *work,GolemChildWork *enemy);
void CompositeEnemySetDeadMode(taskwk *work,GolemChildWork *enemy);
void CompositeEnemyHandleParentDamage(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildUpdatePlayerNearHomeFlag(taskwk *work,GolemChildWork *enemy);
void CompositeEnemyMoveWithinRadius(taskwk *work,GolemChildWork *enemy);
void CompositeEnemyAimProjectile(taskwk *work,NJS_POINT3 *position,NJS_POINT3 *velocity);
void CompositeEnemyLaunchTripleAttack(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void CompositeEnemyDestroy(GC_GolemTask *task);
void GolemChildDeadOut(GC_GolemTask *task);
void CompositeEnemyUpdateActiveParent(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void CompositeEnemyUpdateAttackRecovery(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void CompositeEnemyDisp(GC_GolemTask *tp);
void CompositeEnemyExecuteParent(GC_GolemTask *task);
void GolemChildAimAtPlayer(taskwk *work,NJS_POINT3 *result);
void GolemChildMoveTowardPlayer(taskwk *work,GolemChildWork *enemy);
void CompositeEnemyUpdateChildLaunch(GC_GolemTask *tp);
void GolemChildFollowParentTransform(GC_GolemTask *task);
void CompositeEnemyHandleChildImpact(GC_GolemTask *task,int kind,NJS_POINT3 *position);
void GolemChildDisp(GC_GolemTask *task);
void CompositeEnemyHandleChildDamage(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildCheckBounds(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildMode0(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildMode1(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildMode2(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildNoDisplay(GC_GolemTask *task);
void GolemChildMode4(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildMode3(GC_GolemTask *task,taskwk *work,GolemChildWork *enemy);
void GolemChildDestroy(GC_GolemTask *task);
void GolemChildTaskMain(GC_GolemTask *task);
void GolemChildInitialize(GC_GolemTask *task);
#endif
