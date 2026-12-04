#include "assets/stg13D/upgrade_effect_and_score_trigger_data.inc"

#include <common/upgrade_item_info.h>
#include <samt/sonic/c_colli/ccl_info.h>

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

CCL_INFO city_escape_upgrade_effect_and_score_trigger_data_collision_shapes[2] = {
ASSET_city_escape_upgrade_effect_and_score_trigger_data_collision_shapes
};

s16 city_escape_trigger_actions[11] = {
ASSET_city_escape_trigger_actions
};
s8 city_escape_trigger_active =
ASSET_city_escape_trigger_active
;
