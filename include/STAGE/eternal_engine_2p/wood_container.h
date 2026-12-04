#ifndef ETERNAL_ENGINE_2P_WOOD_CONTAINER_H
#define ETERNAL_ENGINE_2P_WOOD_CONTAINER_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>

/* Breakable wood containers choose their fragment set by placement. */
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

typedef struct WoodFragmentSpec {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} WoodFragmentSpec;

#include <common/model_render_info.h>

typedef struct WoodRenderCacheState {
    s32 enabled;
} WoodRenderCacheState;


size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(WoodFragmentSpec,12);
size_assert(ModelRenderInfo,16);
size_assert(WoodRenderCacheState,4);
size_assert(WoodTaskRegistry,0x404);
size_assert(GJS_MODEL,36);
size_assert(NJS_CNK_MODEL,24);
size_assert(camposwk,0x40);
static_assert(sizeof(f32)==sizeof(((task *)0)->awp));
static_assert(OFFSET_OF(task,awp)==0x40);
static_assert(OFFSET_OF(task,awp_value)==0x40);
static_assert(OFFSET_OF(WoodFragmentSpec,count)==8);
static_assert(OFFSET_OF(ModelRenderInfo,cachedModel)==12);
static_assert(OFFSET_OF(WoodTaskRegistry,opaqueAfterEntries)==0x400);
static_assert(OFFSET_OF(playerwk,basechar)==1);
static_assert(OFFSET_OF(playerwk,equipment)==0x24);
static_assert(OFFSET_OF(CCL_HIT_INFO,hit_tp)==4);
static_assert(OFFSET_OF(GJS_MODEL,r)==0x20);
static_assert(OFFSET_OF(NJS_CNK_MODEL,r)==0x14);
static_assert(OFFSET_OF(camposwk,pos)==0);
static_assert(OFFSET_OF(camposwk,tgt)==0x24);
extern CCL_INFO eternal_engine_2p_wood_container_fragment_settings_collision_shapes[1];
extern WoodFragmentSpec eternal_engine_2p_wood_container_fragment_settings_wood_fragment_spec_values[3];
extern ModelRenderInfo eternal_engine_2p_wood_container_fragment_settings_render_info_values[4];
extern WoodRenderCacheState eternal_engine_2p_stage_runtime_private_wood_render_cache_state;
extern WoodTaskRegistry eternal_engine_2p_wood_container_registry_wood_task_registry;
extern NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_01;
extern GJS_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_02;
extern NJS_CNK_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_01;
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;

s32 CheckRangeOut(task *);
BOOL CCL_InitShare(task *,CCL_INFO *,s32,u8);
void EmitRectangularDust(const NJS_POINT3 *,f32,f32,const Angle3 *,f32,f32,f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *,f32,f32,f32);
CCL_HIT_INFO *CCL_GetHitInfo(task *,s32);
s32 CCL_GetHitCount(task *);
s32 player_attacks_task(task *,task *);
void AddScore(s32);
void DeadOut(task *);
task *CreateResourceMinimalDrop(f32,f32,f32,s32);
s32 CheckFlag0x20(task *);
void SetFlag0x20(task *);
void SubtractVectors(const NJS_POINT3 *,const NJS_POINT3 *,NJS_POINT3 *);
void SelectShadowTextures(u32,const NJS_POINT3 *,f32);
void gjSetTexMtx(const NJS_POINT3 *,const Angle3 *);
void ClearShadowTextureState(void);
void OnControl3D(u32);
void OffControl3D(u32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
#endif

// TODO: The Native literal section has four trailing zero alignment bytes.





/* Placement selects the debris group and its launch spread. */

void ContainerWood(task *tp);
void BreakableContainerDestroy(task *tp);
void ContainerWood_1(task *tp);
void ContainerWood_2(task *tp);
void ContainerWood_3(task *tp);

#endif
