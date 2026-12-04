#ifndef COMMON_STG40_PROXIMITY_SOUND_H
#define COMMON_STG40_PROXIMITY_SOUND_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/motionwk.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(motionwk,64);
size_assert(NJS_POINT3,12);
size_assert(Sa2GameState,240);
static_assert(sizeof(s32)==4 && sizeof(int32_t)==4 && sizeof(s8)==1 && sizeof(f32)==4 && sizeof(void*)==4 && sizeof(task_exec)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(taskwk,pos)==0x14);
static_assert(offsetof(motionwk,spd)==0 && offsetof(NJS_VECTOR,y)==4);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37 && sizeof(sa2GameState.timeStopMask)==1);
static_assert(sizeof(playermwp)==32);

int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
s8 SE_CallTimed(s32,const void *,s32,s32,s16);
void ObjectSeTunnelExec(task *);
#endif
