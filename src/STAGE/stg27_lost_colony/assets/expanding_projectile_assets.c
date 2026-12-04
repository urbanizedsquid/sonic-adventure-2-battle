#include "assets/stg27D/expanding_projectile_assets.inc"

/* Retain the native Stage27 reader's model bindings. */
#define green_forest_expanding_projectile_assets_signed_halfwords_1 lost_colony_expanding_projectile_assets_resource_payload_1
#define green_forest_expanding_projectile_models_vertex_commands_1 lost_colony_expanding_projectile_models_vertex_commands_1
#define ExpandingProjectileModel lost_colony_expanding_projectile_model
#define green_forest_expanding_projectile_assets_signed_halfwords_2 lost_colony_expanding_projectile_assets_resource_payload_2
#define green_forest_expanding_projectile_models_vertex_commands_2 lost_colony_expanding_projectile_models_vertex_commands_2
#define ExpandingProjectileStartModel lost_colony_expanding_projectile_start_model
#define green_forest_enemy5_label_2 lost_colony_enemy5_label_2
#define green_forest_expanding_projectile_assets_texture_names lost_colony_expanding_projectile_assets_resource_payload_3
#define ExpandingProjectileCollision lost_colony_expanding_projectile_collision

#include "src/OBJECT/shared/assets/enemy/projectile/expanding_projectile_assets.inc"

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char ExpandingProjectileArchive[9] __attribute__((aligned(4))) = "E_LASTEX";

char ExpandingProjectileTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char ExpandingProjectileTaskName[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char lost_colony_st_c20_label[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME lost_colony_expanding_projectile_assets_texture_names[1] = {
#include "assets/stg27D/lost_colony_expanding_projectile_assets_texture_names.inc"
    { lost_colony_expanding_projectile_assets_texture_names_fields_0(lost_colony_st_c20_label) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg27D/BillboardTextures.inc"
    BillboardTextures_fields_0(lost_colony_expanding_projectile_assets_texture_names)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM lost_colony_expanding_projectile_assets_texture_animation = {
ASSET_lost_colony_expanding_projectile_assets_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg27D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &lost_colony_expanding_projectile_assets_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
