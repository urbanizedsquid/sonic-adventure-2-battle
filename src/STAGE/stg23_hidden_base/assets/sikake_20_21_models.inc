/* Keep the Stage23 bindings for the shared provider. */
#define death_chamber_2p_sikake_20_textures_texture_list hidden_base_direct_container_textures
#define death_chamber_2p_sikake_20_21_models_model hidden_base_direct_container_model
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_20_21_models.inc"

#include <common/iron_container_records.h>

NJS_TEXLIST *hidden_base_sikake_20_21_models_texture_lists[5] = {
#include "assets/stg23D/hidden_base_sikake_20_21_models_texture_lists.inc"
    hidden_base_sikake_20_21_models_texture_lists_fields_0(&hidden_base_direct_container_textures, &shared_sikake_20_21_models_texture_lists_4, &shared_sikake_20_21_models_texture_lists_5, &shared_sikake_20_21_models_texture_lists_6),
};

IronFragmentSpec hidden_base_sikake_20_21_models_iron_fragment_spec_records[3] = {
#include "assets/stg23D/hidden_base_sikake_20_21_models_iron_fragment_spec_records.inc"
    { hidden_base_sikake_20_21_models_iron_fragment_spec_records_fields_0(&shared_sikake_20_21_models_texture_lists_4, &shared_sikake_20_21_models_chunk_models_4) },
    { hidden_base_sikake_20_21_models_iron_fragment_spec_records_fields_1(&shared_sikake_20_21_models_texture_lists_5, &shared_sikake_20_21_models_chunk_models_5) },
    { hidden_base_sikake_20_21_models_iron_fragment_spec_records_fields_2(&shared_sikake_20_21_models_texture_lists_6, &shared_sikake_20_21_models_chunk_models_6) },
};
