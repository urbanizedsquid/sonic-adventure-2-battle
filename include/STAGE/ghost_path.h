#include <OBJECT/stg00_task_resources.h>
#ifndef RECOVERED_STG00_GHOST_PATH_H
#define RECOVERED_STG00_GHOST_PATH_H
#define ghost_enemy_task_pointer basic_test_ghost_texture_runtime_task
#define ghost_enemy_texture_list_01 basic_test_scene_resources_texture_list_1
#define ghost_enemy_texture_list_02 basic_test_scene_resources_texture_list_2
#define ghost_enemy_texture_list_03 basic_test_scene_resources_texture_list_3
#define ghost_enemy_chunk_object_01 basic_test_scene_resources_chunk_object_13
#define ghost_enemy_chunk_object_02 basic_test_scene_resources_chunk_object_16
#define ghost_enemy_chunk_object_03 basic_test_scene_resources_chunk_object_19
#define ghost_enemy_motion_01 basic_test_scene_resources_motion_1
#define ghost_enemy_motion_02 basic_test_scene_resources_motion_2
#define ghost_enemy_motion_03 basic_test_ghost_motion_bank_word_data_1
#define ghost_enemy_motion_04 basic_test_ghost_motion_bank_word_data_2
#define ghost_enemy_motion_05 basic_test_enemy_variant_motion_resources_motion_1
#define ghost_enemy_motion_06 basic_test_enemy_variant_motion_resources_motion_2
#define ghost_enemy_collision_shapes basic_test_enemy_variant_motion_resources_collision_shapes
#define ghost_enemy_chunk_object_pointers_01 basic_test_enemy_variant_motion_resources_chunk_objects_1
#define ghost_enemy_chunk_object_pointers_02 basic_test_enemy_variant_motion_resources_chunk_objects_2
#define ghost_enemy_chunk_object_pointers_03 basic_test_enemy_variant_motion_resources_chunk_objects_3
#define ghost_enemy_chunk_object_pointers_04 basic_test_enemy_variant_motion_resources_chunk_objects_4
#define ghost_enemy_chunk_object_pointers_05 basic_test_enemy_variant_motion_resources_chunk_objects_5
#define ghost_enemy_e_ghostex_name basic_test_e_ghostex_texture_name
#define ghost_enemy_e_ghostex2_name basic_test_e_ghostex2_texture_name
#define ghost_enemy_e_ghostex3_name basic_test_e_ghostex3_texture_name
#define ghost_enemy_man_tex_name basic_test_man_tex_texture_name_2















#define GhostFreeTask GhostRetire




















#include <common/ghost_enemy.h>

#include <MAIN/path_local.h>
#include <include/MAIN/set_manager.h>
#include <stddef.h>

/* These path roles occupy witnessed scalar slots inside the actual 0x210-byte
 * enemy allocation; the canonical ghost record retains all surrounding bytes. */
#define CITY_OSCILLATION(e) ((e)->motion.ang_spd.x)
#define CITY_PATH_DISTANCE(e) ((e)->pathDistance)
#define CITY_PATH_SPEED(e) ((e)->pathSpeed)
#define CITY_PATH_INDEX(e) ((e)->effectFrame)
#define CITY_TINT(e) ((e)->deformation[0])
#define CITY_RANGE(e) ((e)->modelScale)

size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(EnemyWork,0x210);
size_assert(GhostResources,0x9C);
size_assert(PathTriggerWork,0x3C);
size_assert(Angle,4);
size_assert(f32,4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38 && offsetof(task,awp)==0x40 && offsetof(task,work)==0x4C);
static_assert(offsetof(EnemyWork,effectFrame)==0x46 && sizeof(((EnemyWork *)0)->effectFrame)==1);
static_assert(offsetof(EnemyWork,homePosition)==0x58 && offsetof(EnemyWork,homeOffset)==0x70 && offsetof(EnemyWork,previousPosition)==0x7C);
static_assert(offsetof(EnemyWork,modelScale)==0x98 && offsetof(EnemyWork,deformation)==0xAC && sizeof(((EnemyWork *)0)->deformation)==16);
static_assert(offsetof(EnemyWork,motion.ang_aim.y)==0x1C && offsetof(EnemyWork,targetAngularVelocity)==0x1C8);
static_assert(offsetof(EnemyWork,physics.shadow_radius)==0xEC && offsetof(EnemyWork,physics.shadow_ratio)==0xF0);
static_assert(offsetof(EnemyWork,animation)==0x1E0 && sizeof(((EnemyWork *)0)->animation)==0x30);
static_assert(offsetof(GhostResources,segments)==0 && sizeof(((GhostResources *)0)->segments)==0x90 && offsetof(GhostResources,resources)==0x90 && sizeof(((GhostResources *)0)->resources)==12);
static_assert(offsetof(PathTriggerWork,path)==0x38 && sizeof(((PathTriggerWork *)0)->path)==4);

size_assert(PATH_TAG,0x10);
size_assert(PathSample,0x44);
size_assert(NJS_VECTOR,12);
static_assert(offsetof(PATH_TAG,points)==2 && sizeof(((PATH_TAG *)0)->points)==2);
static_assert(offsetof(PATH_TAG,totallen)==4 && sizeof(((PATH_TAG *)0)->totallen)==4);
static_assert(offsetof(PathSample,pitch)==8 && sizeof(((PathSample *)0)->pitch)==4);
static_assert(offsetof(PathSample,roll)==12 && sizeof(((PathSample *)0)->roll)==4);
static_assert(offsetof(PathSample,distance)==0x10 && sizeof(((PathSample *)0)->distance)==4);
static_assert(offsetof(PathSample,position)==0x14 && sizeof(((PathSample *)0)->position)==12);
static_assert(offsetof(NJS_VECTOR,x)==0 && offsetof(NJS_VECTOR,y)==4 && offsetof(NJS_VECTOR,z)==8);

size_assert(CCL_INFO,0x30);
size_assert(reformwk,0x13C);
size_assert(NJS_CNK_OBJECT,0x38);
static_assert(offsetof(task,disp)==0x14 && sizeof(((task *)0)->disp)==4);
static_assert(offsetof(task,dest)==0x18 && sizeof(((task *)0)->dest)==4);
static_assert(offsetof(taskwk,mode)==0x0 && sizeof(((taskwk *)0)->mode)==1);
static_assert(offsetof(taskwk,btimer)==0x3 && sizeof(((taskwk *)0)->btimer)==1);
static_assert(offsetof(taskwk,wtimer)==0x6 && sizeof(((taskwk *)0)->wtimer)==2);
static_assert(offsetof(taskwk,ang)==0x8 && sizeof(((taskwk *)0)->ang)==12);
static_assert(offsetof(taskwk,pos)==0x14 && sizeof(((taskwk *)0)->pos)==12);
static_assert(offsetof(taskwk,scl)==0x20 && sizeof(((taskwk *)0)->scl)==12);
static_assert(offsetof(taskwk,cwp)==0x2C && sizeof(((taskwk *)0)->cwp)==4);
static_assert(offsetof(CCL_INFO,attr)==0x4 && sizeof(((CCL_INFO *)0)->attr)==4);
static_assert(offsetof(reformwk,mode)==0x0 && sizeof(((reformwk *)0)->mode)==1);
static_assert(offsetof(reformwk,inten)==0x4 && sizeof(((reformwk *)0)->inten)==4);
static_assert(offsetof(reformwk,freq)==0x8 && sizeof(((reformwk *)0)->freq)==4);
static_assert(offsetof(reformwk,speed)==0x10 && sizeof(((reformwk *)0)->speed)==4);
static_assert(offsetof(reformwk,workobj)==0x18 && sizeof(((reformwk *)0)->workobj)==4);
static_assert(offsetof(NJS_CNK_OBJECT,child)==0x2C && sizeof(((NJS_CNK_OBJECT *)0)->child)==4);
static_assert(offsetof(NJS_CNK_OBJECT,sibling)==0x30 && sizeof(((NJS_CNK_OBJECT *)0)->sibling)==4);

extern CCL_INFO basic_test_path_enemy_routes_inc_collision_shapes[1];
extern PATH_TAG *basic_test_path_enemy_routes_inc_route_table[12];
extern EnemyMotionEntry basic_test_path_ghost_exec_enemy_motion_entry_records[1];
extern NJS_CNK_OBJECT basic_test_scene_resources_chunk_object_10;

static_assert(offsetof(EnemyWork,motion.spd)==0x0 && sizeof(((EnemyWork *)0)->motion.spd)==12);
static_assert(offsetof(EnemyWork,motion.acc)==0xC && sizeof(((EnemyWork *)0)->motion.acc)==12);
static_assert(offsetof(EnemyWork,playerIndex)==0x44 && sizeof(((EnemyWork *)0)->playerIndex)==1);
static_assert(offsetof(EnemyWork,movementFlags)==0x4C && sizeof(((EnemyWork *)0)->movementFlags)==2);
static_assert(offsetof(EnemyWork,viewAngle)==0x1D4 && sizeof(((EnemyWork *)0)->viewAngle)==4);
static_assert(offsetof(EnemyWork,viewRangeSquared)==0x1D8 && sizeof(((EnemyWork *)0)->viewRangeSquared)==4);
static_assert(offsetof(EnemyWork,nearRangeSquared)==0x1DC && sizeof(((EnemyWork *)0)->nearRangeSquared)==4);
static_assert(offsetof(EnemyAnimation,frame)==0x0 && sizeof(((EnemyAnimation *)0)->frame)==4);
static_assert(offsetof(OrbitSteering,radius)==0x0 && sizeof(((OrbitSteering *)0)->radius)==4);
static_assert(offsetof(OrbitSteering,facing)==0x4 && sizeof(((OrbitSteering *)0)->facing)==4);
static_assert(sizeof(basic_test_path_enemy_routes_inc_collision_shapes)==0x30 && sizeof(basic_test_path_enemy_routes_inc_route_table)==48 && sizeof(basic_test_path_enemy_routes_inc_route_table[0])==4 && sizeof(basic_test_path_ghost_exec_enemy_motion_entry_records)==16);
void PathGhostReadPlacement(taskwk *,EnemyWork *,PathTriggerWork *);
void PathGhostInitReform(reformwk *);
void PathGhostInit(task *,taskwk *);
void PathGhostFadeOut(taskwk *,EnemyWork *);
void PathGhostCheckDamage(task *,taskwk *,EnemyWork *);
void PathGhostMoveAlongPath(task *,taskwk *,EnemyWork *);
void PathGhostDest(task *);
void GhostDeadOut(task *);
void PathGhostPatrolExec(task *,taskwk *,EnemyWork *);
void PathGhostFacePlayer(taskwk *,EnemyWork *);
void PathGhostHoverExec(task *,taskwk *,EnemyWork *);
void PathGhostCheckHomeRange(task *,taskwk *,EnemyWork *);
void PathGhostDisp(task *);
static_assert(offsetof(EnemyWork,motion.ang_spd.x)==0x24);
static_assert(offsetof(EnemyWork,pathDistance)==0x94);
static_assert(offsetof(EnemyWork,pathSpeed)==0x9C);
#endif
