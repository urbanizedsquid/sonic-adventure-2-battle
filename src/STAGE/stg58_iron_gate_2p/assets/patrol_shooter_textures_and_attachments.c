#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char iron_gate_2p_f010_ground_enemy_textures_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";
char iron_gate_2p_f010_ground_enemy_textures_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";
char iron_gate_2p_f010_ground_enemy_textures_gun01_name[6] __attribute__((aligned(4))) = "gun01";
char iron_gate_2p_f010_ground_enemy_textures_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";
char TextureNameGunNum02[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME iron_gate_2p_f010_ground_enemy_textures_texture_names[5] = {
#include "assets/stg58D/iron_gate_2p_f010_ground_enemy_textures_texture_names.inc"
    { iron_gate_2p_f010_ground_enemy_textures_texture_names_fields_0(iron_gate_2p_f010_ground_enemy_textures_enemy2_name) },
    { iron_gate_2p_f010_ground_enemy_textures_texture_names_fields_1(iron_gate_2p_f010_ground_enemy_textures_enemy_01_name) },
    { iron_gate_2p_f010_ground_enemy_textures_texture_names_fields_2(iron_gate_2p_f010_ground_enemy_textures_gun01_name) },
    { iron_gate_2p_f010_ground_enemy_textures_texture_names_fields_3(iron_gate_2p_f010_ground_enemy_textures_gun_logo001_name) },
    { iron_gate_2p_f010_ground_enemy_textures_texture_names_fields_4(TextureNameGunNum02) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg58D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(iron_gate_2p_f010_ground_enemy_textures_texture_names)
};

#include "assets/stg58D/chunk_scene_assets.inc"

#include "src/common/assets/chunk_scene_assets.inc"

extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg58D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&AiEnemyModelSlot12ChunkModel, NULL, NULL)
};

Sint16 iron_gate_2p_variant_models_chunk_object_model_polygon_list[442] = {
ASSET_lbl_58_data_8393C
};

/* Bind the shared resource definitions to the Stage58 symbols. */
#define radical_highway_variant_models_chunk_object_model_vertices iron_gate_2p_variant_models_chunk_object_model_vertices
#define radical_highway_variant_models_chunk_object_model iron_gate_2p_variant_models_chunk_object_model_chunk_model
#define radical_highway_variant_models_chunk_object iron_gate_2p_variant_models_chunk_object
#define radical_highway_variant_models_chunk_model_2_polygon_list iron_gate_2p_variant_models_chunk_model_2_polygon_list
#define radical_highway_variant_models_chunk_model_2_vertices iron_gate_2p_variant_models_chunk_model_2_vertices
#define radical_highway_variant_models_chunk_model_2 iron_gate_2p_ai_enemy_chunk_object_01_model
#define radical_highway_variant_models_chunk_object_model_polygon_list iron_gate_2p_variant_models_chunk_object_model_polygon_list
#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_variant_chunk_models.inc"
