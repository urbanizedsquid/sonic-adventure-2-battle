#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/light.h>
#include <common/task_light_api.h>

s32 CheckRangeOutWithR(task *tp, f32 radiusSquared);
void TorchUpdate(task *tp);
void TorchDisplay(task *tp);
void TorchDestroy(task *tp);

extern s32 egg_quarters_region_contacts_state_signed_words_2[2];
extern s32 egg_quarters_torch_light_previous[2];
extern LIGHT egg_quarters_animated_model_collision_and_light_lights[3];
extern f32 fabsf(f32);
// Use the placement radius to decide when to install the torch callbacks.
void ObjectTaimatsu(task *tp)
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
            if (!egg_quarters_region_contacts_state_signed_words_2[player] && !egg_quarters_torch_light_previous[player]) {
                taskwk *placement = tp->twp;
                s32 index = (s32)fabsf(placement->scl.z) % 3;
                LIGHT *light = TaskLightAddInfluence(&egg_quarters_animated_model_collision_and_light_lights[index], player,
                                                     &work->pos, placement->scl.x);
                if (light)
                    TaskLightRandomize(light);
            }
        }
    }
}

void TorchDisplay(task *tp)
{
}
