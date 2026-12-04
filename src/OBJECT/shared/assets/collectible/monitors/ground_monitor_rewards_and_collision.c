#include "assets/stg44D/ground_monitor_rewards_and_collision.inc"

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    s32 kind;
    void (*apply)(struct task *,s32);
} GC_REWARD_ENTRY;

extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern void GroundMonitorGrantRing10(struct task *, s32);
extern void GroundMonitorGrantLife(struct task *, s32);
extern void GroundMonitorGrantRing5(struct task *, s32);
extern void GroundMonitorGrantSpecial(struct task *, s32);
extern void GroundMonitorGrantRing20(struct task *, s32);
extern void GroundItemGrantBarrier(struct task *, s32);
extern void GroundItemGrantGrowth(struct task *, s32);
extern void GroundItemGrantMechHP12(struct task *, s32);
extern void GroundItemGrantThunderBarrier(struct task *, s32);
extern void GroundItemGrantNone(struct task *, s32);
extern void GroundItemGrantInvincibility(struct task *, s32);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *MadSpaceGroundMonitorRewardsAndCollisionTextureListPointers[6] = {
#include "assets/stg44D/MadSpaceGroundMonitorRewardsAndCollisionTextureListPointers.inc"
    MadSpaceGroundMonitorRewardsAndCollisionTextureListPointers_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
};

GC_REWARD_ENTRY GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";
