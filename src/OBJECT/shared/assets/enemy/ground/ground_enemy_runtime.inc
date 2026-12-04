#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_00;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_01;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_02;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_03;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_04;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL prison_lane_ground_enemy_mode_1_models_chunk_object_1_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_mode_1_models_chunk_object_2_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_mode_1_models_chunk_object_3_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_mode_1_models_chunk_object_4_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_mode_1_models_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_1;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_2;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_3;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_4;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_5;
extern NJS_CNK_MODEL shared_ground_enemy_models_and_motions_chunk_models_6;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL prison_lane_ground_enemy_variant_three_chunk_object_1_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_variant_three_chunk_object_2_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_variant_three_chunk_object_3_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_variant_three_chunk_object_4_model;
extern NJS_CNK_MODEL prison_lane_ground_enemy_variant_three_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_MOTION shared_ground_enemy_variant_one_motions_copy;
extern NJS_MOTION shared_ground_enemy_models_and_motions_motions_2;
extern NJS_MOTION shared_ground_enemy_models_and_motions_motions_1;
extern NJS_MOTION prison_lane_ground_enemy_variant_three_motion;
extern NJS_MOTION prison_lane_ground_enemy_mode_1_models_motion;

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
    { 0, 1, 7, 33, 0x400u, { 0.0f, 6.5f, 0.0f }, 12.0f, 6.5f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x400u, { 14.0f, 6.5f, 0.0f }, 2.5f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 7, 38, 0x400u, { 0.0f, 17.0f, 0.0f }, 12.0f, 7.0f, 12.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 41, 0x8400u, { 0.0f, 6.5f, 0.0f }, 12.0f, 6.5f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
    &textured_ground_enemy_model_table_01_entry_00, &textured_ground_enemy_model_table_01_entry_01, &textured_ground_enemy_model_table_01_entry_02,
    &textured_ground_enemy_model_table_01_entry_03, &textured_ground_enemy_model_table_01_entry_04, &textured_ground_enemy_chunk_model_01, NULL,
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
    &prison_lane_ground_enemy_mode_1_models_chunk_object_1_model, &prison_lane_ground_enemy_mode_1_models_chunk_object_2_model, &prison_lane_ground_enemy_mode_1_models_chunk_object_3_model,
    &prison_lane_ground_enemy_mode_1_models_chunk_object_4_model, &prison_lane_ground_enemy_mode_1_models_chunk_object_5_model, &textured_ground_enemy_chunk_model_04, NULL,
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
    &shared_ground_enemy_models_and_motions_chunk_models_1, &shared_ground_enemy_models_and_motions_chunk_models_2, &shared_ground_enemy_models_and_motions_chunk_models_3, &shared_ground_enemy_models_and_motions_chunk_models_4,
    &shared_ground_enemy_models_and_motions_chunk_models_5, &shared_ground_enemy_models_and_motions_chunk_models_6, &textured_ground_enemy_chunk_model_02, NULL,
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
    &prison_lane_ground_enemy_variant_three_chunk_object_1_model, &prison_lane_ground_enemy_variant_three_chunk_object_2_model, &prison_lane_ground_enemy_variant_three_chunk_object_3_model,
    &prison_lane_ground_enemy_variant_three_chunk_object_4_model, &prison_lane_ground_enemy_variant_three_chunk_object_5_model, &textured_ground_enemy_chunk_model_03, NULL,
};

GC_GolemMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
    { &shared_ground_enemy_variant_one_motions_copy, 3, 0, 1.0f, 0.33f },
    { &shared_ground_enemy_variant_one_motions_copy, 3, 1, 1.0f, 0.75f },
    { &shared_ground_enemy_models_and_motions_motions_2, 3, 2, 1.0f, 0.16f },
    { &shared_ground_enemy_models_and_motions_motions_1, 4, 2, 1.0f, 0.14f },
    { &shared_ground_enemy_models_and_motions_motions_2, 3, 4, 1.0f, 0.45f },
    { &prison_lane_ground_enemy_variant_three_motion, 3, 5, 1.0f, 0.16f },
    { &prison_lane_ground_enemy_variant_three_motion, 3, 6, 1.0f, 0.45f },
    { &prison_lane_ground_enemy_mode_1_models_motion, 3, 7, 1.0f, 0.16f },
    { &prison_lane_ground_enemy_mode_1_models_motion, 3, 8, 1.0f, 0.45f },
};
