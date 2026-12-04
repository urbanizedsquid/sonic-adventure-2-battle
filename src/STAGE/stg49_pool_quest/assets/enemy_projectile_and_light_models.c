#include "assets/stg49D/enemy_projectile_and_light_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/njdraw.h"

#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
size_assert(CnkPositionStream8, 108);

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
size_assert(CnkPositionStream14, 180);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20, 492);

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

extern Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_01[42];
extern CnkPositionStream8 aquatic_mine_2p_enemy_projectile_and_light_models_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_01;
extern Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_02[78];
extern CnkPositionStream14 aquatic_mine_2p_enemy_projectile_and_light_models_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_02;
extern Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_03[34];
extern CnkNormalStream8 aquatic_mine_2p_enemy_projectile_and_light_models_03_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_03;
extern Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_04[52];
extern CnkNormalStream14 aquatic_mine_2p_enemy_projectile_and_light_models_04_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_04;
extern NJS_TEXLIST enemy_bomb_texture_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;
extern char aquatic_mine_2p_enemy_projectile_and_light_models_enemy2_name[7];
extern char aquatic_mine_2p_enemy_projectile_and_light_models_enemy3_name[7];
extern char aquatic_mine_2p_enemy_projectile_and_light_models_weapon03_name[9];
extern NJS_TEXNAME aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_01[3];
extern Sint16 pool_quest_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_01;
extern Sint16 pool_quest_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_02;
extern Sint16 pool_quest_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_03;
extern UVProgramStrips18 aquatic_mine_2p_enemy_projectile_and_light_models_uvprogram_strips18;
extern Sint16 pool_quest_enemy_bullet_core_chunk_model_polygon_commands[84];
extern CnkDiffuseStream13 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_04;
extern NJS_CNK_MODEL EnemyBulletCoreChunkModel;
extern NJS_CNK_OBJECT EnemyBulletCoreCacheObject;
extern NJS_CNK_MODEL EnemyBulletTrailChunkModel;
extern NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject;
extern Sint16 pool_quest_enemy_bullet_trail_chunk_model_polygon_commands[40];
extern CnkNormalStream5 aquatic_mine_2p_projectile_collision_and_models_vertices;

Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_01[42] = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_polygons_01
};

CnkPositionStream8 aquatic_mine_2p_enemy_projectile_and_light_models_01_vertices = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_enemy_projectile_and_light_models_model_01.inc"
    aquatic_mine_2p_enemy_projectile_and_light_models_model_01_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_01_vertices, aquatic_mine_2p_enemy_projectile_and_light_models_polygons_01)
};

Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_02[78] = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_polygons_02
};

CnkPositionStream14 aquatic_mine_2p_enemy_projectile_and_light_models_02_vertices = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_enemy_projectile_and_light_models_model_02.inc"
    aquatic_mine_2p_enemy_projectile_and_light_models_model_02_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_02_vertices, aquatic_mine_2p_enemy_projectile_and_light_models_polygons_02)
};

Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_03[34] = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_polygons_03
};

CnkNormalStream8 aquatic_mine_2p_enemy_projectile_and_light_models_03_vertices = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_03_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_enemy_projectile_and_light_models_model_03.inc"
    aquatic_mine_2p_enemy_projectile_and_light_models_model_03_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_03_vertices, aquatic_mine_2p_enemy_projectile_and_light_models_polygons_03)
};

Sint16 aquatic_mine_2p_enemy_projectile_and_light_models_polygons_04[52] = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_polygons_04
};

CnkNormalStream14 aquatic_mine_2p_enemy_projectile_and_light_models_04_vertices = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_04_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_enemy_projectile_and_light_models_model_04 = {
#include "assets/stg49D/aquatic_mine_2p_enemy_projectile_and_light_models_model_04.inc"
    aquatic_mine_2p_enemy_projectile_and_light_models_model_04_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_04_vertices, aquatic_mine_2p_enemy_projectile_and_light_models_polygons_04)
};

NJS_CNK_MODEL *ChunkPropModels[5] = {
#include "assets/stg49D/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&aquatic_mine_2p_enemy_projectile_and_light_models_model_04, &aquatic_mine_2p_enemy_projectile_and_light_models_model_02, &aquatic_mine_2p_enemy_projectile_and_light_models_model_03, &aquatic_mine_2p_enemy_projectile_and_light_models_model_01),
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

char aquatic_mine_2p_enemy_projectile_and_light_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char aquatic_mine_2p_enemy_projectile_and_light_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char aquatic_mine_2p_enemy_projectile_and_light_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_01[3] = {
    { aquatic_mine_2p_enemy_projectile_and_light_models_enemy2_name, 0x0u, 0x0u },
    { aquatic_mine_2p_enemy_projectile_and_light_models_enemy3_name, 0x0u, 0x0u },
    { aquatic_mine_2p_enemy_projectile_and_light_models_weapon03_name, 0x0u, 0x0u }
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg49D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_01)
};

Sint16 pool_quest_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_49_data_85080
};

CnkNormalStream34 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_01 = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_vertices_01
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg49D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_vertices_01, pool_quest_enemy_bomb_chunk_model_01_polygon_commands)
};

Sint16 pool_quest_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_49_data_85608
};

CnkNormalStream20 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_02 = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_vertices_02
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg49D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_vertices_02, pool_quest_enemy_bomb_chunk_model_02_polygon_commands)
};

Sint16 pool_quest_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_49_data_85958
};

CnkNormalStream20 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_03 = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_vertices_03
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg49D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_vertices_03, pool_quest_enemy_bomb_chunk_model_03_polygon_commands)
};

UVProgramStrips18 aquatic_mine_2p_enemy_projectile_and_light_models_uvprogram_strips18 = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_uvprogram_strips18
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg49D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (s16 *)&aquatic_mine_2p_enemy_projectile_and_light_models_uvprogram_strips18, NULL, NULL, NULL)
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

NJS_TEXNAME aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_02[1] = {
    { TextureNameJet1, 0x0u, 0x0u },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg49D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_02)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char TextureNameENEMY5[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_03[1] = {
    { TextureNameENEMY5, 0x0u, 0x0u },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_03, 1 };

Sint16 pool_quest_enemy_bullet_core_chunk_model_polygon_commands[84] = {
ASSET_lbl_49_data_85F84
};

CnkDiffuseStream13 aquatic_mine_2p_enemy_projectile_and_light_models_vertices_04 = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_vertices_04
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg49D/shared_ene/my_projectile_and_light_resources_chunk_models_copy_1.inc"
    my_projectile_and_light_resources_chunk_models_copy_1_fields_0((Sint32*)&aquatic_mine_2p_enemy_projectile_and_light_models_vertices_04, pool_quest_enemy_bullet_core_chunk_model_polygon_commands)
};

#include "src/common/assets/projectile_collision_and_models.inc"

char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";

char city_escape_bullet_gc_task_name[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

char TextureNameStC20[7] __attribute__((aligned(8))) = "st_c20";

NJS_TEXNAME aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_04[1] = {
    { TextureNameStC20, 0x0u, 0x0u },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg49D/BillboardTextures.inc"
    BillboardTextures_fields_0(aquatic_mine_2p_enemy_projectile_and_light_models_texture_names_04)
};

char aquatic_mine_2p_enemy_projectile_and_light_models_enemylightptcldrawexec_name[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM aquatic_mine_2p_enemy_projectile_and_light_models_texture_animation = {
ASSET_aquatic_mine_2p_enemy_projectile_and_light_models_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg49D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &aquatic_mine_2p_enemy_projectile_and_light_models_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
