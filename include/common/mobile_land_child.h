#ifndef COMMON_MOBILE_LAND_CHILD_H
#define COMMON_MOBILE_LAND_CHILD_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_MODEL, 0x28);
static_assert(sizeof(u32) == 4 && sizeof(f32) == 4 && sizeof(void *) == 4);
static_assert(offsetof(task, exec) == 0x10);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_sort) == 0x20);
static_assert(offsetof(task, mwp) == 0x38);
static_assert(offsetof(NJS_OBJECT, model) == 4);
static_assert(offsetof(NJS_MODEL, r) == 0x24);

void MobileLandChildUpdate(task *);
void MobileLandChildDisplay(task *);
void MobileLandChildDestroy(task *);
task *MobileLandChildCreate(task *parent, NJS_OBJECT *object);
#endif
