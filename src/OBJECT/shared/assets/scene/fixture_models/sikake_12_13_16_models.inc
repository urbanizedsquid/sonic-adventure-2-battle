/* Keep the shared definitions and add Hidden Base data in native order. */
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_12_13_16_models.inc"

#include "common/model_render_info.h"

NJS_TEXLIST *hidden_base_sikake_12_13_16_models_texture_lists[3] = {
#include "assets/stg23D/hidden_base_sikake_12_13_16_models_texture_lists.inc"
    hidden_base_sikake_12_13_16_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg23D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg23D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};
