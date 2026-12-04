#include "assets/boss_bigbogyD/floating_reward_dispatch.inc"
#include "assets/stg22D/floating_reward_dispatch.inc"
#include "assets/stg29D/floating_reward_dispatch.inc"

#include <common/floating_reward.h>
#include <OBJECT/chunk_geometry.h>


typedef struct FloatingRewardVertexChunk {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[49];
    Uint32 end;
} FloatingRewardVertexChunk;
size_assert(FloatingRewardVertexChunk, 0x4A4);

char FloatingRewardTextureName[14] = {
ASSET_FloatingRewardTextureName
};

NJS_TEXNAME FloatingRewardTextureFiles[1] = {
#include "assets/boss_bigbogyD/FloatingRewardTextureFiles.inc"
    { FloatingRewardTextureFiles_fields_0(FloatingRewardTextureName) },
};

NJS_TEXLIST FloatingRewardTextures = {
#include "assets/boss_bigbogyD/FloatingRewardTextures.inc"
    FloatingRewardTextures_fields_0(FloatingRewardTextureFiles)
};

Sint16 FloatingRewardPolygons[490] = {
ASSET_FloatingRewardPolygons
};

FloatingRewardVertexChunk FloatingRewardVertices = {
ASSET_FloatingRewardVertices
};

NJS_CNK_MODEL FloatingRewardModel = {
#include "assets/boss_bigbogyD/FloatingRewardModel.inc"
    FloatingRewardModel_fields_0((Sint32 *)&FloatingRewardVertices, FloatingRewardPolygons)
};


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

void FloatingRewardUpdate(task *tp)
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
