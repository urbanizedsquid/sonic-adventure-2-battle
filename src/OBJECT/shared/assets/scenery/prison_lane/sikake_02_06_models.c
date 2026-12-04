#include "assets/stg09D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include <common/model_render_info.h>

typedef struct SingleStripUvProgram {
    s16 stripCount;
    s16 stride;
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX keys[10];
} SingleStripUvProgram;

size_assert(SingleStripUvProgram, 0x30);

SingleStripUvProgram prison_lane_sikake_02_06_models_single_strip_uv_program_records = {
ASSET_prison_lane_sikake_02_06_models_single_strip_uv_program_records
};

UVCHANGEINFO prison_lane_sikake_02_06_models_uv_program = {
#include "assets/stg09D/prison_lane_sikake_02_06_models_uv_program.inc"
    prison_lane_sikake_02_06_models_uv_program_fields_0(NULL, (s16 *)&prison_lane_sikake_02_06_models_single_strip_uv_program_records, NULL, NULL, NULL)
};

ModelRenderInfo prison_lane_dash_pad_cached_model = {
#include "assets/stg09D/prison_lane_dash_pad_cached_model.inc"
    prison_lane_dash_pad_cached_model_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO prison_lane_sikake_02_06_models_collision_shapes[1] = {
ASSET_prison_lane_sikake_02_06_models_collision_shapes
};
