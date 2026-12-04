#ifndef STG17_PLATFORMS_PRIVATE_H
#define STG17_PLATFORMS_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/move.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <common/stage_interaction.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/sound_runtime_local.h>
#include <include/MAIN/set_manager.h>
#include <OBJECT/bigbogy_numeric_helpers.h>
#include <common/phase_particle_api.h>
#include <stdlib.h>
#include <common/mobile_land_repeat.h>
#include <MAIN/c_colli_local.h>
#include <stddef.h>
#include <common/camera_shake.h>
#include <common/ef_crash3d_flags.h>
#include <MAIN/late_model_draw_local.h>

typedef struct PlatformWork {
    NJS_OBJECT object;
    f32 verticalVelocity;
    Angle tilt;
    f32 opacity;
    f32 verticalOffset;
    f32 angularVelocity;
    f32 angleDegrees;
} PlatformWork;
typedef struct PlatformHarmonic {
    s32 frequency;
    f32 amplitude;
} PlatformHarmonic;

extern task **mission_street_platform_registry_state_task;
extern s32 mission_street_platform_registry_state_signed_words;
extern PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_1[4];
extern PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_2[4];
extern PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_3[4];
extern PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_4[4];
extern NJS_OBJECT mission_street_ginja_scenery_mesh_object_1;
extern NJS_OBJECT mission_street_ginja_scenery_mesh_object_2;
extern GJS_OBJECT mission_street_city_texture_and_model_bank_geometry_object;
extern GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_7;
extern f32 mission_street_object_slane2_exec_float_two_1;
extern f32 mission_street_object_slane2_exec_float_two_2;
extern f32 mission_street_platform_tilt_settle_angle;
extern f32 mission_street_platform_spin_acceleration;
extern f32 mission_street_platform_tilt_return_factor;
extern f32 mission_street_platform_spin_rebound_factor;
extern NJS_TEXLIST mission_street_city_texture_and_model_bank_texture_list_1;
extern NJS_TEXLIST mission_street_city_texture_and_model_bank_texture_list_2;
extern NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_1;
extern NJS_CNK_OBJECT mission_street_city_chunk_models_chunk_object;
extern CCL_INFO mission_street_platform_motion_settings_collision_shapes[2];

f32 GetPlatformWaveOffset(const PlatformHarmonic *,s32,u16);
void RegisterPlatformTask(task *,s32);
void UnregisterPlatformTask(task *);
task *GetRegisteredPlatformTask(s32);
void ObjectScol(task *);
void ObjectScolDest(task *);
void ObjectScolExec(task *);
void ObjectScolDisp(task *);
void ObjectSlane(task *);
void ObjectSlaneDest(task *);
void ObjectSlaneExec(task *);
void ObjectSlaneDispSort(task *);
void ObjectSlaneDisp(task *);
void ObjectSlane2(task *);
void ObjectSlane2Dest(task *);
void ObjectSlane2Exec(task *);
void ObjectSlane2Disp(task *);
void ObjectSlane2DispSort(task *);
extern const f32 mission_street_stg17_d_12_float_zero;
extern const f64 mission_street_object_slane2_exec_double_unsigned_conversion_bias;
extern const f64 mission_street_object_slane2_exec_double_signed_conversion_bias;
extern const f32 mission_street_stg17_d_12_float_one;
extern const f32 mission_street_object_slane2_exec_float_three;

/* The heap allocation begins with a complete BASIC mobile-land object. Its
 * renderers separately select Ginja (36-byte model) or chunk (24-byte model)
 * assets; those model formats must not be interchanged. */
#define PLATFORM_WORK(tp) ((PlatformWork *)(tp)->mwp)
/* Five opaque, non-dereferenced sound-owner identities follow this callback. */
#define PLATFORM_VOICE_KEY(slot) ((const void *)((uintptr_t)ObjectScolExec + (slot)))
enum { PLATFORM_REGISTRY_CAPACITY = 18, PLATFORM_PLAYER_COUNT = 2 };
size_assert(PlatformWork,80);
size_assert(PlatformHarmonic,8);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(forcewk,28);
size_assert(CCL_INFO,48);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
size_assert(NJS_OBJECT,56);
size_assert(NJS_CNK_OBJECT,56);
size_assert(GJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(NJS_CNK_MODEL,24);
size_assert(GJS_MODEL,36);
size_assert(NJS_VECTOR,12);
size_assert(Angle3,12);
size_assert(NJS_TEXLIST,8);
static_assert(sizeof(uintptr_t)==4 && sizeof(task *)==4);
static_assert(sizeof(playertwp)/sizeof(playertwp[0])==8);
static_assert(sizeof(mission_street_platform_motion_settings_collision_shapes)/sizeof(mission_street_platform_motion_settings_collision_shapes[0])==2);
static_assert(offsetof(PlatformWork,object)==0x0);
static_assert(offsetof(PlatformWork,verticalVelocity)==0x38);
static_assert(offsetof(PlatformWork,tilt)==0x3C);
static_assert(offsetof(PlatformWork,opacity)==0x40);
static_assert(offsetof(PlatformWork,verticalOffset)==0x44);
static_assert(offsetof(PlatformWork,angularVelocity)==0x48);
static_assert(offsetof(PlatformWork,angleDegrees)==0x4C);
static_assert(offsetof(PlatformHarmonic,frequency)==0x0);
static_assert(offsetof(PlatformHarmonic,amplitude)==0x4);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,work)==0x4C);
static_assert(offsetof(taskwk,mode)==0x0);
static_assert(offsetof(taskwk,smode)==0x1);
static_assert(offsetof(taskwk,btimer)==0x3);
static_assert(offsetof(taskwk,wtimer)==0x6);
static_assert(offsetof(taskwk,ang)==0x8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(forcewk,ang_spd)==0x4);
static_assert(offsetof(forcewk,pos_spd)==0x10);
static_assert(offsetof(CCL_INFO,attr)==0x4);
static_assert(offsetof(CCL_INFO,center)==0x8);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(NJS_VECTOR,x)==0x0);
static_assert(offsetof(NJS_VECTOR,y)==0x4);
static_assert(offsetof(NJS_VECTOR,z)==0x8);
static_assert(offsetof(Angle3,x)==0x0);
static_assert(offsetof(Angle3,y)==0x4);
static_assert(offsetof(Angle3,z)==0x8);
static_assert(offsetof(NJS_OBJECT,evalflags)==0x0);
static_assert(offsetof(NJS_OBJECT,model)==0x4);
static_assert(offsetof(NJS_OBJECT,pos)==0x8);
static_assert(offsetof(NJS_OBJECT,ang)==0x14);
static_assert(offsetof(NJS_CNK_OBJECT,model)==0x4);
static_assert(offsetof(NJS_CNK_OBJECT,pos)==0x8);
static_assert(offsetof(NJS_CNK_OBJECT,child)==0x2C);
static_assert(offsetof(NJS_CNK_OBJECT,sibling)==0x30);
static_assert(offsetof(GJS_OBJECT,model)==0x4);
static_assert(offsetof(NJS_MODEL,r)==0x24);
static_assert(sizeof(mission_street_platform_motion_settings_platform_harmonic_records_1)/sizeof(PlatformHarmonic)==4);
static_assert(sizeof(mission_street_platform_motion_settings_platform_harmonic_records_2)/sizeof(PlatformHarmonic)==4);
static_assert(sizeof(mission_street_platform_motion_settings_platform_harmonic_records_3)/sizeof(PlatformHarmonic)==4);
static_assert(sizeof(mission_street_platform_motion_settings_platform_harmonic_records_4)/sizeof(PlatformHarmonic)==4);
#endif
