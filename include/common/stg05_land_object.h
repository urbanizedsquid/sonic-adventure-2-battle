#ifndef COMMON_STG05_LAND_OBJECT_H
#define COMMON_STG05_LAND_OBJECT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(CCL_INFO,48);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(sizeof(int)==4 && sizeof(s32)==4 && sizeof(u32)==4 && sizeof(u16)==2 && sizeof(s16)==2 && sizeof(s8)==1 && sizeof(Angle)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38);
static_assert(offsetof(task,exec)==0x10 && offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18);
static_assert(offsetof(taskwk,smode)==1 && offsetof(taskwk,flag)==4 && offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14);
static_assert(offsetof(NJS_OBJECT,evalflags)==0 && offsetof(NJS_OBJECT,model)==4);
static_assert(offsetof(NJS_OBJECT,pos)==8 && offsetof(NJS_OBJECT,ang)==0x14);
static_assert(offsetof(NJS_MODEL,r)==0x24);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
extern NJS_OBJECT pumpkin_hill_pumpkin_hill_scenery_object;
extern s32 pumpkin_hill_pumpkin_hill_scenery_signed_words_2;
extern CCL_INFO pumpkin_hill_pumpkin_hill_scenery_collision_shapes_4[];
void ObjectGrvstoneDisp(task *);
void LandAddMobileEntry(u32,task *,void *);
void LandRemoveMobileEntry(task *,void *);
int32_t CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
BOOL CCL_InitShare(task *,CCL_INFO *,s32,u8);
void ObjectGrvstone(task *);
void ObjectGrvstoneDest(task *);
void ObjectGrvstoneExec(task *);
#endif
