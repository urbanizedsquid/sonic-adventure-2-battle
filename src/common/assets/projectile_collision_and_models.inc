#include "assets/stg49D/projectile_collision_and_models.inc"

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg49D/and_light_resources_chunk_objects_copy_1.inc"
    and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel, NULL, NULL)
};

Sint16 pool_quest_enemy_bullet_trail_chunk_model_polygon_commands[40] = {
ASSET_lbl_49_data_86158
};

CnkNormalStream5 aquatic_mine_2p_projectile_collision_and_models_vertices = {
ASSET_aquatic_mine_2p_projectile_collision_and_models_vertices
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg49D/and_light_resources_chunk_models_copy_2.inc"
    and_light_resources_chunk_models_copy_2_fields_0((Sint32*)&aquatic_mine_2p_projectile_collision_and_models_vertices, pool_quest_enemy_bullet_trail_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg49D/and_light_resources_chunk_objects_copy_2.inc"
    and_light_resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel, NULL, NULL)
};

CCL_INFO shared_attachment_bullet_assets_collision_shapes = { 12, 0, 112, -30, 0x00808400u, { 0.0f, 0.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 };

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";
