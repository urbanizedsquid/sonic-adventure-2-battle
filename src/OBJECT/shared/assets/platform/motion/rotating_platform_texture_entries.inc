#if defined(ROTATING_PLATFORM_TEXTURE_ENTRIES_METAL_HARBOR_2P)
#define iron_gate_dust_textures_texture_list_bank metal_harbor_2p_spring_models_texture_list
#define iron_gate_rotating_platform_texture_entries_texture_lists metal_harbor_2p_rotating_platform_texture_entries_texture_list_table
#endif

#include "common/rotating_platform.h"

extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;

NJS_TEXLIST *iron_gate_rotating_platform_texture_entries_texture_lists[4] = {
#if defined(ROTATING_PLATFORM_TEXTURE_ENTRIES_METAL_HARBOR_2P)
    &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &metal_harbor_2p_spring_models_texture_list, NULL
#else
#include "assets/stg11D/iron_gate_rotating_platform_texture_entries_texture_lists.inc"
    iron_gate_rotating_platform_texture_entries_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &iron_gate_dust_textures_texture_list_bank),
#endif
};
RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#if defined(ROTATING_PLATFORM_TEXTURE_ENTRIES_METAL_HARBOR_2P)
#include "assets/stg57D/F021_data_23F68.inc"
#else
#include "assets/stg11D/F021_data_23F68.inc"
#endif
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
