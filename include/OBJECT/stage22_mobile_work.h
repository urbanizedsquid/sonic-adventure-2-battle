#ifndef OBJECT_STAGE22_MOBILE_WORK_H
#define OBJECT_STAGE22_MOBILE_WORK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <stl/stddef.h>

/* Recovered prefix of the existing 0x48-byte allocation. The four consumers
 * allocate by the native byte count, never sizeof or arrays of this view. */
typedef struct Stage22MobileWork {
    NJS_OBJECT object;
    NJS_POINT3 center;
} Stage22MobileWork;
size_assert(Stage22MobileWork,0x44);
size_assert(NJS_OBJECT,0x38);
size_assert(NJS_MODEL,0x28);
static_assert(offsetof(Stage22MobileWork,object)==0);
static_assert(offsetof(Stage22MobileWork,center)==0x38);
static_assert(offsetof(Stage22MobileWork,center.x)==0x38);
static_assert(offsetof(Stage22MobileWork,center.y)==0x3C);
static_assert(offsetof(Stage22MobileWork,center.z)==0x40);
static_assert(offsetof(NJS_MODEL,center)==0x18);
static_assert(offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(Stage22MobileWork,object.evalflags)==0x0);
static_assert(offsetof(Stage22MobileWork,object.model)==0x4);
static_assert(offsetof(Stage22MobileWork,object.pos)==0x8);
static_assert(offsetof(Stage22MobileWork,object.pos.x)==0x8);
static_assert(offsetof(Stage22MobileWork,object.pos.y)==0xC);
static_assert(offsetof(Stage22MobileWork,object.pos.z)==0x10);
static_assert(offsetof(Stage22MobileWork,object.ang)==0x14);
static_assert(offsetof(Stage22MobileWork,object.ang.x)==0x14);
static_assert(offsetof(Stage22MobileWork,object.ang.y)==0x18);
static_assert(offsetof(Stage22MobileWork,object.ang.z)==0x1C);
static_assert(offsetof(Stage22MobileWork,object.scl)==0x20);
static_assert(offsetof(Stage22MobileWork,object.child)==0x2C);
static_assert(offsetof(Stage22MobileWork,object.sibling)==0x30);
static_assert(offsetof(Stage22MobileWork,object.re_quat)==0x34);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(colliwk,0xA8);
size_assert(CCL_INFO,0x30);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang.z)==0x10);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(CCL_INFO,push)==2);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,fwp)==0x3C);
static_assert(offsetof(task,awp_value)==0x40);
static_assert(offsetof(task,work.ptr)==0x4C);
static_assert(offsetof(taskwk,scl.z)==0x28);
#define MOBILE72(tp) ((Stage22MobileWork *)(tp)->awp)
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
#endif
