

#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
typedef DebrisPiece ContainerDebrisPiece;
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_7;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_8;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_9;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_7;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_8;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_9;

NJS_TEXLIST *shared_chao_key_box_display_resources_texture_lists[6] = {
#include "assets/stg14D/shared_chao_key_box_display_resources_resource_payload.inc"
    shared_chao_key_box_display_resources_resource_payload_fields_0(&ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_texture_lists_9, &chaoKeyTextures),
};

ContainerDebrisPiece shared_chao_key_box_display_resources_debris_pieces[9] = {
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_chunk_models_8, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_chunk_models_8, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_8, &shared_sikake_38_39_models_chunk_models_8, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_7, &shared_sikake_38_39_models_chunk_models_7, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_9, &shared_sikake_38_39_models_chunk_models_9, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg14D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_7, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_8, NULL) },
};
