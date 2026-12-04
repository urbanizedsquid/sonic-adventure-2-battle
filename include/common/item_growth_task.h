#ifndef COMMON_ITEM_GROWTH_TASK_H
#define COMMON_ITEM_GROWTH_TASK_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <stddef.h>
/* The creators allocate this complete 24-byte node. */
typedef struct GrowthNode {
 NJS_POINT3 position;
 f32 radius;
 f32 limit;
 struct GrowthNode *next;
} GrowthNode;
#define ITEM_GROWTH_HEAD(tp) ((GrowthNode *)(tp)->fwp)
size_assert(GrowthNode,24);
size_assert(NJS_POINT3,12);
static_assert(offsetof(GrowthNode,position)==0);
static_assert(offsetof(GrowthNode,radius)==12);
static_assert(offsetof(GrowthNode,limit)==16);
static_assert(offsetof(GrowthNode,next)==20);
static_assert(offsetof(task,fwp)==0x3C);
GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *,f32);
void ExpManExec(task *);
void ItemGrowthDraw(task *);
void ItemGrowthDestroy(task *);
s32 ItemGrowthQuery(NJS_POINT3 *);
#endif
