/** Sky Rail's timed burst particle effect and its local state. */
#include "assets/stg06D/timed_burst.inc"

#include "src/STAGE/shared/assets/effects/explosions/timed_burst_models.inc"

#include <include/MAIN/chunk_texture_animation.h>

#include <common/timed_burst_uv_program.h>

TimedBurstUvProgram sky_rail_timed_burst_models_uv_program = {
ASSET_sky_rail_timed_burst_models_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg06D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&sky_rail_timed_burst_models_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &TimedBurstModelTableSlot0, &TimedBurstModel, &TimedBurstModelTableSlot2 };
