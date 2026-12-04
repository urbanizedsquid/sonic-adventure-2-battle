#ifndef BOSS_GOLEMD_ITEM_MONITOR_H
#define BOSS_GOLEMD_ITEM_MONITOR_H
#include <common/ground_monitor.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/rumble_api.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/constant_material_api.h>
#include <common/proximity_reward_icon_api.h>

void ItemMonitorInitialize(task *);
void ItemMonitorAppear(task *);
void ItemMonitorCollect(task *);
void ItemMonitorStartBreak(task *);
void ItemMonitorBreak(task *);
void ItemMonitorDrawBase(task *);
void ItemMonitorDrawOverlay(task *);
void ItemMonitorDestroy(task *);
void ItemMonitorGrantRing10(task *, s32);
void ItemMonitorGrantLife(task *, s32);
void ItemMonitorGrantRing5(task *, s32);
void ItemMonitorGrantSpeedUp(task *, s32);
void ItemMonitorGrantRing20(task *, s32);

extern GroundMonitorAction egg_golem_item_runtime_ground_monitor_action_records[11];
extern NJS_POINT3 egg_golem_item_runtime_points;
extern CCL_INFO egg_golem_sikake_04_geometry_collision_shapes[1];
extern NJS_TEXLIST egg_golem_sikake_04_geometry_texture_list;
extern NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_3;
extern NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_2;
extern NJS_CNK_MODEL egg_golem_sikake_04_geometry_chunk_model_1;

size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(playerwk,0x35C);
size_assert(EnemyWork,0x210);
size_assert(NJS_CNK_MODEL,0x18);
size_assert(NJS_TEXLIST,8);

size_assert(Sa2GameState,0xF0);
size_assert(colliwk,0xA8);
size_assert(CCL_INFO,0x30);
size_assert(NJS_POINT3,0xC);
size_assert(GroundMonitorAction,8);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(taskwk,ang.z)==0x10);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl.x)==0x20);
static_assert(offsetof(taskwk,scl.y)==0x24);
static_assert(offsetof(taskwk,scl.z)==0x28);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(EnemyWork,playerIndex)==0x44);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(CCL_INFO,center)==8);
static_assert(offsetof(playerwk,item)==0x10);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(GroundMonitorAction,id)==0);
static_assert(offsetof(GroundMonitorAction,give)==4);
#endif
