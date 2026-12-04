/* Exact module symbol bindings from the actual Raw producer. */



/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
#include <common/placement_registry_gc.h>
extern PlacementRegistryEntry sand_ocean_placement_target_entries[80];
extern const float sand_ocean_placement_registry_float_zero;
static_assert(sizeof(sand_ocean_placement_target_entries) == 1600);

void PlacementTargetRegistryClear(void)
{
    int index;
    for (index = 0; index < 80L; ++index) {
        sand_ocean_placement_target_entries[index].key = 0;
        sand_ocean_placement_target_entries[index].kind = 0;
        sand_ocean_placement_target_entries[index].position.x = sand_ocean_placement_registry_float_zero;
        sand_ocean_placement_target_entries[index].position.y = sand_ocean_placement_registry_float_zero;
        sand_ocean_placement_target_entries[index].position.z = sand_ocean_placement_registry_float_zero;
    }
}
