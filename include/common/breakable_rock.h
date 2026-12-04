#ifndef COMMON_BREAKABLE_ROCK_H
#define COMMON_BREAKABLE_ROCK_H
#include <common/fragment_collapse.h>
#include <common/capture_registry.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <MAIN/c_colli_local.h>
#include <MAIN/player_lifecycle_local.h>
#include <MAIN/rumble_api.h>
#include <MAIN/minimal_api.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/clipped_model_api.h>
#define ROCK_FLOOR(tp) ((tp)->awp_value)
extern FragmentCollapseSpec DLContFragmentSpecs[24];
extern FragmentCollapseSpec DLContAlternateFragmentSpecs[24];
/* One intact model followed by24 debris model descriptors; Native extent400B. */
extern FragmentCollapseRenderInfo DLContRenderInfo[25];
extern NJS_TEXLIST *DLContTextureLists[5];
extern NJS_CNK_MODEL *DLContChunkModels[2];
extern WoodTaskRegistry wood_container_block_state;
extern s32 DLContUseCachedModels;
extern s32 CurrentCameraNumber;
extern CCL_INFO DLContCollisionInfo;
extern f32 DLContFragmentSpeedRange;
extern f32 DLContFragmentBaseSpeed;
extern const camposwk *pCameraLocations[4];
void DLContInit(task *);
void DLContDestroy(task *);
void DLContUpdate(task *);
void DLContDisplay(task *);
void SubtractVectors(const NJS_VECTOR *,const NJS_VECTOR *,NJS_VECTOR *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void OffControl3D(u32);
void OnControl3D(u32);
static_assert(offsetof(task,awp_value)==0x40);
#endif
