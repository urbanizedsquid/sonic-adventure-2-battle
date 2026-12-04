#include "assets/stg14D/swing_distance_settings.inc"

#include <samt/core.h>

f32 radical_highway_swing_bar_camera_horizontal_radius =
ASSET_lbl_14_data_888A0
;
f32 radical_highway_swing_bar_camera_vertical_amplitude =
ASSET_lbl_14_data_888A4
;

#include "assets/stg14D/swing_distance_settings_materials.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_POINT3 radical_highway_stage_points_1[22];
extern Uint32 radical_highway_stage_resource_unsigned_words_bank[22];
extern GJS_ARRAY radical_highway_stage_vertex_arrays[3];
extern GJS_MATERIAL radical_highway_stage_ginja_materials[7];

NJS_POINT3 radical_highway_stage_points_1[22] = {
ASSET_radical_highway_stage_points_1
};

Uint32 radical_highway_stage_resource_unsigned_words_bank[22] = {
ASSET_radical_highway_stage_resource_unsigned_words_bank
};

GJS_ARRAY radical_highway_stage_vertex_arrays[3] = {
#include "assets/stg14D/radical_highway_stage_vertex_arrays.inc"
    { radical_highway_stage_vertex_arrays_fields_0(radical_highway_stage_points_1) },
    { radical_highway_stage_vertex_arrays_fields_1(radical_highway_stage_resource_unsigned_words_bank) },
    { radical_highway_stage_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL radical_highway_stage_ginja_materials[7] = {
ASSET_radical_highway_stage_ginja_materials
};
