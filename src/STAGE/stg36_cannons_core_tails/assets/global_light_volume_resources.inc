#include "src/OBJECT/shared/assets/scene/models/scene_models.inc"

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

ChunkPropModelTable stg36_chunk_prop_display_pointer_table = {
    { { { &cannons_core_tails_scene_model_04, &cannons_core_tails_scene_model_02 } },
      { { &cannons_core_tails_scene_model_03, &cannons_core_tails_scene_model_01 } } },
    0,
};

#include "assets/stg36D/global_light_volume.inc"

#include <sa2b_types.h>

s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};
s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};
