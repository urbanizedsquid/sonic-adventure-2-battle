#ifndef COMMON_STG52_FACING_CHILD_H
#define COMMON_STG52_FACING_CHILD_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(camposwk,64);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(GJS_OBJECT,56);
size_assert(GJS_MODEL,36);
size_assert(NJS_TEXLIST,8);
static_assert(sizeof(Angle)==4 && sizeof(s32)==4 && sizeof(u32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang)==8 && offsetof(NJS_ANGLE3,y)==4);
static_assert(offsetof(camposwk,ang)==12);
static_assert(offsetof(GJS_OBJECT,model)==4 && offsetof(GJS_OBJECT,pos)==8 && offsetof(GJS_OBJECT,child)==0x2C);
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
extern NJS_TEXLIST short_city_2p_city_mesh_pair_alternate_texture_list;
extern GJS_OBJECT short_city_2p_city_mesh_pair_alternate_object_02;
size_assert(pCameraLocations,16);
void late_DrawModel(GJS_MODEL *);
void BillboardDraw(task *);
#endif
