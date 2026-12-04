#include "assets/stg38D/time_switch_motion.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(NJS_MKEY_A, 16);
size_assert(NJS_MDATA3, 24);
size_assert(NJS_MOTION, 12);
size_assert(CCL_INFO, 48);

extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_02;
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_01;
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_03;

NJS_MKEY_A cannons_core_knuckles_time_switch_motion_angle_keys_01[240] = {
ASSET_cannons_core_knuckles_time_switch_motion_angle_keys_01
};

NJS_MKEY_A cannons_core_knuckles_time_switch_motion_angle_keys_02[240] = {
ASSET_cannons_core_knuckles_time_switch_motion_angle_keys_02
};

NJS_MDATA3 cannons_core_knuckles_time_switch_motion_motion_tracks[3] = {
#include "assets/stg38D/cannons_core_knuckles_time_switch_motion_motion_tracks.inc"
    { cannons_core_knuckles_time_switch_motion_motion_tracks_fields_0(NULL, NULL, NULL) },
    { cannons_core_knuckles_time_switch_motion_motion_tracks_fields_1(NULL, cannons_core_knuckles_time_switch_motion_angle_keys_01, NULL) },
    { cannons_core_knuckles_time_switch_motion_motion_tracks_fields_2(NULL, cannons_core_knuckles_time_switch_motion_angle_keys_02, NULL) },
};

NJS_MOTION cannons_core_knuckles_time_switch_motion_motion = {
#include "assets/stg38D/cannons_core_knuckles_time_switch_motion_motion.inc"
    cannons_core_knuckles_time_switch_motion_motion_fields_0(cannons_core_knuckles_time_switch_motion_motion_tracks)
};

Float cannons_core_knuckles_time_switch_minimum_local_height =
ASSET_lbl_38_data_8A78C
;
Uint8 cannons_core_knuckles_time_switch_motion_byte =
ASSET_cannons_core_knuckles_time_switch_motion_byte
;
Sint32 cannons_core_knuckles_time_switch_countdown_enabled =
ASSET_lbl_38_data_8A794
;
Float cannons_core_knuckles_time_switch_collision_radius_squared =
ASSET_lbl_38_data_8A798
;
NJS_TEXLIST *cannons_core_knuckles_time_switch_motion_texture_list_table[4] = {
#include "assets/stg38D/cannons_core_knuckles_time_switch_motion_texture_list_table.inc"
    cannons_core_knuckles_time_switch_motion_texture_list_table_fields_0(&cannons_core_knuckles_chunk_scene_texture_list_02, &cannons_core_knuckles_chunk_scene_texture_list_01, &cannons_core_knuckles_chunk_scene_texture_list_03),
};
CCL_INFO cannons_core_knuckles_time_switch_motion_collision_shapes_01 = {
ASSET_cannons_core_knuckles_time_switch_motion_collision_shapes_01
};

Sint32 cannons_core_knuckles_time_switch_warning_volume =
ASSET_lbl_38_data_8A7DC
;
Float cannons_core_knuckles_time_switch_player_contact_y_offset =
ASSET_lbl_38_data_8A7E0
;
Float cannons_core_knuckles_time_switch_trigger_displacement_ratio =
ASSET_lbl_38_data_8A7E4
;
Uint32 cannons_core_knuckles_object_cc_switch_disp_blend_end_color =
ASSET_lbl_38_data_8A7E8
;
Uint32 cannons_core_knuckles_object_cc_switch_disp_blend_start_color =
ASSET_lbl_38_data_8A7EC
;
CCL_INFO cannons_core_knuckles_time_switch_motion_collision_shapes_02 = {
ASSET_cannons_core_knuckles_time_switch_motion_collision_shapes_02
};
