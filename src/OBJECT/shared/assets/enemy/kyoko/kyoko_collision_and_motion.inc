#include "assets/stg46D/stage_collision_shapes.inc"

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_motion_angle_keys.inc"

#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_MOTION KyokoEnemyMotionSlot1;
extern NJS_MOTION KyokoEnemyMotionSlot6;
extern NJS_MOTION KyokoEnemyMotionSlot7;

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};


extern NJS_CNK_MODEL KyokoEnemySharedModelSlot0;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot1;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot2;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot3;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot4;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot5;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot6;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot7;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL KyokoEnemyVariant3ChunkModel;
extern NJS_CNK_MODEL KyokoEnemyVariant2ChunkModel;
extern NJS_CNK_MODEL KyokoEnemyVariant1ChunkModel;
extern NJS_MOTION dry_lagoon_2p_kyoko_models_motion;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant3ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant2ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant1ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg46D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&dry_lagoon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_2(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_3(&dry_lagoon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&dry_lagoon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&dry_lagoon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&KyokoEnemyMotionSlot6) },
    { kyoko_enemy_resource_descriptor_fields_7(&KyokoEnemyMotionSlot7) },
    { kyoko_enemy_resource_descriptor_fields_8(&KyokoEnemyMotionSlot6) },
};
