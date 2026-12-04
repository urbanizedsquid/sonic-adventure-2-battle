#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/light.h>
#include <common/task_light_api.h>

s32 CheckRangeOutWithR(task *tp, f32 radiusSquared);
void TorchUpdate(task *tp);
void TorchDisplay(task *tp);
void TorchDestroy(task *tp);

extern LIGHT TorchLights;
// Use the placement radius to decide when to install the torch callbacks.
void TorchInitialize(task *tp)
{
    if (!CheckRangeOutWithR(tp, tp->twp->scl.x * tp->twp->scl.x)) {
        tp->disp = TorchDisplay;
        tp->dest = TorchDestroy;
        tp->exec = TorchUpdate;
    }
}



void TorchDestroy(task *tp)
{
}

// Apply the flickering light separately to eligible players in range.
void TorchUpdate(task *tp)
{
    taskwk *work = tp->twp;
    s32 player;

    /* Add a flickering light separately to each player in range. */
    if (!CheckRangeOutWithR(tp, work->scl.x * work->scl.x)) {
        for (player = 0; player < 2; ++player) {
            LIGHT *light = TaskLightAddInfluence(&TorchLights, player, &work->pos, tp->twp->scl.x);
            if (light)
                TaskLightRandomize(light);
        }
    }
}

void TorchDisplay(task *tp)
{
}

#include "assets/stg21D/diffuse_object_50_ver_vertex_streams.inc"

LIGHT TorchLights = {
ASSET_TorchLights
};
