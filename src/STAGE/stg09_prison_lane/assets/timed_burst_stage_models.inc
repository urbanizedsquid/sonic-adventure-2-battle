/** Prison Lane's timed particle burst and its spawn logic. */
#include "assets/stg09D/timed_burst.inc"

#include "src/STAGE/shared/assets/effects/explosions/timed_burst_models.inc"

/* Timed burst model data and motion records. */

#include <common/timed_burst_uv_program.h>
extern TimedBurstUvProgram prison_lane_timed_burst_models_uv_program;

TimedBurstUvProgram prison_lane_timed_burst_models_uv_program = {
ASSET_prison_lane_timed_burst_models_uv_program
};
#include "include/MAIN/chunk_texture_animation.h"

#include <common/timed_burst_uv_program.h>

extern TimedBurstUvProgram prison_lane_timed_burst_models_uv_program;
extern NJS_CNK_MODEL TimedBurstModelTableSlot0;
extern NJS_CNK_MODEL TimedBurstModel;
extern NJS_CNK_MODEL TimedBurstModelTableSlot2;

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg09D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&prison_lane_timed_burst_models_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {
    &TimedBurstModelTableSlot0, &TimedBurstModel, &TimedBurstModelTableSlot2,
};
