#ifndef STAGE59_PANEL_PRIVATE_H
#define STAGE59_PANEL_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/player_common_local.h>
#include <common/camera_shake.h>
#include <common/ground_shadow.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/control3d_local.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <OBJECT/bigbogy_numeric_helpers.h>
#include <include/STAGE/stg59_death_chamber_2p/render_math_api.h>
#include <common/phase_particle_api.h>
f32 fabsf(f32);
f32 sqrtf(f32);
#include <stdlib.h>
#include <stddef.h>

/* Two points in the first 24 bytes of the task's 64-byte motion allocation. */
typedef struct Stage59PanelMotion {
    NJS_POINT3 pivot;
    NJS_POINT3 origin;
} Stage59PanelMotion;
#define PANEL_MOTION(tp) ((Stage59PanelMotion *)(tp)->mwp)
#define PANEL_OBJECT(tp) ((NJS_OBJECT *)(tp)->awp)
#define PANEL_KIND(tp) ((s32)fabsf((f32)(tp)->twp->ang.x) % 4)
#define PANEL_VARIANT(tp) ((s32)fabsf((tp)->twp->scl.z) % 4)
/* Controller task work is an ordinary 16-byte anywk; word 1 is its elapsed timer. */
enum { PANEL_LOOP_SOUND_ID_BYTE = 1 };
#define PANEL_CONTROLLER_TIMER(tp) ((tp)->awp->work.sl[1])
extern GJS_MODEL *DeathChamber2pCeilingDoorModelPointers_02[4][4];
extern NJS_CNK_MODEL *DeathChamber2pCeilingDoorModelPointers_01[4][4];
extern NJS_TEXLIST *DeathChamber2pCeilingDoorTextureListPointers_01[4][4];
extern NJS_TEXLIST *DeathChamber2pCeilingDoorTextureListPointers_02[4][4];
extern NJS_OBJECT *DeathChamber2pCeilingDoorObjectPointers[4];
extern CCL_INFO DeathChamber2pCeilingDoorCollisionShapes_01;
extern CCL_INFO DeathChamber2pCeilingDoorCollisionShapes_02;
extern f32 DeathChamber2pCeilingDoorFloatValue_01;
extern f32 DeathChamber2pCeilingDoorFloatValue_02;
extern s32 DeathChamber2pCeilingDoorSignedWord_01;
extern s32 DeathChamber2pCeilingDoorSignedWord_02;
extern s32 DeathChamber2pCeilingDoorSignedWord_03;
/* Native fn_59_B70C allocates 32 task pointer slots with syCalloc(32,4). */
extern task **SpringTasks;
s32 GetStageSoundVolume(task *, s32, s32, f32, s32 *);
void LoopSlidingPanelSound(task *, s32, const void *, s32, s32, s32, f32);
void PlaySlidingPanelSound(task *, s32, s32, s32, f32);
void ObjectDoor(task *);
void ObjectDoorDest(task *);
void ObjectDoorExec(task *);
void ObjectDoorDisp(task *);
void ObjectDoorDispDely(task *);
void ApplyPendingSlidingPanelMode(task *);
void RequestSlidingPanelMode(task *, s32);
void DoorWaitForController(task *);
void DoorOpen(task *);
void DoorPanelUpdateBounce(task *);
void UpdateSlidingPanelTravel(task *);
task *SpringLookupTask(s32);
s32 CheckSlidingPanelCameraCrossing(task *);
s32 DoorIntersectsCameraSightline(task *);
void ApplySlidingPanelScreenEffect(task *);
void CreateSlidingPanelTravelDust(task *, f32);
void ObjectDoorChildExec(task *);
extern task_exec stg59_object_door_exec_callback_table[4];
size_assert(Stage59PanelMotion,24);
static_assert(offsetof(Stage59PanelMotion,pivot)==0);
static_assert(offsetof(Stage59PanelMotion,origin)==12);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
size_assert(Angle3,12);
static_assert(offsetof(Angle3,x)==0);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Angle3,z)==8);
size_assert(task,80);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(task,exec)==16);
static_assert(offsetof(task,disp)==20);
static_assert(offsetof(task,dest)==24);
static_assert(offsetof(task,disp_dely)==28);
static_assert(offsetof(task,twp)==52);
static_assert(offsetof(task,mwp)==56);
static_assert(offsetof(task,fwp)==60);
static_assert(offsetof(task,awp)==64);
static_assert(offsetof(task,work)==76);
size_assert(taskwk,48);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==20);
static_assert(offsetof(taskwk,scl)==32);
size_assert(motionwk,64);
size_assert(anywk,16);
static_assert(offsetof(anywk,work.sl[1])==4);
size_assert(forcewk,28);
static_assert(offsetof(forcewk,pos_spd)==16);
size_assert(NJS_OBJECT,56);
static_assert(offsetof(NJS_OBJECT,evalflags)==0);
static_assert(offsetof(NJS_OBJECT,model)==4);
static_assert(offsetof(NJS_OBJECT,pos)==8);
static_assert(offsetof(NJS_OBJECT,ang)==20);
static_assert(offsetof(NJS_OBJECT,scl)==32);
size_assert(GJS_MODEL,36);
static_assert(offsetof(GJS_MODEL,r)==32);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(NJS_CNK_MODEL,r)==20);
size_assert(CCL_INFO,48);
static_assert(offsetof(CCL_INFO,center)==8);
static_assert(offsetof(CCL_INFO,a)==20);
static_assert(offsetof(CCL_INFO,b)==24);
size_assert(CameraSystemWork,0x24D8);
static_assert(offsetof(CameraSystemWork,shake_timer)==0x164);
static_assert(offsetof(CameraSystemWork,shake_inten)==0x168);
static_assert(offsetof(camposwk,pos)==0);
static_assert(offsetof(Sa2GameState,TWO_PLAYER)==0x1E);
#endif
