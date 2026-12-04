/** Iron Gate's timed particle burst effect. */
#include "assets/stg11D/timed_burst_models.inc"

#include "src/STAGE/shared/assets/effects/explosions/timed_burst_models.inc"

#include <common/timed_burst_uv_program.h>

TimedBurstUvProgram iron_gate_timed_burst_models_uv_program = {
ASSET_iron_gate_timed_burst_models_uv_program
};
#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include <common/timed_burst_uv_program.h>
extern TimedBurstUvProgram iron_gate_timed_burst_models_uv_program;
extern NJS_CNK_MODEL TimedBurstModelTableSlot0;
extern NJS_CNK_MODEL TimedBurstModel;
extern NJS_CNK_MODEL TimedBurstModelTableSlot2;

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg11D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&iron_gate_timed_burst_models_uv_program, NULL, NULL, NULL)
};

#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {&TimedBurstModelTableSlot0,&TimedBurstModel,&TimedBurstModelTableSlot2};
