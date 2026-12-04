#include <MAIN/stage_number_api.h>
#ifndef COMMON_WOOD_CONTAINER_H
#define COMMON_WOOD_CONTAINER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <stddef.h>
#include <stdlib.h>

#include <common/wood_fragment_spec.h>

#include <common/model_render_info.h>

typedef struct WoodRenderCacheState {
    s32 enabled;
} WoodRenderCacheState;

#include <common/capture_registry.h>

size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(ModelRenderInfo,16);
size_assert(WoodRenderCacheState, 4);
size_assert(WoodTaskRegistry,0x404);
size_assert(GJS_MODEL,36);
size_assert(NJS_CNK_MODEL,24);
size_assert(camposwk,0x40);
static_assert(sizeof(f32)==sizeof(((task *)0)->awp));
static_assert(OFFSET_OF(task,awp)==0x40);
static_assert(OFFSET_OF(task,awp_value)==0x40);
static_assert(OFFSET_OF(WoodFragmentSpec,count)==8);
static_assert(OFFSET_OF(ModelRenderInfo,cachedModel)==12);
static_assert(OFFSET_OF(WoodTaskRegistry,entryTableTail)==0x400);
static_assert(OFFSET_OF(playerwk,basechar)==1);
static_assert(OFFSET_OF(playerwk,equipment)==0x24);
static_assert(OFFSET_OF(CCL_HIT_INFO,hit_tp)==4);
static_assert(OFFSET_OF(GJS_MODEL,r)==0x20);
static_assert(OFFSET_OF(NJS_CNK_MODEL,r)==0x14);
static_assert(OFFSET_OF(camposwk,pos)==0);
static_assert(OFFSET_OF(camposwk,tgt)==0x24);

extern CCL_INFO wood_container_collision_shapes[1];
extern WoodFragmentSpec wood_container_resource_descriptor[3];
extern ModelRenderInfo wood_container_render_bindings[4];
extern WoodRenderCacheState wood_container_word_state;
extern WoodTaskRegistry wood_container_block_state;
extern NJS_TEXLIST wood_container_texture_list;
extern GJS_MODEL wood_container_model;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;

s32 CheckRangeOut(task *);
BOOL CCL_InitShare(task *,CCL_INFO *,s32,u8);
#ifndef STAGE_STG13_CONTAINER_API_H
s32 RegisterStackedObject(task *);
void UnregisterStackedObject(task *);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *);
#endif
f32 fabsf(f32);
void EmitRectangularDust(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *,f32,f32,f32);
void DebrisCreateChunkFragmentDefaultFlags(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_CNK_MODEL *,NJS_TEXLIST *);
void DebrisCreateChunkFragment(NJS_POINT3 *,s32,NJS_VECTOR *,Angle,f32,f32,NJS_CNK_MODEL *,NJS_TEXLIST *);
CCL_HIT_INFO *CCL_GetHitInfo(task *,s32);
s32 CCL_GetHitCount(task *);
s32 player_attacks_task(task *,task *);
void AddScore(s32);
void DeadOut(task *);
task *CreateResourceMinimalDrop(f32,f32,f32,s32);
int CheckFlag0x20(task *);
void SetFlag0x20(task *);
void SubtractVectors(const NJS_POINT3 *,const NJS_POINT3 *,NJS_POINT3 *);
void SelectShadowTextures(u32,const NJS_POINT3 *,f32);
void gjSetTexMtx(const NJS_POINT3 *,const Angle3 *);
void ClearShadowTextureState(void);
void OnControl3D(u32);
void OffControl3D(u32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void gjSetRenderControlMask(u32,u32);
void constant_material_set(f32,f32,f32,f32);
void LoadConstantAttr(void);
void LoadControl3D(void);
void ds_DrawModelClip(GJS_MODEL *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ContainerWood(task *);
void BreakableContainerDestroy(task *);
void WoodContainerExec(task *);
void WoodContainerDisp(task *);
void WoodContainerDispSort(task *);
#endif
