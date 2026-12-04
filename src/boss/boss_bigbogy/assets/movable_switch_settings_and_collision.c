#include "assets/boss_bigbogyD/movable_switch_settings_and_collision.inc"

#include <common/switch_control_registry.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
extern NJS_TEXLIST al_fast_animated_particle_textures;
extern NJS_TEXLIST flying_dog_rocket_thrust_particles_texture_list;

NJS_TEXLIST *king_boom_boo_movable_switch_settings_and_collision_texture_lists[7] = {
    &switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03,
    &al_fast_animated_particle_textures, &flying_dog_rocket_thrust_particles_texture_list, NULL,
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/boss_bigbogyD/switch_movable_word_values.inc"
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

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO ParentCollisionInfo1 = {
ASSET_ParentCollisionInfo1
};

CCL_INFO ParentCollisionInfo0 = {
ASSET_ParentCollisionInfo0
};
