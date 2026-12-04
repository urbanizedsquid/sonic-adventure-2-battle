#ifndef OBJECT_BIGBOGY_PHASE_CONTEXT_H
#define OBJECT_BIGBOGY_PHASE_CONTEXT_H
#include <include/boss/boss_bigbogy/state_context.h>
#include <MAIN/player_state_api.h>
#include <MAIN/c_colli_local.h>

/* The defining8378 camera creator allocates exactly four point records. */
typedef struct BigBogyCameraPath { NJS_POINT3 points[4]; } BigBogyCameraPath;
size_assert(BigBogyCameraPath,0x30);
static_assert(offsetof(BigBogyCameraPath,points[0].x)==0x0);
static_assert(offsetof(BigBogyCameraPath,points[0].y)==0x4);
static_assert(offsetof(BigBogyCameraPath,points[0].z)==0x8);
static_assert(offsetof(BigBogyCameraPath,points[1].x)==0xC);
static_assert(offsetof(BigBogyCameraPath,points[1].y)==0x10);
static_assert(offsetof(BigBogyCameraPath,points[1].z)==0x14);
static_assert(offsetof(BigBogyCameraPath,points[2].x)==0x18);
static_assert(offsetof(BigBogyCameraPath,points[2].y)==0x1C);
static_assert(offsetof(BigBogyCameraPath,points[2].z)==0x20);
static_assert(offsetof(BigBogyCameraPath,points[3].x)==0x24);
static_assert(offsetof(BigBogyCameraPath,points[3].y)==0x28);
static_assert(offsetof(BigBogyCameraPath,points[3].z)==0x2C);

/* Existing engine work slots of the already guarded controller prefix. */
#define BIGBOGY_CONTROL_CAMERA_MODE(c) ((c)->work.work.sb[1])
#define BIGBOGY_CONTROL_OBJECT0C(c) ((task *)(c)->work.work.ptr[3])
#define BIGBOGY_CONTROL_HIT(c) ((task *)(c)->work.work.ptr[BIGBOGY_CONTROL_HIT_SLOT])
#define BIGBOGY_AUX_MOTION(a) ((MOTION_CTRL *)(a)->work.work.ptr[BIGBOGY_AUX_MOTION_SLOT])
static_assert(offsetof(BigBogyControlPrefix,work.work.sb[0])==0);
static_assert(offsetof(BigBogyControlPrefix,work.work.sb[1])==1);
static_assert(offsetof(BigBogyControlPrefix,work.work.ptr[2])==8);
static_assert(offsetof(BigBogyControlPrefix,work.work.ptr[3])==0xC);
static_assert(offsetof(BigBogyAuxPrefix,work.work.ptr[3])==0xC);
static_assert(offsetof(Sa2GameState,playerStatus.playerFlags[0])==0xA0);
static_assert(sizeof(sa2GameState.playerStatus.playerFlags[0])==4);
static_assert(5*sizeof(king_boom_boo_movement_settings_parameters[0])==0x14);
static_assert(offsetof(MOVE_WORK,AimAng.y)==0x1C);
static_assert(offsetof(MOVE_WORK,Side)==0xB8);
static_assert(offsetof(MOVE_WORK,BottomY)==0xD8);
static_assert(offsetof(MOVE_WORK,HomeAng.y)==0x7C);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,scl.y)==0x24);
static_assert(offsetof(taskwk,scl.z)==0x28);

/* Reuse actual Original definitions and maintained MAIN provider declarations. */
void SetBigBogyPlayerControlMode(task *,s8);
void RunBigBogyShrinkSequence(task *);
void RunBigBogyGrowSequence(task *);
void StartBigBogyCameraPath(task *,u16);
task *CreateBigBogyPathCamera(task *,const BigBogyCameraPath *);
void PushBigBogyPointCamera(void *,const NJS_POINT3 *,s32);
void PopBigBogyPointCamera(s32);
void FindNearestBigBogyTargetPoint(s8,const NJS_POINT3 *,const NJS_POINT3 *,NJS_POINT3 *);
void SwingBigBogyAimYaw(task *,s32,s32,s32);
void CreateBigBogyPursuitChild(task *);
void SetBigBogyMode(task *, s8);
s32 SetBigBogyFollowerTarget(task *,task *);
s32 CanPlayerHitBogySandglass(task *);
s32 ShouldStopPlayerAtBogySandglass(task *);
s32 IsBogySandglassRunning(s32);
s32 StartBogySandglassFollow(task *,const NJS_POINT3 *,s32);
/* Current defining MAIN/pad_read.c and MAIN/lighting.c signatures. */
void DisablePlayerPadRead(s32);
void EnablePlayerPadRead(s32);
void SetGlobalLightAmbient(s32,f32);
void SetCameraFollowTarget(s32,f32,f32,f32);
#endif
