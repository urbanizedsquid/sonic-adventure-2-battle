#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
extern char shared_streak_bomb_resources_enemy2_text[7];
extern char shared_streak_bomb_resources_enemy3_text[7];
extern char shared_streak_bomb_resources_weapon03_text[9];
extern NJS_TEXNAME weapons_bed_2p_enemy_bomb_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 weapons_bed_2p_enemy_bomb_chunk_model_01_polygon_list[282];
extern CnkNormalStream34 weapons_bed_2p_enemy_bomb_chunk_model_01_vertex_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 weapons_bed_2p_enemy_bomb_chunk_model_02_polygon_list[166];
extern CnkNormalStream20 weapons_bed_2p_enemy_bomb_chunk_model_02_vertex_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 weapons_bed_2p_enemy_bomb_chunk_model_03_polygon_list[166];
extern CnkNormalStream20 weapons_bed_2p_enemy_bomb_chunk_model_03_vertex_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

char shared_streak_bomb_resources_enemy2_text[7] __attribute__((aligned(4))) = "enemy2";

char shared_streak_bomb_resources_enemy3_text[7] __attribute__((aligned(4))) = "enemy3";

char shared_streak_bomb_resources_weapon03_text[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME weapons_bed_2p_enemy_bomb_texture_names[3] = {
#include "assets/boss_bigbogyD/shared_enemy_bomb_models_texture_names_storage.inc"
    { shared_enemy_bomb_models_texture_names_storage_fields_0(shared_streak_bomb_resources_enemy2_text) },
    { shared_enemy_bomb_models_texture_names_storage_fields_1(shared_streak_bomb_resources_enemy3_text) },
    { shared_enemy_bomb_models_texture_names_storage_fields_2(shared_streak_bomb_resources_weapon03_text) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/boss_bigbogyD/F007_data_4F498.inc"
    F007_data_4F498_fields_0(weapons_bed_2p_enemy_bomb_texture_names)
};

Sint16 weapons_bed_2p_enemy_bomb_chunk_model_01_polygon_list[282] = {
ASSET_shared_enemy_bomb_models_signed_halfwords_1
};

CnkNormalStream34 weapons_bed_2p_enemy_bomb_chunk_model_01_vertex_list = {
ASSET_shared_enemy_bomb_models_cnk_normal_stream34_records_1
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/boss_bigbogyD/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&weapons_bed_2p_enemy_bomb_chunk_model_01_vertex_list, weapons_bed_2p_enemy_bomb_chunk_model_01_polygon_list)
};

Sint16 weapons_bed_2p_enemy_bomb_chunk_model_02_polygon_list[166] = {
ASSET_shared_enemy_bomb_models_signed_halfwords_2
};

CnkNormalStream20 weapons_bed_2p_enemy_bomb_chunk_model_02_vertex_list = {
ASSET_shared_enemy_bomb_models_cnk_normal_stream20_records_1
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/boss_bigbogyD/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&weapons_bed_2p_enemy_bomb_chunk_model_02_vertex_list, weapons_bed_2p_enemy_bomb_chunk_model_02_polygon_list)
};

Sint16 weapons_bed_2p_enemy_bomb_chunk_model_03_polygon_list[166] = {
ASSET_shared_enemy_bomb_models_signed_halfwords_3
};

CnkNormalStream20 weapons_bed_2p_enemy_bomb_chunk_model_03_vertex_list = {
ASSET_shared_enemy_bomb_models_cnk_normal_stream20_records_2
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/boss_bigbogyD/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&weapons_bed_2p_enemy_bomb_chunk_model_03_vertex_list, weapons_bed_2p_enemy_bomb_chunk_model_03_polygon_list)
};
