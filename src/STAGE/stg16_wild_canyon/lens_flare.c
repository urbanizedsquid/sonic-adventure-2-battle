/** Wild Canyon lens flare based on the player's region and the current view. */


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/stage_fog.h>
#include <common/lens_flare.h>
#include <samt/sonic/player.h>
#include <MAIN/camera_position_api.h>

extern task *FogZoneTasks[];
enum { FOG_ZONE_LIMIT = 6 };

void FogZoneUpdate(task *);
void FogZoneDestroy(task *);
void FogZoneDrawLate(task *);

s32 RegisterFogZone(task *tp)
{
    int index;
    for (index = 0; index < FOG_ZONE_LIMIT; ++index) {
        if (!FogZoneTasks[index]) {
            FogZoneTasks[index] = tp;
            return 1;
        }
    }
    return 0;
}

void UnregisterFogZone(task *tp)
{
    int index;
    for (index = 0; index < FOG_ZONE_LIMIT; ++index) {
        if (FogZoneTasks[index] == tp)
            FogZoneTasks[index] = NULL;
    }
}

s32 IsNearestFogZone(task *tp)
{
    f32 distance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &tp->twp->pos);
    int index;
    for (index = 0; index < FOG_ZONE_LIMIT; ++index) {
        if (FogZoneTasks[index] && njDistanceP2P(
                &pCameraLocations[CurrentCameraNumber]->pos, &FogZoneTasks[index]->twp->pos) < distance)
            return 0;
    }
    return 1;
}

void InitializeFogZone(task *tp)
{
    tp->exec = FogZoneUpdate;
    tp->dest = FogZoneDestroy;
    tp->disp_dely = FogZoneDrawLate;
    if (tp->twp->ang.x & 1)
        RegisterFogZone(tp);
}


void FogZoneUpdate(task *tp)
{
}

void FogZoneDrawLate(task *tp)
{
    f32 x = playertwp[0]->pos.x - 200.0f;
    f32 z = playertwp[0]->pos.z;
    f32 distance = x * x + z * z;
    if (playertwp[0]->pos.y < 600.0f && distance > 4900.0f)
        return;
    if ((tp->twp->ang.x & 1) && !IsNearestFogZone(tp))
        return;
    DrawLensFlares(&tp->twp->pos);
}

void FogZoneDestroy(task *tp)
{
    UnregisterFogZone(tp);
}


#include "samt/core.h"
#include "samt/sonic/task.h"

task *FogZoneTasks[6] = {NULL};
