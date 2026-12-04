#ifndef RECOVERED_BOSS_LAST1_CONTROL_H
#define RECOVERED_BOSS_LAST1_CONTROL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/move.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/path.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_state_api.h>
#include <stddef.h>
#include <stdlib.h>

/* Whole, genuinely opaque heap allocations. No fields are invented to move
 * later members; each used leaf is separately bounded within these words. */
typedef struct Last1BossAux44 { u32 words[11]; } Last1BossAux44;
typedef struct Last1BossMovement116 { u32 words[29]; } Last1BossMovement116;
typedef struct Last1CollisionOffset32 {
    s8 boneIndex;
    NJS_VECTOR offset;
    NJS_SPHERE sphere;
} Last1CollisionOffset32;

/* All state slots are witnessed by the controller and its actual callbacks. */
typedef struct Last1BossState56 {
    u8 currentMode;
    s8 previousMode;
    s8 direction;
    s8 attackKind;
    s8 sequence;
    u8 flags;
    u16 timer;
    u16 hitCooldown;
    task *effect;
    task *activeAttack;
    task *attack;
    task *helper;
    task *child;
    NJS_CNK_OBJECT *object;
    f32 baseline;
    f32 speed;
    NJS_VECTOR capturedVelocity;
} Last1BossState56;
typedef struct Last1EffectConfig {
    s8 kind;
    s8 variant;
    s8 index;
    const NJS_POINT3 *anchor;
    const NJS_POINT3 *position;
    f32 speed;
    const MOTION_CTRL *motion;
    f32 start;
    f32 end;
} Last1EffectConfig;
typedef struct Last1CameraRecord {
    NJS_POINT3 *point;
    NJS_VECTOR offset;
} Last1CameraRecord;
typedef struct Last1ModeMap {
    s8 key;
    u8 value;
} Last1ModeMap;

#define BOSS_AUX(tp) ((Last1BossAux44 *)(void *)(tp)->awp)
#define BOSS_MOVE(tp) ((Last1BossMovement116 *)(void *)(tp)->mwp)
#define LAST1_AUX_MOTION(p) (*(MOTION_CTRL **)(void *)&(p)->words[3])
#define LAST1_AUX_STATE(p) (*(Last1BossState56 **)(void *)&(p)->words[4])
#define LAST1_AUX_CAMERA(p) (*(NJS_POINT3 *)(void *)&(p)->words[7])
#define LAST1_AUX_HEALTH(p) (*(f32 *)(void *)&(p)->words[10])
#define BOSS_STATE(tp) LAST1_AUX_STATE(BOSS_AUX(tp))
#define LAST1_TURN_STEP_OF(p) (*(Angle *)(void *)&(p)->words[10])
#define LAST1_TURN_STEP(tp) LAST1_TURN_STEP_OF(BOSS_MOVE(tp))
#define LAST1_AIM_HEADING_OF(p) (*(Angle *)(void *)&(p)->words[18])
#define LAST1_AIM_HEADING(tp) LAST1_AIM_HEADING_OF(BOSS_MOVE(tp))
#define LAST1_SAVED_HEADING(p) (*(Angle *)(void *)&(p)->words[19])
#define LAST1_COLLISION_BONE(p) ((p)->boneIndex)
#define LAST1_COLLISION_OFFSET(p) ((p)->offset)
#define LAST1_COLLISION_POSITION(p) ((p)->sphere.c)

/* Exact existing legacy public tags; all bridges are ordinary object views. */
struct Task;
struct Vec3;
struct TextData;
struct Task *CreateBL1Pulse(struct Task *,struct Vec3 *);
int BL1PulseGetHitFlag(struct Task *);
void BL1PulseResetCollision(struct Task *);
struct Task *CreateBL1FixedCollider(struct Task *);
struct Task *CreateBossTitle(struct Task *,struct TextData *);
int StartBossTitleFade(f32);
void CreateBossOmochaoHint(int,int,void *);
int BL1GetSignedArenaAngleDifference(const NJS_POINT3 *, const NJS_POINT3 *);
Angle BL1RotateArenaPosition(const NJS_POINT3 *, Angle, NJS_POINT3 *);

/* Native-only helpers, with pointer roles witnessed by their actual readers. */
Last1BossAux44 *CreateBossAuxiliaryWork(task *,int,int);
void *AllocateBossState(Last1BossAux44 *,unsigned int);
NJS_CNK_OBJECT *BL1PrepareModelTree(NJS_CNK_OBJECT *);
void FreeBL1ModelTree(void);
void DestroyBossTaskWork(task *);
void LastBoss1Exec(task *);
void LastBoss1Exec_Display(task *);
task *CreateBL1CameraControl(task *,taskwk *,NJS_POINT3 *,const Last1CameraRecord *);
task *CreateBL1SplashTrigger(task *,const NJS_POINT3 *,f32);
task *CreateBL1AngleSoundTrigger(task *,const NJS_POINT3 *,const NJS_POINT3 *);
task *BossGaugeGCCreate(task *,f32 *);
f32 BL1GetArenaRadius(const NJS_POINT3 *,NJS_VECTOR *offset);
void BL1ArenaOffsetToPosition(const NJS_VECTOR *offset, NJS_POINT3 *output);
void BL1GetPointOnArenaRadius(const NJS_VECTOR *direction, f32 radius, NJS_POINT3 *output);
s32 BL1GetArenaBearing(const NJS_POINT3 *);
int BL1GetArenaAngleDistance(const NJS_POINT3 *,const NJS_POINT3 *);
void SetBossVectorLength(const NJS_VECTOR *,f32,NJS_VECTOR *);
int BossAttackExceedsDefense(task *,const CCL_HIT_INFO *);
void BL1CameraSelectFollowSide(task *,s32);
task *CreateBL1Surface(task *parent);
void BL1StartPoolBurst(task *);
void BL1CameraStartAttackMotion(task *);
void BL1StartPoolAttack(void *);
void BL1CameraEnterPlayerFollow(task *,u8);
void *CreateBL1ChildPool(task *,s32,const void *,u16);
void *BL1CreateSelectedPoolAttack(task *,const void *,u16);
s32 BL1FinishChildPool(void *);
task *BL1CreatePathTriggerChain(void *const *,s8,Angle);
PATH_TAG *GetBL1AttackPath(void);
task *CreateBossDefendCtl(const NJS_POINT3 *,const NJS_VECTOR *);
task *CreateBL1ProjectileAttack(task *,const Last1EffectConfig *,u16 *);
int BL1GetProjectileAttackRemaining(task *);
int BL1HasAttackChildren(task *);
void BL1FireNextProjectile(task *);
void BL1ReleaseAttachedProjectiles(task *);
void BL1EmitNarrowBreath(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void BL1EmitWideBreath(const NJS_POINT3 *,const NJS_VECTOR *,f32);
void BL1CameraStartLaunchMotion(task *);
void BL1CameraShake(u16,f32);

/* Existing Main interfaces, retaining their actual integer and owner widths. */
CCL_HIT_INFO *CCL_IsHitPlayerEx(task *);
void CCL_SetInfoCenter(task *,s32,const NJS_POINT3 *);
void CCL_SetRange(task *,f32);
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void FinishStageRun(s32);
f32 PointDistance(const NJS_POINT3 *,const NJS_POINT3 *);
void SetMotionFrameClamped(MOTION_CTRL *,f32);
void StopAllPlayerRumble(void);
void SetPlayerRumble(s32,s32,s32,s32);
s32 GetPlayerPathUsersMask(PATH_TAG *);
void SetPlayerLaunchVelocityAndRotation(int,const NJS_VECTOR *,const Angle3 *,int);
void SetPlayerLocalVelocity(s32,f32,f32,f32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
s8 SE_CallTimed(s32,const void *,s32,s32,s16);
void SubtractVectors(const NJS_VECTOR *,const NJS_VECTOR *,NJS_VECTOR *);
void AddVectors(const NJS_VECTOR *,const NJS_VECTOR *,NJS_VECTOR *);
void njPushUnitMatrix(void);
f32 fabsf(f32);
f32 sqrtf(f32);

/* Retained Original assets, including the real unit's read-only descriptors.
 * MotionInit's established mutable table view does not transfer storage here. */
extern const MOTION_TABLE BossLast1BossControllerMotionTable[26];
extern const s16 BossLast1BossControllerSignedShortValues[8][2];
extern const Last1CameraRecord BossLast1BossControllerLast1CameraRecordValues[6];
extern const s8 BossLast1BossControllerSignedByteValues[6][4];
extern const Last1ModeMap BossLast1BossControllerLast1ModeMapValues[10];
extern NJS_POINT3 BossLast1ModelMotionPositions[32];
extern task *boss_last1_arena_control_state_task_pointer;
extern int biolizardPlayerHitFlag;
extern s8 biolizardAttackOverrideMode;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_43;
extern CCL_INFO BossLast1BossControllerCollisionShapes[58];
extern Last1CollisionOffset32 BossLast1BossControllerLast1CollisionOffset32Values[58];
extern struct TextData BossLast1BossControllerTextData;
extern NJS_POINT3 boss_last1_arena_lighting_and_center_positions;
extern f32 BossLast1BossControllerFloatValues[2];
extern f32 BossLast1BossControllerFloatValue;
extern void *const *biolizardAttackPathTablePointer;
extern char boss_last1_last_boss1_exec_name[];

extern const NJS_VECTOR BossLast1BossControllerVectors_01;
extern const NJS_VECTOR BossLast1BossControllerVectors_02;
extern const NJS_VECTOR BossLast1BossControllerVectors_03;
extern const NJS_VECTOR BossLast1BossControllerVectors_04;
extern const NJS_VECTOR BossLast1BossControllerVectors_05;

task *CreateLastBoss1(const NJS_POINT3 *position,Angle heading);
void LastBoss1Exec_Destroy(task *tp);
f32 BL1GetPlayerRadiusFactor(void);
void BL1ApproachPlayerRadiusFactor(f32 *value);
void BL1UpdateBossStatus(task *tp);
task *GetCurrentBossTask(void);
void *BL1GetPulseTask(void);
s32 BL1GetAttackKind(void);
s32 BL1IsPlayerOnNegativeSide(void);
void BL1UpdateBossReferencePoint(task*tp);
u32 BL1GetAimHeading(void);
s32 IsBossOrbitReversed(void);
int GetBL1PlayerHitFlag(void);
void BL1SetPlayerHitFlag(void);
void ClearBL1PlayerHitFlag(void);
s32 BL1CheckAttackSide(task *tp);
s8 BL1SetAttackKind(s8 kind);
void BL1ApplyPlayerImpulse(NJS_VECTOR *input,f32 speed);
CCL_INFO *BL1GetCollisionInfo(task *tp,const s8 *index);
s32 BL1GetPlayerContactDirection(const CCL_HIT_INFO *hit,const NJS_POINT3 *position,const NJS_VECTOR *direction,NJS_VECTOR *output);
void ExtendBossContactPoint(const NJS_POINT3 *origin, const NJS_POINT3 *point, f32 extension, NJS_POINT3 *output);
s32 BL1HandlePlayerContact(task *tp);
void BL1UpdateBoneCollider(task *tp,s8 index);
void BL1UpdateBodyCollision(task *tp);
s32 BL1GetDirectionalMotion(u32 index);
s8 BL1GetAttackMode(s8 input);
s8 BL1AdvanceAttackSequence(task *tp);
s8 BL1ResetAttackSequence(task *tp);
s32 BL1GetMotionTurnStep(task *unused,s32 index,f32 speed);
s32 BL1ChooseTurnDirection(task *tp,s8 *direction,s32 force);
void BL1UpdateTurnMotion(task *tp);
s8 BL1SetWalkSpeed(task *tp);
s32 BL1ChangeMode(task *tp,s8 requestedMode);
void BL1Appear(task *tp);
void BL1Walk(task *tp);
void BL1TurnAttack(task *tp);
void BL1PathAttack(task *tp);
s8 BL1GetProjectilePattern(s8 mode);
void BL1ProjectileAttack(task *tp);
void BL1IkuraAttack(task*tp);
void BL1Damage(task *tp);
void BL1ResumePreviousMode(task *tp);
void BL1Defeat(task *tp);
size_assert(Last1BossAux44,44);
size_assert(Last1BossMovement116,116);
size_assert(Last1BossState56,56);
size_assert(Last1EffectConfig,28);
size_assert(Last1CameraRecord,16);
size_assert(Last1CollisionOffset32,32);
static_assert(offsetof(Last1CollisionOffset32,offset)==4);
static_assert(offsetof(Last1CollisionOffset32,sphere)==16);
size_assert(Last1ModeMap,2);
size_assert(MOTION_TABLE,28);
size_assert(MOTION_CTRL,76);
size_assert(MOTION_INFO,24);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_POINT3,12);
size_assert(CCL_INFO,48);
size_assert(CCL_HIT_INFO,8);

/* Complete consumed-field and opaque-leaf bounds. */
size_assert(u32,4);
size_assert(Angle,4);
size_assert(f32,4);
size_assert(f64,8);
size_assert(void *,4);
size_assert(playerwk,0x35C);
size_assert(motionwk,0x40);
size_assert(colliwk,0xA8);
size_assert(Sa2GameState,0xF0);
size_assert(Angle3,12);
static_assert(offsetof(Last1BossState56,currentMode)==0x0 && sizeof(((Last1BossState56 *)0)->currentMode)==1);
static_assert(offsetof(Last1BossState56,previousMode)==0x1 && sizeof(((Last1BossState56 *)0)->previousMode)==1);
static_assert(offsetof(Last1BossState56,direction)==0x2 && sizeof(((Last1BossState56 *)0)->direction)==1);
static_assert(offsetof(Last1BossState56,attackKind)==0x3 && sizeof(((Last1BossState56 *)0)->attackKind)==1);
static_assert(offsetof(Last1BossState56,sequence)==0x4 && sizeof(((Last1BossState56 *)0)->sequence)==1);
static_assert(offsetof(Last1BossState56,flags)==0x5 && sizeof(((Last1BossState56 *)0)->flags)==1);
static_assert(offsetof(Last1BossState56,timer)==0x6 && sizeof(((Last1BossState56 *)0)->timer)==2);
static_assert(offsetof(Last1BossState56,hitCooldown)==0x8 && sizeof(((Last1BossState56 *)0)->hitCooldown)==2);
static_assert(offsetof(Last1BossState56,effect)==0xC && sizeof(((Last1BossState56 *)0)->effect)==4);
static_assert(offsetof(Last1BossState56,activeAttack)==0x10 && sizeof(((Last1BossState56 *)0)->activeAttack)==4);
static_assert(offsetof(Last1BossState56,attack)==0x14 && sizeof(((Last1BossState56 *)0)->attack)==4);
static_assert(offsetof(Last1BossState56,helper)==0x18 && sizeof(((Last1BossState56 *)0)->helper)==4);
static_assert(offsetof(Last1BossState56,child)==0x1C && sizeof(((Last1BossState56 *)0)->child)==4);
static_assert(offsetof(Last1BossState56,object)==0x20 && sizeof(((Last1BossState56 *)0)->object)==4);
static_assert(offsetof(Last1BossState56,baseline)==0x24 && sizeof(((Last1BossState56 *)0)->baseline)==4);
static_assert(offsetof(Last1BossState56,speed)==0x28 && sizeof(((Last1BossState56 *)0)->speed)==4);
static_assert(offsetof(Last1BossState56,capturedVelocity)==0x2C && sizeof(((Last1BossState56 *)0)->capturedVelocity)==12);
static_assert(offsetof(Last1EffectConfig,kind)==0x0 && sizeof(((Last1EffectConfig *)0)->kind)==1);
static_assert(offsetof(Last1EffectConfig,variant)==0x1 && sizeof(((Last1EffectConfig *)0)->variant)==1);
static_assert(offsetof(Last1EffectConfig,index)==0x2 && sizeof(((Last1EffectConfig *)0)->index)==1);
static_assert(offsetof(Last1EffectConfig,anchor)==0x4 && sizeof(((Last1EffectConfig *)0)->anchor)==4);
static_assert(offsetof(Last1EffectConfig,position)==0x8 && sizeof(((Last1EffectConfig *)0)->position)==4);
static_assert(offsetof(Last1EffectConfig,speed)==0xC && sizeof(((Last1EffectConfig *)0)->speed)==4);
static_assert(offsetof(Last1EffectConfig,motion)==0x10 && sizeof(((Last1EffectConfig *)0)->motion)==4);
static_assert(offsetof(Last1EffectConfig,start)==0x14 && sizeof(((Last1EffectConfig *)0)->start)==4);
static_assert(offsetof(Last1EffectConfig,end)==0x18 && sizeof(((Last1EffectConfig *)0)->end)==4);
static_assert(offsetof(Last1CameraRecord,point)==0x0 && sizeof(((Last1CameraRecord *)0)->point)==4);
static_assert(offsetof(Last1CameraRecord,offset)==0x4 && sizeof(((Last1CameraRecord *)0)->offset)==12);
static_assert(offsetof(Last1ModeMap,key)==0x0 && sizeof(((Last1ModeMap *)0)->key)==1);
static_assert(offsetof(Last1ModeMap,value)==0x1 && sizeof(((Last1ModeMap *)0)->value)==1);
static_assert(offsetof(MOTION_TABLE,pMotion)==0x0 && sizeof(((MOTION_TABLE *)0)->pMotion)==4);
static_assert(offsetof(MOTION_TABLE,mode)==0x4 && sizeof(((MOTION_TABLE *)0)->mode)==2);
static_assert(offsetof(MOTION_TABLE,posture)==0x6 && sizeof(((MOTION_TABLE *)0)->posture)==2);
static_assert(offsetof(MOTION_TABLE,next)==0x8 && sizeof(((MOTION_TABLE *)0)->next)==4);
static_assert(offsetof(MOTION_TABLE,link_step)==0xC && sizeof(((MOTION_TABLE *)0)->link_step)==4);
static_assert(offsetof(MOTION_TABLE,start)==0x10 && sizeof(((MOTION_TABLE *)0)->start)==4);
static_assert(offsetof(MOTION_TABLE,end)==0x14 && sizeof(((MOTION_TABLE *)0)->end)==4);
static_assert(offsetof(MOTION_TABLE,spd)==0x18 && sizeof(((MOTION_TABLE *)0)->spd)==4);
static_assert(offsetof(MOTION_CTRL,flag)==0x0 && sizeof(((MOTION_CTRL *)0)->flag)==2);
static_assert(offsetof(MOTION_CTRL,curr_num)==0x4 && sizeof(((MOTION_CTRL *)0)->curr_num)==4);
static_assert(offsetof(MOTION_CTRL,minfo)==0x18 && sizeof(((MOTION_CTRL *)0)->minfo)==48);
static_assert(offsetof(MOTION_CTRL,minfo[0].frame)==0x1C && sizeof(((MOTION_CTRL *)0)->minfo[0].frame)==4);
static_assert(offsetof(MOTION_CTRL,table)==0x48 && sizeof(((MOTION_CTRL *)0)->table)==4);
static_assert(offsetof(task,twp)==0x34 && sizeof(((task *)0)->twp)==4);
static_assert(offsetof(task,mwp)==0x38 && sizeof(((task *)0)->mwp)==4);
static_assert(offsetof(task,awp)==0x40 && sizeof(((task *)0)->awp)==4);
static_assert(offsetof(task,disp)==0x14 && sizeof(((task *)0)->disp)==4);
static_assert(offsetof(task,dest)==0x18 && sizeof(((task *)0)->dest)==4);
static_assert(offsetof(taskwk,mode)==0x0 && sizeof(((taskwk *)0)->mode)==1);
static_assert(offsetof(taskwk,smode)==0x1 && sizeof(((taskwk *)0)->smode)==1);
static_assert(offsetof(taskwk,flag)==0x4 && sizeof(((taskwk *)0)->flag)==2);
static_assert(offsetof(taskwk,wtimer)==0x6 && sizeof(((taskwk *)0)->wtimer)==2);
static_assert(offsetof(taskwk,ang)==0x8 && sizeof(((taskwk *)0)->ang)==12);
static_assert(offsetof(taskwk,pos)==0x14 && sizeof(((taskwk *)0)->pos)==12);
static_assert(offsetof(taskwk,scl)==0x20 && sizeof(((taskwk *)0)->scl)==12);
static_assert(offsetof(taskwk,cwp)==0x2C && sizeof(((taskwk *)0)->cwp)==4);
static_assert(offsetof(colliwk,flag)==0x4 && sizeof(((colliwk *)0)->flag)==2);
static_assert(offsetof(colliwk,info)==0xC && sizeof(((colliwk *)0)->info)==4);
static_assert(offsetof(CCL_INFO,attr)==0x4 && sizeof(((CCL_INFO *)0)->attr)==4);
static_assert(offsetof(CCL_INFO,center)==0x8 && sizeof(((CCL_INFO *)0)->center)==12);
static_assert(offsetof(CCL_HIT_INFO,my_num)==0x0 && sizeof(((CCL_HIT_INFO *)0)->my_num)==1);
static_assert(offsetof(CCL_HIT_INFO,hit_num)==0x1 && sizeof(((CCL_HIT_INFO *)0)->hit_num)==1);
static_assert(offsetof(CCL_HIT_INFO,flag)==0x2 && sizeof(((CCL_HIT_INFO *)0)->flag)==2);
static_assert(offsetof(CCL_HIT_INFO,hit_tp)==0x4 && sizeof(((CCL_HIT_INFO *)0)->hit_tp)==4);
static_assert(offsetof(playerwk,m.action)==0x178 && sizeof(((playerwk *)0)->m.action)==2);
static_assert(offsetof(motionwk,spd)==0x0 && sizeof(((motionwk *)0)->spd)==12);
static_assert(offsetof(NJS_POINT3,x)==0x0 && sizeof(((NJS_POINT3 *)0)->x)==4);
static_assert(offsetof(NJS_POINT3,y)==0x4 && sizeof(((NJS_POINT3 *)0)->y)==4);
static_assert(offsetof(NJS_POINT3,z)==0x8 && sizeof(((NJS_POINT3 *)0)->z)==4);
static_assert(offsetof(Angle3,x)==0x0 && sizeof(((Angle3 *)0)->x)==4);
static_assert(offsetof(Angle3,y)==0x4 && sizeof(((Angle3 *)0)->y)==4);
static_assert(offsetof(Angle3,z)==0x8 && sizeof(((Angle3 *)0)->z)==4);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C && sizeof(((Sa2GameState *)0)->stageFrameCount)==4);
static_assert(offsetof(Last1BossAux44,words)==0 && sizeof(((Last1BossAux44 *)0)->words)==44 && sizeof(((Last1BossAux44 *)0)->words[0])==4);
static_assert(12+4<=sizeof(((Last1BossAux44 *)0)->words) && 12%4==0);
static_assert(16+4<=sizeof(((Last1BossAux44 *)0)->words) && 16%4==0);
static_assert(28+12<=sizeof(((Last1BossAux44 *)0)->words) && 28%4==0);
static_assert(40+4<=sizeof(((Last1BossAux44 *)0)->words) && 40%4==0);
static_assert(offsetof(Last1BossMovement116,words)==0 && sizeof(((Last1BossMovement116 *)0)->words)==116 && sizeof(((Last1BossMovement116 *)0)->words[0])==4);
static_assert(40+4<=sizeof(((Last1BossMovement116 *)0)->words) && 40%4==0);
static_assert(72+4<=sizeof(((Last1BossMovement116 *)0)->words) && 72%4==0);
static_assert(76+4<=sizeof(((Last1BossMovement116 *)0)->words) && 76%4==0);
static_assert(sizeof(BossLast1ModelMotionPositions)==384 && sizeof(BossLast1ModelMotionPositions[0])==12);
static_assert(sizeof(BossLast1BossControllerCollisionShapes)==2784 && sizeof(BossLast1BossControllerLast1CollisionOffset32Values)==1856);
static_assert(sizeof(BossLast1BossControllerMotionTable)==728 && sizeof(BossLast1BossControllerSignedShortValues)==32 && sizeof(BossLast1BossControllerSignedShortValues[0])==4 && sizeof(BossLast1BossControllerSignedShortValues[0][0])==2);
static_assert(sizeof(BossLast1BossControllerLast1CameraRecordValues)==96 && sizeof(BossLast1BossControllerSignedByteValues)==24 && sizeof(BossLast1BossControllerSignedByteValues[0])==4 && sizeof(BossLast1BossControllerSignedByteValues[0][0])==1);
static_assert(sizeof(BossLast1BossControllerLast1ModeMapValues)==20 && sizeof(BossLast1BossControllerFloatValues)==8 && sizeof(biolizardAttackPathTablePointer)==4);
static_assert(sizeof(playertwp)==32 && sizeof(playermwp)==32 && sizeof(playerpwp)==32);

#endif
