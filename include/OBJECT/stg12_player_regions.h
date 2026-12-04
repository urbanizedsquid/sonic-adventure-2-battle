#ifndef OBJECT_STG12_PLAYER_REGIONS_H
#define OBJECT_STG12_PLAYER_REGIONS_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
/* Exact flags/object entries consumed by the main transition-area walker. */
typedef struct PlayerRegion {
    u32 flags;
    NJS_OBJECT *object;
} PlayerRegion;
extern PlayerRegion weapons_bed_stage_subprogram_settings_kill_collision_regions[2];
#endif
