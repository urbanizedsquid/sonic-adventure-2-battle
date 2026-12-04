#include "assets/Boss_GolemED/movable_switch_settings.inc"

#include <common/switch_control_registry.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST shared_rocket_thrust_textures_texture_lists;

NJS_TEXLIST *egg_golem_eggman_movable_switch_settings_texture_lists[7] = {
#include "assets/Boss_GolemED/egg_golem_eggman_movable_switch_settings_texture_lists.inc"
    egg_golem_eggman_movable_switch_settings_texture_lists_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &shared_rocket_thrust_textures_texture_lists),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/Boss_GolemED/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};
f32 switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;
f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;
f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;
f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;
