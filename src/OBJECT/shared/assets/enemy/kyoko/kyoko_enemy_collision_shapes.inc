#include "assets/stg30D/kyoko_enemy_collision_shapes.inc"

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_motion_angle_keys.inc"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL final_rush_kyoko_model_parts_01_model;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_02_model;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_03_model;
extern NJS_CNK_MODEL final_rush_ggs0108_model;
extern NJS_CNK_MODEL final_rush_ggs0109_model;
extern NJS_CNK_MODEL final_rush_dgg0096_model;
extern NJS_CNK_MODEL final_rush_ggc0153_model;
extern NJS_CNK_MODEL final_rush_kyoko_enemy_chunk_object_04_model;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_model_04;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_model_03;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_model_02;
extern NJS_MOTION shared_shouko_weapon_models_motions_copy;
extern NJS_MOTION KyokoEnemyMotionSlot1;
extern NJS_MOTION KyokoEnemyMotionSlot6;
extern NJS_MOTION KyokoEnemyMotionSlot7;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg30D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &final_rush_ggs0108_model, &final_rush_ggs0109_model, &final_rush_dgg0096_model, &final_rush_ggc0153_model, &final_rush_kyoko_enemy_chunk_object_04_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg30D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_model_04, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &final_rush_ggs0108_model, &final_rush_ggs0109_model, &final_rush_dgg0096_model, &final_rush_ggc0153_model, &final_rush_kyoko_enemy_chunk_object_04_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg30D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_model_03, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &final_rush_ggs0108_model, &final_rush_ggs0109_model, &final_rush_dgg0096_model, &final_rush_ggc0153_model, &final_rush_kyoko_enemy_chunk_object_04_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg30D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_model_02, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &final_rush_ggs0108_model, &final_rush_ggs0109_model, &final_rush_dgg0096_model, &final_rush_ggc0153_model, &final_rush_kyoko_enemy_chunk_object_04_model, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg30D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&shared_shouko_weapon_models_motions_copy) },
    { kyoko_enemy_resource_descriptor_fields_1(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_2(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_3(&shared_shouko_weapon_models_motions_copy) },
    { kyoko_enemy_resource_descriptor_fields_4(&shared_shouko_weapon_models_motions_copy) },
    { kyoko_enemy_resource_descriptor_fields_5(&shared_shouko_weapon_models_motions_copy) },
    { kyoko_enemy_resource_descriptor_fields_6(&KyokoEnemyMotionSlot6) },
    { kyoko_enemy_resource_descriptor_fields_7(&KyokoEnemyMotionSlot7) },
    { kyoko_enemy_resource_descriptor_fields_8(&KyokoEnemyMotionSlot6) },
};
