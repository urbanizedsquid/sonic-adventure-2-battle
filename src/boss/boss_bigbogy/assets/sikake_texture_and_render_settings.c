#include "common/model_render_info.h"

#include <common/rotating_platform.h>

extern NJS_TEXLIST king_boom_boo_phase_particle_settings_texture_list;

NJS_TEXLIST *king_boom_boo_sikake_texture_and_render_settings_texture_lists[4] = {
    &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &king_boom_boo_phase_particle_settings_texture_list, NULL,
};

ModelRenderInfo rotating_platform_render_bindings[3] = {
#include "assets/boss_bigbogyD/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
