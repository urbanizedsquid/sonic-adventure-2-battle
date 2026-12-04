#ifndef COMMON_STG08_HEIGHT_VISIBILITY_H
#define COMMON_STG08_HEIGHT_VISIBILITY_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njbasic.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(camposwk,64);
/* The constructor stores a 56-byte basic object allocation in mwp. */
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(NJS_POINT3,12);
static_assert(sizeof(u8)==1 && sizeof(s16)==2 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38);
static_assert(offsetof(taskwk,btimer)==3 && offsetof(taskwk,flag)==4 && offsetof(taskwk,pos)==0x14);
static_assert(offsetof(camposwk,pos)==0 && offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_OBJECT,model)==4 && offsetof(NJS_MODEL,r)==0x24);
extern const camposwk *pCameraLocations[4];
extern f32 security_hall_floor_visibility_boundary_y;
static_assert(sizeof(pCameraLocations)==16);
int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void ObjectStageExec(task *);
#endif
