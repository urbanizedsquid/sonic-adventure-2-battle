#include "assets/stg00D/attachment_bullet_eff.inc"
#include "assets/stg00D/attachment_bullet_res.inc"
#include "assets/stg25D/shared_attachment_bullet_assets_collision_shapes.inc"
#include "OBJECT/chunk_geometry.h"

#include "src/OBJECT/shared/assets/enemy/projectile/projectile_chunk_stream_types.inc"

char death_chamber_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME death_chamber_attachment_bullet_resources_texture_names_2[1] = {
#include "assets/stg25D/death_chamber_attachment_bullet_resources_texture_names_2.inc"
    { death_chamber_attachment_bullet_resources_texture_names_2_fields_0(death_chamber_enemy5_label_2) },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { death_chamber_attachment_bullet_resources_texture_names_2, 1 };

Sint16 death_chamber_attachment_bullet_resources_signed_halfwords_1[84] = {
ASSET_basic_test_attachment_bullet_resources_signed_halfwords_1
};

CnkDiffuseStream13 death_chamber_attachment_bullet_resources_vertex_list_1 = {
ASSET_basic_test_attachment_bullet_resources_vertex_commands_1
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg25D/shared_enemy_projectile/and_light_resources_chunk_models_copy_1.inc"
    and_light_resources_chunk_models_copy_1_fields_0((Sint32 *)&death_chamber_attachment_bullet_resources_vertex_list_1, death_chamber_attachment_bullet_resources_signed_halfwords_1)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg25D/shared/enemy_projectile_and_light_resources_chunk_objects_copy_1.inc"
    enemy_projectile_and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

Sint16 death_chamber_attachment_bullet_resources_signed_halfwords_2[40] = {
ASSET_basic_test_attachment_bullet_resources_signed_halfwords_2
};

CnkNormalStream5 death_chamber_attachment_bullet_resources_vertex_list_2 = {
ASSET_basic_test_attachment_bullet_resources_vertex_commands_2
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg25D/shared/enemy_projectile_and_light_resources_chunk_models_copy_2.inc"
    enemy_projectile_and_light_resources_chunk_models_copy_2_fields_0((Sint32 *)&death_chamber_attachment_bullet_resources_vertex_list_2, death_chamber_attachment_bullet_resources_signed_halfwords_2)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg25D/shared/enemy_projectile_and_light_resources_chunk_objects_copy_2.inc"
    enemy_projectile_and_light_resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel)
};



CCL_INFO shared_attachment_bullet_assets_collision_shapes[1] = {
    { ASSET_shared_attachment_bullet_assets_collision_shapes },
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";

char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";
