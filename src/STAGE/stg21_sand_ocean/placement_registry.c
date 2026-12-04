


#include <common/placement_target_registry.h>

#define PLACEMENT_TARGET_CACHED_MODEL (PlacementTargetGinjaModels[3])

// Record a new placement key, kind, and position in the first free slot.
extern PlacementTargetEntry sand_ocean_placement_target_entries[80];
void PlacementTargetRegistryAdd(task *tp)
{
    // original bug - placement target registry reads task work before checking the task pointer.
    taskwk *twp = tp->twp;
    s32 key;
    s32 i;
    PlacementTargetEntry *entry;
    if (!(movableObjectUpdateFlags & 1)) {
        movableObjectUpdateFlags |= 1;
        PlacementTargetRegistryClear();
    }
    if (tp && tp->ocp) {
        OBJ_CONDITION *condition = tp->ocp;
        if (condition && condition->pObjEditEntry) {
            key = (s32)(uintptr_t)condition->pObjEditEntry;
            entry = sand_ocean_placement_target_entries;
            if (key) {
                for (i = 0; i < 80; ++i, ++entry)
                    if (entry->key == key) return;
                entry = sand_ocean_placement_target_entries;
                for (i = 0; i < 80; ++i, ++entry) {
                    if (!entry->key) {
                        entry->key = key;
                        entry->kind = twp->ang.x & 255;
                        entry->position = twp->pos;
                        break;
                    }
                }
            }
        }
    }
}
// Clear the placement registry slot keyed by this task's object entry.
void PlacementTargetRegistryRemove(task *tp)
{
    s32 key;
    s32 i;
    PlacementTargetEntry *entry;
    if (movableObjectUpdateFlags & 1) {
        if (tp && tp->ocp) {
            OBJ_CONDITION *condition = tp->ocp;
            if (condition && condition->pObjEditEntry) {
                key = (s32)(uintptr_t)condition->pObjEditEntry;
                entry = sand_ocean_placement_target_entries;
                if (key) {
                    for (i = 0; i < 80; ++i, ++entry) {
                        if (entry->key == key) {
                            entry->key = 0;
                            break;
                        }
                    }
                }
            }
        }
    }
}
// Count occupied registry slots of the requested kind while placement tracking is enabled.
int PlacementTargetRegistryCount(int kind)
{
    int i;
    PlacementTargetEntry *entry;
    int count = 0;

    if (!(movableObjectUpdateFlags & 1))
        return 0;

    entry = sand_ocean_placement_target_entries;
    for (i = 0; i < 80; ++i, ++entry) {
        if (entry->kind == kind && entry->key)
            ++count;
    }

    return count;
}


#include <MAIN/enemy_work_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/shinobi/sg_maloc.h>

extern CCL_INFO sand_ocean_stage_collision_shapes_4[1];

s32 CheckRangeOut(task *tp);
void PlacementTargetDest(task *tp);
void SandOceanTargetExec(task *tp);
void PlacementTargetDisp(task *tp);
void PlacementTargetDispDely(task *tp);
// Register the placement before the range check so distant targets are still counted.
void SandOceanTargetInit(task *tp)
{
    PlacementTargetRegistryAdd(tp);
    if (CheckRangeOut(tp))
        return;

    tp->fwp = syCalloc(1, 8);
    if (tp->fwp) {
        tp->disp = PlacementTargetDisp;
        tp->disp_dely = PlacementTargetDispDely;
        tp->exec = SandOceanTargetExec;
        tp->dest = PlacementTargetDest;
        CCL_Init(tp, sand_ocean_stage_collision_shapes_4, 1, 2);
        EnemyAllocWork(tp);
    }
}

void PlacementTargetDest(task *tp)
{
    EnemyReleaseGroup(tp);
    syFree(tp->fwp);
    tp->fwp = NULL;
}
#include <common/placement_target.h>

#include <samt/sonic/sound.h>

extern s32 sand_ocean_placement_registry_signed_words_2;
const f32 sand_ocean_placement_registry_float_zero = 0.0f;
// Award the hit once, remove the target from the registry and start its removal timer.
/** Scores the target's first valid hit and removes it from the linked group before the break animation ends. */
void SandOceanTargetExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (work->btimer) {
        if (work->btimer > 20) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
        ++work->btimer;
    } else {
        EnemyWork *enemy = (EnemyWork *)tp->mwp;
        if (((work->flag & 4) && (enemy->playerIndex == 0 || enemy->playerIndex == 1)) ||
            ((work->cwp->flag & 1) && work->cwp->hit_cwp->mytask->twp->id == 7)) {
            work->mode = 1;
            work->btimer = 1;
            AddScore(100);
            ItemBoxCreateGrowthLimit(&work->pos, 100.0f);
            SpawnTimedBurst(6, &work->pos);
            SE_Call(0x100C, NULL, 0, 0);
            PlacementTargetRegistryRemove(tp);
            ++sand_ocean_placement_registry_signed_words_2;
        } else {
            CCL_Entry(tp);
        }
    }
}


#include <common/placement_target.h>

PlacementTargetEntry sand_ocean_placement_target_entries[80];
s32 sand_ocean_placement_registry_signed_words_2;
s32 sand_ocean_placement_registry_signed_words_1;
