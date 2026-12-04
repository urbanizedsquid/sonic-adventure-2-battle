#ifndef COMMON_SWITCH_MOVABLE_H
#define COMMON_SWITCH_MOVABLE_H
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/particle_emitters_local.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include "OBJECT/gc_mobile_land_api.h"

#include <common/switch_movable_work.h>
#include <common/switch_control_registry.h>
#define SWITCH_WORK(tp) ((SwitchMovableWork *)(tp)->mwp)
#define SWITCH_ASSERT(name, expr) typedef char Switch_check_##name[(expr) ? 1 : -1]
SWITCH_ASSERT(slot_size, sizeof(SWITCH_CONTROL_SLOT) == 8);
SWITCH_ASSERT(slot_pointer, OFFSET_OF(SWITCH_CONTROL_SLOT, slot) == 4);
SWITCH_ASSERT(collision_flags, OFFSET_OF(colliwk, flag) == 4);
SWITCH_ASSERT(object_size, sizeof(NJS_OBJECT) == 0x38);
SWITCH_ASSERT(basic_radius, OFFSET_OF(NJS_MODEL, r) == 0x24);
SWITCH_ASSERT(ginja_radius, OFFSET_OF(GJS_MODEL, r) == 0x20);
SWITCH_ASSERT(chunk_radius, OFFSET_OF(NJS_CNK_MODEL, r) == 0x14);
SWITCH_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
SWITCH_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
SWITCH_ASSERT(task_counter, OFFSET_OF(task, work) == 0x4C);
SWITCH_ASSERT(game_pause, OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
SWITCH_ASSERT(game_frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef SWITCH_ASSERT

extern s32 DisableObjectFog;
extern s32 CheckRangeOut(task *);
extern u32 GetSetObjectUserFlag(task *);
extern void SetConditionFlag(task *, s8);
extern void SetPlayerRumble(s32, s32, s32, s32);
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
extern s32 EnemyIsGroupEmpty(u8);
extern void SetStageSwitchState(int, int);
extern void ParentCollisionInitialize(task *);
extern void *CreateDriftParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
extern void *CreateFloorDriftParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
extern f32 sqrtf(f32);
extern f32 atan2f(f32, f32);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void ClearShadowTextureState(void);
extern void SaveControl3D(void);
extern void LoadControl3D(void);
extern void constant_material_set(f32, f32, f32, f32);
extern void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
extern void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
extern void gjDrawModelMotion(const GJS_OBJECT *, const NJS_MOTION *, f32);
extern void njCnkDrawDirectMotion(const NJS_CNK_OBJECT *, const NJS_MOTION *, f32);
extern NJS_OBJECT switch_movable_object_02;
extern NJS_VECTOR switch_movable_vectors;
extern f32 switch_movable_aim_particle_velocity_jitter;
extern f32 switch_movable_aim_particle_floor_y_offset;
extern f32 switch_movable_aim_particle_base_size;
extern f32 switch_movable_aim_particle_size_variation;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern NJS_MOTION switch_movable_motion_02;
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
void ObjectRocketMissile(task *);
void MovableSwitchDestroy(task *);
void MovableSwitchExecute(task *);
void MovableSwitchDisplay(task *);
#endif
