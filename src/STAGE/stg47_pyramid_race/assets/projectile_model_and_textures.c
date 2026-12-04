#include "assets/stg47D/projectile_model_and_textures.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

Sint16 pyramid_race_enemy_laser_flight_chunk_model_polygon_commands[170] = {
ASSET_lbl_47_data_D43E0
};

CnkDiffuseStream15 short_pyramid_2p_projectile_model_vertex_commands_01 = {
ASSET_short_pyramid_2p_projectile_model_vertex_commands_01
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg47D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&short_pyramid_2p_projectile_model_vertex_commands_01, pyramid_race_enemy_laser_flight_chunk_model_polygon_commands)
};

Sint16 pyramid_race_enemy_laser_spawn_chunk_model_polygon_commands[100] = {
ASSET_lbl_47_data_D4648
};

CnkDiffuseStream24 short_pyramid_2p_projectile_model_vertex_commands_02 = {
ASSET_short_pyramid_2p_projectile_model_vertex_commands_02
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg47D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&short_pyramid_2p_projectile_model_vertex_commands_02, pyramid_race_enemy_laser_spawn_chunk_model_polygon_commands)
};

char short_pyramid_2p_projectile_model_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME short_pyramid_2p_projectile_model_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_projectile_model_texture_names.inc"
    { short_pyramid_2p_projectile_model_texture_names_fields_0(short_pyramid_2p_projectile_model_enemy5_name) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg47D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(short_pyramid_2p_projectile_model_texture_names)
};

#include "assets/stg47D/projectile_model_and_textures_collision.inc"

#include "samt/core.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char TextureNameStC20[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME short_pyramid_2p_expanding_projectile_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_expanding_projectile_texture_names.inc"
    { short_pyramid_2p_expanding_projectile_texture_names_fields_0(TextureNameStC20) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg47D/BillboardTextures.inc"
    BillboardTextures_fields_0(short_pyramid_2p_expanding_projectile_texture_names)
};

char short_pyramid_2p_expanding_projectile_enemylightptcldrawexec_name[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM short_pyramid_2p_expanding_projectile_texture_animation = {
ASSET_short_pyramid_2p_expanding_projectile_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg47D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &short_pyramid_2p_expanding_projectile_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
