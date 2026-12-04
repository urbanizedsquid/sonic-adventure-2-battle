#include "assets/stg23D/ginja_sikake_01_15_models.inc"

/* Keep the shared data definitions and append the Stage23 records. */
#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST radical_highway_spring_textures;

NJS_TEXLIST *hidden_base_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg23D/hidden_base_ginja_sikake_01_15_models_texture_lists.inc"
    hidden_base_ginja_sikake_01_15_models_texture_lists_fields_0(&radical_highway_spring_textures),
};

CCL_INFO hidden_base_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_hidden_base_ginja_sikake_01_15_models_collision_shapes
};

f32 hidden_base_update_triple_spring_float_quarter =
ASSET_hidden_base_update_triple_spring_float_quarter
;
f32 hidden_base_update_triple_spring_float_one =
ASSET_hidden_base_update_triple_spring_float_one
;
f32 hidden_base_spring_damping =
ASSET_lbl_23_data_F59B4
;

#include "assets/stg23D/sikake_02_06_models.inc"

/* Keep the shared definitions and add Hidden Base data in native order. */
#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "OBJECT/pad_clip_record_gc.h"

extern NJS_TEXLIST dash_pad_base_texture_list;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    Sint16 polygonOffset;
    Sint16 uvCount;
    NJS_TEX additions[10];
} SikakeUvProgram10;

size_assert(SikakeUvProgram10, 48);
size_assert(UVCHANGEINFO, 36);

SikakeUvProgram10 hidden_base_sikake_02_06_models_sikake_uv_program10_records = {
ASSET_hidden_base_sikake_02_06_models_sikake_uv_program10_records
};

UVCHANGEINFO hidden_base_sikake_02_06_models_uv_program = {
#include "assets/stg23D/hidden_base_sikake_02_06_models_uv_program.inc"
    hidden_base_sikake_02_06_models_uv_program_fields_0(NULL, (Sint16*)&hidden_base_sikake_02_06_models_sikake_uv_program10_records, NULL, NULL, NULL)
};
PadClipRecordGC hidden_base_dash_pad_cached_model = {
#include "assets/stg23D/hidden_base_dash_pad_cached_model.inc"
    hidden_base_dash_pad_cached_model_fields_0(&dash_pad_base_texture_list, NULL)
};
