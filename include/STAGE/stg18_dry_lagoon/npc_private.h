#ifndef STAGE18_NPC_PRIVATE_H
#define STAGE18_NPC_PRIVATE_H
#include <sa2b_types.h>
#include <MAIN/camera_system_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/path.h>
#include <stddef.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/control3d_local.h>
#include <common/wood_container.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/player_state_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njlight.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>

f32 sqrtf(f32 value);
f32 fabsf(f32 value);

/* Consumed regions of the allocator's 252B work. No fields are invented
 * for the unread 0x84..0x8F or 0xAC..0xEF intervals. */
typedef struct Npc18State132 {
    s32 state;
    s32 apexFrames;
    s32 duration;
    s32 timer;
    NJS_VECTOR velocity;
    NJS_POINT3 launchPosition;
    s32 heading;
    s32 launchComplete;
    NJS_POINT3 initialPosition;
    Angle3 initialAngles;
    NJS_POINT3 position;
    NJS_POINT3 previousPosition;
    NJS_POINT3 origin;
    s32 segment;
    f32 fraction;
    s32 rollSpring;
    NJS_VECTOR relative;
} Npc18State132;
typedef struct Npc18Timing28 {
    s32 phaseTimer;
    u32 frame;
    s32 blink;
    NJS_MATRIX *rootMatrix;
    NJS_MATRIX *poseMatrix;
    NJS_MATRIX *previousMatrix;
    NJS_MOTION *motion;
} Npc18Timing28;
typedef struct Npc18Resources12 {
    NJS_OBJECT *collision;
    OBJ_CAMERAENTRY *camera;
    s32 primed;
} Npc18Resources12;
#define NPC18(tp) ((Npc18State132 *)(void *)(tp)->awp)
/* Named, bounded leaf views retain the allocation base for matrix/call
 * snapshots; offsetof ties every access to the witnessed timing record. */
#define NPC18_TIMING_LEAF(type,w,member) (*(type *)(void *)((u8 *)(w)+0x90+offsetof(Npc18Timing28,member)))
#define NPC18_PHASE_TIMER(w) NPC18_TIMING_LEAF(s32,w,phaseTimer)
#define NPC18_FRAME(w) NPC18_TIMING_LEAF(u32,w,frame)
#define NPC18_MOTION(w) NPC18_TIMING_LEAF(NJS_MOTION *,w,motion)
#define NPC18_RESOURCE_LEAF(type,w,member) (*(type *)(void *)((u8 *)(w)+0xF0+offsetof(Npc18Resources12,member)))
#define NPC18_BLINK(w) NPC18_TIMING_LEAF(s32,w,blink)
#define NPC18_ROOT_MATRIX(w) NPC18_TIMING_LEAF(NJS_MATRIX *,w,rootMatrix)
#define NPC18_POSE_MATRIX(w) NPC18_TIMING_LEAF(NJS_MATRIX *,w,poseMatrix)
#define NPC18_PREVIOUS_MATRIX(w) NPC18_TIMING_LEAF(NJS_MATRIX *,w,previousMatrix)
#define NPC18_COLLISION(w) NPC18_RESOURCE_LEAF(NJS_OBJECT *,w,collision)
#define NPC18_CAMERA(w) NPC18_RESOURCE_LEAF(OBJ_CAMERAENTRY *,w,camera)
#define NPC18_PRIMED(w) NPC18_RESOURCE_LEAF(s32,w,primed)
size_assert(Npc18State132,132);
size_assert(Npc18Timing28,28);
size_assert(Npc18Resources12,12);
static_assert(0x90+sizeof(Npc18Timing28)==0xAC);
static_assert(0xF0+sizeof(Npc18Resources12)==0xFC);

/* Existing declaration reuse: MAIN/geometry.c, ninja_motion_setup.c;
 * common/stage_interaction.h, STAGE/stg37/stage_runtime_private.h;
 * MAIN/land_manager.c, TITLE/title_sequence_private.h and
 * common/contact_capture_trail.h. No inferred provider interfaces. */
/* Existing MAIN/task_local.h allocation declaration. */
void *MAlloc(u32);
#include <MAIN/angle_interpolation_api.h>
void GetMatrixAnglesZXY(s32 *,s32 *,s32 *);
void GetMatrixAnglesZYX(s32 *,s32 *,s32 *);
void njStartChunkMotion(NJS_MOTION *,Float);
void *LandAllocMobileObject(void);
void LandFreeMobileObject(void *);
void LandRemoveMobileEntry(task *,void *);
void LandAddMobileEntry(u32,task *,void *);
s32 StepStageFadeCoverageToOpaque(void);
s32 StepScreenFadeAlphaDown(void);
void ResetScreenFadeState(void);
void SetScreenFadeBlack(void);
s32 EnemyIsGroupEmpty(u8);
#include <MAIN/set_user_flag.h>
void OnControl3D(u32);
void OffControl3D(u32);
/* Actual donor npc18_context.h / residual41804_player declarations. */
task *CreateLagoonWaterSplash(NJS_POINT3 *,f32);
void SetPlayerCameraRegionFlags(int);
void GolemPolarPosition(int,f32,f32 *,f32 *);
int AngleDelta(int,int);
int GolemHeading(f32,f32);
extern NJS_MOTION dry_lagoon_sdk_scene_assets_motion_1;
extern NJS_MOTION dry_lagoon_sdk_scene_assets_motion_2;
extern NJS_MOTION dry_lagoon_sdk_scene_assets_motion_3;
extern NJS_MOTION dry_lagoon_sdk_scene_assets_motion_4;
extern NJS_MOTION dry_lagoon_sdk_scene_assets_motion_5;
extern GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_6;
extern GJS_OBJECT dry_lagoon_sdk_scene_assets_geometry_object_2;
extern NJS_OBJECT dry_lagoon_sdk_scene_assets_object;
extern GJS_MODEL *dry_lagoon_sdk_scene_assets_ginja_model_table[8];
extern NJS_TEXLIST dry_lagoon_sdk_scene_assets_texture_list;
extern PATH_TAG dry_lagoon_sdk_scene_assets_route;
extern CCL_INFO dry_lagoon_sdk_scene_assets_collision_shapes_1;
extern CCL_INFO dry_lagoon_sdk_scene_assets_collision_shapes_2;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_14;
extern NJS_POINT3 dry_lagoon_sdk_scene_assets_points_15[2];
extern Angle3 dry_lagoon_sdk_scene_assets_angles_1;
extern Angle3 dry_lagoon_sdk_scene_assets_angles_2[2];
extern void (*dry_lagoon_sdk_scene_assets_pointer_table[9])(task *);
extern s32 dry_lagoon_npc_motion_state_signed_words;
extern NJS_VECTOR dry_lagoon_npc_motion_state_vectors;
extern f32 dry_lagoon_turtle_rider_launch_reset_distance;
extern f32 dry_lagoon_turtle_camera_volume_scale;
extern f32 dry_lagoon_turtle_draw_distance_squared;
extern f32 dry_lagoon_turtle_rider_heading_blend_weight;
extern f32 dry_lagoon_turtle_child_collision_center_y;
extern f32 dry_lagoon_turtle_child_collision_center_z;
extern f32 dry_lagoon_turtle_child_collision_shape_extent;
extern f32 dry_lagoon_turtle_launch_destination_height_offset;
extern f32 dry_lagoon_turtle_launch_apex_height_above_destination;
extern f32 dry_lagoon_turtle_launch_destination_distance;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_1;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_2;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_3;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_4;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_5;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_6;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_7;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_8;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_9;
extern s32 dry_lagoon_sdk_scene_assets_signed_words_10;
extern const f32 dry_lagoon_stg18_d_13_float_zero;
extern const f32 dry_lagoon_stg18_d_13_float_two;
void ObjectKame(task *tp);
void ObjectKameDest(task*t);
void ObjectKameExec(task *tp);
void ObjectKameDisp(task *tp);
void *AllocKameWork(task *tp);
void FreeKameWork(task*t);
void ApplyKamePendingMode(task*t);
void KameSetSubMode(task *tp,s32 mode);
void KameWait(task *unused);
void KameFollowSwimPath(task *tp);
void KameWaitAfterSwim(task *unused);
s32 IsKameEnemyGroupClear(task *tp);
void KameWaitForRescue(task *tp);
void KameDive(task *tp);
void KameLaunchOutbound(task *tp);
void KameArriveOutbound(task *tp);
void KameLaunchReturn(task *tp);
void KameArriveReturn(task *tp);
s32 AdvanceKameSwimPath(PATH_TAG *path, s32 *pointIndex, f32 *pointProgress, f32 distance, NJS_VECTOR *position, s32 *angles);
void CreateKameCollisionChild(task*parent);
void KameCollisionChildExec(task*t);
void CalcKameLaunchVelocity(task *tp,NJS_VECTOR *velocity);
static_assert(offsetof(Npc18State132,state)==0x0);
static_assert(offsetof(Npc18State132,apexFrames)==0x4);
static_assert(offsetof(Npc18State132,duration)==0x8);
static_assert(offsetof(Npc18State132,timer)==0xC);
static_assert(offsetof(Npc18State132,velocity)==0x10);
static_assert(offsetof(Npc18State132,launchPosition)==0x1C);
static_assert(offsetof(Npc18State132,heading)==0x28);
static_assert(offsetof(Npc18State132,launchComplete)==0x2C);
static_assert(offsetof(Npc18State132,initialPosition)==0x30);
static_assert(offsetof(Npc18State132,initialAngles)==0x3C);
static_assert(offsetof(Npc18State132,position)==0x48);
static_assert(offsetof(Npc18State132,previousPosition)==0x54);
static_assert(offsetof(Npc18State132,origin)==0x60);
static_assert(offsetof(Npc18State132,segment)==0x6C);
static_assert(offsetof(Npc18State132,fraction)==0x70);
static_assert(offsetof(Npc18State132,rollSpring)==0x74);
static_assert(offsetof(Npc18State132,relative)==0x78);
static_assert(offsetof(Npc18Timing28,phaseTimer)==0x0);
static_assert(offsetof(Npc18Timing28,frame)==0x4);
static_assert(offsetof(Npc18Timing28,blink)==0x8);
static_assert(offsetof(Npc18Timing28,rootMatrix)==0xC);
static_assert(offsetof(Npc18Timing28,poseMatrix)==0x10);
static_assert(offsetof(Npc18Timing28,previousMatrix)==0x14);
static_assert(offsetof(Npc18Timing28,motion)==0x18);
static_assert(offsetof(Npc18Resources12,collision)==0x0);
static_assert(offsetof(Npc18Resources12,camera)==0x4);
static_assert(offsetof(Npc18Resources12,primed)==0x8);

/* Canonical SDK views and exact retained asset extents used by this unit. */
size_assert(task,80);
size_assert(taskwk,48);
size_assert(forcewk,28);
size_assert(playerwk,860);
size_assert(NJS_MATRIX,48);
size_assert(NJS_POINT3,12);
size_assert(Angle3,12);
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(GJS_OBJECT,56);
size_assert(GJS_MODEL,36);
size_assert(NJS_MOTION,12);
size_assert(PATH_TAG,16);
size_assert(Stg37CameraCollisionSpec,40);
size_assert(CCL_INFO,48);
size_assert(PDS_PERIPHERAL,52);
static_assert(offsetof(task,ptp)==8 && offsetof(task,twp)==0x34 && offsetof(task,awp)==0x40);
static_assert(offsetof(task,exec)==0x10 && offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18 && offsetof(task,fwp)==0x3C);
static_assert(offsetof(taskwk,mode)==0 && offsetof(taskwk,smode)==1 && offsetof(taskwk,id)==2 && offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,scl)==0x20 && offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(forcewk,ang_spd)==4 && offsetof(forcewk,pos_spd)==0x10);
static_assert(offsetof(playerwk,nocontimer)==0x14 && offsetof(playerwk,mlotp)==0xA0 && offsetof(playerwk,p.weight)==0x138);
static_assert(offsetof(playerwk,righthand_pos)==0x1E8 && offsetof(playerwk,righthand_pos)+12<=sizeof(playerwk));
static_assert(offsetof(NJS_OBJECT,evalflags)==0 && offsetof(NJS_OBJECT,model)==4 && offsetof(NJS_OBJECT,pos)==8 && offsetof(NJS_OBJECT,ang)==0x14);
static_assert(offsetof(NJS_OBJECT,scl)==0x20 && offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(GJS_OBJECT,evalflags)==0 && offsetof(GJS_OBJECT,model)==4);
static_assert(offsetof(NJS_MOTION,nbFrame)==4);
static_assert(offsetof(PATH_TAG,pathtype)==0 && offsetof(PATH_TAG,points)==2 && offsetof(PATH_TAG,tblhead)==8);
static_assert(offsetof(PDS_PERIPHERAL,press)==0x10 && sizeof(playerPeripheralPorts)==32);
static_assert(offsetof(colliwk,info)==12 && offsetof(CCL_INFO,center)==8 && offsetof(CCL_INFO,a)==20);
static_assert(sizeof(dry_lagoon_sdk_scene_assets_points_15)==24 && sizeof(dry_lagoon_sdk_scene_assets_angles_2)==24);
static_assert(sizeof(dry_lagoon_sdk_scene_assets_ginja_model_table)==32 && sizeof(dry_lagoon_sdk_scene_assets_pointer_table)==36);
#endif
