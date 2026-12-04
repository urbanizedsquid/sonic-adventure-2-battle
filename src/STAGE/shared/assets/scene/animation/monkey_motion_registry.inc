#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL shared_e_saru_chunk_models_1;
extern NJS_CNK_MODEL shared_e_saru_chunk_models_2;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_02;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_03;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_04;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_05;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_06;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_07;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_08;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_09;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_10;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_11;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_12;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_13;

extern NJS_CNK_MODEL hidden_base_e_saru_chunk_object_model;
extern NJS_MOTION hidden_base_e_saru_motion_1;
extern NJS_MOTION hidden_base_e_saru_motion_2;
extern NJS_MOTION hidden_base_e_saru_motion_3;
extern NJS_MOTION hidden_base_e_saru_motion_5;
extern NJS_MOTION hidden_base_e_saru_motion_7;
extern NJS_MOTION hidden_base_e_saru_motion_9;
extern NJS_MOTION hidden_base_e_saru_motion_11;

CCL_INFO hidden_base_e_saru_collision_shapes[2] = {
    { 0, 0, 119, 33, 0x00000400, { 0.0f, 3.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, 33, 0x00000400, { 0.0f, 3.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *hidden_base_e_saru_chunk_model_table[16] = {
    &shared_e_saru_chunk_models_1,
    &shared_e_saru_chunk_models_2,
    &saru_chunk_model_table_slot_02,
    &saru_chunk_model_table_slot_03,
    &saru_chunk_model_table_slot_04,
    &saru_chunk_model_table_slot_05,
    &saru_chunk_model_table_slot_06,
    &saru_chunk_model_table_slot_07,
    &saru_chunk_model_table_slot_08,
    &saru_chunk_model_table_slot_09,
    &saru_chunk_model_table_slot_10,
    &saru_chunk_model_table_slot_11,
    &saru_chunk_model_table_slot_12,
    &saru_chunk_model_table_slot_13,
    &hidden_base_e_saru_chunk_object_model,
    0,
};

/* Motion entries for the monkey enemy. */
GC_GolemMotionEntry hidden_base_e_saru_gc_golem_motion_entry_records[9] = {
    { &hidden_base_e_saru_motion_1, 3, 0, 0.25f, 0.140000001f },
    { &hidden_base_e_saru_motion_2, 3, 1, 0.25f, 0.140000001f },
    { &hidden_base_e_saru_motion_11, 4, 0, 0.25f, 0.129999995f },
    { &hidden_base_e_saru_motion_3, 4, 0, 1.0f, 0.100000001f },
    { &hidden_base_e_saru_motion_3, 6, 1, 1.0f, 0.100000001f },
    { &hidden_base_e_saru_motion_5, 3, 5, 0.25f, 0.0799999982f },
    { &hidden_base_e_saru_motion_9, 4, 0, 1.0f, 0.140000001f },
    { &hidden_base_e_saru_motion_7, 5, 7, 1.0f, 0.140000001f },
    { &hidden_base_e_saru_motion_2, 4, 2, 0.25f, 0.129999995f },
};
