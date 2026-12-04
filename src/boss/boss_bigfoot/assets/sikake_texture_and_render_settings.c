#if defined(BOSS_BOSS_FLYINGDOG_SIKAKE_TEXTURE_AND_RENDER_SETTINGS_VARIANT)
#define big_foot_phase_particle_settings_texture_list flying_dog_phase_particle_settings_texture_list
#define big_foot_sikake_texture_and_render_settings_texture_lists flying_dog_sikake_texture_and_render_settings_texture_lists
#define big_foot_sikake_texture_and_render_settings_texture_lists_fields_0 flying_dog_sikake_texture_and_render_settings_texture_lists_fields_0
#endif

#include "common/model_render_info.h"

#include <common/rotating_platform.h>

extern NJS_TEXLIST big_foot_phase_particle_settings_texture_list;

NJS_TEXLIST *big_foot_sikake_texture_and_render_settings_texture_lists[4] = {
#if defined(BOSS_BOSS_FLYINGDOG_SIKAKE_TEXTURE_AND_RENDER_SETTINGS_VARIANT)
#include "assets/boss_fdogD/flying_dog_sikake_texture_and_render_settings_texture_lists.inc"
#else
#include "assets/boss_bigfootD/big_foot_sikake_texture_and_render_settings_texture_lists.inc"
#endif
    big_foot_sikake_texture_and_render_settings_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &big_foot_phase_particle_settings_texture_list),
};

ModelRenderInfo rotating_platform_render_bindings[3] = {
#if defined(BOSS_BOSS_FLYINGDOG_SIKAKE_TEXTURE_AND_RENDER_SETTINGS_VARIANT)
#include "assets/boss_fdogD/F021_data_23F68.inc"
#else
#include "assets/boss_bigfootD/F021_data_23F68.inc"
#endif
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
