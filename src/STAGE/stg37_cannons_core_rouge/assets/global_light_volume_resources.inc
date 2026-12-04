#include "assets/stg37D/global_light_volume.inc"

#include "src/STAGE/shared/assets/scene/models/modmod_chunk_models.inc"

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    /* Green Forest appends two additional zero entries. */
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

ChunkPropModelTable stg37_chunk_prop_display_pointer_table = {
    {
        { { &shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2 } },
        { { &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1 } },
    },
    0,
};

s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};
s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};
