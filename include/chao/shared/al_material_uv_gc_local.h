#ifndef MODEL_UV_LOCAL_H
#define MODEL_UV_LOCAL_H
#include <types.h>
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/task.h>
#include <stddef.h>

/* Two real formats share the scroll-record footprint, not their model sizes. */
typedef struct {
    GJS_OBJECT *original;
    GJS_OBJECT *copy;
    f32 x;
    f32 y;
    f32 stepX;
    f32 stepY;
} GJ_UV_SCROLL;
typedef struct {
    NJS_CNK_OBJECT *original;
    NJS_CNK_OBJECT *copy;
    f32 x;
    f32 y;
    f32 stepX;
    f32 stepY;
} CNK_UV_SCROLL;
typedef struct {
    s16 u;
    s16 v;
} MODEL_UV_PAIR;

extern f32 al_material_float_zero;
void *syCalloc(u32 count,u32 bytes);
void *MAlloc(u32 bytes);
void syFree(void *allocation);
void njMemCopy(void *destination,const void *source,u32 bytes);
void njMemCopy2(void *destination,const void *source,u32 halfwords);
void njMemCopy4(void *destination,const void *source,u32 words);
void DCFlushRange(void *buffer,u32 bytes);
void AL_MatApplyChaoColor(task *tp,s32 material);

void AL_UpdateGinjaUVScroll(GJ_UV_SCROLL *scroll);
void AL_FreeGinjaUVScroll(GJ_UV_SCROLL *scroll);
GJ_UV_SCROLL *AL_CreateGinjaUVScroll(GJS_OBJECT *object,f32 stepX,f32 stepY);
u8 *AL_CopyGinjaObjectTree(GJS_OBJECT *object,u8 *cursor);
u32 AL_CalcGinjaCopySize(GJS_OBJECT *object,u32 bytes);
void AL_MaterialInit(task *tp);
void AL_UpdateChunkUVScroll(CNK_UV_SCROLL *scroll);
void AL_FreeChunkUVScroll(CNK_UV_SCROLL *scroll);
CNK_UV_SCROLL *AL_CreateChunkUVScroll(NJS_CNK_OBJECT *object,f32 stepX,f32 stepY);
void AL_FreeChunkObjectTree(NJS_CNK_OBJECT *object);
NJS_CNK_OBJECT *AL_CopyChunkObjectTree(NJS_CNK_OBJECT *object);

typedef char check_gj_object[(sizeof(GJS_OBJECT)==56)?1:-1];
typedef char check_gj_model[(sizeof(GJS_MODEL)==36)?1:-1];
typedef char check_gj_array[(sizeof(GJS_ARRAY)==16 && offsetof(GJS_ARRAY,base_ptr)==8)?1:-1];
typedef char check_chunk_object[(sizeof(NJS_CNK_OBJECT)==56)?1:-1];
typedef char check_chunk_model[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char check_scroll[(sizeof(GJ_UV_SCROLL)==24 && sizeof(CNK_UV_SCROLL)==24)?1:-1];
typedef char check_task[(offsetof(task,twp)==0x34)?1:-1];

/* Native scroll, geometry and texture-coordinate accesses used by unit34. */
size_assert(GJ_UV_SCROLL,0x18);
size_assert(CNK_UV_SCROLL,0x18);
size_assert(MODEL_UV_PAIR,4);
static_assert(offsetof(MODEL_UV_PAIR,u)==0);
static_assert(offsetof(MODEL_UV_PAIR,v)==2);
static_assert(offsetof(GJ_UV_SCROLL,original)==0x0);
static_assert(offsetof(GJ_UV_SCROLL,copy)==0x4);
static_assert(offsetof(GJ_UV_SCROLL,x)==0x8);
static_assert(offsetof(GJ_UV_SCROLL,y)==0xC);
static_assert(offsetof(GJ_UV_SCROLL,stepX)==0x10);
static_assert(offsetof(GJ_UV_SCROLL,stepY)==0x14);
static_assert(offsetof(CNK_UV_SCROLL,original)==0x0);
static_assert(offsetof(CNK_UV_SCROLL,copy)==0x4);
static_assert(offsetof(CNK_UV_SCROLL,x)==0x8);
static_assert(offsetof(CNK_UV_SCROLL,y)==0xC);
static_assert(offsetof(CNK_UV_SCROLL,stepX)==0x10);
static_assert(offsetof(CNK_UV_SCROLL,stepY)==0x14);
static_assert(offsetof(GJS_ARRAY,id)==0x0);
static_assert(offsetof(GJS_ARRAY,stride)==0x1);
static_assert(offsetof(GJS_ARRAY,count)==0x2);
static_assert(offsetof(GJS_ARRAY,attrflags)==0x4);
static_assert(offsetof(GJS_ARRAY,base_ptr)==0x8);
static_assert(offsetof(GJS_ARRAY,size)==0xC);
static_assert(offsetof(GJS_OBJECT,evalflags)==0x0);
static_assert(offsetof(GJS_OBJECT,model)==0x4);
static_assert(offsetof(GJS_OBJECT,pos)==0x8);
static_assert(offsetof(GJS_OBJECT,ang)==0x14);
static_assert(offsetof(GJS_OBJECT,scl)==0x20);
static_assert(offsetof(GJS_OBJECT,child)==0x2C);
static_assert(offsetof(GJS_OBJECT,sibling)==0x30);
static_assert(offsetof(GJS_OBJECT,re_quat)==0x34);
static_assert(offsetof(GJS_MODEL,arrays)==0x0);
static_assert(offsetof(GJS_MODEL,vlist)==0x4);
static_assert(offsetof(GJS_MODEL,opaque)==0x8);
static_assert(offsetof(GJS_MODEL,transparent)==0xC);
static_assert(offsetof(GJS_MODEL,nbOpaque)==0x10);
static_assert(offsetof(GJS_MODEL,nbTrans)==0x12);
static_assert(offsetof(GJS_MODEL,center)==0x14);
static_assert(offsetof(GJS_MODEL,r)==0x20);
static_assert(offsetof(NJS_CNK_OBJECT,evalflags)==0x0);
static_assert(offsetof(NJS_CNK_OBJECT,model)==0x4);
static_assert(offsetof(NJS_CNK_OBJECT,pos)==0x8);
static_assert(offsetof(NJS_CNK_OBJECT,ang)==0x14);
static_assert(offsetof(NJS_CNK_OBJECT,scl)==0x20);
static_assert(offsetof(NJS_CNK_OBJECT,child)==0x2C);
static_assert(offsetof(NJS_CNK_OBJECT,sibling)==0x30);
static_assert(offsetof(NJS_CNK_OBJECT,re_quat)==0x34);
static_assert(offsetof(NJS_CNK_MODEL,vlist)==0x0);
static_assert(offsetof(NJS_CNK_MODEL,plist)==0x4);
static_assert(offsetof(NJS_CNK_MODEL,center)==0x8);
static_assert(offsetof(NJS_CNK_MODEL,r)==0x14);
#endif
