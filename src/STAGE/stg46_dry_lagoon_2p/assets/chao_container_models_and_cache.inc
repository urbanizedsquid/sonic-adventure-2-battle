#include "samt/core.h"
#include "OBJECT/ef_crash3D.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6;

NJS_TEXLIST *dry_lagoon_2p_chao_key_display_texture_list_table[6] = {
#include "assets/stg46D/dry_lagoon_2p_chao_key_display_texture_list_table.inc"
    dry_lagoon_2p_chao_key_display_texture_list_table_fields_0(
        &ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_4,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_texture_lists_6,
        &chaoKeyTextures),
};

ExplosionPiece_t dry_lagoon_2p_chao_key_display_debris_piece_values[9] = {
#include "assets/stg46D/dry_lagoon_2p_chao_key_display_debris_piece_values.inc"
    dry_lagoon_2p_chao_key_display_debris_piece_values_fields_0(
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5,
        &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5,
        &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4,
        &shared_sikake_38_39_models_texture_lists_6, &shared_sikake_38_39_models_chunk_models_6)};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg46D/ModelDisplayCache.inc"
    {ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL)},
    {ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_4, NULL)},
    {ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_5, NULL)},
};

CCL_INFO dry_lagoon_2p_chao_key_display_collision_shapes = {
    ASSET_dry_lagoon_2p_chao_key_display_collision_shapes};

int dry_lagoon_2p_chao_container_display_state;
