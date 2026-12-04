#include "assets/stg21D/ginja_sikake_01_15_models.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"
#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *sand_ocean_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg21D/sand_ocean_ginja_sikake_01_15_models_texture_lists.inc"
    sand_ocean_ginja_sikake_01_15_models_texture_lists_fields_0(&radical_highway_spring_textures),
};

CCL_INFO sand_ocean_ginja_sikake_01_15_models_collision_shapes = {
ASSET_sand_ocean_ginja_sikake_01_15_models_collision_shapes
};

f32 sand_ocean_update_triple_spring_float_quarter =
ASSET_sand_ocean_update_triple_spring_float_quarter
;
f32 sand_ocean_update_triple_spring_float_one =
ASSET_sand_ocean_update_triple_spring_float_one
;
f32 sand_ocean_spring_damping =
ASSET_lbl_21_data_72394
;

#include "assets/stg21D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

typedef struct {
    s16 stripCount;
    s16 stride;
    s16 polygonOffset;
    s16 uvCount;
    NJS_TEX uv[10];
} SpeedBoosterUVStrip;
size_assert(SpeedBoosterUVStrip, 48);

SpeedBoosterUVStrip sand_ocean_sikake_02_06_models_speed_booster_uvstrip_records = {
ASSET_sand_ocean_sikake_02_06_models_speed_booster_uvstrip_records
};

UVCHANGEINFO sand_ocean_sikake_02_06_models_uv_program = {
#include "assets/stg21D/sand_ocean_sikake_02_06_models_uv_program.inc"
    sand_ocean_sikake_02_06_models_uv_program_fields_0(NULL, (s16 *)&sand_ocean_sikake_02_06_models_speed_booster_uvstrip_records, NULL, NULL, NULL)
};
