#if defined(STAGE_STG41_WILD_CANYON_2P_ASSETS_ROTATING_PLATFORM_RENDER_RESOURCES_VARIANT)
#define shared_dust_texture_list wild_canyon_2p_dust_and_smoke_texture_list
#define wild_canyon_rotating_platform_resources_texture_lists wild_canyon_2p_rotating_platform_render_texture_list_table
#define wild_canyon_rotating_platform_resources_texture_lists_fields_0 wild_canyon_2p_rotating_platform_render_texture_list_table_fields_0
#endif

#include "common/rotating_platform.h"

extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *wild_canyon_rotating_platform_resources_texture_lists[4] = {
#if defined(STAGE_STG41_WILD_CANYON_2P_ASSETS_ROTATING_PLATFORM_RENDER_RESOURCES_VARIANT)
#include "assets/stg41D/wild_canyon_2p_rotating_platform_render_texture_list_table.inc"
#else
#include "assets/stg16D/wild_canyon_rotating_platform_resources_texture_lists.inc"
#endif
    wild_canyon_rotating_platform_resources_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &shared_dust_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#if defined(STAGE_STG41_WILD_CANYON_2P_ASSETS_ROTATING_PLATFORM_RENDER_RESOURCES_VARIANT)
#include "assets/stg41D/F021_data_23F68.inc"
#else
#include "assets/stg16D/F021_data_23F68.inc"
#endif
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
