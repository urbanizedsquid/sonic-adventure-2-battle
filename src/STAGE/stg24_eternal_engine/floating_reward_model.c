#include "assets/stg24D/floating_reward_model.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49) == 1188) ? 1 : -1];
extern char eternal_engine_sikake_01_128_label_7[14];
extern NJS_TEXNAME eternal_engine_floating_reward_model_texture_names[1];
#include <common/floating_reward.h>
extern Sint16 eternal_engine_floating_reward_model_signed_halfwords[490];
extern CnkNormalStream49 eternal_engine_floating_reward_model_vertex_commands;

#include "src/STAGE/stg24_eternal_engine/assets/floating_reward_models.inc"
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
