#include "assets/stg25D/rotating_platform_parameters.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/rotating_platform.h"


extern NJS_TEXLIST death_chamber_surface_particle_settings_texture_list;

NJS_TEXLIST *death_chamber_rotating_platform_parameters_texture_lists[4] = {
#include "assets/stg25D/death_chamber_rotating_platform_parameters_texture_lists.inc"
    death_chamber_rotating_platform_parameters_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &death_chamber_surface_particle_settings_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg25D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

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
NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
