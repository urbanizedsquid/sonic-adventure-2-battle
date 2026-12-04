#include "assets/stg06D/sikake_02_06_models_runtime_records.inc"

/* Keep the symbol names used by Stage06 readers. */
#define dash_pad_base_texture_list sky_rail_dash_pad_base_texture
#define dash_pad_base_chunk_model sky_rail_dash_pad_base_model
#define dash_pad_animated_texture_list sky_rail_dash_pad_animated_texture
#define dash_pad_animated_chunk_model sky_rail_dash_pad_animated_model
#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV uv[10];
} Stage06SpeedPadUVKeys;

size_assert(Stage06SpeedPadUVKeys, 48);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(PadClipRecordGC, 16);
size_assert(CCL_INFO, 48);

Stage06SpeedPadUVKeys sky_rail_sikake_02_06_models_stage06_speed_pad_uvkeys_records = {
ASSET_sky_rail_sikake_02_06_models_stage06_speed_pad_uvkeys_records
};

ChunkMaterialAnimationGC sky_rail_dash_pad_material_animation = {
#include "assets/stg06D/sky_rail_dash_pad_material_animation.inc"
    sky_rail_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&sky_rail_sikake_02_06_models_stage06_speed_pad_uvkeys_records, NULL, NULL, NULL)
};

PadClipRecordGC sky_rail_dash_pad_cached_model = {
#include "assets/stg06D/sky_rail_dash_pad_cached_model.inc"
    sky_rail_dash_pad_cached_model_fields_0(&sky_rail_dash_pad_base_texture, NULL)
};

CCL_INFO sky_rail_sikake_02_06_models_collision_shapes[1] = {
ASSET_sky_rail_sikake_02_06_models_collision_shapes
};
