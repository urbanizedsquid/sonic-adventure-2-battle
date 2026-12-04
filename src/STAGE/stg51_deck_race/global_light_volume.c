#include "assets/stg51D/global_light_volume.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};

s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};


/** Stage light volumes share a single manager that keeps track of nearby lighting regions. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *GlobalLightManager;



#include "assets/stg46D/global_light_volume_owned_shapes.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
int32_t CheckRangeOut(task *);

extern task *GlobalLightManager;
extern char GlobalLightManagerName[];
void ObjectGlobalLightManager(task *);
void UpdateGlobalLightContacts(task *);
void GlobalLightDisplay(task *);
void CCL_CalcRangeFromWork(colliwk *);

CCL_INFO GlobalLightShapes[4] = {
ASSET_GlobalLightShapes
};

void GlobalLightVolumeInit(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (!GlobalLightManager) {
        task *manager = CreateElementalTask(2, 1, ObjectGlobalLightManager, GlobalLightManagerName);
        if (!manager)
            return;
        GlobalLightManager = manager;
    }
    work->wtimer = work->ang.z & 3;
    work->ang.x = 0;
    work->ang.z &= ~0xFF;
    CCL_Init(tp, &GlobalLightShapes[work->wtimer], 1, CID_OBJECT);
    work->cwp->info->a = work->scl.x;
    work->cwp->info->b = work->scl.y;
    work->cwp->info->c = work->scl.z;
    if (work->wtimer == 0)
        work->cwp->info->angz = work->ang.z;
    CCL_CalcRangeFromWork(work->cwp);
    tp->exec = UpdateGlobalLightContacts;
    tp->disp = GlobalLightDisplay;
}




void GlobalLightDisplay(task * tp)
{
}

#include <samt/core.h>
#include <samt/sonic/player.h>

extern s32 GlobalLightPlayerHits[2];
s32 CheckRangeOut(task *tp);
void UpdateGlobalLight(task *tp);

s32 IsGlobalLightPlayerHit(colliwk *cwp, s32 player)
{
    CCL_HIT_INFO *hit = cwp->hit_info;
    CCL_HIT_INFO *end = cwp->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1)
            break;
        if (hit->hit_tp->twp->cwp->id == 0 && hit->hit_num == 0 &&
            player == IsThisTaskPlayer(hit->hit_tp))
            return 1;
    }
    return 0;
}

void UpdateGlobalLightContacts(task *tp)
{
    colliwk *cwp = tp->twp->cwp;
    s32 player;

    if (CheckRangeOut(tp))
        return;

    for (player = 0; player < 2; ++player) {
        if (IsGlobalLightPlayerHit(cwp, player))
            GlobalLightPlayerHits[player] = 1;
    }
    CCL_Entry(tp);
}


void ObjectGlobalLightManager(task *tp)
{
     tp ->exec = UpdateGlobalLight;
}


extern s32 GlobalLightPreviousHits[2];
extern s8 currentStageLightIndex;
void SetPlayerLightIndex(s32, s32);

void UpdateGlobalLight(task *tp)
{
    s32 player;

    for (player = 0; player < 2; ++player) {
        if (GlobalLightPlayerHits[player]) {
            if (!GlobalLightPreviousHits[player])
                SetPlayerLightIndex(5, player);
        } else if (GlobalLightPreviousHits[player]) {
            SetPlayerLightIndex(currentStageLightIndex, player);
        }

        GlobalLightPreviousHits[player] = GlobalLightPlayerHits[player];
        GlobalLightPlayerHits[player] = 0;
    }
}




#define __cdecl
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"







char GlobalLightManagerName[25] __attribute__((aligned(4))) = "ObjectGlobalLightManager";
