#ifndef COMMON_STG11_PARENT_CHUNK_H
#define COMMON_STG11_PARENT_CHUNK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_MATRIX,48);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(task_exec)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang)==8);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4 && offsetof(NJS_CNK_OBJECT,child)==0x2C);
static_assert(offsetof(NJS_CNK_MODEL,center)==8 && offsetof(NJS_CNK_MODEL,r)==20);
extern NJS_TEXLIST iron_gate_textured_chunk_props_texture_list;
extern NJS_CNK_OBJECT iron_gate_textured_chunk_props_chunk_objects;
void DrawChunkChildWithoutFog(task *);
void late_EntryDrawTaskAtWithMatrix(task *,const NJS_POINT3 *,task_exec,f32);
void ObjectSirenDisp(task *);
#endif
