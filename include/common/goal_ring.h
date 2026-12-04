#ifndef COMMON_GOAL_RING_H
#define COMMON_GOAL_RING_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/stage_number_api.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/sine_particle.h>
#include <common/randomized_particle.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct GoalRingWork {
    NJS_MATRIX matrix;
    s32 matrixReady;
    f32 previousY;
    s32 cooldown;
    CaptureState capture;
} GoalRingWork;
#define GOAL_WORK(tp) ((GoalRingWork *)(tp)->mwp)
#define GOAL_MISSION ((s8)sa2GameState.missionAndAttackBytes[4])
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(GoalRingWork,148);
size_assert(CaptureState,88);
size_assert(NJS_MATRIX,48);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_MOTION,12);
size_assert(CCL_INFO,48);
size_assert(Sa2GameState,0xF0);
static_assert(offsetof(GoalRingWork,matrixReady)==0x30);
static_assert(offsetof(GoalRingWork,previousY)==0x34);
static_assert(offsetof(GoalRingWork,cooldown)==0x38);
static_assert(offsetof(GoalRingWork,capture)==0x3C);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,ctp)==0xC);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(task,disp_shad)==0x2C);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)+4==0x23);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
extern CCL_INFO GoalRingCollision[2];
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
extern NJS_MOTION GoalRingIdleMotion;
extern NJS_MOTION GoalRingActiveMotion;
extern NJS_VECTOR GoalRingTrailPointA;
extern NJS_VECTOR GoalRingTrailPointB;
extern NJS_VECTOR GoalRingTrailDirectionA;
extern NJS_VECTOR GoalRingTrailDirectionB;
extern NJS_VECTOR GoalRingCallbackPoint;
extern NJS_VECTOR GoalRingAnimatedShadowScale;
extern NJS_VECTOR GoalRingRoundShadowScale;
extern NJS_CNK_OBJECT GoalRingCaptureNodeA;
extern NJS_CNK_OBJECT GoalRingCaptureNodeB;
extern NJS_CNK_OBJECT GoalRingActiveObject;
extern NJS_CNK_OBJECT GoalRingIdleObject;
extern NJS_CNK_MODEL GoalRingRoundModel;
extern NJS_CNK_MODEL GoalRingEmblemModelA;
extern NJS_CNK_MODEL GoalRingEmblemModelB;
extern NJS_TEXLIST GoalRingActiveTextures;
extern NJS_TEXLIST GoalRingIdleTextures;
extern NJS_TEXLIST GoalRingRoundTextures;
extern NJS_TEXLIST GoalRingEmblemTexturesA;
extern NJS_TEXLIST GoalRingEmblemTexturesB;
extern u32 GoalRingCallbackAngle;
extern NJS_MATRIX *GoalRingCapturedMatrix;
extern s32 DisableObjectFog;
void GoalRingInitialize(task *);
void GoalRingDestroy(task *);
void GoalRingUpdate(task *);
void GoalRingCaptureMatrix(void);
void GoalRingObjectCallback(NJS_CNK_OBJECT *);
void GoalRingDraw(task *);
void GoalRingDrawSorted(task *);
void GoalRingDrawShadow(task *);
void GoalRingChildInitialize(task *);
void GoalRingChildDraw(task *);
s32 GetPlayerCharacter(s32);
task *CCL_IsHitPlayer(task *);
void DeadOut(task *);
void AL_InitShadowCapture(void *,s32);
void AL_FreeShadowCapture(void *);
void BeginStageObjectShadowCapture(void *,NJS_POINT3 *,s32,s32,f32,f32);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
f32 fabsf(f32);
void FinishStageRun(s32);
void BeginStageClearCamera(s32);
void SetRelLocal(s32,s32);
void __njColorBlendingMode(int,int);
void gjSetFog(void);
void njDisableFog(void);
void njEnableFog(void);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
void gjSetModelDrawPass(s32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void DrawRingShadow(void);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
#endif
