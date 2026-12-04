#include <MAIN/stage_number_api.h>
#ifndef GOAL_RING_GC_LOCAL_H
#define GOAL_RING_GC_LOCAL_H
#include "sa2b_types.h"
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/task/taskwk.h"
#include "samt/sonic/c_colli.h"
#include "samt/sonic/shadow.h"
#include "samt/sonic/sound.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
#include "Dolphin/mtx.h"
#include "Dolphin/GX/GXTypes.h"
#include <stddef.h>
#include <OBJECT/capture_value_gc_types.h>
#include <MAIN/game_state.h>
#include "PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h"
typedef CaptureState GOAL_RING_CAPTURE;
typedef struct {
    NJS_MATRIX matrix;
    s32 matrixReady;
    f32 previousY;
    s32 cooldown;
    GOAL_RING_CAPTURE capture;
} GOAL_RING_WORK;
#define GW(tp) ((GOAL_RING_WORK *)(tp)->mwp)
typedef char GoalTaskSize[sizeof(task)==80?1:-1];
typedef char GoalTwpOffset[offsetof(task,twp)==0x34?1:-1];
typedef char GoalWorkOffset[offsetof(task,mwp)==0x38?1:-1];
typedef char GoalMatrixSize[sizeof(NJS_MATRIX)==48?1:-1];
typedef char GoalCaptureSize[sizeof(GOAL_RING_CAPTURE)==88?1:-1];
typedef char GoalWorkSize[sizeof(GOAL_RING_WORK)==148?1:-1];
typedef char GoalCaptureOffset[offsetof(GOAL_RING_WORK,capture)==0x3C?1:-1];
typedef char GoalTextureOffset[offsetof(GOAL_RING_CAPTURE,texture)==0x30?1:-1];
typedef char GoalResolutionOffset[offsetof(GOAL_RING_CAPTURE,resolution)==0x50?1:-1];
typedef char GoalImageOffset[offsetof(GOAL_RING_CAPTURE,buffer)==0x54?1:-1];
typedef char GoalPosOffset[offsetof(taskwk,pos)==0x14?1:-1];
static_assert(offsetof(Sa2GameState, missionIndex) == 0x23);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern taskwk *playertwp[];
extern u32 GoalRingPulsePeriod;
extern u32 GoalRingPulseOnFrames;
extern u32 GoalRingIdleRotationStep;
extern u32 GoalRingActiveRotationStep;
extern f32 GoalRingParticleSpeed;
extern f32 GoalRingParticleRise;
extern f32 GoalRingTrailScale;
extern f32 GoalRingRiseStep;
extern f32 GoalRingIdleAnimationStep;
extern f32 GoalRingActiveAnimationStep;
extern NJS_MOTION GoalRingGCIdleMotion;
extern NJS_MOTION GoalRingGCActiveMotion;
extern NJS_VECTOR GoalRingTrailPointA;
extern NJS_VECTOR GoalRingTrailPointB;
extern NJS_VECTOR GoalRingTrailDirectionA;
extern NJS_VECTOR GoalRingTrailDirectionB;
extern NJS_VECTOR GoalRingCallbackPoint;
extern NJS_VECTOR GoalRingAnimatedShadowScale;
extern NJS_VECTOR GoalRingRoundShadowScale;
extern CCL_INFO shared_goal_ring_collision_shapes_copy[2];
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern u32 GoalRingCallbackAngle;
extern NJS_MATRIX *shared_goal_ring_word_state_bank;
extern s32 DisableObjectFog;
extern s32 GetPlayerCharacter(s32);
extern s32 CheckRangeOut(task *);
extern BOOL IsThisTaskPlayer(task *);
extern task *CCL_IsHitPlayer(task *);
extern void DeadOut(task *);
extern void *syCalloc(u32,u32);
extern void syFree(void *);
extern void GroundMonitorUpdate(task *);
extern void GoalRingGCDispSort(task *);
extern void AL_InitShadowCapture(GOAL_RING_CAPTURE *,u32);
extern void AL_FreeShadowCapture(GOAL_RING_CAPTURE *);
extern void BeginStageObjectShadowCapture(GOAL_RING_CAPTURE *,f32,f32,const NJS_POINT3 *,const Angle *,const Angle *);
extern void AL_EndShadowCapture(GOAL_RING_CAPTURE *);
extern void AL_DrawCapturedShadow(s32,const NJS_POINT3 *,f32,GOAL_RING_CAPTURE *);
extern f32 fabsf(f32);
struct AL_PARTICLE_GC;
extern struct AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,f32);
extern void CreateSplashParticle(NJS_POINT3 *,NJS_VECTOR *,f32);
extern void FinishStageRun(s32);
extern void BeginStageClearCamera(s32);
extern void SetRelLocal(s32,s32);
extern void __njColorBlendingMode(s32,s32);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void gjSetModelDrawPass(s32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void DrawRingShadow(void);
extern void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void GoalRingGCInitialize(task *);
void GoalRingGCDestroy(task *);
void GoalRingGCExecutor(task *);
void GoalRingGCCaptureMatrix(void);
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *);
void GoalRingGCDisplay(task *);
void GoalRingGCSortedDisplay(task *);
void GoalRingGCShadowDisplay(task *);
#endif
