#include "assets/stg03D/ginja_sikake_01_15_models.inc"

/* Keep the Stage03 bindings for the shared provider. */
#define radical_highway_spring_textures green_forest_spring_textures
#define triple_spring_head_ginja_model green_forest_spring_head
#define triple_spring_base_ginja_model green_forest_spring_base
#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *green_forest_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg03D/green_forest_ginja_sikake_01_15_models_texture_lists.inc"
    green_forest_ginja_sikake_01_15_models_texture_lists_fields_0(&green_forest_spring_textures),
};
CCL_INFO green_forest_ginja_sikake_01_15_models_collision_shapes = {
ASSET_green_forest_ginja_sikake_01_15_models_collision_shapes
};
f32 green_forest_update_triple_spring_float_quarter =
ASSET_green_forest_update_triple_spring_float_quarter
;
f32 green_forest_update_triple_spring_float_one =
ASSET_green_forest_update_triple_spring_float_one
;
f32 green_forest_spring_damping =
ASSET_lbl_3_data_DC454
;

#include "assets/stg03D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_02_06_models.inc"

#include <samt/sonic/uvcng.h>

typedef struct {
    s16 stripCount;
    s16 stride;
    s16 polygonOffset;
    s16 uvCount;
    NJS_TEX deltas[10];
} UVPadProgram;
size_assert(UVPadProgram, 0x30);

UVPadProgram green_forest_sikake_02_06_models_uvpad_program_records = {
ASSET_green_forest_sikake_02_06_models_uvpad_program_records
};

UVCHANGEINFO green_forest_sikake_02_06_models_uv_program = {
#include "assets/stg03D/green_forest_sikake_02_06_models_uv_program.inc"
    green_forest_sikake_02_06_models_uv_program_fields_0(NULL, (s16 *)&green_forest_sikake_02_06_models_uvpad_program_records, NULL, NULL, NULL)
};

#include <common/model_render_info.h>

ModelRenderInfo green_forest_dash_pad_cached_model = {
#include "assets/stg03D/green_forest_dash_pad_cached_model.inc"
    green_forest_dash_pad_cached_model_fields_0(&green_forest_dash_pad_base_texture, NULL)
};
