#ifndef COMMON_F001_REGION_QUERY_API_H
#define COMMON_F001_REGION_QUERY_API_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
/* Existing Stage13 region-query nominal result, factored unchanged from
 * family_F001.h and ef_crash3d_flags.h. The defining provider uses this API. */
typedef struct StageHitRegionResult {
    s32 flags;
    union {
        NJS_VECTOR normal;
        f32 normalComponents[3];
    };
    NJS_VECTOR velocity;
} StageHitRegionResult;
void QueryStageHitRegion(NJS_POINT3 *, StageHitRegionResult *);
size_assert(StageHitRegionResult,0x1C);
static_assert(OFFSET_OF(StageHitRegionResult,normal)==4);
static_assert(OFFSET_OF(StageHitRegionResult,velocity)==0x10);
#endif
