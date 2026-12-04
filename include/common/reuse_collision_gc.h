#ifndef COMMON_REUSE_COLLISION_GC_H
#define COMMON_REUSE_COLLISION_GC_H
#include <common/reuse_task_gc.h>
#include <samt/sonic/c_colli.h>
size_assert(CCL_INFO,0x30);
static_assert(offsetof(CCL_INFO,damage)==3);
static_assert(offsetof(CCL_INFO,center)==8);
static_assert(offsetof(CCL_INFO,a)==0x14);
size_assert(colliwk,0xA8);
static_assert(offsetof(colliwk,flag)==4);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(colliwk,mytask)==0x9C);
static_assert(offsetof(colliwk,hit_cwp)==0xA4);
#endif
