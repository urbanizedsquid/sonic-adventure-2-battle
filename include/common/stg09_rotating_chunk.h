#ifndef COMMON_STG09_ROTATING_CHUNK_H
#define COMMON_STG09_ROTATING_CHUNK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
static_assert(sizeof(Angle)==4 && sizeof(u16)==2 && sizeof(f32)==4 && sizeof(void*)==4 && sizeof(task_exec)==4);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,wtimer)==6 && offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4 && offsetof(NJS_CNK_OBJECT,child)==0x2C);
static_assert(offsetof(NJS_CNK_MODEL,r)==0x14);
extern NJS_TEXLIST prison_lane_miu_ig011_ig014_models_texture_list;
extern NJS_CNK_OBJECT prison_lane_miu_ig011_ig014_models_chunk_object_2;
s32 njCnkCacheDrawModel(NJS_CNK_MODEL *);
void late_EntryDrawTaskWithMatrix(task *,task_exec,f32);
void DrawRotatingChildChunk(task *);
void ObjectSirenDisp(task *);
#endif
