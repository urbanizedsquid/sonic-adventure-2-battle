#ifndef BOSS_FINALHAZARD_MODEL_TRACKING_H
#define BOSS_FINALHAZARD_MODEL_TRACKING_H

#include <stddef.h>
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>

typedef struct TrackedModelPoint {
    NJS_POINT3 *point;
    NJS_POINT3 offset;
    NJS_CNK_OBJECT *object;
} TrackedModelPoint;

size_assert(TrackedModelPoint, 0x14);
static_assert(offsetof(TrackedModelPoint, offset) == 0x4);
static_assert(offsetof(TrackedModelPoint, object) == 0x10);

extern NJS_POINT3 boss_last2_model_tracking_positions[27];
extern TrackedModelPoint boss_last2_model_tracking_tracked_model_point_values[27];
static_assert(sizeof(boss_last2_model_tracking_positions) == 0x144);
static_assert(sizeof(boss_last2_model_tracking_tracked_model_point_values) == 0x21c);

#endif
