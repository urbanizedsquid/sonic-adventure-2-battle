#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_MODEL AiEnemyModelSlot0ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot2ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot3ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot4ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;
extern NJS_CNK_MODEL prison_lane_stage_resources_chunk_models_1;
extern NJS_CNK_MODEL prison_lane_stage_resources_chunk_models_2;
extern NJS_MOTION prison_lane_flying_enemy_motion_motion;
extern NJS_MOTION shared_vertex_resources_motion_10;
extern NJS_MOTION shared_vertex_resources_motion_9;
extern NJS_MOTION shared_vertex_resources_motion_1;
extern NJS_MOTION shared_vertex_resources_motion_12;
extern NJS_MOTION shared_vertex_resources_motion_11;
extern NJS_MOTION shared_vertex_resources_motion_3;
extern NJS_MOTION shared_vertex_resources_motion_2;
extern NJS_MOTION shared_vertex_resources_motion_5;
extern NJS_MOTION shared_vertex_resources_motion_4;
extern NJS_MOTION shared_vertex_resources_motion_6;
extern NJS_MOTION shared_vertex_resources_motion_7;
extern NJS_MOTION shared_vertex_resources_motion_8;

CCL_INFO ai_enemy_collision_shapes[4] = {
    { 0, 3, 7, 33, 1024, { 0.0f, 25.0f, 0.0f }, 3.0f, 6.0f, 7.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 33, 33792, { 0.0f, 10.0f, 0.0f }, 4.0f, 10.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 33, 1024, { 0.0f, 22.0f, 0.0f }, 5.0f, 8.0f, 11.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 33, 33792, { 0.0f, 10.0f, 0.0f }, 4.0f, 10.0f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
    &AiEnemyModelSlot0ChunkModel, &AiEnemyModelSlot1ChunkModel, &AiEnemyModelSlot2ChunkModel, &AiEnemyModelSlot3ChunkModel,
    &AiEnemyModelSlot4ChunkModel, &AiEnemyModelSlot5ChunkModel, &AiEnemyModelSlot6ChunkModel, &AiEnemyModelSlot7ChunkModel,
    &AiEnemyModelSlot8ChunkModel, &AiEnemyModelSlot1ChunkModel, &AiEnemyModelSlot10ChunkModel, &AiEnemyModelSlot11ChunkModel,
    &AiEnemyModelSlot12ChunkModel, &prison_lane_stage_resources_chunk_models_1, &prison_lane_stage_resources_chunk_models_2, NULL,
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
    { &prison_lane_flying_enemy_motion_motion, 4, 3, 1.0f, 0.150000006f },
    { &shared_vertex_resources_motion_10, 10, 1, 0.125f, 0.170000002f },
    { &shared_vertex_resources_motion_10, 4, 3, 0.125f, 0.170000002f },
    { &shared_vertex_resources_motion_9, 3, 3, 0.125f, 0.100000001f },
    { &shared_vertex_resources_motion_9, 10, 4, 0.125f, 0.100000001f },
    { &shared_vertex_resources_motion_1, 4, 3, 1.0f, 0.150000006f },
    { &shared_vertex_resources_motion_12, 3, 6, 0.125f, 0.0799999982f },
    { &shared_vertex_resources_motion_11, 4, 6, 0.125f, 0.159999996f },
    { &shared_vertex_resources_motion_3, 3, 8, 0.125f, 0.0799999982f },
    { &shared_vertex_resources_motion_3, 10, 9, 0.125f, 0.159999996f },
    { &shared_vertex_resources_motion_2, 4, 8, 1.0f, 0.159999996f },
    { &shared_vertex_resources_motion_5, 4, 12, 0.125f, 0.0799999982f },
    { &shared_vertex_resources_motion_4, 10, 12, 1.0f, 0.0799999982f },
    { &shared_vertex_resources_motion_4, 4, 15, 1.0f, 0.150000006f },
    { &shared_vertex_resources_motion_6, 4, 15, 0.5f, 0.200000003f },
    { &shared_vertex_resources_motion_7, 3, 15, 0.125f, 0.0799999982f },
    { &shared_vertex_resources_motion_8, 3, 16, 0.125f, 0.159999996f },
};
