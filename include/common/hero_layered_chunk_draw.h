#ifndef COMMON_HERO_LAYERED_CHUNK_DRAW_H
#define COMMON_HERO_LAYERED_CHUNK_DRAW_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(sizeof(s8)==1 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,fwp)==0x3C && offsetof(task,awp)==0x40);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang)==8 && offsetof(taskwk,scl)==0x20);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
static_assert(offsetof(NJS_POINT3,x)==0);
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
static_assert(sizeof(playerActiveStageLightIndex)==2);
extern NJS_TEXLIST texlist_al_hero_obj_tex;
extern const f32 ChaostgheroAlHeroGardenFloatConstant_01;
extern const f32 ChaostgheroAlHeroGardenFloatConstant_02;
extern const f32 ChaostgheroAlHeroGardenFloatConstant_03;
void ApplyIndexedLight(s32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void AL_HeroLayeredObjectDisp(task *);
#endif
