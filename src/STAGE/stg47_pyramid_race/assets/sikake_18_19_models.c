#include "src/STAGE/shared/assets/scene/fixture_models/sikake_18_19_models.inc"

#include "assets/stg47D/sikake_18_19_models.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST short_pyramid_2p_motion_bank_texture_list;
extern NJS_TEXLIST shared_sikake_18_19_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_18_19_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_18_19_models_texture_lists_3;
extern NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_18_19_models_chunk_models_3;

NJS_TEXLIST *short_pyramid_2p_sikake_18_19_controls_texture_list_table[5] = {
#include "assets/stg47D/short_pyramid_2p_sikake_18_19_controls_texture_list_table.inc"
    short_pyramid_2p_sikake_18_19_controls_texture_list_table_fields_0(&short_pyramid_2p_motion_bank_texture_list, &shared_sikake_18_19_models_texture_lists_1, &shared_sikake_18_19_models_texture_lists_2, &shared_sikake_18_19_models_texture_lists_3),
};

IronFragmentSpec short_pyramid_2p_sikake_18_19_controls_iron_fragment_spec_values[3] = {
    { &shared_sikake_18_19_models_texture_lists_1, &shared_sikake_18_19_models_chunk_models_1, 16 },
    { &shared_sikake_18_19_models_texture_lists_2, &shared_sikake_18_19_models_chunk_models_2, 4 },
    { &shared_sikake_18_19_models_texture_lists_3, &shared_sikake_18_19_models_chunk_models_3, 4 },
};

CCL_INFO short_pyramid_2p_sikake_18_19_controls_collision_shapes = {
ASSET_short_pyramid_2p_sikake_18_19_controls_collision_shapes
};
