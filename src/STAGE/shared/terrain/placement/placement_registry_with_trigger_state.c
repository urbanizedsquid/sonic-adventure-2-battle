#include <common/placement_target.h>

PlacementTargetEntry PlacementTargetEntries[80];
static_assert(sizeof(PlacementTargetEntries)==1600);
/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"

s32 PlacementTargetBreakCount;
s32 PlacementTargetUseClippedModel;
