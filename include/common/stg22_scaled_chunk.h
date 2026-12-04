#ifndef COMMON_STG22_SCALED_CHUNK_H
#define COMMON_STG22_SCALED_CHUNK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_POINT3,12);
size_assert(Angle3,12);
static_assert(sizeof(s32)==4 && sizeof(f32)==4 && sizeof(u8)==1 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(taskwk,btimer)==3);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang)==8 && offsetof(taskwk,scl)==0x20);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4 && offsetof(NJS_CNK_MODEL,r)==0x14);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_193;
extern NJS_TEXLIST *crazy_gadget_stage_texture_list_table_1[];
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ObjectLightADispSort(task *);
#endif
