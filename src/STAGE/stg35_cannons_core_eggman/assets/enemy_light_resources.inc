#ifdef ENEMY_LIGHT_OWNS_STAGE_POLYGON_BANK
#include "src/OBJECT/shared/assets/enemy/projectile/expanding_projectile_polygon_commands.inc"
#endif

#include "assets/stg35D/enemy_light.inc"
#include "assets/stg57D/expanding_projectile.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"

extern Sint16 expandingProjectileStartPolygonCommands[100];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

CnkDiffuseStream24 cannons_core_eggman_expanding_projectile_vertices = {
ASSET_metal_harbor_2p_expanding_projectile_vertex_commands
};

NJS_CNK_MODEL EnemyLaserExecutorSpawnChunkModel = {
#include "assets/stg35D/shared_expanding_projectile_resources_chunk_models_copy_4.inc"
    shared_expanding_projectile_resources_chunk_models_copy_4_fields_0((Sint32*)&cannons_core_eggman_expanding_projectile_vertices, expandingProjectileStartPolygonCommands)
};

char cannons_core_eggman_expanding_projectile_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME cannons_core_eggman_expanding_projectile_texture_names_01[1] = {
#include "assets/stg35D/cannons_core_eggman_expanding_projectile_texture_names_01.inc"
    { cannons_core_eggman_expanding_projectile_texture_names_01_fields_0(cannons_core_eggman_expanding_projectile_enemy5_name) },
};

NJS_TEXLIST EnemyLaserExecutorTextureList = {
#include "assets/stg35D/shared_expanding_projectile_resources_texture_lists_copy_3.inc"
    shared_expanding_projectile_resources_texture_lists_copy_3_fields_0(cannons_core_eggman_expanding_projectile_texture_names_01)
};

CCL_INFO EnemyLaserExecutorCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_3
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char shared_fade_sprite_resources_e_lastex_text[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_fade_sprite_resources_man_tex_text[7] __attribute__((aligned(4))) = "ManTex";

char shared_fade_sprite_resources_enemy_laser_executor_text[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char cannons_core_eggman_expanding_projectile_st_c20_name[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME cannons_core_eggman_expanding_projectile_texture_names_02[1] = {
#include "assets/stg35D/cannons_core_eggman_expanding_projectile_texture_names_02.inc"
    { cannons_core_eggman_expanding_projectile_texture_names_02_fields_0(cannons_core_eggman_expanding_projectile_st_c20_name) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg35D/BillboardTextures.inc"
    BillboardTextures_fields_0(cannons_core_eggman_expanding_projectile_texture_names_02)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM cannons_core_eggman_expanding_projectile_texture_animation = {
ASSET_cannons_core_eggman_expanding_projectile_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg35D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &cannons_core_eggman_expanding_projectile_texture_animation)
};
