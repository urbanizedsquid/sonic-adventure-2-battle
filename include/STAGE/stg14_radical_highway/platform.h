#ifndef STAGE14_PLATFORM_H
#define STAGE14_PLATFORM_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/rumble_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/phase_particle_api.h>
#include <stddef.h>

/* Actual 0x50-byte allocation, including the canonical BASIC land object. */
typedef struct Stage14PlatformWork {
    NJS_OBJECT object;
    f32 velocity;
    Angle tilt;
    f32 fade;
    f32 bob;
    f32 angularVelocity;
    f32 tiltAmount;
} Stage14PlatformWork;


typedef struct Stage14Harmonic {
    s32 frequency;
    f32 amplitude;
} Stage14Harmonic;

size_assert(Stage14PlatformWork, 80);
size_assert(Stage14Harmonic, 8);
size_assert(NJS_OBJECT, 56);
static_assert(offsetof(Stage14PlatformWork, velocity) == 0x38);
static_assert(offsetof(Stage14PlatformWork, tilt) == 0x3C);
static_assert(offsetof(Stage14PlatformWork, fade) == 0x40);
static_assert(offsetof(Stage14PlatformWork, bob) == 0x44);
static_assert(offsetof(Stage14PlatformWork, angularVelocity) == 0x48);
static_assert(offsetof(Stage14PlatformWork, tiltAmount) == 0x4C);

#define PLATFORM_WORK(tp) ((Stage14PlatformWork *)(tp)->mwp)

extern task **radical_highway_highway_stage_runtime_state_task_pointer;
extern Stage14Harmonic radical_highway_platform_stage14_harmonic_records_1[4];
extern Stage14Harmonic radical_highway_platform_stage14_harmonic_records_2[4];
extern Stage14Harmonic radical_highway_platform_stage14_harmonic_records_3[4];
extern Stage14Harmonic radical_highway_platform_stage14_harmonic_records_4[4];
extern NJS_OBJECT radical_highway_model_resources_object;
extern GJS_OBJECT radical_highway_model_resources_geometry_object_1;
extern GJS_OBJECT radical_highway_model_resources_geometry_object_2;
extern NJS_CNK_OBJECT radical_highway_model_resources_chunk_object_1;
extern NJS_CNK_OBJECT radical_highway_model_resources_chunk_object_2;
extern NJS_TEXLIST radical_highway_model_resources_texture_list_1;
extern NJS_TEXLIST radical_highway_model_resources_texture_list_2;
extern CCL_INFO radical_highway_platform_collision_shapes[2];
extern f32 radical_highway_platform_tilt_settle_threshold;
extern f32 radical_highway_platform_tilt_angular_acceleration;
extern f32 radical_highway_platform_tilt_settle_damping;
extern f32 radical_highway_platform_tilt_restitution;
extern f32 radical_highway_object_slane_exec_float_two_1;
extern f32 radical_highway_object_slane_exec_float_two_2;
f32 SumStageHarmonics(Stage14Harmonic *, s32, u16);
void RegisterHighwayPlatform(task *, s32);
void UnregisterHighwayPlatform(task *);
task *GetHighwayPlatform(s32);
void ObjectScol(task *);
void ObjectScolDest(task *);
void ObjectScolExec(task *);
void ObjectScolDisp(task *);
void ObjectSlane(task *);
void ObjectSlaneDest(task *);
void ObjectSlaneExec(task *);
void ObjectSlaneDisp(task *);
void ObjectSlaneDispSort(task *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *, s8);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void SetCameraShakeVector(s32, const NJS_VECTOR *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
f32 fabsf(f32);

#endif
