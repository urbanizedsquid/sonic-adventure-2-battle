#ifndef SIKAKE_38_39_MODELS_BOUND_RUNTIME
#include "assets/stg49D/sikake_38_39_models.inc"
#else
#include "common/model_render_info.h"

#include "OBJECT/ef_crash3D.h"

#include <common/chao_key.h>
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_3;
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_3;

NJS_TEXLIST *AquaticMine2pSikake3839ModelsTextureListPointers[] = {
#include "assets/stg49D/AquaticMine2pSikake3839ModelsTextureListPointers.inc"
    AquaticMine2pSikake3839ModelsTextureListPointers_fields_0(&ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_texture_lists_3, &chaoKeyTextures),
};

ExplosionPiece_t AquaticMine2pSikake3839ModelsExplosionPieceTValues[] = {
#include "assets/stg49D/AquaticMine2pSikake3839ModelsExplosionPieceTValues.inc"
AquaticMine2pSikake3839ModelsExplosionPieceTValues_fields_0(&shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, &shared_sikake_38_39_models_texture_lists_3, &shared_sikake_38_39_models_chunk_models_3)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg49D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_1, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_2, NULL) },
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO AquaticMine2pSikake3839ModelsCollisionShapes = {
ASSET_AquaticMine2pSikake3839ModelsCollisionShapes
};
#endif
