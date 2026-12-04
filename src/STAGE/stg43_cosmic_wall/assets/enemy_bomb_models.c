#include "assets/stg43D/enemy_bomb_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
extern char cosmic_wall_enemy_bomb_models_enemy2_name[7];
extern char cosmic_wall_enemy_bomb_models_enemy3_name[7];
extern char cosmic_wall_enemy_bomb_models_weapon03_name[9];
extern NJS_TEXNAME cosmic_wall_enemy_bomb_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 cosmic_wall_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 cosmic_wall_enemy_bomb_models_vertex_commands_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 cosmic_wall_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 cosmic_wall_enemy_bomb_models_vertex_commands_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 cosmic_wall_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 cosmic_wall_enemy_bomb_models_vertex_commands_03;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

char cosmic_wall_enemy_bomb_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char cosmic_wall_enemy_bomb_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char cosmic_wall_enemy_bomb_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME cosmic_wall_enemy_bomb_models_texture_names[3] = {
#include "assets/stg43D/cosmic_wall_enemy_bomb_models_texture_names.inc"
    { cosmic_wall_enemy_bomb_models_texture_names_fields_0(cosmic_wall_enemy_bomb_models_enemy2_name) },
    { cosmic_wall_enemy_bomb_models_texture_names_fields_1(cosmic_wall_enemy_bomb_models_enemy3_name) },
    { cosmic_wall_enemy_bomb_models_texture_names_fields_2(cosmic_wall_enemy_bomb_models_weapon03_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg43D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(cosmic_wall_enemy_bomb_models_texture_names)
};

Sint16 cosmic_wall_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_43_data_99468
};

CnkNormalStream34 cosmic_wall_enemy_bomb_models_vertex_commands_01 = {
ASSET_cosmic_wall_enemy_bomb_models_vertex_commands_01
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg43D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&cosmic_wall_enemy_bomb_models_vertex_commands_01, cosmic_wall_enemy_bomb_chunk_model_01_polygon_commands)
};

Sint16 cosmic_wall_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_43_data_999F0
};

CnkNormalStream20 cosmic_wall_enemy_bomb_models_vertex_commands_02 = {
ASSET_cosmic_wall_enemy_bomb_models_vertex_commands_02
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg43D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&cosmic_wall_enemy_bomb_models_vertex_commands_02, cosmic_wall_enemy_bomb_chunk_model_02_polygon_commands)
};

Sint16 cosmic_wall_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_43_data_99D40
};

CnkNormalStream20 cosmic_wall_enemy_bomb_models_vertex_commands_03 = {
ASSET_cosmic_wall_enemy_bomb_models_vertex_commands_03
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg43D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&cosmic_wall_enemy_bomb_models_vertex_commands_03, cosmic_wall_enemy_bomb_chunk_model_03_polygon_commands)
};

#include "assets/stg43D/enemy_bomb_models_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[18];
} UVStrip18;
size_assert(UVStrip18, 76);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip18 strip0;
} UVProgramStrips18;
size_assert(UVProgramStrips18, 80);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
size_assert(CnkNormalStream5, 132);

UVProgramStrips18 cosmic_wall_bomb_and_jet_effects_uvprogram_strips18 = {
ASSET_cosmic_wall_bomb_and_jet_effects_uvprogram_strips18
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg43D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (s16 *)&cosmic_wall_bomb_and_jet_effects_uvprogram_strips18, NULL, NULL, NULL)
};

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
ASSET_enemy_bomb_collision_shapes_01
};

CCL_INFO enemy_bomb_collision_shapes_02[3] = {
ASSET_enemy_bomb_collision_shapes_02
};

CCL_INFO enemy_bomb_collision_shapes_03[4] = {
ASSET_enemy_bomb_collision_shapes_03
};

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";

char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";

char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char TextureNameJet1[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME cosmic_wall_bomb_and_jet_effects_texture_names_01[1] = {
#include "assets/stg43D/cosmic_wall_bomb_and_jet_effects_texture_names_01.inc"
    { cosmic_wall_bomb_and_jet_effects_texture_names_01_fields_0(TextureNameJet1) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg43D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(cosmic_wall_bomb_and_jet_effects_texture_names_01)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char TextureNameENEMY5[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME cosmic_wall_bomb_and_jet_effects_texture_names_02[1] = {
#include "assets/stg43D/cosmic_wall_bomb_and_jet_effects_texture_names_02.inc"
    { cosmic_wall_bomb_and_jet_effects_texture_names_02_fields_0(TextureNameENEMY5) },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { cosmic_wall_bomb_and_jet_effects_texture_names_02, 1 };

Sint16 cosmic_wall_enemy_bullet_core_chunk_model_polygon_commands[84] = {
ASSET_lbl_43_data_9A36C
};

CnkDiffuseStream13 cosmic_wall_bomb_and_jet_effects_vertices_01 = {
ASSET_cosmic_wall_bomb_and_jet_effects_vertices_01
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg43D/shared_enemy_projectile_and/light_resources_chunk_models_copy_1.inc"
    light_resources_chunk_models_copy_1_fields_0((Sint32*)&cosmic_wall_bomb_and_jet_effects_vertices_01, cosmic_wall_enemy_bullet_core_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg43D/shared_enemy/projectile_and_light_resources_chunk_objects_copy_1.inc"
    projectile_and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

Sint16 cosmic_wall_enemy_bullet_trail_chunk_model_polygon_commands[40] = {
ASSET_lbl_43_data_9A540
};

CnkNormalStream5 cosmic_wall_bomb_and_jet_effects_vertices_02 = {
ASSET_cosmic_wall_bomb_and_jet_effects_vertices_02
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg43D/shared_enemy/projectile_and_light_resources_chunk_models_copy_2.inc"
    projectile_and_light_resources_chunk_models_copy_2_fields_0((Sint32*)&cosmic_wall_bomb_and_jet_effects_vertices_02, cosmic_wall_enemy_bullet_trail_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg43D/shared_enemy/projectile_and_light_resources_chunk_objects_copy_2.inc"
    projectile_and_light_resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel)
};

CCL_INFO shared_attachment_bullet_assets_collision_shapes = {
ASSET_shared_attachment_bullet_assets_collision_shapes
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";
