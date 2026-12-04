#ifndef COMMON_OPACITY_CHUNK_H
#define COMMON_OPACITY_CHUNK_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(CCL_INFO,48);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,awp_value)==0x40);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(taskwk,scl.x)==0x20);
extern NJS_CNK_MODEL OpacityChunkModel;
extern NJS_TEXLIST OpacityChunkTextures;
#if defined(OPACITY_CHUNK_OWNS_TAILS_EGGMAN_2_MODELS)
extern CCL_INFO OpacityChunkCollision[1];
#else
extern CCL_INFO OpacityChunkCollision;
#endif
extern const f32 OpacityChunkOne;
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void OpacityChunkDestroy(task *);

void OpacityChunkDraw(task *);
void OpacityChunkUpdate(task *);
void OpacityChunkInitialize(task *);
#endif
