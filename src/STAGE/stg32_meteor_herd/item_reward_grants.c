#include "assets/stg32D/item_reward_grants.inc"

/* Bind the item action callbacks to this module. */

#include <common/floating_reward_callbacks.h>


#include <common/item_growth.h>

void AddScore(s32);
void GetBarrierP(s32);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);

void ItemMonitorGrantBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetBarrierP(player);
}


void ItemMonitorGrantGrowth(task *tp, s32 player)
{
    AddScore(200);
    ItemGrowthCreateDefault(& tp -> twp -> pos );
}


void AddMechHP(s32, f32);
void GetThunderBarrierP(s32);
void GetInvincibleBodyForAMomentP(s32);


void ItemMonitorGrantMechHealth(task *tp, s32 player)
{
    AddScore(200);
    AddMechHP(player, 12.0f);
}
void ItemMonitorGrantThunderBarrier(task *tp, s32 player)
{
    AddScore(200);
    GetThunderBarrierP(player);
}


/* Action 7 gives no additional reward. */
void ItemMonitorGrantNone(task *tp, s32 player)
{
}

void ItemMonitorGrantInvincibility(task *tp, s32 player)
{
    AddScore(200);
    GetInvincibleBodyForAMomentP(player);
}




#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49) == 1188) ? 1 : -1];
extern char meteor_herd_floating_reward_model_sikake_01_128_texture_name[14];
extern NJS_TEXNAME MeteorHerdFloatingRewardModelTextureNames[1];
extern NJS_TEXLIST FloatingRewardTextures;
extern Sint16 meteor_herd_floating_reward_polygons[490];
extern CnkNormalStream49 meteor_herd_floating_reward_model_vertex_commands;
extern NJS_CNK_MODEL FloatingRewardModel;

char meteor_herd_floating_reward_model_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME MeteorHerdFloatingRewardModelTextureNames[1] = {
#include "assets/stg32D/MeteorHerdFloatingRewardModelTextureNames.inc"
    { MeteorHerdFloatingRewardModelTextureNames_fields_0(meteor_herd_floating_reward_model_sikake_01_128_texture_name) },
};

NJS_TEXLIST FloatingRewardTextures = {
#include "assets/stg32D/FloatingRewardTextures.inc"
    FloatingRewardTextures_fields_0(MeteorHerdFloatingRewardModelTextureNames)
};

Sint16 meteor_herd_floating_reward_polygons[490] = {
ASSET_lbl_32_data_7289C
};

CnkNormalStream49 meteor_herd_floating_reward_model_vertex_commands = {
ASSET_meteor_herd_floating_reward_model_vertex_commands
};

NJS_CNK_MODEL FloatingRewardModel = {
#include "assets/stg32D/FloatingRewardModel.inc"
    FloatingRewardModel_fields_0((Sint32 *)&meteor_herd_floating_reward_model_vertex_commands, meteor_herd_floating_reward_polygons)
};

#include "assets/boss_bigbogyD/floating_reward_dispatch.inc"
#include "assets/stg22D/floating_reward_dispatch.inc"
#include "assets/stg29D/floating_reward_dispatch.inc"

#include <common/floating_reward.h>

extern int32_t CheckRangeOut(task *);

CCL_INFO FloatingRewardCollision = {
ASSET_FloatingRewardCollision
};

void FloatingRewardGrantBarrier(task *, s32);
void FloatingRewardGrantGrowth(task *, s32);
void FloatingRewardGrantMechHP12(task *, s32);
void FloatingRewardGrantThunderBarrier(task *, s32);
void FloatingRewardGrantNone(task *, s32);
void FloatingRewardGrantInvincibility(task *, s32);

FloatingRewardAction FloatingRewardActions[11] = {
    {8, FloatingRewardGrantSpeedUp},
    {2, FloatingRewardGrantRing5},
    {10, FloatingRewardGrantLife},
    {0, FloatingRewardGrantRing10},
    {1, FloatingRewardGrantRing20},
    {3, FloatingRewardGrantBarrier},
    {4, FloatingRewardGrantGrowth},
    {5, FloatingRewardGrantMechHP12},
    {6, FloatingRewardGrantThunderBarrier},
    {7, FloatingRewardGrantNone},
    {9, FloatingRewardGrantInvincibility},
};

void ObjectItemBoxBalloon(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (work->mode == 0 || work->mode == 1 || work->mode == 2) {
        tp->disp_sort = FloatingRewardDrawFading;
        tp->disp = FloatingRewardDraw;
    }
    switch (work->mode) {
    case 0:
        tp->dest = FloatingRewardDestroy;
        tp->disp_sort = FloatingRewardDrawFading;
        tp->disp = FloatingRewardDraw;
        FloatingRewardInit(tp);
        break;
    case 1:
        FloatingRewardAppear(tp);
        break;
    case 2:
        FloatingRewardCollect(tp);
        break;
    case 3:
        FloatingRewardStartDisappear(tp);
        break;
    case 4:
        FloatingRewardDisappear(tp);
        break;
    case 5:
        CCL_Entry(tp);
        break;
    case 6:
        FloatingRewardDestroy(tp);
        /* fall through */
    default:
        work->mode = 0;
        break;
    }
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
}
