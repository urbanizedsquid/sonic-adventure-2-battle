s32 sand_ocean_cached_model_display_state_signed_words;

#include "assets/stg21D/falling_reward_box.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_1;
extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_2;

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg21D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&sand_ocean_sikake_38_39_models_texture_list_1, NULL) },
    { ModelDisplayCache_fields_2(&sand_ocean_sikake_38_39_models_texture_list_2, NULL) },
};
CCL_INFO sand_ocean_sand_ocean_wood_container_settings_collision_shapes = {
ASSET_sand_ocean_sand_ocean_wood_container_settings_collision_shapes
};
