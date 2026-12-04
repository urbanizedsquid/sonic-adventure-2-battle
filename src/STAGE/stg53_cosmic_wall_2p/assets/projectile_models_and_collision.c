#include "assets/stg53D/projectile_models_and_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct CnkDiffuseStream13 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

typedef struct CnkNormalStream5 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
size_assert(CnkNormalStream5, 132);

char cosmic_wall_2p_projectile_models_and_collision_jet1_name[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME cosmic_wall_2p_projectile_models_and_collision_texture_names_01[1] = { { cosmic_wall_2p_projectile_models_and_collision_jet1_name, 0x0u, 0x0u } };

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg53D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(cosmic_wall_2p_projectile_models_and_collision_texture_names_01)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char cosmic_wall_2p_projectile_models_and_collision_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME cosmic_wall_2p_projectile_models_and_collision_texture_names[1] = { { cosmic_wall_2p_projectile_models_and_collision_enemy5_name, 0x0u, 0x0u } };

NJS_TEXLIST cosmic_wall_2p_projectile_models_and_collision_texture_list = {
#include "assets/stg53D/cosmic_wall_2p_projectile_models_and_collision_texture_list.inc"
    cosmic_wall_2p_projectile_models_and_collision_texture_list_fields_0(cosmic_wall_2p_projectile_models_and_collision_texture_names)
};

Sint16 cosmic_wall_2p_projectile_models_and_collision_01_model_polygon_commands[84] = {
ASSET_cosmic_wall_2p_projectile_models_and_collision_01_model_polygon_commands
};

CnkDiffuseStream13 cosmic_wall_2p_projectile_models_and_collision_vertex_commands_01 = {
ASSET_cosmic_wall_2p_projectile_models_and_collision_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_2p_projectile_models_and_collision_01_model = {
#include "assets/stg53D/cosmic_wall_2p_projectile_models_and_collision_01_model.inc"
    cosmic_wall_2p_projectile_models_and_collision_01_model_fields_0((Sint32*)&cosmic_wall_2p_projectile_models_and_collision_vertex_commands_01, cosmic_wall_2p_projectile_models_and_collision_01_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_2p_projectile_models_and_collision_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_projectile_models_and_collision_object_01.inc"
    cosmic_wall_2p_projectile_models_and_collision_object_01_fields_0(&cosmic_wall_2p_projectile_models_and_collision_01_model, NULL, NULL)
};

Sint16 cosmic_wall_2p_projectile_models_and_collision_02_model_polygon_commands[40] = {
ASSET_cosmic_wall_2p_projectile_models_and_collision_02_model_polygon_commands
};

CnkNormalStream5 cosmic_wall_2p_projectile_models_and_collision_vertex_commands_02 = {
ASSET_cosmic_wall_2p_projectile_models_and_collision_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_2p_projectile_models_and_collision_02_model = {
#include "assets/stg53D/cosmic_wall_2p_projectile_models_and_collision_02_model.inc"
    cosmic_wall_2p_projectile_models_and_collision_02_model_fields_0((Sint32*)&cosmic_wall_2p_projectile_models_and_collision_vertex_commands_02, cosmic_wall_2p_projectile_models_and_collision_02_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_2p_projectile_models_and_collision_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_projectile_models_and_collision_object_02.inc"
    cosmic_wall_2p_projectile_models_and_collision_object_02_fields_0(&cosmic_wall_2p_projectile_models_and_collision_02_model, NULL, NULL)
};

CCL_INFO cosmic_wall_2p_projectile_models_and_collision_collision_shapes[1] = {
ASSET_cosmic_wall_2p_projectile_models_and_collision_collision_shapes
};

char cosmic_wall_2p_projectile_models_and_collision_e_bultex_name[9] __attribute__((aligned(4))) = "E_BULTEX";
