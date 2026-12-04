/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_collision_gc.h>
#include <MAIN/collision_range_api.h>
extern float tails_vs_eggman_2_capsule_damage_radius_growth_step;
extern const float tails_vs_eggman_2_capsule_bomb_item_box_growth_limit;
// Expand the damage collision until its size limit, updating the collision range each tick.
void DmgColExec(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += tails_vs_eggman_2_capsule_damage_radius_growth_step;
    if (work->scl.x >  tails_vs_eggman_2_capsule_bomb_item_box_growth_limit )
  {
        FreeTask(tp);
        return;
    }
    work->cwp->info->a = work->scl.x;
    CCL_CalcRange(tp);
    CCL_Entry(tp);
}
