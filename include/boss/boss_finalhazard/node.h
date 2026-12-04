#ifndef RECOVERED_BOSS_LAST2_NODE_H
#define RECOVERED_BOSS_LAST2_NODE_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <include/boss/boss_finalhazard/transition.h>
#include <samt/sonic/task/motionwk.h>
#include <samt/sonic/camera.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/control3d_local.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/draw_line3d_local.h>
#include <samt/ninja/njdraw.h>
#include <MAIN/scene_draw_api.h>
void gjDrawWorldBillboard(const NJS_SPRITE *,s32,u32);
#include <MAIN/particle_emitters_local.h>

/* Original fn8528 allocates exactly0x28 bytes. Every declared member is
 * consumed by these functions or the selection transition atfn86B8. */
typedef struct Last2NodeWork {
    s8 group;
    s8 index;
    s8 next_group;
    s8 next_index;
    NJS_ANGLE3 angles;
    Angle control;
    f32 amplitude;
    NJS_POINT3 point;
    f32 level;
} Last2NodeWork;
/* Physical .data36B6C is448 bytes: two rows of eight28-byte entries.
 * The three bytes before angles are natural alignment, not invented storage. */
typedef struct Last2NodePlacement {
    s8 matrix;
    NJS_ANGLE3 angles;
    NJS_POINT3 position;
} Last2NodePlacement;
extern Last2NodePlacement BossLast2NodeEffectsLast2NodePlacementValues[2][8];
extern f32 BossLast2NodeEffectsFloatValues_01[3];
extern NJS_MATRIX boss_actor_matrix_state;
extern NJS_MATRIX boss_last2_model_tracking_matrix[5];

extern const NJS_POINT3 BossLast2NodeEffectsPositions_01;
extern const NJS_VECTOR BossLast2NodeEffectsVectors_01;
extern const f32 boss_last2_node_float_constant;
extern const f32 BossLast2NodeEffectsFloatConstant_01;
extern const f32 BossLast2NodeEffectsFloatConstant_02;
extern const f32 BossLast2NodeEffectsFloatConstant_03;
extern const f32 BossLast2NodeEffectsFloatConstant_04;
extern const f32 BossLast2NodeEffectsFloatConstant_05;
extern const f32 BossLast2NodeEffectsFloatConstant_06;
extern const f32 finalhazardWeakPointControlAngleBase;
extern const f32 finalhazardWeakPointPulseAmplitudeBase;
extern const f32 finalhazardWeakPointPulseAmplitudeVariation;
extern const f32 finalhazardWeakPointYawStepBase;
extern const f32 finalhazardWeakPointYawStepRandomRange;
extern const f32 finalhazardWeakPointPitchStepBase;
extern const f32 finalhazardWeakPointPitchStepRandomRange;
extern const f32 finalhazardWeakPointRollStepBase;
extern const f32 finalhazardWeakPointRollStepRandomRange;
extern const f32 finalhazardWeakPointHorizontalScaleAmplitude;
extern const f32 BossLast2NodeEffectsFloatConstant_17;
extern const f32 finalhazardWeakPointRetractedLevel;
extern const f32 finalhazardWeakPointDamageLevelAmplitude;
extern const f32 finalhazardWeakPointDamageYawStepBase;
extern const f32 finalhazardWeakPointDamageYawStepRange;
extern const f32 finalhazardWeakPointDamagePitchStepBase;
extern const f32 finalhazardWeakPointDamagePitchStepRange;
extern const f32 finalhazardWeakPointDamageRollStepBase;
extern const f32 finalhazardWeakPointDamageRollStepRange;
extern const f32 finalhazardWeakPointDamageShrinkStepY;
extern const f32 finalhazardWeakPointDamageExitLevel;

void njPushUnitMatrix(void);
void AddVectors(const NJS_VECTOR *,const NJS_VECTOR *,NJS_VECTOR *);
void SubtractVectors(const NJS_VECTOR *,const NJS_VECTOR *,NJS_VECTOR *);
void SaveControl3D(void);
void LoadControl3D(void);
void OnControl3D(u32);
void ApplyIndexedLight(s32);
extern const camposwk *pCameraLocations[CAMERA_NUM];
extern NJS_TEXLIST boss_last2_model_texture_registry_texture_list;
extern s8 defaultObjectLightIndex;
void SetBossVectorLength(NJS_VECTOR *, f32, NJS_VECTOR *);
void BL2ApplyPlayerImpulse(NJS_VECTOR *, f32);
void BL2SetCameraAdjust(void);
void BL2ResetWeakPointCollision(task *);
task *CreateBL2WeakParticleEmitter(task *, const NJS_POINT3 *, const NJS_ANGLE3 *);
void BL2WeakPointProximitySound(task *);
s8 BL2ChooseWeakPointIndex(s8);
void BL2UpdateWeakPointPlacement(task *, s8, s8);
void BL2CheckWeakPointHit(task *);
void BL2WeakPointEmerge(task *);
void BL2WeakPointPulse(task *);
void BL2WeakPointRetract(task *);
void BL2WeakPointDamage(task *);
void BL2WeakPointExec(task *);
void BL2WeakPointDisp(task *);
void BL2WeakPointDestroy(task *);
void BL2HideWeakPoint(task *);
void BL2MoveWeakPoint(task *,u8);
s32 BL2IsWeakPointHit(task *);
s32 BL2GetWeakPointAttachment(task *);
void BL2WeakPtclExec(task *);
void BL2WeakPtclExec_Display(task *);
void BL2WeakPtclExec_Destroy(task *);
void BL2WeakParticleEmitterExec(task *);
void BL2WeakParticleEmitterDestroy(task *);
task *CreateBL2WeakPoint(task *,s8);
task *CreateBL2WeakPtcl(const NJS_POINT3 *,s8);
task *CreateBL2RandomWeakParticleEmitter(task *);
void BL2EmitRandomWeakParticle(void);
size_assert(Last2NodeWork,0x28);
static_assert(offsetof(Last2NodeWork,angles)==4);
static_assert(offsetof(Last2NodeWork,control)==0x10);
static_assert(offsetof(Last2NodeWork,amplitude)==0x14);
static_assert(offsetof(Last2NodeWork,point)==0x18);
static_assert(offsetof(Last2NodeWork,level)==0x24);
size_assert(Last2NodePlacement,0x1C);
static_assert(offsetof(Last2NodePlacement,angles)==4);
static_assert(offsetof(Last2NodePlacement,position)==0x10);
size_assert(NJS_MATRIX,0x30);
size_assert(motionwk,0x40);
static_assert(offsetof(motionwk,spd)==0);
static_assert(offsetof(motionwk,acc)==0xC);
#endif
