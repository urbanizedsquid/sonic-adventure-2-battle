#include "assets/stg18D/speed_booster_pad_assets.inc"

#define dash_pad_base_sikake_02_128_texture_name dry_lagoon_sikake_02_128_label_2
#define dash_pad_base_texture_names dry_lagoon_speed_booster_pad_assets_texture_names
#define dash_pad_base_texture_list dry_lagoon_dash_pad_base_texture
#define dash_pad_base_polygon_list dry_lagoon_dash_pad_base_polygon_list
#define dash_pad_base_vertex_commands dry_lagoon_dash_pad_base_vertex_commands
#define dash_pad_base_chunk_model dry_lagoon_dash_pad_base_model
#define dash_pad_animated_sikake_06_64_texture_name dry_lagoon_sikake_06_64_label_1
#define dash_pad_animated_texture_names dry_lagoon_dash_pad_animated_texture_names
#define dash_pad_animated_texture_list dry_lagoon_dash_pad_animated_texture
#define dash_pad_animated_polygon_list dry_lagoon_dash_pad_animated_polygon_list
#define dash_pad_animated_vertex_commands dry_lagoon_dash_pad_animated_vertex_commands
#define dash_pad_animated_chunk_model dry_lagoon_dash_pad_animated_model
#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"
#undef dash_pad_base_sikake_02_128_texture_name
#undef dash_pad_base_texture_names
#undef dash_pad_base_texture_list
#undef dash_pad_base_polygon_list
#undef dash_pad_base_vertex_commands
#undef dash_pad_base_chunk_model
#undef dash_pad_animated_sikake_06_64_texture_name
#undef dash_pad_animated_texture_names
#undef dash_pad_animated_texture_list
#undef dash_pad_animated_polygon_list
#undef dash_pad_animated_vertex_commands
#undef dash_pad_animated_chunk_model

#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SpeedBoosterUvProgram;
size_assert(SpeedBoosterUvProgram, 48);

SpeedBoosterUvProgram dry_lagoon_speed_booster_pad_assets_uv_program = {
ASSET_dry_lagoon_speed_booster_pad_assets_uv_program
};

ChunkMaterialAnimationGC dry_lagoon_dash_pad_material_animation = {
#include "assets/stg18D/dry_lagoon_dash_pad_material_animation.inc"
    dry_lagoon_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&dry_lagoon_speed_booster_pad_assets_uv_program, NULL, NULL, NULL)
};

PadClipRecordGC dry_lagoon_dash_pad_cached_model = {
#include "assets/stg18D/dry_lagoon_dash_pad_cached_model.inc"
    dry_lagoon_dash_pad_cached_model_fields_0(&dry_lagoon_dash_pad_base_texture, NULL)
};

CCL_INFO dry_lagoon_speed_booster_pad_assets_collision_shapes[1] = {
ASSET_dry_lagoon_speed_booster_pad_assets_collision_shapes
};

char dry_lagoon_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";
