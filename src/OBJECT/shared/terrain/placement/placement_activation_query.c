#include <common/placement_target_registry.h>
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

int PlacementFlagQuery(int index);
s32 EnemyIsGroupEmpty(u8 group);
f32 fabsf(f32 value);

s32 PlacementActivationQuery(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    s32 active;

    switch ((work->ang.z & 255) % 4) {
    case 0:
        return PlacementFlagQuery(work->ang.x & 255);
    case 1:
        return EnemyIsGroupEmpty(work->ang.x & 255);
    case 2:
        return !-PlacementTargetRegistryCount(work->ang.x & 255);
    case 3:
        active = 0;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        if (playertwp[0]) {
            njCalcPoint(NULL, &playertwp[0]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f && fabsf(point.x) < 100.0f &&
                point.z < 150.0f && point.z > -80.0f) {
                active = 1;
            }
        }
        if (playertwp[1]) {
            njCalcPoint(NULL, &playertwp[1]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f && fabsf(point.x) < 100.0f &&
                point.z < 150.0f && point.z > -80.0f) {
                active = 1;
            }
        }
        njPopMatrixEx();
        return active;
    default:
        return 1;
    }
}
