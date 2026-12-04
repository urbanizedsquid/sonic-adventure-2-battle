#define cannons_core_knuckles_sikake_25_models_sikake_25_64_name stg32_sikake_25_64_name
#define cannons_core_knuckles_sikake_25_models_texture_names meteor_herd_sikake_25_models_texture_names
#define dry_lagoon_opacity_chunk_textures sand_ocean_opacity_chunk_textures
#define cannons_core_knuckles_movable_skull_models_chunk_models_copy_polygon_commands meteor_herd_movable_skull_models_chunk_models_copy_polygon_commands
#define cannons_core_knuckles_sikake_25_models_vertices meteor_herd_sikake_25_models_vertices
#define dry_lagoon_opacity_chunk_model sandocean_savepoint_and_spring_texture_chunk_model




#define ProximityRewardGrantNone ProximityRewardGrantAction7


#include "src/STAGE/shared/assets/scene/fixture_models/sikake_25_models.inc"

extern NJS_TEXLIST sand_ocean_opacity_chunk_textures;

NJS_TEXLIST *MeteorHerdSikake25ModelsTextureListPointers[2] = {
#include "assets/stg32D/MeteorHerdSikake25ModelsTextureListPointers.inc"
    MeteorHerdSikake25ModelsTextureListPointers_fields_0(&sand_ocean_opacity_chunk_textures),
};

#include "assets/stg32D/sikake_25_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO throwable_object_initial_collision_shapes[3] = {
    { 0, 1, 112, 0, 0x00002400u, { 0.0f, 2.0f, 0.0f }, 15.0f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 39, 0, 0x00002000u, { 0.0f, 2.0f, 0.0f }, 0.200000003f, 4.5f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO opacity_chunk_small_scale_collision_shape[1] = {
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char stg32_sikake_46_128_name[] = {
ASSET_stg32_sikake_46_128_name
};
