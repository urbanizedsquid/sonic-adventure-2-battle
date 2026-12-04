#include "assets/stg58D/skull_motion_collision.inc"

#include <sa2b_types.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST OpacityChunkTextures;

NJS_TEXLIST *iron_gate_2p_skull_motion_collision_texture_list_table[2] = {
#include "assets/stg58D/iron_gate_2p_skull_motion_collision_texture_list_table.inc"
    iron_gate_2p_skull_motion_collision_texture_list_table_fields_0(&OpacityChunkTextures),
};

CCL_INFO skull_motion_movable_collision_shapes[3] = {
ASSET_shared_skull_motion_collision_collision_shapes_copy_1
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO skull_motion_object_collision_shapes[1] = {
ASSET_shared_skull_motion_collision_collision_shapes_copy_2
};
