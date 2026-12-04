#ifndef STG28_LINKED_GEOMETRY_H
#define STG28_LINKED_GEOMETRY_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/control3d_local.h>
#include <MAIN/player_common_local.h>
#include <MAIN/sound_voice_api.h>
/* Exact declarations from MAIN/sound_runtime_local.h. */
s8 SE_CallV2_Timer(s32 tone, const void *owner, s32 priority, s16 volume, s32 timer, const NJS_POINT3 *position);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/camera_system_local.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

/* Observed controller prefix: DF68 consumes nextMode and DF94 sets it;
 * the linked routines consume the signed timer at +4. No storage is added. */
typedef struct LinkedControllerWork {
    s32 nextMode;
    s32 timer;
} LinkedControllerWork;
size_assert(LinkedControllerWork, 8);
static_assert(offsetof(LinkedControllerWork, nextMode) == 0);
static_assert(offsetof(LinkedControllerWork, timer) == 4);
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(CCL_INFO, 0x30);
size_assert(forcewk, 0x1C);
static_assert(offsetof(task, awp) == 0x40);
static_assert(offsetof(task, work) == 0x4C);
static_assert(offsetof(motionwk, acc) == 0xC);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
static_assert(offsetof(CameraSystemWork, shake_timer) == 0x164);
static_assert(offsetof(CameraSystemWork, shake_inten) == 0x168);
static_assert(offsetof(NJS_CNK_MODEL, r) == 0x14);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(task, fwp) == 0x3C);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_OBJECT, pos) == 8);
static_assert(offsetof(NJS_OBJECT, ang) == 0x14);
static_assert(offsetof(NJS_OBJECT, scl) == 0x20);
static_assert(sizeof(void *) == 4 && sizeof(s32) == 4 && sizeof(f32) == 4);

extern NJS_CNK_MODEL *pyramid_cave_sliding_platform_models_chunk_model_table_1[5][4];
extern NJS_CNK_MODEL *pyramid_cave_sliding_platform_models_chunk_model_table_2[5][4];
extern NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_1[5][4];
extern NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_2[5][4];
extern NJS_OBJECT *pyramid_cave_sliding_platform_models_objects[5];
extern CCL_INFO pyramid_cave_sliding_platform_models_collision_shapes[2];
extern s32 pyramid_cave_sliding_platform_models_signed_words_2;
extern s32 pyramid_cave_sliding_platform_models_signed_words_3;
extern s32 pyramid_cave_sliding_platform_models_signed_words_4;
extern s32 pyramid_cave_sliding_platform_models_signed_words_1;
extern f32 pyramid_cave_cave_door_intensity_distance_scale;
extern task_exec pyramid_cave_sliding_platform_models_task_callbacks[5];
extern task **pyramid_cave_sandglass_registry_task;

f32 fabsf(f32);
s32 CheckRangeOut(task *);
void LoadControl3D(void);
void SaveControl3D(void);
#include <include/STAGE/stg28_pyramid_cave/effects_api.h>
/* Original providers: yaw, radius, and the two horizontal outputs. */
void GolemPolarPosition(Angle, f32, f32 *, f32 *);
void DrawTintedUniformChunk(NJS_CNK_MODEL *, s32, f32);
void EmitPlayerDustRectangle(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void FollowParentCollision(task *);

void ObjectDoor(task *);
void ObjectDoorDest(task *);
void ObjectDoorExec(task *);
void ObjectDoorDisp(task *);
void ObjectDoorDispDely(task *);
void BreakablePropApplyMode(task *);
void SetCollisionMode(task *, s32);
void DoorWaitForController(task *);
void DoorOpen(task *);
void DoorUpdateBounce(task *);
void UpdateSlidingPanelTravel(task *);
task *FindSlidingPanelController(s32);
s32 CheckVerticalDoorCameraCrossing(task *);
s32 CheckHorizontalDoorCameraCrossing(task *);
void ShakeCameraAtDoor(task *);
void CreateSlidingPanelTravelDust(task *, f32);

/* Every consumed SDK field retains its original offset and width. */
static_assert(offsetof(task, exec) == 0x10 && sizeof(((task *)0)->exec) == 4);
static_assert(offsetof(task, disp) == 0x14 && sizeof(((task *)0)->disp) == 4);
static_assert(offsetof(task, dest) == 0x18 && sizeof(((task *)0)->dest) == 4);
static_assert(offsetof(task, disp_dely) == 0x1C && sizeof(((task *)0)->disp_dely) == 4);
static_assert(offsetof(task, twp) == 0x34 && sizeof(((task *)0)->twp) == 4);
static_assert(offsetof(task, mwp) == 0x38 && sizeof(((task *)0)->mwp) == 4);
static_assert(offsetof(task, fwp) == 0x3C && sizeof(((task *)0)->fwp) == 4);
static_assert(offsetof(task, awp) == 0x40 && sizeof(((task *)0)->awp) == 4);
static_assert(offsetof(task, work) == 0x4C && sizeof(((task *)0)->work) == 4);
static_assert(offsetof(taskwk, mode) == 0x0 && sizeof(((taskwk *)0)->mode) == 1);
static_assert(offsetof(taskwk, smode) == 0x1 && sizeof(((taskwk *)0)->smode) == 1);
static_assert(offsetof(taskwk, flag) == 0x4 && sizeof(((taskwk *)0)->flag) == 2);
static_assert(offsetof(taskwk, ang) == 0x8 && sizeof(((taskwk *)0)->ang) == 12);
static_assert(offsetof(taskwk, pos) == 0x14 && sizeof(((taskwk *)0)->pos) == 12);
static_assert(offsetof(taskwk, scl) == 0x20 && sizeof(((taskwk *)0)->scl) == 12);
static_assert(offsetof(motionwk, spd) == 0x0 && sizeof(((motionwk *)0)->spd) == 12);
static_assert(offsetof(motionwk, acc) == 0xC && sizeof(((motionwk *)0)->acc) == 12);
static_assert(offsetof(forcewk, pos_spd) == 0x10 && sizeof(((forcewk *)0)->pos_spd) == 12);
static_assert(offsetof(NJS_POINT3, x) == 0x0 && sizeof(((NJS_POINT3 *)0)->x) == 4);
static_assert(offsetof(NJS_POINT3, y) == 0x4 && sizeof(((NJS_POINT3 *)0)->y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 0x8 && sizeof(((NJS_POINT3 *)0)->z) == 4);
static_assert(offsetof(Angle3, x) == 0x0 && sizeof(((Angle3 *)0)->x) == 4);
static_assert(offsetof(Angle3, y) == 0x4 && sizeof(((Angle3 *)0)->y) == 4);
static_assert(offsetof(Angle3, z) == 0x8 && sizeof(((Angle3 *)0)->z) == 4);
static_assert(offsetof(NJS_OBJECT, evalflags) == 0x0 && sizeof(((NJS_OBJECT *)0)->evalflags) == 4);
static_assert(offsetof(NJS_OBJECT, model) == 0x4 && sizeof(((NJS_OBJECT *)0)->model) == 4);
static_assert(offsetof(NJS_OBJECT, pos) == 0x8 && sizeof(((NJS_OBJECT *)0)->pos) == 12);
static_assert(offsetof(NJS_OBJECT, ang) == 0x14 && sizeof(((NJS_OBJECT *)0)->ang) == 12);
static_assert(offsetof(NJS_OBJECT, scl) == 0x20 && sizeof(((NJS_OBJECT *)0)->scl) == 12);
static_assert(offsetof(CCL_INFO, center) == 0x8 && sizeof(((CCL_INFO *)0)->center) == 12);
static_assert(offsetof(CCL_INFO, a) == 0x14 && sizeof(((CCL_INFO *)0)->a) == 4);
static_assert(offsetof(CCL_INFO, b) == 0x18 && sizeof(((CCL_INFO *)0)->b) == 4);
static_assert(offsetof(CCL_INFO, c) == 0x1C && sizeof(((CCL_INFO *)0)->c) == 4);
static_assert(offsetof(LinkedControllerWork, nextMode) == 0x0 && sizeof(((LinkedControllerWork *)0)->nextMode) == 4);
static_assert(offsetof(LinkedControllerWork, timer) == 0x4 && sizeof(((LinkedControllerWork *)0)->timer) == 4);
static_assert(offsetof(camposwk, pos) == 0x0 && sizeof(((camposwk *)0)->pos) == 12);
static_assert(offsetof(CameraSystemWork, shake_timer) == 0x164 && sizeof(((CameraSystemWork *)0)->shake_timer) == 4);
static_assert(offsetof(CameraSystemWork, shake_inten) == 0x168 && sizeof(((CameraSystemWork *)0)->shake_inten) == 4);
size_assert(NJS_POINT3, 12);
size_assert(Angle3, 12);
static_assert(sizeof(pyramid_cave_sliding_platform_models_chunk_model_table_1) == 80);
static_assert(sizeof(pyramid_cave_sliding_platform_models_chunk_model_table_2) == 80);
static_assert(sizeof(pyramid_cave_sliding_platform_models_texture_lists_1) == 80);
static_assert(sizeof(pyramid_cave_sliding_platform_models_texture_lists_2) == 80);
static_assert(sizeof(pyramid_cave_sliding_platform_models_objects) == 20);
static_assert(sizeof(pyramid_cave_sliding_platform_models_collision_shapes) == 96);
static_assert(sizeof(pyramid_cave_sliding_platform_models_task_callbacks) == 20);
static_assert(sizeof(playertwp) == 32);
static_assert(sizeof(pCameraLocations) == 16);
#endif
