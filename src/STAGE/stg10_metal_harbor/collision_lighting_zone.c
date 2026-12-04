/** Metal Harbor lighting regions that respond to player collision. */
#include "assets/stg10D/stage_speed_and_light.inc"

#include "sa2b_types.h"

f32 metal_harbor_stage_speed_base =
ASSET_lbl_10_data_159A30
;
f32 metal_harbor_stage_speed_variation =
ASSET_lbl_10_data_159A34
;

s32 LightingZoneContact[2] = {
ASSET_LightingZoneContact
};
s32 LightingZoneWasContact[2] = {
ASSET_LightingZoneWasContact
};

#include "assets/stg10D/lighting_zone_collisi.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO LightingZoneShapes[4] = {
ASSET_LightingZoneShapes
};
char LightingZoneManagerName[25] __attribute__((aligned(4))) = "ObjectGlobalLightManager";


#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern task *LightingZoneManager;
extern char LightingZoneManagerName[25];
extern CCL_INFO LightingZoneShapes[4];
extern s32 LightingZoneContact[2];
extern s32 LightingZoneWasContact[2];
extern s8 currentStageLightIndex;

s32 CheckRangeOut(task *tp);
void CCL_CalcRangeFromWork(colliwk *collision);
void SetPlayerLightIndex(s32 lightIndex, s32 player);

void LightingZoneDisplay(task *tp);
void LightingZoneUpdate(task *tp);
void ObjectGlobalLightManager(task *tp);
void LightingZoneManagerUpdate(task *tp);
// Create the shared light manager as needed and register the zone collision shape.
void LightingZoneInit(task *tp)
{
    taskwk *work = tp->twp;
    task *manager;

    if (!CheckRangeOut(tp)) {
        if (LightingZoneManager == NULL) {
            manager = CreateElementalTask(2, LEV_1, ObjectGlobalLightManager, LightingZoneManagerName);
            if (manager == NULL) {
                return;
            }
            LightingZoneManager = manager;
        }

        work->wtimer = work->ang.z & 3;
        work->ang.x = 0;
        work->ang.z &= ~0xff;
        CCL_Init(tp, &LightingZoneShapes[(u16)work->wtimer], 1, CID_OBJECT);
        work->cwp->info->a = work->scl.x;
        work->cwp->info->b = work->scl.y;
        work->cwp->info->c = work->scl.z;
        if ((u16)work->wtimer == 0) {
            work->cwp->info->angz = work->ang.z;
        }
        CCL_CalcRangeFromWork(work->cwp);
        tp->exec = LightingZoneUpdate;
        tp->disp = LightingZoneDisplay;
    }
}

void LightingZoneDisplay(task *tp)
{
}

s32 LightingZoneHasPlayer(colliwk *collision, s32 player)
{
    CCL_HIT_INFO *hit = collision->hit_info;
    CCL_HIT_INFO *end = collision->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1) {
            break;
        }
        if (hit->hit_tp->twp->cwp->id == CID_PLAYER &&
            hit->hit_num == 0 && player == IsThisTaskPlayer(hit->hit_tp)) {
            return 1;
        }
    }
    return 0;
}

void LightingZoneUpdate(task *tp)
{
    taskwk *work = tp->twp;
    colliwk *collision = work->cwp;
    s32 player;

    if (!CheckRangeOut(tp)) {
        for (player = 0; player < 2; ++player) {
            if (LightingZoneHasPlayer(collision, player)) {
                LightingZoneContact[player] = 1;
            }
        }
        CCL_Entry(tp);
    }
}

void ObjectGlobalLightManager(task *tp)
{
    tp->exec = LightingZoneManagerUpdate;
}

void LightingZoneManagerUpdate(task *tp)
{

    taskwk *work = tp->twp;
    s32 player;

    for (player = 0; player < 2; ++player) {
        if (LightingZoneContact[player]) {
            if (!LightingZoneWasContact[player]) {
                SetPlayerLightIndex(5, player);
            }
        } else {
            if (LightingZoneWasContact[player]) {
                SetPlayerLightIndex(currentStageLightIndex, player);
            }
        }
        LightingZoneWasContact[player] = LightingZoneContact[player];
        LightingZoneContact[player] = 0;
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *LightingZoneManager;
