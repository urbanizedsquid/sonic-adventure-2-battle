#ifndef SA2B_CHAO_AL_MINIMAL_CREATE_LOCAL_H
#define SA2B_CHAO_AL_MINIMAL_CREATE_LOCAL_H

#include <sa2b_types.h>
#include <samt/sonic/chao/al_minimal.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_hold.h>
#include <include/chao/shared/al_misc.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <include/chao/shared/al_draw.h>
#include <samt/sonic/player.h>
#include <samt/sonic/move.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/chao/al_global.h>
#include <stddef.h>
#include <MAIN/object_movable.h>
#include <samt/core.h>
#include <samt/sonic/chao/al_world.h>
#include <samt/sonic/misc.h>
#include <samt/shinobi/sg_xpt.h>
#include <samt/sonic/motion.h>
#include <types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/chao/al_misc.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/chao/al_chao_info.h>

#undef InitMtnTable
#undef pMotionMinimalWait
#undef pMotionMinimalWalk
#undef pMotionMinimalHug
#undef pMotionMinimalFly
#undef alm_colli_info
extern MOTION_TABLE InitMtnTable[4];
extern NJS_MOTION *pMotionMinimalWait[21];
extern NJS_MOTION *pMotionMinimalWalk[21];
extern NJS_MOTION *pMotionMinimalHug[21];
extern NJS_MOTION *pMotionMinimalFly[21];
extern const CCL_INFO alm_colli_info[3];
extern task_exec task_exec_table[21];
extern NJS_CNK_OBJECT *alMinimalObjectsByKind[21];
extern NJS_TEXLIST texlist_al_minimal_tex;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern s32 gAlItemHaveNum;
extern const char AL_MinimalCreateManagerExecutorTaskName[];
extern const char AL_MinimalExecutorTaskName[];
extern const f32 chaoSmallAnimalSpawnOffsetY;
extern const f32 chaoSmallAnimalLaunchVerticalBaseScale;
extern const f32 chaoSmallAnimalLaunchVerticalVariation;
extern const f32 al_minimal_launch_tuning_float_half;
extern const f32 chaoSmallAnimalLaunchRandUnitScale;
extern const f32 chaoSmallAnimalLaunchForwardBaseScale;
extern const f32 al_minimal_launch_tuning_float_quarter;
extern const f32 chaoSmallAnimalLaunchYawAngleScale;
extern const f32 chaoSmallAnimalLaunchYawVariation;
extern const f32 chaoSmallAnimalGravity;
extern const f32 chaoSmallAnimalCollisionTop;
extern const f32 chaoSmallAnimalCollisionBottom;
extern const f32 chaoSmallAnimalFloorBounce;
extern const f32 chaoSmallAnimalBounceFriction;
extern const f32 chaoSmallAnimalHeldRotationBase;
extern const f32 chaoSmallAnimalHeldOffset;
extern const f32 chaoSmallAnimalHeldRadius;
extern const f32 chaoSmallAnimalShadowRadius;
extern const f32 al_minimal_displayer_float_one;
extern const f32 chaoSmallAnimalCullRadius;
extern const f32 al_minimal_displayer_float_two;
extern const f32 chaoSmallAnimalAlternateModelOffsetY;
extern const f32 al_minimal_displayer_float_minus_one;
extern const f32 al_minimal_displayer_float_zero;
extern const f32 chaoSmallAnimalModifierShadowHitOffsetY;
extern const f32 chaoSmallAnimalReleaseHorizontalSpeedScale;
extern void njMemCopy(void *, const void *, u32);
extern void ApplyIndexedLight(s32);
extern void DrawChunkMotionControlAlternate(NJS_CNK_OBJECT *, MOTION_CTRL *);
extern s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern void MOV_PreservePreviousPosition(task *);
extern void MOV_SetGravity(task *, f32);
extern f32 AL_ScaleForPlayerCharacter(f32);
void AL_MinimalCreateManagerExecutor(task *);
void AL_ClearItemSaveInfo(ITEM_SAVE_INFO *);
void AL_ClearItemSaveInfoPtr(task *);
ITEM_SAVE_INFO *AL_GetItemSaveInfo(task *);
void AL_InitMinimalMotionTable(MOTION_TABLE *, s32);
void MinimalHeldByChao(task *);
void MinimalHeldByPlayer(task *);

/* Reuse the existing task, animal, movement and motion definitions. */
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(MINIMAL_WORK, 0xF8);
size_assert(MOVE_WORK, 0x26C);
size_assert(MOTION_TABLE, 0x1C);
size_assert(MOTION_CTRL, 0x4C);
size_assert(ALW_ENTRY_WORK, 0x48);
size_assert(ITEM_SAVE_INFO, 0x14);
size_assert(CHAO_GLOBAL, 0x2B8);
size_assert(NJS_VECTOR, 0xC);
size_assert(Angle3, 0xC);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, fwp) == 0x3C);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp) == 0x14);
static_assert(offsetof(taskwk, ang.x) == 0x8);
static_assert(offsetof(taskwk, ang.y) == 0xC);
static_assert(offsetof(MINIMAL_WORK, mode) == 0x0);
static_assert(offsetof(MINIMAL_WORK, smode) == 0x1);
static_assert(offsetof(MINIMAL_WORK, btimer) == 0x3);
static_assert(offsetof(MINIMAL_WORK, flag) == 0x4);
static_assert(offsetof(MINIMAL_WORK, wtimer) == 0x6);
static_assert(offsetof(MINIMAL_WORK, ang.y) == 0xC);
static_assert(offsetof(MINIMAL_WORK, pos) == 0x14);
static_assert(offsetof(MINIMAL_WORK, pos.x) == 0x14);
static_assert(offsetof(MINIMAL_WORK, pos.y) == 0x18);
static_assert(offsetof(MINIMAL_WORK, pos.z) == 0x1C);
static_assert(offsetof(MINIMAL_WORK, RangeOutTimer) == 0x34);
static_assert(offsetof(MINIMAL_WORK, MtnCtrl) == 0x38);
static_assert(offsetof(MINIMAL_WORK, MtnTable) == 0x84);
static_assert(offsetof(MINIMAL_WORK, CaptureFlag) == 0xF4);
static_assert(offsetof(MOVE_WORK, Velo) == 0x0);
static_assert(offsetof(MOVE_WORK, Velo.x) == 0x0);
static_assert(offsetof(MOVE_WORK, Velo.y) == 0x4);
static_assert(offsetof(MOVE_WORK, Velo.z) == 0x8);
static_assert(offsetof(MOVE_WORK, AimAng.y) == 0x1C);
static_assert(offsetof(MOVE_WORK, held_rotation) == 0x30);
static_assert(offsetof(MOVE_WORK, Offset.y) == 0xAC);
static_assert(offsetof(MOVE_WORK, Top) == 0xB4);
static_assert(offsetof(MOVE_WORK, Bottom) == 0xBC);
static_assert(offsetof(MOVE_WORK, BoundFloor) == 0xC8);
static_assert(offsetof(MOVE_WORK, BoundFriction) == 0xD0);
static_assert(offsetof(MOTION_TABLE, pMotion) == 0x0);
static_assert(offsetof(ALW_ENTRY_WORK, tp) == 0x3C);
static_assert(offsetof(ALW_ENTRY_WORK, CamDist) == 0x30);
static_assert(offsetof(ITEM_SAVE_INFO, kind) == 0x0);
static_assert(offsetof(CHAO_GLOBAL, CamDistShadowCutLev2) == 0x74);

#endif
