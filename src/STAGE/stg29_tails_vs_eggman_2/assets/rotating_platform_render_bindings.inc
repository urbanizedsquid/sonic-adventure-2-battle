/** Rotating arena platform with optional vertical travel. */
#include "src/STAGE/shared/assets/collectible/monitors/ground_monitor_scene_models.inc"

#include "assets/stg29D/rotating_platform.inc"

#include "common/rotating_platform.h"

extern NJS_TEXLIST eggman_tails_2_render_object_records_texture_list_bank;

NJS_TEXLIST *eggman_tails_2_rotating_platform_render_bindings_texture_lists[4] = {
    &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &eggman_tails_2_render_object_records_texture_list_bank, NULL,
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg29D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};


s32 rotating_platform_signed_word_state;
