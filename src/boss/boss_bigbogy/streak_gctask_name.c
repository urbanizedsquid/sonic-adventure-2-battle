#include "assets/boss_bigbogyD/streak_gctask_name.inc"

#include "src/STAGE/shared/assets/scene/models/modmod_chunk_models.inc"


extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_4;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_2;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_3;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_1;

NJS_CNK_MODEL *ChunkPropModels[5] = {
#include "assets/boss_bigbogyD/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2, &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1),
};

char StreakGCTaskName[] = {
ASSET_StreakGCTaskName
};
