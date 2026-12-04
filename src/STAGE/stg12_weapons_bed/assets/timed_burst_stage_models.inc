/** Weapons Bed's particle bursts use local models and texture animation with the shared timed effect. */
#include "src/STAGE/shared/assets/effects/explosions/timed_burst_models.inc"

#define pumpkin_hill_timed_burst_model_and_animation_uv_program weapons_bed_timed_burst_models_chunk_animation_keys_records
#define WEAPONS_BED_TIMED_BURST_UV_ONLY
#include "src/STAGE/shared/assets/effects/explosions/timed_burst_model_and_animation.inc"

#include "include/MAIN/chunk_texture_animation.h"

extern NJS_CNK_MODEL TimedBurstModelTableSlot0;
extern NJS_CNK_MODEL TimedBurstModel;
extern NJS_CNK_MODEL TimedBurstModelTableSlot2;

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg12D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&weapons_bed_timed_burst_models_chunk_animation_keys_records, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {
    &TimedBurstModelTableSlot0, &TimedBurstModel, &TimedBurstModelTableSlot2,
};

#undef WEAPONS_BED_TIMED_BURST_UV_ONLY
#undef pumpkin_hill_timed_burst_model_and_animation_uv_program
