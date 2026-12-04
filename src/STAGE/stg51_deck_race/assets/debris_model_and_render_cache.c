#include "assets/stg51D/debris_model_and_render_cache.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "OBJECT/ef_crash3D.h"
#include "common/model_render_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





#include <common/chao_key.h>
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6;

NJS_TEXLIST *short_deck_2p_debris_model_and_render_cache_texture_list_table[6] = { &ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_texture_lists_6, &chaoKeyTextures, NULL };

ExplosionPiece_t short_deck_2p_debris_model_and_render_cache_explosion_piece_t_values[9] = {
#include "assets/stg51D/short_deck_2p_debris_model_and_render_cache_piece_t_values.inc"
short_deck_2p_debris_model_and_render_cache_piece_t_values_fields_0(&shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_6, &shared_sikake_38_39_models_chunk_models_6)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg51D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_4, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_5, NULL) },
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO short_deck_2p_debris_model_and_render_cache_collision_shapes[1] = {
ASSET_short_deck_2p_debris_model_and_render_cache_collision_shapes
};
