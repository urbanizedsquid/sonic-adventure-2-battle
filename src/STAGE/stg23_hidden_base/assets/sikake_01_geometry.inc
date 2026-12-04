/* Keep the shared data definitions and append the Stage23 records. */
#include "src/OBJECT/shared/assets/terrain/geometry/sikake_01_geometry.inc"

#include "common/model_render_info.h"

#include <common/rotating_platform.h>

extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *hidden_base_sikake_01_geometry_texture_lists[4] = {
#include "assets/stg23D/hidden_base_sikake_01_geometry_texture_lists.inc"
    hidden_base_sikake_01_geometry_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &shared_dust_texture_list),
};

ModelRenderInfo rotating_platform_render_bindings[3] = {
#include "assets/stg23D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
