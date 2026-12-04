#ifndef COMMON_REUSE_TASK_GC_H
#define COMMON_REUSE_TASK_GC_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <stddef.h>
size_assert(task,0x50);
static_assert(offsetof(task,ptp)==8);
static_assert(offsetof(task,ctp)==0xC);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp_dely)==0x1C);
static_assert(offsetof(task,disp_sort)==0x20);
static_assert(offsetof(task,ocp)==0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,work)==0x4C);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,id)==2);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
#endif
