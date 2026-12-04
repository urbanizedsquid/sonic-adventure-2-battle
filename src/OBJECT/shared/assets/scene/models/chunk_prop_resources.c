











#include "src/STAGE/shared/assets/scene/models/modmod_chunk_models.inc"
#undef shared_modmod_signed_halfwords_bank_1
#undef shared_modmod_cnk_position_stream8_records_bank
#undef shared_modmod_chunk_models_bank_1
#undef shared_modmod_signed_halfwords_bank_2
#undef shared_modmod_cnk_position_stream14_records_bank
#undef shared_modmod_chunk_models_bank_2
#undef shared_modmod_signed_halfwords_bank_3
#undef shared_modmod_cnk_normal_stream8_records_bank
#undef shared_modmod_chunk_models_bank_3
#undef shared_modmod_signed_halfwords_bank_4
#undef shared_modmod_cnk_normal_stream14_records_bank
#undef shared_modmod_chunk_models_bank_4

NJS_CNK_MODEL *ChunkPropModels[5] = {
#include "assets/stg07D/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2, &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1),
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";
