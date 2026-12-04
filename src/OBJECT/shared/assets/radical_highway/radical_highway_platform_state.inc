#include "assets/stg14D/rotating_platform_state.inc"

#include "common/rotating_platform.h"

extern NJS_TEXLIST radical_highway_dust_textures_texture_lists;

NJS_TEXLIST *radical_highway_rotating_platform_state_texture_lists[4] = {
#include "assets/stg14D/radical_highway_rotating_platform_state_texture_lists.inc"
    radical_highway_rotating_platform_state_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &radical_highway_dust_textures_texture_lists),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg14D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;
f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;
f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;
NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};
