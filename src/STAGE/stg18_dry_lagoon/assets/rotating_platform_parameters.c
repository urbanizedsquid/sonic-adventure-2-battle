#include "assets/stg18D/rotating_platform_parameters.inc"

#include "common/rotating_platform.h"

extern NJS_TEXLIST dry_lagoon_dust_textures_texture_list;

NJS_TEXLIST *dry_lagoon_rotating_platform_parameters_texture_lists[4] = {
#include "assets/stg18D/dry_lagoon_rotating_platform_parameters_texture_lists.inc"
    dry_lagoon_rotating_platform_parameters_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &dry_lagoon_dust_textures_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg18D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

#include "src/OBJECT/shared/assets/platform/motion/rotating_platform_collision.inc"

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
NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
