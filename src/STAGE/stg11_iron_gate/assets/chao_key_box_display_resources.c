

#include "samt/core.h"
#include <OBJECT/ef_crash3D.h>
typedef ExplosionPiece_t ContainerDebrisPiece;
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_3;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_3;

NJS_TEXLIST *shared_chao_key_box_display_resources_texture_lists[6] = {
#include "assets/stg14D/shared_chao_key_box_display_resources_resource_payload.inc"
    shared_chao_key_box_display_resources_resource_payload_fields_0(&ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_texture_lists_3, &chaoKeyTextures),
};

ContainerDebrisPiece iron_gate_chao_key_box_display_resources_resource_payload[9] = {
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { 0.0f, 10.0f, 10.0f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { 8.5f, 10.0f, 8.5f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { 8.5f, 10.0f, -8.5f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, { 10.0f, 10.0f, 0.0f }, { 0, 16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { -8.5f, 10.0f, -8.5f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, { 0.0f, 10.0f, -10.0f }, { 0, 32768, 0 } },
    { &shared_sikake_38_39_models_texture_lists_2, &shared_sikake_38_39_models_chunk_models_2, { -10.0f, -10.0f, 0.0f }, { 0, -16384, 0 } },
    { &shared_sikake_38_39_models_texture_lists_1, &shared_sikake_38_39_models_chunk_models_1, { -8.5f, 10.0f, 8.5f }, { 0, 0, 0 } },
    { &shared_sikake_38_39_models_texture_lists_3, &shared_sikake_38_39_models_chunk_models_3, { 0.0f, 20.0499992f, 0.0f }, { -16384, -16384, 0 } },
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg14D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_1, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_2, NULL) },
};
