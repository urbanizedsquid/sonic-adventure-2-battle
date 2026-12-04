#ifndef STG25_MOTION_CONTROLLER_PRIVATE_H
#define STG25_MOTION_CONTROLLER_PRIVATE_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <common/player_input_trigger.h>
#include <common/ground_shadow.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/control3d_local.h>
#include <MAIN/sound_voice_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* The registered linked actor owns MAlloc(0x44), fn_25_9BC0 at9C08..9C10.
 * Only its real signed frame word is consumed here. The matrix and child
 * pointers in its tail are separate allocations; do not model an eight-byte
 * prefix as the complete owner. */
enum { STAGE25_LINKED_BYTES=0x44,STAGE25_FRAME_OFFSET=4 };
#define LINKED_FRAME(tp) (*(s32 *)((u8 *)(void *)(tp)->awp+STAGE25_FRAME_OFFSET))
static_assert(sizeof(s32)==4);
static_assert(STAGE25_FRAME_OFFSET%sizeof(s32)==0);
static_assert(STAGE25_FRAME_OFFSET+sizeof(s32)<=STAGE25_LINKED_BYTES);
static_assert(STAGE25_LINKED_BYTES==GROUND_SHADOW_WORK_SIZE);

/* The ceiling door model bank defines the SDK Ginja model type. */
typedef struct gjmdl GC_GINJA_MODEL;
extern task **SpringTasks;
extern NJS_OBJECT *death_chamber_ceiling_door_resources_objects[4];
extern NJS_TEXLIST *death_chamber_ceiling_door_resources_texture_lists_2[4][4];
extern NJS_TEXLIST *death_chamber_ceiling_door_resources_texture_lists_1[4][4];
extern GC_GINJA_MODEL *death_chamber_ceiling_door_resources_ginja_model_table[4][4];
extern NJS_CNK_MODEL *death_chamber_ceiling_door_resources_chunk_model_table[4][4];
extern CCL_INFO death_chamber_ceiling_door_resources_collision_shapes_1;
extern CCL_INFO death_chamber_ceiling_door_resources_collision_shapes_2;
extern f32 death_chamber_sliding_panel_shake_base_intensity;
extern f32 deathchamber_ceiling_door_float_value;
extern s32 death_chamber_ceiling_door_resources_signed_words_1;
extern s32 death_chamber_ceiling_door_resources_signed_words_2;
extern s32 death_chamber_ceiling_door_resources_signed_words_3;
extern task_exec death_chamber_ceiling_door_resources_task_callbacks[4];

/* Existing Native-only stage provider interfaces from motion_controller_gc_local.h. */
void PolarOffset(s32,f32,f32 *,f32 *);
void ScaledPropDrawModel(GC_GINJA_MODEL *,f32);
void DrawTintedScaledChunkModel(NJS_CNK_MODEL *,s32,f32);
void RotateGroundShadowOffset(f32,f32,s32,NJS_POINT3 *);
/* Actual Source definition: src/stg25D_101.c. */
void EmitRectangularSmokeParticles(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
/* Exact existing MAIN/sound_runtime, ninja_ginja_draw and draw_line3d APIs. */
s8 SE_CallTimed(s32,const void *,s32,s32,s16);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void SaveControl3D(void);
void LoadControl3D(void);
f32 fabsf(f32);
f32 sqrtf(f32);

s32 GetStageSoundVolume(task *,s32,s32,f32,s32 *);
void LoopSlidingPanelSound(task *,s32,void *,s32,s32,s32,f32);
void PlaySlidingPanelSound(task *,s32,s32,s32,f32);
void ObjectDoor(task *);
void ObjectDoorDest(task *);
void ObjectDoorExec(task *);
void ObjectDoorDisp(task *);
void ObjectDoorDispDely(task *);
void UpdateSlidingPanelMode(task *);
void SetSlidingPanelMode(task *,s32);
void DoorWaitForController(task *);
void DoorOpen(task *);
void DoorPanelUpdateBounce(task *);
void UpdateSlidingPanelTravel(task *);
task *SpringLookupTask(s32);
s32 CheckSlidingPanelCameraCrossing(task *);
s32 DoorIntersectsCameraSightline(task *);
void ShakeCameraAtSlidingPanel(task *);
void CreateSlidingPanelTravelDust(task *,f32);
void ObjectDoorChildExec(task *);

size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(motionwk,0x40);
size_assert(forcewk,0x1C);
size_assert(CCL_INFO,0x30);
size_assert(NJS_OBJECT,0x38);
size_assert(NJS_POINT3,12);
size_assert(Angle3,12);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(CameraSystemWork,0x24D8);
size_assert(camposwk,0x40);
size_assert(Sa2GameState,0xF0);
#define MOTION_FIELD(t,m,o,n) \
    static_assert(offsetof(t,m)==(o)); \
    static_assert(sizeof(((t *)0)->m)==(n))
MOTION_FIELD(task,ptp,0x8,4);
MOTION_FIELD(task,exec,0x10,4);
MOTION_FIELD(task,disp,0x14,4);
MOTION_FIELD(task,dest,0x18,4);
MOTION_FIELD(task,disp_dely,0x1C,4);
MOTION_FIELD(task,twp,0x34,4);
MOTION_FIELD(task,mwp,0x38,4);
MOTION_FIELD(task,fwp,0x3C,4);
MOTION_FIELD(task,awp,0x40,4);
MOTION_FIELD(task,work.f,0x4C,4);
MOTION_FIELD(taskwk,mode,0x0,1);
MOTION_FIELD(taskwk,smode,0x1,1);
MOTION_FIELD(taskwk,flag,0x4,2);
MOTION_FIELD(taskwk,ang,0x8,12);
MOTION_FIELD(taskwk,pos,0x14,12);
MOTION_FIELD(taskwk,scl,0x20,12);
MOTION_FIELD(motionwk,spd,0x0,12);
MOTION_FIELD(motionwk,acc,0xC,12);
MOTION_FIELD(forcewk,pos_spd,0x10,12);
MOTION_FIELD(NJS_OBJECT,evalflags,0x0,4);
MOTION_FIELD(NJS_OBJECT,model,0x4,4);
MOTION_FIELD(NJS_OBJECT,pos,0x8,12);
MOTION_FIELD(NJS_OBJECT,ang,0x14,12);
MOTION_FIELD(NJS_OBJECT,scl,0x20,12);
MOTION_FIELD(CCL_INFO,center,0x8,12);
MOTION_FIELD(CCL_INFO,a,0x14,4);
MOTION_FIELD(CCL_INFO,b,0x18,4);
MOTION_FIELD(CameraSystemWork,shake_timer,0x164,4);
MOTION_FIELD(CameraSystemWork,shake_inten,0x168,4);
MOTION_FIELD(camposwk,pos,0x0,12);
MOTION_FIELD(Sa2GameState,TWO_PLAYER,0x1E,1);
MOTION_FIELD(NJS_POINT3,x,0x0,4);
MOTION_FIELD(NJS_POINT3,y,0x4,4);
MOTION_FIELD(NJS_POINT3,z,0x8,4);
MOTION_FIELD(Angle3,x,0x0,4);
MOTION_FIELD(Angle3,y,0x4,4);
MOTION_FIELD(Angle3,z,0x8,4);
#undef MOTION_FIELD
static_assert(2*sizeof(forcewk)==0x38);
static_assert(sizeof(death_chamber_ceiling_door_resources_objects)==16);
static_assert(sizeof(death_chamber_ceiling_door_resources_chunk_model_table)==64);
static_assert(sizeof(death_chamber_ceiling_door_resources_texture_lists_1)==64);
static_assert(sizeof(death_chamber_ceiling_door_resources_ginja_model_table)==64);
static_assert(sizeof(death_chamber_ceiling_door_resources_texture_lists_2)==64);
static_assert(sizeof(death_chamber_ceiling_door_resources_task_callbacks)==16);
static_assert(sizeof(pCameraLocations)==16);
static_assert(sizeof(camera_system_work)==37728);
static_assert(sizeof(playertwp)==32);
static_assert(sizeof(camera_system_work)<=37732);
#endif
