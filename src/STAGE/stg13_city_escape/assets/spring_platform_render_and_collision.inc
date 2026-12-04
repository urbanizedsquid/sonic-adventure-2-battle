NJS_TEXLIST* city_escape_spring_platform_runtime_settings_texture_lists[2] = { &spring_player_platform_texture_list, NULL };

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg13D/spring_player_platform_word_values.inc"
    { spring_player_platform_word_values_fields_0(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_1(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_2(&spring_player_platform_texture_list, NULL) },
};

CCL_INFO spring_player_platform_collision_shapes = {
ASSET_spring_player_platform_collision_shapes
};
