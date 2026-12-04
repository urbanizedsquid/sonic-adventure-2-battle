#include "assets/stg14D/ginja_sikake_01_15_models.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"

#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST radical_highway_spring_textures;
NJS_TEXLIST *radical_highway_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg14D/radical_highway_ginja_sikake_01_15_models_texture_lists.inc"
    radical_highway_ginja_sikake_01_15_models_texture_lists_fields_0(&radical_highway_spring_textures),
};

CCL_INFO radical_highway_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_radical_highway_ginja_sikake_01_15_models_collision_shapes
};

f32 radical_highway_update_triple_spring_float_quarter =
ASSET_radical_highway_update_triple_spring_float_quarter
;
f32 radical_highway_update_triple_spring_float_one =
ASSET_radical_highway_update_triple_spring_float_one
;
f32 radical_highway_spring_damping =
ASSET_lbl_14_data_C4254
;

#include "src/STAGE/shared/assets/platform/launchers/sikake_dash_pad_models.inc"

char radical_highway_sikake_07_64_label_2[13] __attribute__((aligned(4))) = "sikake_07_64";
