#ifndef COMMON_STG21_SWAYING_MODEL_H
#define COMMON_STG21_SWAYING_MODEL_H
#include <common/stage_model_draw_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

extern u32 sand_ocean_stg21_model_color;
#define STG21_MODEL_COLOR sand_ocean_stg21_model_color
extern NJS_TEXLIST sand_ocean_hikari_chunk_model_texture_list;
extern NJS_CNK_MODEL sand_ocean_hikari_chunk_model;
size_assert(task,80);
size_assert(taskwk,48);
size_assert(Sa2GameState,240);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(sizeof(unsigned int)==4 && sizeof(u32)==4 && sizeof(s32)==4 && sizeof(Angle)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,work.l)==0x4C);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,scl)==0x20);
static_assert(offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
static_assert(offsetof(NJS_CNK_MODEL,r)==20);

void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void OffControl3D(u32);
void OnControl3D(u32);
void gjSetChunkBlendFlags(s32);
void gjSetRenderControlMask(u32,u32);
void __njColorBlendingMode(int,int);
void DrawSwayingModel(task *);
#endif
