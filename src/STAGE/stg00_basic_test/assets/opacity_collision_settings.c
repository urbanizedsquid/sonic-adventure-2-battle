#include "assets/stg00D/opacity_collision_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST OpacityChunkTextures;
NJS_TEXLIST *basic_test_opacity_collision_settings_texture_lists[2] = {
#include "assets/stg00D/basic_test_opacity_collision_settings_texture_lists.inc"
    basic_test_opacity_collision_settings_texture_lists_fields_0(&OpacityChunkTextures),
};

CCL_INFO OpacityChunkCollision[1] = {
ASSET_OpacityChunkCollision
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};
