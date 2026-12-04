#include "assets/stg55D/player_light_region_execute.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int CheckRangeOut(task *);
extern float njDistanceP2P(NJS_POINT3 *, NJS_POINT3 *);
extern taskwk *playertwp[];
extern int LostColony2pStageSignedWordValues[];
extern const float LostColony2pSceneFloatValues_01[];
extern const float LostColony2pSceneFloatValues_02[];
/** Marks each player independently when they enter the light's sphere. */
void PlayerLightRegionExecute(task *tp)
{
    taskwk *work = tp->twp;
    int i;
    if (!work->smode && CheckRangeOut(tp)) return;
    for (i = 0; i < 2; i++) {
        if (playertwp[i] && njDistanceP2P(&playertwp[i]->cwp->info->center, &work->pos) < LostColony2pSceneFloatValues_01[0] * (LostColony2pSceneFloatValues_02[0] + work->scl.x)) LostColony2pStageSignedWordValues[i] = 1;
    }
}

void PlayerLightRegionDisplay(task *tp)
{
}

const float LostColony2pSceneFloatValues_01[] = {
ASSET_LostColony2pSceneFloatValues_01
};
const float LostColony2pSceneFloatValues_02[] = {
ASSET_LostColony2pSceneFloatValues_02
};
