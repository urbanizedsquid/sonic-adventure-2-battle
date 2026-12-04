#include "assets/stg22D/ginja_stage_models_collision_shapes.inc"

#include "src/OBJECT/shared/assets/platform/motion/ginja_platform_meshes.inc"

#include "common/spring_player_platform.h"

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg22D/spring_player_platform_word_values.inc"
    { spring_player_platform_word_values_fields_0(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_1(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_2(&spring_player_platform_texture_list, NULL) },
};

CCL_INFO spring_player_platform_collision_shapes = {
ASSET_spring_player_platform_collision_shapes
};

f32 spring_player_platform_max_vertical_speed =
ASSET_spring_player_platform_max_vertical_speed
;
f32 spring_player_platform_vertical_acceleration_scale =
ASSET_spring_player_platform_vertical_acceleration_scale
;
