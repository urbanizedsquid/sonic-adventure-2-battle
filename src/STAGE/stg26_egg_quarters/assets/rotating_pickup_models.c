#include "assets/stg26D/rotating_pickup_models.inc"

#include "src/STAGE/shared/assets/collectible/rewards/rotating_pickup_models.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

NJS_TEXLIST *egg_quarters_rotating_pickup_models_texture_lists[3] = {
#include "assets/stg26D/egg_quarters_rotating_pickup_models_texture_lists.inc"
    egg_quarters_rotating_pickup_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg26D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg26D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};
