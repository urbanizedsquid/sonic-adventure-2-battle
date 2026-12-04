#ifndef COMMON_FALLING_PLACEMENT_H
#define COMMON_FALLING_PLACEMENT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/c_colli.h>
#include <include/MAIN/set_manager.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(CCL_INFO,0x30);
size_assert(Angle3,12);
static_assert(offsetof(task,ctp)==0xC);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,awp_value)==0x40);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
extern CCL_INFO FallingPlacementCollision[1];
extern const f32 FallingPlacementDustSpeed;
void FallingPlacementDraw(task *);
void FallingPlacementInitialize(task *);
void FallingPlacementDestroy(task *);
void FallingPlacementUpdate(task *);
s32 RegisterStackedObject(task *);
void UnregisterStackedObject(task *);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
f32 fabsf(f32);
void EmitRectangularDust(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
#endif
