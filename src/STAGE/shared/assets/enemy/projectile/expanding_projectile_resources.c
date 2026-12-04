#if defined(EXPANDING_PROJECTILE_RESOURCES_OWNS_EXPANDING_PROJECTILE_POLYGON_COMMANDS)
#include "src/OBJECT/shared/assets/enemy/projectile/expanding_projectile_polygon_commands.inc"
#endif

#if defined(EXPANDING_PROJECTILE_OWNS_WILD_CANYON_2P_POLYGONS)
#include "src/OBJECT/shared/assets/enemy/projectile/expanding_projectile_polygon_commands.inc"
#endif

#define PROJECTILE_GREEN_FOREST_VERTICES_ASSET "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#if defined(SA2B_STAGE_46)
#define PROJECTILE_RESOURCES_ASSET "assets/stg46D/expanding_projectile_resources.inc"
#define PROJECTILE_CHUNK_MODELS_ASSET "assets/stg46D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
#define PROJECTILE_TEXTURE_NAMES_ASSET "assets/stg46D/dry_lagoon_2p_expanding_projectile_texture_names_01.inc"
#define PROJECTILE_TEXTURE_LISTS_ASSET "assets/stg46D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
#define PROJECTILE_BILLBOARD_TEXTURE_NAMES_ASSET "assets/stg46D/dry_lagoon_2p_expanding_projectile_texture_names_02.inc"
#define PROJECTILE_BILLBOARD_TEXTURES_ASSET "assets/stg46D/BillboardTextures.inc"
#define PROJECTILE_FADE_SPRITE_ASSET "assets/stg46D/FadeSpriteGCSprite.inc"
#define ProjectileEnemy5TextureName dry_lagoon_2p_expanding_projectile_enemy5_name
#define ProjectileLightTaskName dry_lagoon_2p_expanding_projectile_enemylightptcldrawexec_name
#define PROJECTILEFADESPRITETEXTUREANIMATION_ASSET_VALUES ASSET_dry_lagoon_2p_expanding_projectile_texture_animation
#define ProjectileFadeSpriteTextureAnimation dry_lagoon_2p_expanding_projectile_texture_animation
#define ProjectileTextureNamesFields0 dry_lagoon_2p_expanding_projectile_texture_names_01_fields_0
#define ProjectileTextureNames dry_lagoon_2p_expanding_projectile_texture_names_01
#define ProjectileBillboardTextureNamesFields0 dry_lagoon_2p_expanding_projectile_texture_names_02_fields_0
#define ProjectileBillboardTextureNames dry_lagoon_2p_expanding_projectile_texture_names_02
#define ProjectileVertices dry_lagoon_2p_expanding_projectile_vertices
#else
#define PROJECTILE_RESOURCES_ASSET "assets/stg41D/expanding_projectile_resources.inc"
#define PROJECTILE_CHUNK_MODELS_ASSET "assets/stg41D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
#define PROJECTILE_TEXTURE_NAMES_ASSET "assets/stg41D/wild_canyon_2p_expanding_projectile_texture_names_01.inc"
#define PROJECTILE_TEXTURE_LISTS_ASSET "assets/stg41D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
#define PROJECTILE_BILLBOARD_TEXTURE_NAMES_ASSET "assets/stg41D/wild_canyon_2p_expanding_projectile_texture_names_02.inc"
#define PROJECTILE_BILLBOARD_TEXTURES_ASSET "assets/stg41D/BillboardTextures.inc"
#define PROJECTILE_FADE_SPRITE_ASSET "assets/stg41D/FadeSpriteGCSprite.inc"
#define ProjectileEnemy5TextureName wild_canyon_2p_expanding_projectile_enemy5_name
#define ProjectileLightTaskName wild_canyon_2p_expanding_projectile_enemylightptcldrawexec_name
#define PROJECTILEFADESPRITETEXTUREANIMATION_ASSET_VALUES ASSET_wild_canyon_2p_expanding_projectile_texture_animation
#define ProjectileFadeSpriteTextureAnimation wild_canyon_2p_expanding_projectile_texture_animation
#define ProjectileTextureNamesFields0 wild_canyon_2p_expanding_projectile_texture_names_01_fields_0
#define ProjectileTextureNames wild_canyon_2p_expanding_projectile_texture_names_01
#define ProjectileBillboardTextureNamesFields0 wild_canyon_2p_expanding_projectile_texture_names_02_fields_0
#define ProjectileBillboardTextureNames wild_canyon_2p_expanding_projectile_texture_names_02
#define ProjectileVertices wild_canyon_2p_expanding_projectile_vertices
#endif

#include PROJECTILE_GREEN_FOREST_VERTICES_ASSET
#include PROJECTILE_RESOURCES_ASSET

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

CnkDiffuseStream24 ProjectileVertices = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include PROJECTILE_CHUNK_MODELS_ASSET
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&ProjectileVertices, expandingProjectileStartPolygonCommands)
};

char ProjectileEnemy5TextureName[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME ProjectileTextureNames[1] = {
#include PROJECTILE_TEXTURE_NAMES_ASSET
    { ProjectileTextureNamesFields0(ProjectileEnemy5TextureName) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include PROJECTILE_TEXTURE_LISTS_ASSET
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(ProjectileTextureNames)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char TextureNameStC20[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME ProjectileBillboardTextureNames[1] = {
#include PROJECTILE_BILLBOARD_TEXTURE_NAMES_ASSET
    { ProjectileBillboardTextureNamesFields0(TextureNameStC20) },
};

NJS_TEXLIST BillboardTextures = {
#include PROJECTILE_BILLBOARD_TEXTURES_ASSET
    BillboardTextures_fields_0(ProjectileBillboardTextureNames)
};

char ProjectileLightTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM ProjectileFadeSpriteTextureAnimation = {
PROJECTILEFADESPRITETEXTUREANIMATION_ASSET_VALUES
};

NJS_SPRITE FadeSpriteGCSprite = {
#include PROJECTILE_FADE_SPRITE_ASSET
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &ProjectileFadeSpriteTextureAnimation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
