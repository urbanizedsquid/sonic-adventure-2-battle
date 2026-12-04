#include "assets/stg32D/sikake_09_chunk_models.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_09_chunk_models_sikake_chunk_cnk_diffuse.inc"

extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST * MeteorHerdSikake09ChunkModelsTextureListPointers[6] = {
#include "assets/stg32D/MeteorHerdSikake09ChunkModelsTextureListPointers.inc"
    MeteorHerdSikake09ChunkModelsTextureListPointers_fields_0(&shared_sikake_09_chunk_models_texture_lists_1, &shared_sikake_09_chunk_models_texture_lists_2, &shared_sikake_09_chunk_models_texture_lists_3, &RingGroupTextures, &stageSparkParticleTextureList),
};

Sint32 emerald_paths_signed_word_01 =
ASSET_emerald_paths_signed_word_01
;
