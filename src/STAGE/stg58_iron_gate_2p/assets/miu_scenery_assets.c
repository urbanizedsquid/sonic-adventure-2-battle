#include "assets/stg58D/miu_scenery_assets.inc"

#include "src/STAGE/shared/assets/scene/background/miu_scenery_assets.inc"

#include "OBJECT/ef_crash3D.h"

size_assert(ExplosionPiece_t, 32);

extern NJS_TEXLIST iron_gate_2p_miu_scenery_texture_list;
extern NJS_TEXLIST shared_miu_scenery_assets_texture_lists_1;
extern NJS_TEXLIST shared_miu_scenery_assets_texture_lists_2;
extern NJS_TEXLIST shared_miu_scenery_assets_texture_lists_3;
extern NJS_TEXLIST SnowPuffTextureList;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;

NJS_TEXLIST *iron_gate_2p_miu_scenery_texture_list_table[8] = {
#include "assets/stg58D/iron_gate_2p_miu_scenery_texture_list_table.inc"
    iron_gate_2p_miu_scenery_texture_list_table_fields_0(&iron_gate_2p_miu_scenery_texture_list, &shared_miu_scenery_assets_texture_lists_1, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_texture_lists_3, &SnowPuffTextureList, &al_fast_animated_particle_textures, &iron_gate_2p_spring_particle_texture_names_texture_list),
};

extern NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_1;
extern NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_3;
extern NJS_CNK_MODEL shared_miu_scenery_assets_chunk_models_2;

ExplosionPiece_t IronGate2pBreakableDebrisPieces[6] = {
#include "assets/stg58D/IronGate2pBreakableDebrisPieces.inc"
IronGate2pBreakableDebrisPieces_fields_0(&shared_miu_scenery_assets_texture_lists_1, &shared_miu_scenery_assets_chunk_models_1, &shared_miu_scenery_assets_texture_lists_3, &shared_miu_scenery_assets_chunk_models_3, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO iron_gate_2p_miu_scenery_collision_shapes[1] = {
ASSET_iron_gate_2p_miu_scenery_collision_shapes
};
