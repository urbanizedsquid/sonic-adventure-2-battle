#include "src/STAGE/stg54_grind_race/assets/ninja_vertex_and_savepoint_geometry.inc"
typedef struct SavepointWork SavepointWork;

f32 SavepointTimeNumberScale =
ASSET_SavepointTimeNumberScale
;
f32 SavepointTimeSeparatorXStep =
ASSET_SavepointTimeSeparatorXStep
;
f32 SavepointTimeSecondNumberXStep =
ASSET_SavepointTimeSecondNumberXStep
;

SavepointWork *SavepointCurrentWork __attribute__((aligned(8)));
