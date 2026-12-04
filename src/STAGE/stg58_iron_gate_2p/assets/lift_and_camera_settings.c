#include "assets/stg58D/lift_and_camera_settings.inc"

#include "common/lift_platform.h"
#include "common/camera_linear_blend.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;

NJS_TEXLIST *iron_gate_2p_lift_and_camera_settings_texture_list_table[3] = {
#include "assets/stg58D/iron_gate_2p_lift_and_camera_settings_texture_list_table.inc"
    iron_gate_2p_lift_and_camera_settings_texture_list_table_fields_0(&shared_miu_ginja_basic_models_texture_lists, &iron_gate_2p_spring_particle_texture_names_texture_list),
};

LiftPlatformHarmonic shared_lift_harmonic_and_textures_lift_platform_harmonic_records[4] = {
    { 12432, 0.1f }, { 3728, 0.14f }, { 240, 0.15f }, { 19, 0.3f },
};

f32 iron_gate_lift_motion_effects_float_value =
ASSET_lbl_11_data_4E4BC
;

CCL_INFO iron_gate_2p_lift_and_camera_settings_collision_shapes = {
ASSET_iron_gate_2p_lift_and_camera_settings_collision_shapes
};

CameraLinearBlendRecord CameraLinearBlendPath = {
ASSET_CameraLinearBlendPath
};
