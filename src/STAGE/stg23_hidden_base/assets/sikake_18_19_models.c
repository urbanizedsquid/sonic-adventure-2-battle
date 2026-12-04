/* Keep the Stage23 bindings for the shared provider. */
#define short_pyramid_2p_motion_bank_texture_list hidden_base_short_pyramid_2p_motion_bank_texture_list
#define short_pyramid_2p_sikake_18_19_models_model hidden_base_short_pyramid_2p_sikake_18_19_models_model
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_18_19_models.inc"

#include <common/iron_container.h>

NJS_TEXLIST *hidden_base_sikake_18_19_models_texture_lists[5] = {
#include "assets/stg23D/hidden_base_sikake_18_19_models_texture_lists.inc"
    hidden_base_sikake_18_19_models_texture_lists_fields_0(&hidden_base_short_pyramid_2p_motion_bank_texture_list, &shared_sikake_18_19_models_texture_lists_1, &shared_sikake_18_19_models_texture_lists_2, &shared_sikake_18_19_models_texture_lists_3),
};

IronFragmentSpec hidden_base_sikake_18_19_models_iron_fragment_spec_records[3] = {
#include "assets/stg23D/hidden_base_sikake_18_19_models_iron_fragment_spec_records.inc"
    { hidden_base_sikake_18_19_models_iron_fragment_spec_records_fields_0(&shared_sikake_18_19_models_texture_lists_1, &shared_sikake_18_19_models_chunk_models_1) },
    { hidden_base_sikake_18_19_models_iron_fragment_spec_records_fields_1(&shared_sikake_18_19_models_texture_lists_2, &shared_sikake_18_19_models_chunk_models_2) },
    { hidden_base_sikake_18_19_models_iron_fragment_spec_records_fields_2(&shared_sikake_18_19_models_texture_lists_3, &shared_sikake_18_19_models_chunk_models_3) },
};

/* Keep the Stage23 bindings for the shared provider. */
#define SIKAKE_COLLISION_SHAPE_BINDING hiddenbase_sikake_18_19_models_text
#include "src/OBJECT/shared/assets/terrain/collision/sikake_collision_box.inc"
