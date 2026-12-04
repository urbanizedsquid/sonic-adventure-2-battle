#include "assets/stg17D/ginja_sikake_01_15_models.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"
#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *mission_street_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg17D/mission_street_ginja_sikake_01_15_models_texture_lists.inc"
    mission_street_ginja_sikake_01_15_models_texture_lists_fields_0(&radical_highway_spring_textures),
};

CCL_INFO mission_street_ginja_sikake_01_15_models_collision_shapes = {
ASSET_mission_street_ginja_sikake_01_15_models_collision_shapes
};

f32 mission_street_update_triple_spring_float_quarter =
ASSET_mission_street_update_triple_spring_float_quarter
;
f32 mission_street_update_triple_spring_float_one =
ASSET_mission_street_update_triple_spring_float_one
;
f32 mission_street_spring_damping =
ASSET_lbl_17_data_85E74
;

#include "assets/stg17D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "OBJECT/pad_clip_record_gc.h"

typedef struct SikakeUvProgram {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX coordinates[10];
    } strip;
} SikakeUvProgram;

size_assert(SikakeUvProgram, 48);

SikakeUvProgram mission_street_sikake_02_06_models_sikake_uv_program_records = {
ASSET_mission_street_sikake_02_06_models_sikake_uv_program_records
};

UVCHANGEINFO mission_street_sikake_02_06_models_uv_program = {
#include "assets/stg17D/mission_street_sikake_02_06_models_uv_program.inc"
    mission_street_sikake_02_06_models_uv_program_fields_0(NULL, (Sint16 *)&mission_street_sikake_02_06_models_sikake_uv_program_records, NULL, NULL, NULL)
};

PadClipRecordGC mission_street_dash_pad_cached_model = {
#include "assets/stg17D/mission_street_dash_pad_cached_model.inc"
    mission_street_dash_pad_cached_model_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO mission_street_sikake_02_06_models_collision_shapes[1] = {
ASSET_mission_street_sikake_02_06_models_collision_shapes
};
