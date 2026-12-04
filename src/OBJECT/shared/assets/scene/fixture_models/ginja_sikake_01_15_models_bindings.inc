#include "assets/stg06D/ginja_sikake_01_15_models_collision_shapes.inc"

/* Keep the symbol names used by Stage06 readers. */
#define radical_highway_spring_textures sky_rail_spring_textures
#define triple_spring_head_ginja_model sky_rail_spring_head
#define triple_spring_base_ginja_model sky_rail_spring_base
#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *sky_rail_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg06D/sky_rail_ginja_sikake_01_15_models_texture_lists.inc"
    sky_rail_ginja_sikake_01_15_models_texture_lists_fields_0(&sky_rail_spring_textures),
};

CCL_INFO sky_rail_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_sky_rail_ginja_sikake_01_15_models_collision_shapes
};

f32 sky_rail_update_triple_spring_float_quarter =
ASSET_sky_rail_update_triple_spring_float_quarter
;
f32 sky_rail_update_triple_spring_float_one =
ASSET_sky_rail_update_triple_spring_float_one
;
f32 sky_rail_update_triple_spring_float_0_95 =
ASSET_sky_rail_update_triple_spring_float_0_95
;
