#include "assets/stg14D/savepoint_uv_and_collision.inc"

#include <include/MAIN/chunk_texture_animation.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"



#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 radical_highway_savepoint_uv_and_collision_signed_halfwords[308] = {
ASSET_radical_highway_savepoint_uv_and_collision_signed_halfwords
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
    0u, 60u, 1u,
    NULL, (const ChunkAnimationKeys *)radical_highway_savepoint_uv_and_collision_signed_halfwords, NULL, NULL, NULL, 0, 0
};

CCL_INFO shared_chunk_model_and_texture_data_collision_shapes = { 0, 3, -80, -32, 0x00000000u, { 0.0f, 6.0f, 1.0f }, 12.0f, 4.0f, 0.5f, 0.0f, 0, 0, 0 };
