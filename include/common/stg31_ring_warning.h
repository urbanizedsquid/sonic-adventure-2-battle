#ifndef COMMON_STG31_RING_WARNING_H
#define COMMON_STG31_RING_WARNING_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(colliwk,168);
size_assert(CCL_INFO,48);
size_assert(CCL_HIT_INFO,8);
size_assert(NJS_POINT3,12);
static_assert(sizeof(s8)==1 && sizeof(u8)==1 && sizeof(s16)==2 && sizeof(u16)==2 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,smode)==1 && offsetof(taskwk,wtimer)==6 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(NJS_POINT3,y)==4 && offsetof(colliwk,info)==0xC);
/* Damage is a signed SDK byte; the update edits its raw flag bits. */
static_assert(offsetof(CCL_INFO,damage)==3 && sizeof(((CCL_INFO*)0)->damage)==1);
static_assert(0xC+sizeof(CCL_INFO*)<=sizeof(colliwk) && 3+sizeof(u8)<=sizeof(CCL_INFO));
extern taskwk *playertwp[8];
static_assert(sizeof(playertwp)==32);
task *CCL_IsHitPlayer(task *);
s16 GetRingNumber(s32);
s8 SE_Call(s32,const void *,s32,s16);
void ObjectTogeExec(task *);
#endif
