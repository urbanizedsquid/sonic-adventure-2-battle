#ifndef STAGE39_PLATFORM_PRIVATE_H
#define STAGE39_PLATFORM_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/player_common_local.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/c_colli_local.h>
#include <include/MAIN/set_manager.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/ef_crash3d_flags.h>
#include <common/stg21_swaying_model.h>
#include <include/STAGE/stg39_mission_street_2p/particle_emit_private.h>
f32 fabsf(f32 value);
#include <stdlib.h>
#include <stddef.h>

/* The creators allocate 0x50 bytes: a mobile BASIC object and six state words. */
typedef struct PlatformState {
    NJS_OBJECT object;
    f32 speed;
    Angle tilt;
    f32 opacity;
    f32 height;
    f32 springSpeed;
    f32 springDisplacement;
} PlatformState;
typedef struct Harmonic {
    s32 frequency;
    f32 amplitude;
} Harmonic;
#define PLATFORM(tp) ((PlatformState *)(tp)->mwp)
#define PLATFORM_SUB(dst,a,b) do {(dst)->x=(a)->x-(b)->x;(dst)->y=(a)->y-(b)->y;(dst)->z=(a)->z-(b)->z;} while(0)

extern task **mission_2p_platform_queue_state_task_pointer;
extern s32 mission_street_2p_platform_trigger_voice_count;
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_08;
extern NJS_TEXLIST mission_2p_ginja_scene_texture_list_09;
extern NJS_CNK_OBJECT mission_2p_ginja_scene_object_26;
extern NJS_CNK_OBJECT mission_2p_ginja_scene_object_34;
extern GJS_OBJECT mission_2p_ginja_scene_object_27;
extern GJS_OBJECT mission_2p_ginja_scene_object_41;
extern NJS_OBJECT mission_2p_ginja_scene_object_42;
extern NJS_OBJECT mission_2p_ginja_scene_object_43;
extern Harmonic Mission2pPlatformTriggerShakeY[4];
extern Harmonic Mission2pPlatformTriggerShakeX[4];
extern Harmonic Mission2pPlatformTriggerShakeZ[4];
extern Harmonic Mission2pSceneHarmonicValues[4];
extern CCL_INFO Mission2pSceneCollisionShapes[2];
extern f32 Mission2pSceneFloatValue_01;
extern f32 Mission2pSceneFloatValue_02;
extern f32 Mission2pSceneFloatValue_03;
extern f32 Mission2pSceneFloatValue_04;
extern f32 Mission2pSceneFloatValue_05;
extern f32 Mission2pSceneFloatValue_06;

f32 SumPlatformHarmonics(Harmonic *,s32,u16);
void RegisterStageLane(task *,s32);
task *GetStageLane(s32);
void UnregisterStageLane(task *);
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

size_assert(PlatformState,0x50);
size_assert(Harmonic,8);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(forcewk,0x1C);
size_assert(NJS_OBJECT,0x38);
size_assert(NJS_MODEL,0x28);
size_assert(NJS_CNK_OBJECT,0x38);
size_assert(NJS_CNK_MODEL,0x18);
size_assert(GJS_OBJECT,0x38);
size_assert(GJS_MODEL,0x24);
static_assert(offsetof(PlatformState,object)==0 && offsetof(PlatformState,speed)==0x38 && offsetof(PlatformState,tilt)==0x3C);
static_assert(offsetof(PlatformState,opacity)==0x40 && offsetof(PlatformState,height)==0x44 && offsetof(PlatformState,springSpeed)==0x48 && offsetof(PlatformState,springDisplacement)==0x4C);
static_assert(offsetof(Harmonic,frequency)==0 && offsetof(Harmonic,amplitude)==4);
static_assert(offsetof(NJS_OBJECT,evalflags)==0 && offsetof(NJS_OBJECT,model)==4 && offsetof(NJS_OBJECT,pos)==8 && offsetof(NJS_OBJECT,ang)==0x14 && offsetof(NJS_OBJECT,scl)==0x20);
static_assert(offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4 && offsetof(NJS_CNK_OBJECT,pos)==8 && offsetof(NJS_CNK_OBJECT,child)==0x2C && offsetof(NJS_CNK_OBJECT,sibling)==0x30);
static_assert(offsetof(GJS_OBJECT,model)==4);
static_assert(offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18 && offsetof(task,disp_sort)==0x20 && offsetof(task,ocp)==0x30 && offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38 && offsetof(task,fwp)==0x3C && offsetof(task,work)==0x4C);
static_assert(offsetof(taskwk,mode)==0 && offsetof(taskwk,smode)==1 && offsetof(taskwk,btimer)==3 && offsetof(taskwk,wtimer)==6 && offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,scl)==0x20 && offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(forcewk,ang_spd)==4 && offsetof(forcewk,pos_spd)==0x10);
static_assert(offsetof(colliwk,info)==0xC && sizeof(CCL_INFO)==0x30 && offsetof(CCL_INFO,attr)==4 && offsetof(CCL_INFO,center)==8);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
#endif
