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


extern NJS_CNK_MODEL dry_lagoon_kyoko_enemy_shared_model_slot0;
extern NJS_CNK_MODEL dry_lagoon_tgg0033_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_tgg0034_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_ggs0108_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_ggs0109_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_dgg0096_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_ggc0153_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_linked_models_chunk_model;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL dry_lagoon_kyoko_enemy_variant3_chunk_model;
extern NJS_CNK_MODEL dry_lagoon_kyoko_enemy_variant2_chunk_model;
extern NJS_CNK_MODEL dry_lagoon_kyoko_enemy_variant1_chunk_model;
extern NJS_MOTION dry_lagoon_f013_linked_models_motion;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&dry_lagoon_kyoko_enemy_shared_model_slot0, &dry_lagoon_tgg0033_chunk_object_model, &dry_lagoon_tgg0034_chunk_object_model, &dry_lagoon_ggs0108_chunk_object_model, &dry_lagoon_ggs0109_chunk_object_model, &dry_lagoon_dgg0096_chunk_object_model, &dry_lagoon_ggc0153_chunk_object_model, &dry_lagoon_linked_models_chunk_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&dry_lagoon_kyoko_enemy_shared_model_slot0, &dry_lagoon_kyoko_enemy_variant3_chunk_model, &dry_lagoon_tgg0033_chunk_object_model, &dry_lagoon_tgg0034_chunk_object_model, &dry_lagoon_ggs0108_chunk_object_model, &dry_lagoon_ggs0109_chunk_object_model, &dry_lagoon_dgg0096_chunk_object_model, &dry_lagoon_ggc0153_chunk_object_model, &dry_lagoon_linked_models_chunk_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&dry_lagoon_kyoko_enemy_shared_model_slot0, &dry_lagoon_kyoko_enemy_variant2_chunk_model, &dry_lagoon_tgg0033_chunk_object_model, &dry_lagoon_tgg0034_chunk_object_model, &dry_lagoon_ggs0108_chunk_object_model, &dry_lagoon_ggs0109_chunk_object_model, &dry_lagoon_dgg0096_chunk_object_model, &dry_lagoon_ggc0153_chunk_object_model, &dry_lagoon_linked_models_chunk_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg46D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&dry_lagoon_kyoko_enemy_shared_model_slot0, &dry_lagoon_kyoko_enemy_variant1_chunk_model, &dry_lagoon_tgg0033_chunk_object_model, &dry_lagoon_tgg0034_chunk_object_model, &dry_lagoon_ggs0108_chunk_object_model, &dry_lagoon_ggs0109_chunk_object_model, &dry_lagoon_dgg0096_chunk_object_model, &dry_lagoon_ggc0153_chunk_object_model, &dry_lagoon_linked_models_chunk_model, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg46D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&dry_lagoon_f013_linked_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_2(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_3(&dry_lagoon_f013_linked_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&dry_lagoon_f013_linked_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&dry_lagoon_f013_linked_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&KyokoEnemyMotionSlot6) },
    { kyoko_enemy_resource_descriptor_fields_7(&KyokoEnemyMotionSlot7) },
    { kyoko_enemy_resource_descriptor_fields_8(&KyokoEnemyMotionSlot6) },
};
