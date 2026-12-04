#ifndef COMMON_STG07_REWARD_OBJECT_H
#define COMMON_STG07_REWARD_OBJECT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <MAIN/minimal_api.h>
#include <stddef.h>

/* F001_ref_fn_11 installs the root of a 0x188-byte allocation in fwp.
 * Its initializer uses this same gravity leaf; SDK forcewk is unrelated. */
#define STG07_PHYSICS_GRAVITY(p) (*(f32 *)((u8 *)(void *)(p)+0x84))

size_assert(task,80);
size_assert(taskwk,48);
size_assert(CCL_INFO,48);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(sizeof(s8)==1 && sizeof(u8)==1 && sizeof(s16)==2 && sizeof(u16)==2 && sizeof(s32)==4 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(void*)==4 && sizeof(task_exec)==4);
static_assert(offsetof(task,exec)==0x10 && offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18);
static_assert(offsetof(task,ocp)==0x30 && offsetof(task,twp)==0x34 && offsetof(task,fwp)==0x3C);
static_assert(offsetof(taskwk,smode)==1 && offsetof(taskwk,btimer)==3 && offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14);
static_assert(offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(0x84+sizeof(f32)<=0x188 && 0x84%4==0);
extern taskwk *playertwp[8];
extern CCL_INFO aquatic_mine_miu_texture_and_ginja_model_collision_shapes[3];
static_assert(sizeof(playertwp)==32 && sizeof(aquatic_mine_miu_texture_and_ginja_model_collision_shapes)==144 && sizeof(aquatic_mine_miu_texture_and_ginja_model_collision_shapes)<=148);
int32_t CheckRangeOut(task *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *,s8);
void InitializeMovableContact(task *);
void ReleaseMovableContact(task *);
void UpdateMovableObjectPush(task *);
s32 GetPlayerHoldingTask(task *);
void RewardObjectDisp(task *);
void ObjectPicInit(task *);
void ObjectPicDestroy(task *);
void ObjectPicUpdate(task *);
#endif
