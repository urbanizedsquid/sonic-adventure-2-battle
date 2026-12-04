#ifndef STAGE26_NPC_PRIVATE_H
#define STAGE26_NPC_PRIVATE_H
#include <sa2b_types.h>
#include <MAIN/task_local.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/player_common_local.h>
#include <MAIN/angle_interpolation_api.h>
#include <MAIN/sound_runtime_local.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <OBJECT/bigbogy_numeric_helpers.h>
#include <common/model_render_info.h>
#include <common/camera_shake.h>
#include <MAIN/clipped_model_api.h>
#include <include/STAGE/stg26_egg_quarters/interaction_api.h>
#include <samt/sonic/path.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <stdlib.h>
#include <stddef.h>

/* Native MAlloc(0xB8): the two consumed records do not cover 0x54..0x9F.
 * Follow the existing NPC18 bounded-leaf convention without inventing gap fields. */
typedef struct Npc26State {
    s32 index;
    s32 state;
    s32 nextState;
    s32 phaseTimer;
    s32 timer;
    s32 wait;
    NJS_POINT3 initialPosition;
    Angle3 initialAngles;
    NJS_POINT3 previousPosition;
    s32 pathIndex;
    f32 pathFraction;
    Angle targetPitch;
    Angle targetYaw;
    s32 rollSpeed;
    NJS_MATRIX *matrix;
} Npc26State;
typedef struct Npc26Node {
    NJS_POINT3 position;
    f32 life;
    s32 timer;
    struct Npc26Node *previous;
    struct Npc26Node *next;
    task *owner;
} Npc26Node;
typedef struct Npc26Runtime {
    s32 emitting;
    OBJ_CAMERAENTRY *camera;
    s32 active;
    s32 visible;
    Npc26Node *first, *second;
} Npc26Runtime;
enum {
    NPC26_WORK_BYTES = 184,
    NPC26_RUNTIME_OFFSET = 160,
    NPC26_FADE_BYTES = 528,
    NPC26_FADE_COLOR_OFFSET = 4,
    NPC26_FADE_STEP_OFFSET = 12,
    NPC26_TRIGGER_SOUND_BYTE = 1,
    NPC26_LOOP_SOUND_BYTE = 2,
    NPC26_WARNING_SOUND_BYTE = 3
};
#define NPC26(tp) ((Npc26State *)(tp)->awp)
#define NPC26_RUNTIME(work) ((Npc26Runtime *)((u8 *)(work) + NPC26_RUNTIME_OFFSET))
/* Original's 528-byte BSS owner is opaque except for these separately
 * witnessed four-byte leaves. Neither leaf claims a full enclosing schema. */
typedef struct Npc26FadeColor { u32 color; } Npc26FadeColor;
typedef struct Npc26FadeStep { f32 step; } Npc26FadeStep;
extern u8 egg_quarters_stg26_d_13_bytes[NPC26_FADE_BYTES];
#define NPC26_FADE_COLOR ((Npc26FadeColor *)(egg_quarters_stg26_d_13_bytes + NPC26_FADE_COLOR_OFFSET))
#define NPC26_FADE_STEP ((Npc26FadeStep *)(egg_quarters_stg26_d_13_bytes + NPC26_FADE_STEP_OFFSET))

extern Npc26State *egg_quarters_stg26_d_13_word_state[2];
extern NJS_POINT3 egg_quarters_stg26_d_13_points[2];
extern s32 egg_quarters_object_eye_flag;
extern s32 egg_quarters_object_eye_signed_words_4;
extern s32 egg_quarters_object_eye_signed_words_5;
extern s32 egg_quarters_npc_fade_control_state_signed_words;
extern s32 egg_quarters_npc_fade_control_state_flag;
extern PATH_TAG egg_quarters_npc_path_points_route;
extern CCL_INFO egg_quarters_npc_runtime_resources_collision_shapes_1[2];
extern CCL_INFO egg_quarters_npc_runtime_resources_collision_shapes_2;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_1;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_2;
extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_3;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_1;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_2;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_3;
extern NJS_TEXLIST egg_quarters_stage_texture_lists_4;
extern ModelRenderInfo egg_quarters_npc_runtime_resources_model_render_info;
extern task_exec egg_quarters_npc_runtime_resources_task_callbacks_1[4];
extern task_exec egg_quarters_npc_runtime_resources_task_callbacks_2[4];
extern NJS_POINT3 egg_quarters_npc_runtime_resources_points_1[2];
extern NJS_POINT3 egg_quarters_npc_runtime_resources_points_2;
extern char ObjectRobotExecTaskName[16];
extern char FogRaderExecTaskName[];
extern NJS_POLYGON_VTX egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records[4];
extern f32 egg_quarters_patrol_robot_route_speed;
extern s32 egg_quarters_npc_runtime_resources_signed_words_1;
extern s32 egg_quarters_npc_runtime_resources_signed_words_2;
extern s32 egg_quarters_npc_runtime_resources_signed_words_3;
extern s32 egg_quarters_npc_runtime_resources_signed_words_4;
extern s32 egg_quarters_npc_runtime_resources_signed_words_5;
extern s32 egg_quarters_npc_runtime_resources_signed_words_6;
extern f32 egg_quarters_patrol_robot_route_pitch_weight;
extern f32 egg_quarters_patrol_robot_route_yaw_weight;
extern f32 egg_quarters_patrol_robot_player_aim_weight;
extern f32 egg_quarters_patrol_robot_route_move_distance;
extern f32 egg_quarters_patrol_robot_tracking_collision_scale;
extern f32 egg_quarters_patrol_robot_follow_path_float_three;
extern f32 egg_quarters_patrol_robot_delayed_draw_y_offset;
extern s32 egg_quarters_npc_runtime_resources_signed_words_7;
extern s32 egg_quarters_npc_runtime_resources_signed_words_8;
extern s32 egg_quarters_npc_runtime_resources_signed_words_9;
extern s32 egg_quarters_npc_runtime_resources_signed_words_10;
extern f32 egg_quarters_patrol_robot_trail_node_z_offset;
extern f32 egg_quarters_patrol_robot_trail_node_size_amplitude;
extern f32 egg_quarters_draw_robot_position_node_position_z_step;
extern f32 egg_quarters_patrol_robot_particle_lifetime_scale;
extern f32 egg_quarters_patrol_fog_fast_fade_distance;
extern f32 egg_quarters_patrol_fog_slow_fade_distance;
extern f32 egg_quarters_fog_rader_exec_float_one;
extern f32 egg_quarters_fog_rader_exec_float_two_2;
extern u32 egg_quarters_npc_runtime_resources_unsigned_words_1;
extern u32 egg_quarters_npc_runtime_resources_unsigned_words_2;

void CreatePatrolRobot(s32 index);
void PatrolRobotDest(task *);
void ObjectRobotExec(task *);
void ObjectRobotExec_Display(task *);
void ObjectRobotExec_DisplayDelayed(task *);
Npc26State *AllocPatrolRobotWork(task *);
void FreePatrolRobotWork(task *);
void SetPatrolRobotState(task *,s32);
void UpdatePatrolRobotState(task *);
void RequestPatrolRobotState(task *,s32);
s32 GetOtherPatrolRobotIndex(task *);
s32 IsOtherPatrolRobotAhead(task *);
void PatrolRobotEnterWait(task *);
void PatrolRobotWait(task *);
void PatrolRobotEnterPatrol(task *);
void PatrolRobotFollowPath(task *);
void ScalePatrolRobotCollision(task *);
void PatrolRobotTrackPlayer(task *);
void StartPatrolRobotAlarm(task *);
void PatrolRobotWatchPlayer(task *);
/* Only X and Y of the angle output are written by the Native path helper. */
s32 SamplePatrolRobotPath(const PATH_TAG *,s32 *,f32 *,f32,NJS_POINT3 *,Angle3 *);
s32 IsPlayerAheadOnRobotPath(task *,const PATH_TAG *);
Npc26Node *AddRobotPositionNode(task *,const NJS_POINT3 *);
void RemoveRobotPositionNode(Npc26Node *);
void UpdateRobotPositionNode(Npc26Node *);
void DrawRobotPositionNode(Npc26Node *);
void AddRobotTrailNode(task *,const NJS_POINT3 *);
void RemoveRobotTrailNode(Npc26Node *);
void UpdateRobotTrailNode(Npc26Node *);
void DrawRobotTrailNode(Npc26Node *);
void PatrolRobotSensorExec(task *);
task *CreateFogRader(void);
void FogRaderExec(task *);
void FogRaderExec_DisplayDelayed(task *);

size_assert(Npc26State,84);
size_assert(Npc26Runtime,24);
size_assert(Npc26Node,32);
size_assert(Npc26FadeColor,4);
size_assert(Npc26FadeStep,4);
static_assert(offsetof(Npc26State,index)==0);
static_assert(offsetof(Npc26State,state)==4);
static_assert(offsetof(Npc26State,nextState)==8);
static_assert(offsetof(Npc26State,phaseTimer)==12);
static_assert(offsetof(Npc26State,timer)==16);
static_assert(offsetof(Npc26State,wait)==20);
static_assert(offsetof(Npc26State,initialPosition)==24);
static_assert(offsetof(Npc26State,initialAngles)==36);
static_assert(offsetof(Npc26State,previousPosition)==48);
static_assert(offsetof(Npc26State,pathIndex)==60);
static_assert(offsetof(Npc26State,pathFraction)==64);
static_assert(offsetof(Npc26State,targetPitch)==68);
static_assert(offsetof(Npc26State,targetYaw)==72);
static_assert(offsetof(Npc26State,rollSpeed)==76);
static_assert(offsetof(Npc26State,matrix)==80);
static_assert(offsetof(Npc26Runtime,emitting)==0);
static_assert(offsetof(Npc26Runtime,camera)==4);
static_assert(offsetof(Npc26Runtime,active)==8);
static_assert(offsetof(Npc26Runtime,visible)==12);
static_assert(offsetof(Npc26Runtime,first)==16);
static_assert(offsetof(Npc26Runtime,second)==20);
static_assert(sizeof(Npc26State)<=NPC26_RUNTIME_OFFSET);
static_assert(NPC26_RUNTIME_OFFSET+sizeof(Npc26Runtime)==NPC26_WORK_BYTES);
static_assert(offsetof(Npc26Node,position)==0);
static_assert(offsetof(Npc26Node,life)==12);
static_assert(offsetof(Npc26Node,timer)==16);
static_assert(offsetof(Npc26Node,previous)==20);
static_assert(offsetof(Npc26Node,next)==24);
static_assert(offsetof(Npc26Node,owner)==28);
static_assert(offsetof(Npc26FadeColor,color)==0);
static_assert(offsetof(Npc26FadeStep,step)==0);
static_assert(NPC26_FADE_COLOR_OFFSET+sizeof(Npc26FadeColor)<=sizeof(egg_quarters_stg26_d_13_bytes));
static_assert(NPC26_FADE_STEP_OFFSET+sizeof(Npc26FadeStep)<=sizeof(egg_quarters_stg26_d_13_bytes));
static_assert(NPC26_FADE_COLOR_OFFSET%4==0 && NPC26_FADE_STEP_OFFSET%4==0);
size_assert(NJS_POINT3,12);
size_assert(Angle3,12);
size_assert(NJS_MATRIX,48);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
size_assert(GJS_MODEL,36);
size_assert(PATH_TAG,16);
size_assert(CCL_INFO,48);
size_assert(Stg37CameraCollisionSpec,40);
size_assert(NJS_POLYGON_VTX,16);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Angle3,x)==0 && offsetof(Angle3,y)==4 && offsetof(Angle3,z)==8);
static_assert(offsetof(PATH_TAG,pathtype)==0 && offsetof(PATH_TAG,points)==2 && offsetof(PATH_TAG,tblhead)==8);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4 && offsetof(NJS_CNK_MODEL,r)==20);
static_assert(offsetof(CCL_INFO,a)==20 && offsetof(CCL_INFO,b)==24);
static_assert(offsetof(NJS_POLYGON_VTX,col)==12);
static_assert(offsetof(OBJ_CAMERAENTRY,colpos)==16);
static_assert(offsetof(Stg37CameraCollisionSpec,type)==0);
static_assert(offsetof(Stg37CameraCollisionSpec,position)==4);
static_assert(offsetof(Stg37CameraCollisionSpec,angle)==16);
static_assert(offsetof(Stg37CameraCollisionSpec,scale)==28);
static_assert(sizeof(egg_quarters_stg26_d_13_word_state)==8 && sizeof(egg_quarters_stg26_d_13_points)==24);
static_assert(sizeof(egg_quarters_npc_runtime_resources_collision_shapes_1)==96 && sizeof(egg_quarters_npc_runtime_resources_collision_shapes_2)==48);
static_assert(sizeof(egg_quarters_npc_runtime_resources_points_1)==24 && sizeof(egg_quarters_npc_billboard_vertices_njs_polygon_vtx_records)==64);
size_assert(OBJ_CAMERAENTRY,152);
static_assert(offsetof(task,disp)==20);
static_assert(offsetof(task,dest)==24);
static_assert(offsetof(task,disp_dely)==28);
static_assert(offsetof(task,ctp)==12 && offsetof(task,ptp)==8 && offsetof(task,awp)==64);
static_assert(offsetof(taskwk,cwp)==44 && offsetof(taskwk,pos)==20 && offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,wtimer)==6 && offsetof(taskwk,smode)==1);
static_assert(offsetof(colliwk,info)==12 && offsetof(colliwk,flag)==4);
static_assert(offsetof(Sa2GameState,objectUpdatesSuspended)==9);
static_assert(offsetof(Sa2GameState,hudControlBytes)+1==11);
static_assert(offsetof(Sa2GameState,missionIndex)==0x23);
static_assert(offsetof(Sa2GameState,stopped39)==0x39);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+4==0x42);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+5==0x43);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+11==0x49);
#endif
