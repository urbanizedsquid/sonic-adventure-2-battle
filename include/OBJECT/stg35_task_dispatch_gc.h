#ifndef OBJECT_STG35_TASK_DISPATCH_GC_H
#define OBJECT_STG35_TASK_DISPATCH_GC_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <types.h>
#include <stddef.h>

int32_t CheckRangeOut(task *);
void ApplyCollisionMode(task *);
extern task_exec stg35_object_goaldoor_exec_callback_table[4];

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(task_exec, 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, mode) == 0);
static_assert(sizeof(stg35_object_goaldoor_exec_callback_table) == 0x10);
#endif
