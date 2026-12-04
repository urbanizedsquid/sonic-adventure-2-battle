#include <MAIN/chunk_shadow_api.h>
#ifndef MAIN_ENEMY_LOCAL_H
#define MAIN_ENEMY_LOCAL_H
#include <MAIN/sound_voice_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njcollision.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/enemy_motion_entry_gc.h>
#include <stddef.h>
#include <stdlib.h>

#include <MAIN/enemy_types.h>

typedef struct EnemyHeldObjectWork {
    motionwk motion;
    NJS_CNK_OBJECT *object;
    NJS_TEXLIST *textures;
    NJS_VECTOR scale;
    NJS_VECTOR offset;
} EnemyHeldObjectWork;

typedef struct EnemyFragmentWork {
    s8 mode;
    s8 ground_timer;
    s16 timer;
    Angle3 spin;
    Angle3 angle;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
} EnemyFragmentWork;

#include <MAIN/enemy_work_api.h>
#define ENEMY_FIELD(p,type,offset) (*(type *)((u8 *)(p)+(offset)))
#define ENEMY_PHYSICS(p) ENEMY_FIELD(p,EnemyPhysics,0xBC)
#define ENEMY_HOME(p) ENEMY_FIELD(p,NJS_POINT3,0x58)
#define ENEMY_TARGET(p) ENEMY_FIELD(p,NJS_POINT3,0x64)
#define ENEMY_HOME_OFFSET(p) ENEMY_FIELD(p,NJS_VECTOR,0x70)
#define ENEMY_PREVIOUS_POSITION(p) ENEMY_FIELD(p,NJS_POINT3,0x7C)
#define ENEMY_FLOOR_NORMAL(p) ENEMY_FIELD(p,NJS_VECTOR,0xA0)
#define ENEMY_FLAGS(p) ENEMY_FIELD(p,s16,0x4C)
#define ENEMY_TURN_STEP(p) ENEMY_FIELD(p,Angle,0x1C8)
#define ENEMY_TARGET_ANGLE(p) ENEMY_FIELD(p,Angle,0x1D0)
#define ENEMY_VIEW_ANGLE(p) ENEMY_FIELD(p,Angle,0x1D4)
#define ENEMY_VIEW_RANGE_SQUARED(p) ENEMY_FIELD(p,f32,0x1D8)
#define ENEMY_NEAR_RANGE_SQUARED(p) ENEMY_FIELD(p,f32,0x1DC)
#define ENEMY_GROUP(p) ENEMY_FIELD(p,u8,0x45)
#define ENEMY_REWARD_GROUP(p) ENEMY_FIELD(p,s8,0x45)
#define ENEMY_VELOCITY(p) ENEMY_FIELD(p,NJS_VECTOR,0x0)
#define ENEMY_HIT_FLAGS(p) ENEMY_FIELD(p,s16,0x4C)
#define ENEMY_SCALE_VELOCITY(p) ENEMY_FIELD(p,f32,0x1C0)

extern NJS_MATRIX nj_unit_matrix;
extern taskwk *currentCameraTaskWork;
extern s8 enemyRewardGroupCounts[256];
extern s16 enemyGroupActivationBits;
extern s32 (*enemyPositionTestCallback)(NJS_POINT3 *);
extern const char enemy_enemyballexec_text[];
extern const char enemy_dmyenemy_text[];
extern const NJS_VECTOR enemyFloorWallSampleDirections[5];
extern NJS_POINT3 enemyTargetPlayerOffsets[];
extern NJS_CNK_MODEL *enemyFragmentModelChoices[3];
extern CCL_INFO create_held_enemy_ball_collision_shapes[2];
extern NJS_CNK_OBJECT shadow_volume_root;
extern NJS_VECTOR activeLandGravityVector;

extern s32 CheckRangeOut(task *);
extern s32 ObjectMovableInitialize(taskwk *,void *,s32);
extern void ObjectMovableUpdateSmall(task *);
typedef struct EnemyParticle EnemyParticle;
extern EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32);
extern f32 ApproachFloat(f32,f32,f32);
extern void DrawFieldMarkerModel(const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,s32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
extern task *CCL_IsHitPlayer(task *);
extern task *CCL_GetBulletHitTask(task *);
extern void CCL_CalcShapeWorldCenter(taskwk *,CCL_INFO *,NJS_POINT3 *);
extern void hunt_take_piece(s32, s8, u32, NJS_POINT3 *);
extern void lockon_count_blast(taskwk *,motionwk *);
extern void CreateChaosDrive(NJS_POINT3 *);
#include <MAIN/minimal_api.h>
extern s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
extern void SetPlayerRumble(s32,s32,s32,s32);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void SetConstantAttrBits(u32,u32);
extern void constant_material_set(f32,f32,f32,f32);
extern f32 njDistanceP2PL(const NJS_POINT3 *,const NJS_PLANE *,NJS_POINT3 *);
extern s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *);
extern s32 hunt_find_piece(s32,s8,const NJS_POINT3 *);
extern void hunt_add_place(s32,s8,NJS_POINT3 *);
extern void lockon_release(task *);


task* CreateHeldEnemyBall(s32 player, NJS_CNK_OBJECT* object, NJS_TEXLIST* textures, NJS_VECTOR* scale, const NJS_VECTOR* offset);
void EnemyBallExec_Destroy(task* tp);
void EnemyBallExec(task* tp);
void EnemyBallExec_Display(task* tp);
void EnemyReadReverseHomeOffset(taskwk* twp, EnemyWork* work);
void EnemyReadHomeOffset(taskwk* twp, EnemyWork* work);
void EnemySetAnimationEndFrame(EnemyAnimation* animation);
void EnemyUpdateAnimation(EnemyAnimation* animation);
void EnemyOnDefeated(taskwk *tw, EnemyWork *ew);
void dmyEnemy(task *tp);
s32 EnemyCheckDamage(taskwk *twp, EnemyWork *enemy);
void EnemyBounceAttackingPlayer(s32 player);
void EnemyUpdateHitScale(taskwk *twp, EnemyWork *enemy);
void CreateEnemyFragmentPiece(s32 count, const NJS_POINT3 *position, const Angle3 *angle);
void CreateEnemyFragmentGroup(taskwk *twp, NJS_CNK_MODEL **models, NJS_TEXLIST *textures);
void EnemyFragmentFallExec(task *tp);
void EnemyFragmentBounceExec(task *tp);
void EnemyFragmentDrawModel(task *tp);
void EnemyFragmentDisp(task *tp);
void EnemySetTargetFromPlayerOffset(taskwk *work,EnemyWork *enemy,u32 player,s32 offset);
s32 EnemyIsPointOnScreen(const NJS_POINT3 *position);
Angle EnemyTurnToPlayer(taskwk *work, EnemyWork *steering, s32 player);
Angle EnemyGetPlayerYawDifference(taskwk *work, EnemyWork *steering, s32 player);
f32 EnemyPlayerDistanceSquared(taskwk *work, s32 player);
void EnemyClampToHomeRadiusXZ(taskwk *work, EnemyWork *steering, f32 radius);
void EnemyClampToHomeRadius(taskwk *work, EnemyWork *steering, f32 radius);
Angle EnemyTurnToHome(taskwk *work, EnemyWork *steering);
f32 EnemyHomeDistanceXZSquared(taskwk* work, EnemyWork* enemy);
f32 EnemyHomeDistanceSquared(taskwk* work, EnemyWork* enemy);
s32 EnemyTurnToTarget(taskwk *work,EnemyWork *enemy);
void EnemySavePositionAndReward(taskwk *work,EnemyWork *enemy);
void EnemySetHomePosition(taskwk *work,EnemyWork *enemy);
void EnemyUpdateGroundContact(taskwk *work,EnemyWork *enemy);
void EnemyDrawShadow(taskwk *work, EnemyWork *enemy);
void EnemyResolveFloorAndWall(taskwk *twp,EnemyWork *work);
void EnemyResolveFloorContact(taskwk *twp,EnemyWork *work);
void EnemyUpdateShadowProbe(const taskwk *work,EnemyWork *collisionWork);
s32 EnemyFindPlayerNearHomeOffset(taskwk *twp,EnemyWork *work);
s32 EnemyFindPlayerNearHome(taskwk *twp,EnemyWork *work);
s32 EnemyFindPlayerNearBody(taskwk *twp,EnemyWork *work);
s32 EnemyScanVisiblePlayer(taskwk *work,EnemyWork *enemy);
EnemyWork *EnemyInitGroup(task *tp);
EnemyWork *EnemyInitRewardGroup(task *tp);
s32 EnemyIsGroupEmpty(u8 group);
void EnemyClearGroupCounts(void);

typedef char enemy_task_size[sizeof(task)==0x50?1:-1];
typedef char enemy_task_work[offsetof(task,mwp)==0x38?1:-1];
typedef char enemy_taskwk_size[sizeof(taskwk)==0x30?1:-1];
typedef char enemy_motion_size[sizeof(motionwk)==0x40?1:-1];
typedef char enemy_held_size[sizeof(EnemyHeldObjectWork)==0x60?1:-1];
typedef char enemy_held_object[offsetof(EnemyHeldObjectWork,object)==0x40?1:-1];
typedef char enemy_held_scale[offsetof(EnemyHeldObjectWork,scale)==0x48?1:-1];
typedef char enemy_fragment_size[sizeof(EnemyFragmentWork)==0x3C?1:-1];
typedef char enemy_fragment_velocity[offsetof(EnemyFragmentWork,velocity)==0x1C?1:-1];
typedef char enemy_fragment_model[offsetof(EnemyFragmentWork,model)==0x38?1:-1];
typedef char enemy_animation_size[sizeof(EnemyAnimation)==0x30?1:-1];
typedef char enemy_animation_entries[offsetof(EnemyAnimation,entries)==0x18?1:-1];
typedef char enemy_physics_radius[offsetof(EnemyPhysics,radius)==0x10?1:-1];
typedef char enemy_physics_turn[offsetof(EnemyPhysics,wall_turn)==0x2C?1:-1];
typedef char enemy_physics_query[offsetof(EnemyPhysics,contacts)==0x38?1:-1];
typedef char enemy_physics_size[sizeof(EnemyPhysics)==0x104?1:-1];
typedef char enemy_player_hand[offsetof(playerwk,righthand_pos)==0x1E8?1:-1];
typedef char enemy_player_holding[offsetof(playerwk,htp)==0x94?1:-1];
#endif
