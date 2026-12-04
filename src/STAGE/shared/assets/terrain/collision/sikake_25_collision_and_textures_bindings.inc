#if defined(SIKAKE_25_COLLISION_AND_TEXTURES_VARIANT_STG35_CANNONS_CORE_EGGMAN)
#define shared_sikake_25_collision_and_textures_texture_lists cannons_core_eggman_stage_texture_and_set_catalog_texture_list_values_pointer_05
#define movable_object_collision_shapes CarryableSkullCollisionShapes
#define skull_collision_shapes SmallSkullCollisionShape
#define stg38_sikake_46_128_name cannons_core_eggman_sikake_47_model_sikake_46_128_texture_name
#define dry_lagoon_opacity_chunk_textures white_jungle_skull_textures
#endif

#include "assets/stg38D/sikake_25_collision_and_textures.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST dry_lagoon_opacity_chunk_textures;

NJS_TEXLIST *shared_sikake_25_collision_and_textures_texture_lists[2] = {
#include "assets/stg38D/shared_sikake_25_collision_and_textures_resource_payload.inc"
    shared_sikake_25_collision_and_textures_resource_payload_fields_0(&dry_lagoon_opacity_chunk_textures),
};

CCL_INFO movable_object_collision_shapes[3] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_1
};
CCL_INFO skull_collision_shapes[1] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char stg38_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

#if defined(SIKAKE_25_COLLISION_AND_TEXTURES_VARIANT_STG35_CANNONS_CORE_EGGMAN)
#include "src/STAGE/stg35_cannons_core_eggman/assets/chunk_display_models_and_collision.inc"
#endif
