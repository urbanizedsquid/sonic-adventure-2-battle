#ifndef OBJECT_STAGE22_MOBILE_DRAW_CONTEXT_H
#define OBJECT_STAGE22_MOBILE_DRAW_CONTEXT_H
#include <OBJECT/stage22_mobile_work.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmath.h>

/* Original scenery uses Ginja assets; the collision allocation remains BASIC. */
size_assert(GJS_OBJECT,0x38);
size_assert(GJS_MODEL,0x24);
size_assert(NJS_VECTOR,12);
size_assert(NJS_TEXLIST,8);
size_assert(Sa2GameState,0xF0);
static_assert(offsetof(GJS_OBJECT,model)==4);
static_assert(offsetof(GJS_OBJECT,pos)==8);
static_assert(offsetof(GJS_OBJECT,pos.x)==8);
static_assert(offsetof(GJS_OBJECT,pos.y)==0xC);
static_assert(offsetof(GJS_OBJECT,pos.z)==0x10);
static_assert(offsetof(GJS_OBJECT,ang[1])==0x18);
static_assert(offsetof(GJS_OBJECT,child)==0x2C);
static_assert(offsetof(GJS_OBJECT,sibling)==0x30);
static_assert(offsetof(GJS_MODEL,center)==0x14);
static_assert(offsetof(GJS_MODEL,r)==0x20);
static_assert(offsetof(NJS_VECTOR,x)==0);
static_assert(offsetof(NJS_VECTOR,y)==4);
static_assert(offsetof(NJS_VECTOR,z)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,ang.x)==8);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(taskwk,scl.x)==0x20);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);

/* Asset types and this provider signature are retained from Original's
 * recovered_stage45608/stage22_mobile_types.h. */
extern NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_1;
extern NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_2;
extern GJS_OBJECT crazy_gadget_ginja_geometry_ginja_objects;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_5;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_6;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_7;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_8;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_9;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_10;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_11;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_12;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_13;
/* Defining stg22D_24 and Original agree on the scalar API. */
f32 CapturePeriodicScalar(u32,s32,s32);
f32 fabsf(f32);
void CapsuleBombDrawModel(task *);
#endif
