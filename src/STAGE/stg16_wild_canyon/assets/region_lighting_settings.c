#include "assets/stg16D/region_lighting_settings.inc"

#include <samt/core.h>
#include <samt/sonic/light.h>

f32 wild_canyon_layer_transition_upper_y =
ASSET_lbl_16_data_8D130
;
f32 wild_canyon_layer_transition_lower_y =
ASSET_lbl_16_data_8D134
;
f32 wild_canyon_outside_camera_height_limit =
ASSET_lbl_16_data_8D138
;
f32 wild_canyon_outside_camera_radius =
ASSET_lbl_16_data_8D13C
;
f32 wild_canyon_player_light_near_red =
ASSET_lbl_16_data_8D140
;
f32 wild_canyon_player_light_near_green =
ASSET_lbl_16_data_8D144
;
f32 wild_canyon_calc_light_for_player_float_one_1 =
ASSET_wild_canyon_calc_light_for_player_float_one_1
;
f32 wild_canyon_player_light_near_ambient =
ASSET_lbl_16_data_8D14C
;
f32 wild_canyon_calc_light_for_player_float_one_2 =
ASSET_wild_canyon_calc_light_for_player_float_one_2
;
f32 wild_canyon_player_light_far_red =
ASSET_lbl_16_data_8D154
;
f32 wild_canyon_player_light_far_green =
ASSET_lbl_16_data_8D158
;
f32 wild_canyon_calc_light_for_player_float_half =
ASSET_wild_canyon_calc_light_for_player_float_half
;
f32 wild_canyon_player_light_far_ambient =
ASSET_lbl_16_data_8D160
;
f32 wild_canyon_calc_light_for_player_float_one_3 =
ASSET_wild_canyon_calc_light_for_player_float_one_3
;
f32 wild_canyon_player_light_blend_radius =
ASSET_lbl_16_data_8D168
;

size_assert(LIGHT, 0x20);

LIGHT wild_canyon_region_lighting_settings_lights = {
ASSET_wild_canyon_region_lighting_settings_lights
};

char TaskLightControllerName[15] __attribute__((aligned(8))) = "EfObjLightExec";
char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

NJS_VECTOR captureContactDirection = {
ASSET_captureContactDirection
};
