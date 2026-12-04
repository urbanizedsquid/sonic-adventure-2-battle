#ifndef COMMON_TASK_LIGHT_H
#define COMMON_TASK_LIGHT_H
#include "common/task_light_api.h"
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/light.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>
#include <stddef.h>
/* Actual producer allocates 0x404 bytes: two signed counts and two 16-entry banks. */
typedef struct TaskLightInput {
    s16 count[2];
    LIGHT entries[2][16];
} TaskLightInput;
#define TASK_LIGHT_WORK(tp) ((TaskLightInput *)(tp)->mwp)
size_assert(TaskLightInput,0x404);
size_assert(LIGHT,32);
size_assert(LIGHT_GC,48);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_VECTOR,12);
static_assert(offsetof(TaskLightInput,entries)==4);
static_assert(sizeof(((TaskLightInput *)0)->entries[0])==0x200);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(LIGHT,x)==0);
static_assert(offsetof(LIGHT,inten)==0xC);
static_assert(offsetof(LIGHT,ambient)==0x10);
static_assert(offsetof(LIGHT,r)==0x14);
static_assert(offsetof(LIGHT,g)==0x18);
static_assert(offsetof(LIGHT,b)==0x1C);
static_assert(offsetof(LIGHT_GC,lr)==0xC);
static_assert(offsetof(LIGHT_GC,ar)==0x18);
static_assert(offsetof(LIGHT_GC,flag)==0x24);
static_assert(offsetof(LIGHT_GC,pad)==0x28);
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
extern s8 playerActiveStageLightIndex[2];
/* Eight-byte Original owner, consumed first word is the controller task pointer. */
extern task *TaskLightController;
f32 fabsf(f32);
void SetLightRecord(u32,LIGHT *);
void SetPlayerLightIndex(s32,s32);

int TaskLightBlend(task *,LIGHT *,int);
int TaskLightBlendGC(task *,LIGHT *,LIGHT_GC *,int);
void EfObjLightExec(task *);
void TaskLightDraw(task *);
#endif
