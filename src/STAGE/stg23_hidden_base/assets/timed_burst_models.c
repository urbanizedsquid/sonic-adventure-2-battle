#include "assets/stg23D/timed_burst_models.inc"

#include "src/STAGE/shared/assets/effects/explosions/timed_burst_models.inc"

#define UV_STRIP(count) struct { Sint16 polygonOffset, vertexCount; NJS_TEX keys[count]; }

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    UV_STRIP(14) stripAt11;
    UV_STRIP(14) stripAt54;
    UV_STRIP(5) stripAt97;
    UV_STRIP(14) stripAt113;
    UV_STRIP(26) stripAt156;
    UV_STRIP(5) stripAt235;
    UV_STRIP(3) stripAt251;
    UV_STRIP(14) stripAt261;
    UV_STRIP(14) stripAt304;
    UV_STRIP(14) stripAt347;
    UV_STRIP(5) stripAt390;
    UV_STRIP(3) stripAt406;
    UV_STRIP(14) stripAt416;
    UV_STRIP(5) stripAt459;
    UV_STRIP(5) stripAt475;
    UV_STRIP(14) stripAt491;
    UV_STRIP(14) stripAt534;
    UV_STRIP(14) stripAt577;
    UV_STRIP(26) stripAt620;
    UV_STRIP(14) stripAt699;
    UV_STRIP(4) stripAt742;
    UV_STRIP(4) stripAt755;
    UV_STRIP(14) stripAt768;
    UV_STRIP(5) stripAt811;
} TimedBurstUvProgram;
#undef UV_STRIP
size_assert(TimedBurstUvProgram, 1156);

TimedBurstUvProgram hidden_base_timed_burst_models_uv_program = {
ASSET_hidden_base_timed_burst_models_uv_program
};

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
size_assert(TimedBurstUvProgram, 1156);
extern TimedBurstUvProgram hidden_base_timed_burst_models_uv_program;
extern NJS_CNK_MODEL TimedBurstModelTableSlot0;
extern NJS_CNK_MODEL TimedBurstModel;
extern NJS_CNK_MODEL TimedBurstModelTableSlot2;

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg23D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&hidden_base_timed_burst_models_uv_program, NULL, NULL, NULL)
};

#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {&TimedBurstModelTableSlot0,&TimedBurstModel,&TimedBurstModelTableSlot2};
