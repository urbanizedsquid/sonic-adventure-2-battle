#include "assets/stg11D/ginja_sikake_01_15_models.inc"

/* Keep the Stage11 bindings for the shared provider. */
#define radical_highway_spring_textures iron_gate_spring_textures
#define triple_spring_head_ginja_model iron_gate_spring_head
#define triple_spring_base_ginja_model iron_gate_spring_base
#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *iron_gate_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg11D/iron_gate_ginja_sikake_01_15_models_texture_lists.inc"
    iron_gate_ginja_sikake_01_15_models_texture_lists_fields_0(&iron_gate_spring_textures),
};

CCL_INFO iron_gate_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_iron_gate_ginja_sikake_01_15_models_collision_shapes
};

f32 iron_gate_update_triple_spring_float_quarter =
ASSET_iron_gate_update_triple_spring_float_quarter
;
f32 iron_gate_update_triple_spring_float_one =
ASSET_iron_gate_update_triple_spring_float_one
;
f32 iron_gate_spring_damping =
ASSET_lbl_11_data_60494
;

#include "assets/stg11D/sikake_02_06_models.inc"

/* Keep the Stage11 bindings for the shared provider. */
#define dash_pad_base_texture_list iron_gate_sikake_02_06_models_texture_lists_1
#define dash_pad_base_chunk_model iron_gate_dash_pad_base_model
#define dash_pad_animated_texture_list iron_gate_sikake_02_06_models_texture_lists_2
#define dash_pad_animated_chunk_model iron_gate_dash_pad_animated_model
#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV uv[10];
} Stage11SpeedPadUVKeys;

size_assert(Stage11SpeedPadUVKeys, 48);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(PadClipRecordGC, 16);

Stage11SpeedPadUVKeys iron_gate_sikake_02_06_models_stage11_speed_pad_uvkeys_records = {
ASSET_iron_gate_sikake_02_06_models_stage11_speed_pad_uvkeys_records
};

ChunkMaterialAnimationGC iron_gate_dash_pad_material_animation = {
#include "assets/stg11D/iron_gate_dash_pad_material_animation.inc"
    iron_gate_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&iron_gate_sikake_02_06_models_stage11_speed_pad_uvkeys_records, NULL, NULL, NULL)
};

PadClipRecordGC iron_gate_dash_pad_cached_model = {
#include "assets/stg11D/iron_gate_dash_pad_cached_model.inc"
    iron_gate_dash_pad_cached_model_fields_0(&iron_gate_sikake_02_06_models_texture_lists_1, NULL)
};
