#ifndef BOSS_GOLEMD_ITEM_GROWTH_H
#define BOSS_GOLEMD_ITEM_GROWTH_H
#include <common/ground_monitor.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/njcollision.h>
/* Only the first pointer word of this retained eight-byte owner is consumed. */
extern task *ItemGrowthTask;
void ItemGrowthDraw(task *);
void ItemGrowthDestroy(task *);
void ItemMonitorUpdate(task *);
s32 ItemGrowthQuery(NJS_POINT3 *point);
size_assert(GrowthNode,0x18);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(Sa2GameState,0xF0);
size_assert(NJS_POINT3,0xC);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(GrowthNode,position)==0);
static_assert(offsetof(GrowthNode,radius)==0xC);
static_assert(offsetof(GrowthNode,limit)==0x10);
static_assert(offsetof(GrowthNode,next)==0x14);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
#endif
