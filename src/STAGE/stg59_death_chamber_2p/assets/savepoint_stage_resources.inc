#define SAVEPOINT_TYPED_MATERIAL_RESOURCES
#define SAVEPOINT_COLLISION_ARRAY
#include "assets/stg59D/savepoint_models.inc"

#include "src/OBJECT/shared/assets/enemy/boss/boss_flyingdog_savepoint_models.inc"
#include "samt/sonic/c_colli/ccl_info.h"


#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 deathchamber_2p_savepoint_halfwords[308] = {
ASSET_lbl_59_data_ECDDC
};

#include <include/MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
#include "assets/stg59D/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, (const ChunkAnimationKeys *)deathchamber_2p_savepoint_halfwords, NULL, NULL, NULL)
};

s16 deathchamber_2p_savepoint_halfwords_2[308] = {
ASSET_lbl_59_data_ED068
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/stg59D/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)deathchamber_2p_savepoint_halfwords_2, NULL, NULL, NULL)
};

CCL_INFO shared_chunk_model_and_texture_data_collision_shapes[1] = {
ASSET_shared_chunk_model_and_texture_data_collision_shapes
};

f32 SavepointTimeNumberScale =
ASSET_SavepointTimeNumberScale
;
f32 SavepointTimeSeparatorXStep =
ASSET_SavepointTimeSeparatorXStep
;
f32 SavepointTimeSecondNumberXStep =
ASSET_SavepointTimeSecondNumberXStep
;
