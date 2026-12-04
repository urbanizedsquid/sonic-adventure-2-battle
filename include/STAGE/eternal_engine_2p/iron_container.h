#ifndef ETERNAL_ENGINE_2P_IRON_CONTAINER_H
#define ETERNAL_ENGINE_2P_IRON_CONTAINER_H

#include <STAGE/eternal_engine_2p/platform.h>

/* Draw the moving platform with frame-driven surface colors. */
#ifndef COMMON_IRON_CONTAINER_H
#define COMMON_IRON_CONTAINER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <stdlib.h>

typedef struct IronFragmentSpec {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} IronFragmentSpec;
typedef struct IronRenderInfo {
    u32 flags;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeCachedModel;
    GJS_MODEL *cachedModel;
} IronRenderInfo;
typedef struct IronCacheState {
    s32 enabled;
} IronCacheState;
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(IronFragmentSpec, 12);
size_assert(IronRenderInfo, 16);
size_assert(IronCacheState, 4);
static_assert(OFFSET_OF(task, awp) == 0x40);
static_assert(OFFSET_OF(task, awp_value) == 0x40);
static_assert(OFFSET_OF(IronFragmentSpec, count) == 8);
static_assert(OFFSET_OF(IronRenderInfo, cachedModel) == 12);
static_assert(OFFSET_OF(playerwk, basechar) == 1);
static_assert(OFFSET_OF(playerwk, equipment) == 0x24);
static_assert(OFFSET_OF(CCL_HIT_INFO, hit_tp) == 4);
extern IronCacheState EternalEngine2pIronContainerIronCacheState;
/* Only the CCL_INFO prefix of this external72-byte container is consumed. */
extern CCL_INFO eternal_engine_2p_iron_container_runtime_settings_collision_shapes;
extern IronFragmentSpec eternal_engine_2p_iron_container_runtime_settings_iron_fragment_spec_values[3];
extern IronRenderInfo eternal_engine_2p_iron_container_runtime_settings_iron_render_info_values[4];
BOOL CCL_InitShare(task *, CCL_INFO *, s32, u8);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *, f32, f32, f32);
CCL_HIT_INFO *CCL_GetHitInfo(task *, s32);
s32 CCL_GetHitCount(task *);
s32 player_breaks_task(task *, task *);
void AddScore(s32);
task *CreateResourceMinimalDrop(f32, f32, f32, s32);
s32 CheckFlag0x20(task *);
void SetFlag0x20(task *);
#endif

void ContainerIron(task *tp);
void ObjectIronContainerDest(task *tp);
void ContainerIron_1(task *tp);
void DrawGinjaModelDisplay(task *tp);
void DrawCachedModelDisplay(task *tp);

#endif
